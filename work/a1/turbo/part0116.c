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
u32 a1_f61f560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6419808u:goto L61f560;
case 6419864u:goto L61f598;
case 6419879u:goto L61f5a7;
case 6419888u:goto L61f5b0;
default:goto out_flags;}
L61f560:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6419808u);r4=p;}
{u32 x=7789400u,p=r4-4;ST(u32,4,p,x,6419810u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6419815u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6419821u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6419825u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6419826u);r4=p;}
r0=LD(u32,4,(8474856u),6419827u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6419834u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,6419839u);
r6=r1;
r0=LD(u32,4,(48u+r4),6419847u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6419851u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6419856u);r4=p;}
r1=r6;
{u32 t=6421056u,p=r4-4;ST(u32,4,p,6419864u,6419859u);r4=p;pc=t;goto out;}
L61f598:steps+=3;
r7=r0;
ST(u32,4,(40u+r4),0u,6419866u);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6419879u,6419874u);r4=p;pc=t;goto out;}
L61f5a7:steps+=2;
r1=(12u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6419888u,6419883u);r4=p;pc=t;goto out;}
L61f5b0:steps+=8;
r0=r6;
r1=LD(u32,4,(32u+r4),6419890u);
ST(u32,4,(0u+X->fs),r1,6419894u);
{u32 x=LD(u32,4,r4,6419901u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6419902u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6419903u);r4+=4;r6=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6419907u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61f5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6419920u:goto L61f5d0;
case 6419975u:goto L61f607;
case 6419990u:goto L61f616;
case 6419999u:goto L61f61f;
default:goto out_flags;}
L61f5d0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6419920u);r4=p;}
{u32 x=7793704u,p=r4-4;ST(u32,4,p,x,6419922u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6419927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6419933u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6419937u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6419938u);r4=p;}
r0=LD(u32,4,(8474856u),6419939u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6419946u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,6419951u);
r6=r1;
r0=LD(u32,4,(48u+r4),6419959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6419963u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6419968u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6419969u);r4=p;}
{u32 t=6421936u,p=r4-4;ST(u32,4,p,6419975u,6419970u);r4=p;pc=t;goto out;}
L61f607:steps+=3;
r7=r0;
ST(u32,4,(40u+r4),0u,6419977u);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6419990u,6419985u);r4=p;pc=t;goto out;}
L61f616:steps+=2;
r1=(12u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6419999u,6419994u);r4=p;pc=t;goto out;}
L61f61f:steps+=8;
r0=r6;
r1=LD(u32,4,(32u+r4),6420001u);
ST(u32,4,(0u+X->fs),r1,6420005u);
{u32 x=LD(u32,4,r4,6420012u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6420013u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6420014u);r4+=4;r6=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6420018u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61f640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6420032u:goto L61f640;
case 6420088u:goto L61f678;
case 6420103u:goto L61f687;
case 6420112u:goto L61f690;
default:goto out_flags;}
L61f640:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6420032u);r4=p;}
{u32 x=7793656u,p=r4-4;ST(u32,4,p,x,6420034u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6420039u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420045u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6420049u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6420050u);r4=p;}
r0=LD(u32,4,(8474856u),6420051u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420058u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,6420063u);
r6=r1;
r0=LD(u32,4,(48u+r4),6420071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420075u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6420080u);r4=p;}
r7=r6;
{u32 t=6422064u,p=r4-4;ST(u32,4,p,6420088u,6420083u);r4=p;pc=t;goto out;}
L61f678:steps+=3;
r7=r0;
ST(u32,4,(40u+r4),0u,6420090u);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6420103u,6420098u);r4=p;pc=t;goto out;}
L61f687:steps+=2;
r1=(12u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6420112u,6420107u);r4=p;pc=t;goto out;}
L61f690:steps+=8;
r0=r6;
r1=LD(u32,4,(32u+r4),6420114u);
ST(u32,4,(0u+X->fs),r1,6420118u);
{u32 x=LD(u32,4,r4,6420125u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6420126u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6420127u);r4+=4;r6=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6420131u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61f6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6420144u:goto L61f6b0;
case 6420197u:goto L61f6e5;
case 6420212u:goto L61f6f4;
case 6420221u:goto L61f6fd;
default:goto out_flags;}
L61f6b0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6420144u);r4=p;}
{u32 x=7793608u,p=r4-4;ST(u32,4,p,x,6420146u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6420151u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420157u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6420161u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6420162u);r4=p;}
r0=LD(u32,4,(8474856u),6420163u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420170u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,6420175u);
r6=r1;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6420183u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420189u);r4=p;}
r7=r6;
{u32 t=6422176u,p=r4-4;ST(u32,4,p,6420197u,6420192u);r4=p;pc=t;goto out;}
L61f6e5:steps+=3;
r7=r0;
ST(u32,4,(40u+r4),0u,6420199u);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6420212u,6420207u);r4=p;pc=t;goto out;}
L61f6f4:steps+=2;
r1=(12u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6420221u,6420216u);r4=p;pc=t;goto out;}
L61f6fd:steps+=8;
r0=r6;
r1=LD(u32,4,(32u+r4),6420223u);
ST(u32,4,(0u+X->fs),r1,6420227u);
{u32 x=LD(u32,4,r4,6420234u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6420235u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6420236u);r4+=4;r6=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6420240u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61f720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6420256u:goto L61f720;
case 6420311u:goto L61f757;
case 6420326u:goto L61f766;
case 6420335u:goto L61f76f;
default:goto out_flags;}
L61f720:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6420256u);r4=p;}
{u32 x=7789352u,p=r4-4;ST(u32,4,p,x,6420258u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6420263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420269u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6420273u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6420274u);r4=p;}
r0=LD(u32,4,(8474856u),6420275u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420282u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,6420287u);
r6=r1;
r0=LD(u32,4,(48u+r4),6420295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420299u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6420304u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6420305u);r4=p;}
{u32 t=6422480u,p=r4-4;ST(u32,4,p,6420311u,6420306u);r4=p;pc=t;goto out;}
L61f757:steps+=3;
r7=r0;
ST(u32,4,(40u+r4),0u,6420313u);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6420326u,6420321u);r4=p;pc=t;goto out;}
L61f766:steps+=2;
r1=(12u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6420335u,6420330u);r4=p;pc=t;goto out;}
L61f76f:steps+=8;
r0=r6;
r1=LD(u32,4,(32u+r4),6420337u);
ST(u32,4,(0u+X->fs),r1,6420341u);
{u32 x=LD(u32,4,r4,6420348u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6420349u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6420350u);r4+=4;r6=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6420354u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61f790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6420368u:goto L61f790;
case 6420423u:goto L61f7c7;
case 6420438u:goto L61f7d6;
case 6420447u:goto L61f7df;
default:goto out_flags;}
L61f790:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6420368u);r4=p;}
{u32 x=7789304u,p=r4-4;ST(u32,4,p,x,6420370u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6420375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420381u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6420385u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6420386u);r4=p;}
r0=LD(u32,4,(8474856u),6420387u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420394u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,6420399u);
r6=r1;
r0=LD(u32,4,(48u+r4),6420407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420411u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6420416u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6420417u);r4=p;}
{u32 t=6422288u,p=r4-4;ST(u32,4,p,6420423u,6420418u);r4=p;pc=t;goto out;}
L61f7c7:steps+=3;
r7=r0;
ST(u32,4,(40u+r4),0u,6420425u);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6420438u,6420433u);r4=p;pc=t;goto out;}
L61f7d6:steps+=2;
r1=(12u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6420447u,6420442u);r4=p;pc=t;goto out;}
L61f7df:steps+=8;
r0=r6;
r1=LD(u32,4,(32u+r4),6420449u);
ST(u32,4,(0u+X->fs),r1,6420453u);
{u32 x=LD(u32,4,r4,6420460u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6420461u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6420462u);r4+=4;r6=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6420466u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61f800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6420480u:goto L61f800;
case 6420530u:goto L61f832;
case 6420548u:goto L61f844;
case 6420555u:goto L61f84b;
default:goto out_flags;}
L61f800:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6420480u);r4=p;}
{u32 x=7793560u,p=r4-4;ST(u32,4,p,x,6420482u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6420487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420493u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6420497u);r4=p;}
r0=LD(u32,4,(8474856u),6420498u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420505u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,6420510u);
r0=1u;
r6=(8u+r4);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6420530u,6420525u);r4=p;pc=t;goto out;}
L61f832:steps+=5;
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420532u);r4=p;}
r1=r7;
ST(u32,4,(40u+r4),0u,6420535u);
{u32 t=6419696u,p=r4-4;ST(u32,4,p,6420548u,6420543u);r4=p;pc=t;goto out;}
L61f844:steps+=2;
r1=r6;
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6420555u,6420550u);r4=p;pc=t;goto out;}
L61f84b:steps+=7;
r0=r7;
r1=LD(u32,4,(28u+r4),6420557u);
ST(u32,4,(0u+X->fs),r1,6420561u);
{u32 x=LD(u32,4,r4,6420568u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6420569u);r4+=4;r6=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6420573u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61f860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6420576u:goto L61f860;
case 6420637u:goto L61f89d;
case 6420663u:goto L61f8b7;
case 6420681u:goto L61f8c9;
case 6420688u:goto L61f8d0;
default:goto out_flags;}
L61f860:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6420576u);r4=p;}
{u32 x=7793521u,p=r4-4;ST(u32,4,p,x,6420578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6420583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420589u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6420593u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6420594u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6420595u);r4=p;}
r0=LD(u32,4,(8474856u),6420596u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420603u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,6420608u);
r3=LD(u32,4,(56u+r4),6420614u);
r7=r1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(48u+r4),r6,6420622u);
r0=r3;
ST(u32,4,(16u+r4),r6,6420628u);
{u32 t=6416736u,p=r4-4;ST(u32,4,p,6420637u,6420632u);r4=p;pc=t;goto out;}
L61f89d:steps+=5;
ST(u32,4,(48u+r4),r6,6420637u);
r0=1u;
r6=(20u+r4);
ST(u32,4,(16u+r4),1u,6420650u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6420663u,6420658u);r4=p;pc=t;goto out;}
L61f8b7:steps+=5;
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420665u);r4=p;}
r1=r7;
ST(u32,4,(52u+r4),1u,6420668u);
{u32 t=6419696u,p=r4-4;ST(u32,4,p,6420681u,6420676u);r4=p;pc=t;goto out;}
L61f8c9:steps+=2;
r1=r6;
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6420688u,6420683u);r4=p;pc=t;goto out;}
L61f8d0:steps+=9;
r0=r3;
r1=LD(u32,4,(40u+r4),6420690u);
ST(u32,4,(0u+X->fs),r1,6420694u);
{u32 x=LD(u32,4,r4,6420701u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6420702u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6420703u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6420704u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6420708u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61f8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6420720u:goto L61f8f0;
case 6420778u:goto L61f92a;
case 6420782u:goto L61f92e;
case 6420793u:goto L61f939;
case 6420814u:goto L61f94e;
case 6420819u:goto L61f953;
case 6420826u:goto L61f95a;
case 6420830u:goto L61f95e;
case 6420841u:goto L61f969;
case 6420862u:goto L61f97e;
case 6420871u:goto L61f987;
case 6420880u:goto L61f990;
case 6420895u:goto L61f99f;
case 6420904u:goto L61f9a8;
case 6420910u:goto L61f9ae;
case 6420912u:goto L61f9b0;
case 6420917u:goto L61f9b5;
case 6420927u:goto L61f9bf;
case 6420929u:goto L61f9c1;
case 6420933u:goto L61f9c5;
case 6420942u:goto L61f9ce;
case 6420954u:goto L61f9da;
case 6420971u:goto L61f9eb;
case 6420985u:goto L61f9f9;
case 6420989u:goto L61f9fd;
case 6420999u:goto L61fa07;
case 6421014u:goto L61fa16;
case 6421018u:goto L61fa1a;
case 6421023u:goto L61fa1f;
default:goto out_flags;}
L61f8f0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6420720u);r4=p;}
{u32 x=7789256u,p=r4-4;ST(u32,4,p,x,6420722u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6420727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420733u);r4=p;}
{u32 x=r4,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6420737u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6420738u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6420739u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6420740u);r4=p;}
r0=LD(u32,4,(8474856u),6420741u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420748u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,6420753u);
r5=r1;
r3=LD(u32,4,(84u+r4),6420761u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r3;
ST(u32,4,(20u+r4),r7,6420769u);
{u32 t=6417584u,p=r4-4;ST(u32,4,p,6420778u,6420773u);r4=p;pc=t;goto out;}
L61f92a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61f953;
L61f92e:steps+=3;
r6=(24u+r4);
r7=r3;
{u32 t=6419344u,p=r4-4;ST(u32,4,p,6420793u,6420788u);r4=p;pc=t;goto out;}
L61f939:steps+=6;
r6=LD(u32,4,(80u+r4),6420793u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420797u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6420798u);r4=p;}
r1=r5;
ST(u32,4,(80u+r4),0u,6420801u);
{u32 t=6421056u,p=r4-4;ST(u32,4,p,6420814u,6420809u);r4=p;pc=t;goto out;}
L61f94e:steps+=1;
goto L61fa16;
L61f953:steps+=2;
r0=r5;
{u32 t=6417584u,p=r4-4;ST(u32,4,p,6420826u,6420821u);r4=p;pc=t;goto out;}
L61f95a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61f987;
L61f95e:steps+=3;
r6=(44u+r4);
r7=r5;
{u32 t=6419344u,p=r4-4;ST(u32,4,p,6420841u,6420836u);r4=p;pc=t;goto out;}
L61f969:steps+=6;
r6=LD(u32,4,(80u+r4),6420841u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6420845u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6420846u);r4=p;}
r1=r3;
ST(u32,4,(80u+r4),1u,6420849u);
{u32 t=6421056u,p=r4-4;ST(u32,4,p,6420862u,6420857u);r4=p;pc=t;goto out;}
L61f97e:steps+=2;
r1=(44u+r4);
goto L61fa1a;
L61f987:steps+=2;
r0=(24u+r4);
{u32 t=6416464u,p=r4-4;ST(u32,4,p,6420880u,6420875u);r4=p;pc=t;goto out;}
L61f990:steps+=3;
r0=r3;
ST(u32,4,(72u+r4),2u,6420882u);
{u32 t=6417600u,p=r4-4;ST(u32,4,p,6420895u,6420890u);r4=p;pc=t;goto out;}
L61f99f:steps+=3;
r1=r0;
r0=r5;
{u32 t=6417600u,p=r4-4;ST(u32,4,p,6420904u,6420899u);r4=p;pc=t;goto out;}
L61f9a8:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(!((sf^of)|zf))goto L61f9b0;
L61f9ae:steps+=1;
r0=r3;
L61f9b0:steps+=1;
{u32 t=6417600u,p=r4-4;ST(u32,4,p,6420917u,6420912u);r4=p;pc=t;goto out;}
L61f9b5:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6420921u);
if(((sf^of)|zf))goto L61fa07;
L61f9bf:steps+=1;
goto L61f9c5;
L61f9c1:steps+=1;
r3=LD(u32,4,(84u+r4),6420929u);
L61f9c5:steps+=3;
r0=r7;
r1=r3;
{u32 t=6417712u,p=r4-4;ST(u32,4,p,6420942u,6420937u);r4=p;pc=t;goto out;}
L61f9ce:steps+=4;
r6=((r0>>0)&65535u);
r0=r7;
r1=r5;
{u32 t=6417712u,p=r4-4;ST(u32,4,p,6420954u,6420949u);r4=p;pc=t;goto out;}
L61f9da:steps+=6;
r3=((r0>>0)&65535u);
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6420961u);r4=p;}
r6=(28u+r4);
{u32 t=6417744u,p=r4-4;ST(u32,4,p,6420971u,6420966u);r4=p;pc=t;goto out;}
L61f9eb:steps+=5;
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6420977u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r3;
if((sf^of)){if(steps>=X->end){pc=6420929u;goto out_flags;}goto L61f9c1;}
L61f9f9:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61fa07;
L61f9fd:steps+=3;
r7=LD(u32,4,(20u+r4),6420989u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6420993u);r4=p;}
{u32 t=6417744u,p=r4-4;ST(u32,4,p,6420999u,6420994u);r4=p;pc=t;goto out;}
L61fa07:steps+=4;
r6=LD(u32,4,(80u+r4),6420999u);
r7=(24u+r4);
r0=r6;
{u32 t=6416736u,p=r4-4;ST(u32,4,p,6421014u,6421009u);r4=p;pc=t;goto out;}
L61fa16:steps+=1;
r1=(24u+r4);
L61fa1a:steps+=1;
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6421023u,6421018u);r4=p;pc=t;goto out;}
L61fa1f:steps+=10;
r0=r6;
r1=LD(u32,4,(64u+r4),6421025u);
ST(u32,4,(0u+X->fs),r1,6421029u);
{u32 x=LD(u32,4,r4,6421036u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6421037u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6421038u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6421039u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6421040u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6421044u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61fa40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6421056u:goto L61fa40;
case 6421116u:goto L61fa7c;
case 6421120u:goto L61fa80;
case 6421131u:goto L61fa8b;
case 6421152u:goto L61faa0;
case 6421157u:goto L61faa5;
case 6421164u:goto L61faac;
case 6421168u:goto L61fab0;
case 6421179u:goto L61fabb;
case 6421200u:goto L61fad0;
case 6421216u:goto L61fae0;
case 6421225u:goto L61fae9;
case 6421234u:goto L61faf2;
case 6421243u:goto L61fafb;
case 6421247u:goto L61faff;
case 6421260u:goto L61fb0c;
case 6421279u:goto L61fb1f;
case 6421288u:goto L61fb28;
case 6421297u:goto L61fb31;
case 6421312u:goto L61fb40;
case 6421321u:goto L61fb49;
case 6421327u:goto L61fb4f;
case 6421329u:goto L61fb51;
case 6421334u:goto L61fb56;
case 6421346u:goto L61fb62;
case 6421355u:goto L61fb6b;
case 6421371u:goto L61fb7b;
case 6421378u:goto L61fb82;
case 6421391u:goto L61fb8f;
case 6421393u:goto L61fb91;
case 6421403u:goto L61fb9b;
case 6421412u:goto L61fba4;
case 6421421u:goto L61fbad;
case 6421434u:goto L61fbba;
case 6421438u:goto L61fbbe;
case 6421443u:goto L61fbc3;
default:goto out_flags;}
L61fa40:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6421056u);r4=p;}
{u32 x=7789192u,p=r4-4;ST(u32,4,p,x,6421058u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6421063u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6421069u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6421073u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6421074u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6421075u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6421076u);r4=p;}
r0=LD(u32,4,(8474856u),6421077u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6421084u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6421089u);
r5=r1;
r3=LD(u32,4,(104u+r4),6421097u);
r0=r3;
ST(u32,4,(20u+r4),0u,6421103u);
{u32 t=6417584u,p=r4-4;ST(u32,4,p,6421116u,6421111u);r4=p;pc=t;goto out;}
L61fa7c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61faa5;
L61fa80:steps+=3;
r6=(24u+r4);
r7=r3;
{u32 t=6419344u,p=r4-4;ST(u32,4,p,6421131u,6421126u);r4=p;pc=t;goto out;}
L61fa8b:steps+=6;
r6=LD(u32,4,(100u+r4),6421131u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6421135u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6421136u);r4=p;}
r1=r5;
ST(u32,4,(100u+r4),0u,6421139u);
{u32 t=6420720u,p=r4-4;ST(u32,4,p,6421152u,6421147u);r4=p;pc=t;goto out;}
L61faa0:steps+=1;
goto L61fbba;
L61faa5:steps+=2;
r0=r5;
{u32 t=6417584u,p=r4-4;ST(u32,4,p,6421164u,6421159u);r4=p;pc=t;goto out;}
L61faac:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61faf2;
L61fab0:steps+=3;
r6=(44u+r4);
r7=r5;
{u32 t=6419344u,p=r4-4;ST(u32,4,p,6421179u,6421174u);r4=p;pc=t;goto out;}
L61fabb:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6421179u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6421184u);r4=p;}
r1=r0;
ST(u32,4,(100u+r4),1u,6421187u);
{u32 t=6420720u,p=r4-4;ST(u32,4,p,6421200u,6421195u);r4=p;pc=t;goto out;}
L61fad0:steps+=4;
r6=LD(u32,4,(100u+r4),6421200u);
r7=r0;
ST(u8,1,(92u+r4),2u,6421206u);
{u32 t=6419344u,p=r4-4;ST(u32,4,p,6421216u,6421211u);r4=p;pc=t;goto out;}
L61fae0:steps+=2;
r1=(24u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6421225u,6421220u);r4=p;pc=t;goto out;}
L61fae9:steps+=2;
r1=(44u+r4);
goto L61fbbe;
L61faf2:steps+=3;
r6=r5;
r7=r3;
{u32 t=6419280u,p=r4-4;ST(u32,4,p,6421243u,6421238u);r4=p;pc=t;goto out;}
L61fafb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61fb28;
L61faff:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6421247u);r4=p;}
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6421252u);r4=p;}
r1=r3;
{u32 t=6421056u,p=r4-4;ST(u32,4,p,6421260u,6421255u);r4=p;pc=t;goto out;}
L61fb0c:steps+=4;
r6=LD(u32,4,(100u+r4),6421260u);
r7=r0;
ST(u32,4,(92u+r4),3u,6421266u);
{u32 t=6419344u,p=r4-4;ST(u32,4,p,6421279u,6421274u);r4=p;pc=t;goto out;}
L61fb1f:steps+=2;
r1=(64u+r4);
goto L61fbbe;
L61fb28:steps+=2;
r0=(24u+r4);
{u32 t=6416464u,p=r4-4;ST(u32,4,p,6421297u,6421292u);r4=p;pc=t;goto out;}
L61fb31:steps+=3;
r0=r3;
ST(u32,4,(92u+r4),4u,6421299u);
{u32 t=6417600u,p=r4-4;ST(u32,4,p,6421312u,6421307u);r4=p;pc=t;goto out;}
L61fb40:steps+=3;
r1=r0;
r0=r5;
{u32 t=6417600u,p=r4-4;ST(u32,4,p,6421321u,6421316u);r4=p;pc=t;goto out;}
L61fb49:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r5;
if(!((sf^of)|zf))goto L61fb51;
L61fb4f:steps+=1;
r0=r3;
L61fb51:steps+=1;
{u32 t=6417600u,p=r4-4;ST(u32,4,p,6421334u,6421329u);r4=p;pc=t;goto out;}
L61fb56:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6421340u);
if(((sf^of)|zf))goto L61fba4;
L61fb62:steps+=3;
r0=r7;
r1=r5;
{u32 t=6417712u,p=r4-4;ST(u32,4,p,6421355u,6421350u);r4=p;pc=t;goto out;}
L61fb6b:steps+=5;
r1=LD(u32,4,(104u+r4),6421355u);
r2=((r0>>0)&65535u);
r0=r7;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=6417712u,p=r4-4;ST(u32,4,p,6421371u,6421366u);r4=p;pc=t;goto out;}
L61fb7b:steps+=3;
r0=((r0>>0)&65535u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf)goto L61fb8f;
L61fb82:steps+=3;
r3=1u;
{u32 x=r2,y=(65536u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L61fb91;
L61fb8f:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L61fb91:steps+=3;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6421393u);r4=p;}
r6=(28u+r4);
{u32 t=6417744u,p=r4-4;ST(u32,4,p,6421403u,6421398u);r4=p;pc=t;goto out;}
L61fb9b:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6421406u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6421346u;goto out_flags;}goto L61fb62;}
L61fba4:steps+=2;
r0=(24u+r4);
{u32 t=6417456u,p=r4-4;ST(u32,4,p,6421421u,6421416u);r4=p;pc=t;goto out;}
L61fbad:steps+=4;
r6=LD(u32,4,(100u+r4),6421421u);
r7=r0;
r0=r6;
{u32 t=6416736u,p=r4-4;ST(u32,4,p,6421434u,6421429u);r4=p;pc=t;goto out;}
L61fbba:steps+=1;
r1=(24u+r4);
L61fbbe:steps+=1;
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6421443u,6421438u);r4=p;pc=t;goto out;}
L61fbc3:steps+=10;
r0=r6;
r1=LD(u32,4,(84u+r4),6421445u);
ST(u32,4,(0u+X->fs),r1,6421449u);
{u32 x=LD(u32,4,r4,6421456u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6421457u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6421458u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6421459u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6421460u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6421464u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61fbe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6421472u:goto L61fbe0;
case 6421528u:goto L61fc18;
case 6421546u:goto L61fc2a;
case 6421570u:goto L61fc42;
case 6421577u:goto L61fc49;
default:goto out_flags;}
L61fbe0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6421472u);r4=p;}
{u32 x=7793457u,p=r4-4;ST(u32,4,p,x,6421474u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6421479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6421485u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6421489u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6421490u);r4=p;}
r0=LD(u32,4,(8474856u),6421491u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6421498u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,6421503u);
r6=LD(u32,4,(56u+r4),6421509u);
r0=r6;
ST(u32,4,(12u+r4),0u,6421515u);
{u32 t=6416464u,p=r4-4;ST(u32,4,p,6421528u,6421523u);r4=p;pc=t;goto out;}
L61fc18:steps+=4;
r2=1u;
r0=(16u+r4);
ST(u32,4,(12u+r4),r2,6421537u);
{u32 t=6416464u,p=r4-4;ST(u32,4,p,6421546u,6421541u);r4=p;pc=t;goto out;}
L61fc2a:steps+=8;
r0=LD(u32,4,(60u+r4),6421546u);
r1=LD(u32,4,(52u+r4),6421550u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6421554u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6421555u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6421556u);r4=p;}
r3=(28u+r4);
ST(u32,4,(56u+r4),r2,6421561u);
{u32 t=6417856u,p=r4-4;ST(u32,4,p,6421570u,6421565u);r4=p;pc=t;goto out;}
L61fc42:steps+=2;
r1=r3;
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6421577u,6421572u);r4=p;pc=t;goto out;}
L61fc49:steps+=8;
r0=r6;
r1=LD(u32,4,(36u+r4),6421579u);
ST(u32,4,(0u+X->fs),r1,6421583u);
{u32 x=LD(u32,4,r4,6421590u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6421591u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6421592u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6421596u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61fc60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6421600u:goto L61fc60;
case 6421656u:goto L61fc98;
case 6421685u:goto L61fcb5;
case 6421693u:goto L61fcbd;
case 6421702u:goto L61fcc6;
case 6421718u:goto L61fcd6;
case 6421739u:goto L61fceb;
case 6421743u:goto L61fcef;
case 6421754u:goto L61fcfa;
case 6421781u:goto L61fd15;
case 6421798u:goto L61fd26;
case 6421802u:goto L61fd2a;
case 6421806u:goto L61fd2e;
case 6421816u:goto L61fd38;
case 6421827u:goto L61fd43;
case 6421831u:goto L61fd47;
case 6421847u:goto L61fd57;
case 6421861u:goto L61fd65;
case 6421879u:goto L61fd77;
case 6421887u:goto L61fd7f;
case 6421894u:goto L61fd86;
case 6421905u:goto L61fd91;
default:goto out_flags;}
L61fc60:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6421600u);r4=p;}
{u32 x=7793393u,p=r4-4;ST(u32,4,p,x,6421602u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6421607u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6421613u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6421617u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6421618u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6421619u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6421620u);r4=p;}
r0=LD(u32,4,(8474856u),6421621u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6421628u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,6421633u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r4),r2,6421641u);
r7=LD(u32,4,(72u+r4),6421645u);
r0=r7;
{u32 t=6416464u,p=r4-4;ST(u32,4,p,6421656u,6421651u);r4=p;pc=t;goto out;}
L61fc98:steps+=7;
r6=LD(u32,4,(76u+r4),6421656u);
ST(u32,4,(60u+r4),r2,6421660u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
ST(u32,4,(24u+r4),1u,6421668u);
ST(u32,4,(20u+r4),r1,6421676u);
{u32 t=6417600u,p=r4-4;ST(u32,4,p,6421685u,6421680u);r4=p;pc=t;goto out;}
L61fcb5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61fd7f;
L61fcbd:steps+=3;
r0=r1;
r1=r6;
{u32 t=6417712u,p=r4-4;ST(u32,4,p,6421702u,6421697u);r4=p;pc=t;goto out;}
L61fcc6:steps+=4;
r0=((r0>>0)&65535u);
ST(u32,4,(28u+r4),r0,6421705u);
r0=(32u+r4);
{u32 t=6416464u,p=r4-4;ST(u32,4,p,6421718u,6421713u);r4=p;pc=t;goto out;}
L61fcd6:steps+=5;
r0=LD(u32,4,(68u+r4),6421718u);
ST(u32,4,(60u+r4),1u,6421722u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6417600u,p=r4-4;ST(u32,4,p,6421739u,6421734u);r4=p;pc=t;goto out;}
L61fceb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61fd47;
L61fcef:steps+=3;
r1=LD(u32,4,(68u+r4),6421743u);
r0=r3;
{u32 t=6417712u,p=r4-4;ST(u32,4,p,6421754u,6421749u);r4=p;pc=t;goto out;}
L61fcfa:steps+=8;
r1=LD(u32,4,(20u+r4),6421754u);
r5=((r0>>0)&65535u);
{i64 p=(i64)(i32)(r5)*(i64)(i32)(LD(u32,4,(28u+r4),6421761u));cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6421768u);r4=p;}
r7=(0u+r3+(r1<<0));
r6=(36u+r4);
{u32 t=6417744u,p=r4-4;ST(u32,4,p,6421781u,6421776u);r4=p;pc=t;goto out;}
L61fd15:steps+=5;
r0=LD(u32,4,(68u+r4),6421781u);
{u32 k=(16u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
r2=r5;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6417600u,p=r4-4;ST(u32,4,p,6421798u,6421793u);r4=p;pc=t;goto out;}
L61fd26:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6421743u;goto out_flags;}goto L61fcef;}
L61fd2a:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L61fd43;
L61fd2e:steps+=3;
r0=LD(u32,4,(68u+r4),6421806u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6421810u);r4=p;}
{u32 t=6417600u,p=r4-4;ST(u32,4,p,6421816u,6421811u);r4=p;pc=t;goto out;}
L61fd38:steps+=3;
r7=r0;
{u32 x=r7,y=(LD(u32,4,(24u+r4),6421818u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6417744u,p=r4-4;ST(u32,4,p,6421827u,6421822u);r4=p;pc=t;goto out;}
L61fd43:steps+=1;
r6=LD(u32,4,(76u+r4),6421827u);
L61fd47:steps+=5;
r7=LD(u32,4,(72u+r4),6421831u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6421839u);r4=p;}
r1=r7;
{u32 t=6419696u,p=r4-4;ST(u32,4,p,6421847u,6421842u);r4=p;pc=t;goto out;}
L61fd57:steps+=3;
r1=(32u+r4);
ST(u8,1,(60u+r4),0u,6421851u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6421861u,6421856u);r4=p;pc=t;goto out;}
L61fd65:steps+=5;
r1=LD(u32,4,(20u+r4),6421861u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
ST(u32,4,(20u+r4),r1,6421870u);
{u32 t=6417600u,p=r4-4;ST(u32,4,p,6421879u,6421874u);r4=p;pc=t;goto out;}
L61fd77:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6421693u;goto out_flags;}goto L61fcbd;}
L61fd7f:steps+=2;
r0=r6;
{u32 t=6417584u,p=r4-4;ST(u32,4,p,6421894u,6421889u);r4=p;pc=t;goto out;}
L61fd86:steps+=3;
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r0=LD(u32,4,(68u+r4),6421896u);
{u32 t=6417584u,p=r4-4;ST(u32,4,p,6421905u,6421900u);r4=p;pc=t;goto out;}
L61fd91:steps+=12;
{u32 x=((r1>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(4u+r7),((r1>>0)&255u),6421907u);
r0=r7;
r1=LD(u32,4,(52u+r4),6421912u);
ST(u32,4,(0u+X->fs),r1,6421916u);
{u32 x=LD(u32,4,r4,6421923u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6421924u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6421925u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6421926u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6421927u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6421931u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61fdb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6421936u:goto L61fdb0;
case 6421993u:goto L61fde9;
case 6422009u:goto L61fdf9;
case 6422033u:goto L61fe11;
case 6422042u:goto L61fe1a;
default:goto out_flags;}
L61fdb0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6421936u);r4=p;}
{u32 x=7793329u,p=r4-4;ST(u32,4,p,x,6421938u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6421943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6421949u);r4=p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6421953u);r4=p;}
r0=LD(u32,4,(8474856u),6421954u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6421961u);r4=p;}
r0=(32u+r4);
ST(u32,4,(0u+X->fs),r0,6421966u);
r3=LD(u32,4,(52u+r4),6421972u);
r0=(12u+r4);
ST(u32,4,(8u+r4),0u,6421980u);
{u32 t=6416464u,p=r4-4;ST(u32,4,p,6421993u,6421988u);r4=p;pc=t;goto out;}
L61fde9:steps+=4;
r2=1u;
r0=r3;
ST(u32,4,(40u+r4),r2,6422000u);
{u32 t=6416464u,p=r4-4;ST(u32,4,p,6422009u,6422004u);r4=p;pc=t;goto out;}
L61fdf9:steps+=8;
r1=LD(u32,4,(56u+r4),6422009u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6422017u);r4=p;}
ST(u32,4,(12u+r4),r2,6422018u);
r2=LD(u32,4,(52u+r4),6422022u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6422026u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6422027u);r4=p;}
{u32 t=6417856u,p=r4-4;ST(u32,4,p,6422033u,6422028u);r4=p;pc=t;goto out;}
L61fe11:steps+=2;
r1=(12u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6422042u,6422037u);r4=p;pc=t;goto out;}
L61fe1a:steps+=7;
r0=r3;
r1=LD(u32,4,(32u+r4),6422044u);
ST(u32,4,(0u+X->fs),r1,6422048u);
{u32 x=LD(u32,4,r4,6422055u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6422056u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6422060u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61fe30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6422064u:goto L61fe30;
case 6422125u:goto L61fe6d;
case 6422152u:goto L61fe88;
default:goto out_flags;}
L61fe30:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6422064u);r4=p;}
{u32 x=7793257u,p=r4-4;ST(u32,4,p,x,6422066u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6422071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6422077u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6422078u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6422079u);r4=p;}
r0=LD(u32,4,(8474856u),6422080u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6422087u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,6422092u);
r6=LD(u32,4,(28u+r4),6422098u);
ST(u32,4,(20u+r4),0u,6422102u);
r0=r6;
ST(u32,4,(8u+r4),0u,6422112u);
{u32 t=6416736u,p=r4-4;ST(u32,4,p,6422125u,6422120u);r4=p;pc=t;goto out;}
L61fe6d:steps+=5;
r0=LD(u32,4,(32u+r4),6422125u);
ST(u32,4,(20u+r4),0u,6422129u);
r1=r6;
ST(u32,4,(8u+r4),1u,6422139u);
{u32 t=6418432u,p=r4-4;ST(u32,4,p,6422152u,6422147u);r4=p;pc=t;goto out;}
L61fe88:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),6422154u);
ST(u32,4,(0u+X->fs),r1,6422158u);
{u32 x=LD(u32,4,r4,6422165u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6422166u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6422170u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61fea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6422176u:goto L61fea0;
case 6422237u:goto L61fedd;
case 6422265u:goto L61fef9;
default:goto out_flags;}
L61fea0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6422176u);r4=p;}
{u32 x=7793193u,p=r4-4;ST(u32,4,p,x,6422178u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6422183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6422189u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6422190u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6422191u);r4=p;}
r0=LD(u32,4,(8474856u),6422192u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6422199u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,6422204u);
r6=LD(u32,4,(28u+r4),6422210u);
ST(u32,4,(20u+r4),0u,6422214u);
r0=r6;
ST(u32,4,(8u+r4),0u,6422224u);
{u32 t=6416736u,p=r4-4;ST(u32,4,p,6422237u,6422232u);r4=p;pc=t;goto out;}
L61fedd:steps+=6;
r0=LD(u32,4,(32u+r4),6422237u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6422241u);r4=p;}
ST(u32,4,(24u+r4),0u,6422242u);
r0=r6;
ST(u32,4,(12u+r4),1u,6422252u);
{u32 t=6418672u,p=r4-4;ST(u32,4,p,6422265u,6422260u);r4=p;pc=t;goto out;}
L61fef9:steps+=7;
r0=r6;
r1=LD(u32,4,(12u+r4),6422267u);
ST(u32,4,(0u+X->fs),r1,6422271u);
{u32 x=LD(u32,4,r4,6422278u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6422279u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6422283u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61ff10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6422288u:goto L61ff10;
case 6422346u:goto L61ff4a;
case 6422365u:goto L61ff5d;
case 6422378u:goto L61ff6a;
case 6422384u:goto L61ff70;
case 6422386u:goto L61ff72;
case 6422391u:goto L61ff77;
case 6422397u:goto L61ff7d;
case 6422400u:goto L61ff80;
case 6422404u:goto L61ff84;
case 6422413u:goto L61ff8d;
case 6422427u:goto L61ff9b;
case 6422441u:goto L61ffa9;
case 6422448u:goto L61ffb0;
default:goto out_flags;}
L61ff10:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6422288u);r4=p;}
{u32 x=7789113u,p=r4-4;ST(u32,4,p,x,6422290u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6422295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6422301u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6422302u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6422303u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6422304u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6422305u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6422306u);r4=p;}
r0=LD(u32,4,(8474856u),6422307u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6422314u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,6422319u);
r5=LD(u32,4,(48u+r4),6422325u);
r6=LD(u32,4,(44u+r4),6422329u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(20u+r4),r7,6422337u);
{u32 t=6416464u,p=r4-4;ST(u32,4,p,6422346u,6422341u);r4=p;pc=t;goto out;}
L61ff4a:steps+=4;
ST(u32,4,(32u+r4),r7,6422346u);
r0=r5;
ST(u32,4,(20u+r4),1u,6422352u);
{u32 t=6417600u,p=r4-4;ST(u32,4,p,6422365u,6422360u);r4=p;pc=t;goto out;}
L61ff5d:steps+=4;
r2=LD(u32,4,(40u+r4),6422365u);
r1=r0;
r0=r2;
{u32 t=6417600u,p=r4-4;ST(u32,4,p,6422378u,6422373u);r4=p;pc=t;goto out;}
L61ff6a:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!((sf^of)|zf))goto L61ff72;
L61ff70:steps+=1;
r0=r5;
L61ff72:steps+=1;
{u32 t=6417600u,p=r4-4;ST(u32,4,p,6422391u,6422386u);r4=p;pc=t;goto out;}
L61ff77:steps+=3;
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L61ffb0;
L61ff7d:steps+=1;
goto L61ff84;
L61ff80:steps+=1;
r2=LD(u32,4,(40u+r4),6422400u);
L61ff84:steps+=3;
r0=r7;
r1=r5;
{u32 t=6417712u,p=r4-4;ST(u32,4,p,6422413u,6422408u);r4=p;pc=t;goto out;}
L61ff8d:steps+=4;
ST(u16,2,(48u+r4),((r0>>0)&65535u),6422413u);
r0=r7;
r1=r2;
{u32 t=6417712u,p=r4-4;ST(u32,4,p,6422427u,6422422u);r4=p;pc=t;goto out;}
L61ff9b:steps+=4;
r1=LD(u16,2,(48u+r4),6422427u);
{u32 x=((r1>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6422435u);r4=p;}
{u32 t=6417744u,p=r4-4;ST(u32,4,p,6422441u,6422436u);r4=p;pc=t;goto out;}
L61ffa9:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6422400u;goto out_flags;}goto L61ff80;}
L61ffb0:steps+=10;
r0=r6;
r1=LD(u32,4,(24u+r4),6422450u);
ST(u32,4,(0u+X->fs),r1,6422454u);
{u32 x=LD(u32,4,r4,6422461u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6422462u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6422463u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6422464u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6422465u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6422469u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f61ffd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6422480u:goto L61ffd0;
case 6422538u:goto L62000a;
case 6422557u:goto L62001d;
case 6422570u:goto L62002a;
case 6422576u:goto L620030;
case 6422578u:goto L620032;
case 6422583u:goto L620037;
case 6422589u:goto L62003d;
case 6422592u:goto L620040;
case 6422596u:goto L620044;
case 6422605u:goto L62004d;
case 6422619u:goto L62005b;
case 6422625u:goto L620061;
case 6422633u:goto L620069;
case 6422638u:goto L62006e;
case 6422640u:goto L620070;
case 6422642u:goto L620072;
case 6422647u:goto L620077;
default:goto out_flags;}
L61ffd0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6422480u);r4=p;}
{u32 x=7789049u,p=r4-4;ST(u32,4,p,x,6422482u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6422487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6422493u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6422494u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6422495u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6422496u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6422497u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6422498u);r4=p;}
r0=LD(u32,4,(8474856u),6422499u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6422506u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,6422511u);
r5=LD(u32,4,(48u+r4),6422517u);
r6=LD(u32,4,(44u+r4),6422521u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
ST(u32,4,(20u+r4),r7,6422529u);
{u32 t=6416464u,p=r4-4;ST(u32,4,p,6422538u,6422533u);r4=p;pc=t;goto out;}
L62000a:steps+=4;
ST(u32,4,(32u+r4),r7,6422538u);
r0=r5;
ST(u32,4,(20u+r4),1u,6422544u);
{u32 t=6417600u,p=r4-4;ST(u32,4,p,6422557u,6422552u);r4=p;pc=t;goto out;}
L62001d:steps+=4;
r2=LD(u32,4,(40u+r4),6422557u);
r1=r0;
r0=r2;
{u32 t=6417600u,p=r4-4;ST(u32,4,p,6422570u,6422565u);r4=p;pc=t;goto out;}
L62002a:steps+=3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!((sf^of)|zf))goto L620032;
L620030:steps+=1;
r0=r5;
L620032:steps+=1;
{u32 t=6417600u,p=r4-4;ST(u32,4,p,6422583u,6422578u);r4=p;pc=t;goto out;}
L620037:steps+=3;
r3=r0;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L620070;
L62003d:steps+=1;
goto L620044;
L620040:steps+=1;
r2=LD(u32,4,(40u+r4),6422592u);
L620044:steps+=3;
r0=r7;
r1=r5;
{u32 t=6417712u,p=r4-4;ST(u32,4,p,6422605u,6422600u);r4=p;pc=t;goto out;}
L62004d:steps+=4;
ST(u16,2,(48u+r4),((r0>>0)&65535u),6422605u);
r0=r7;
r1=r2;
{u32 t=6417712u,p=r4-4;ST(u32,4,p,6422619u,6422614u);r4=p;pc=t;goto out;}
L62005b:steps+=4;
r1=LD(u16,2,(48u+r4),6422619u);
{u32 x=((r1>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6422627u);r4=p;}
{u32 t=6417744u,p=r4-4;ST(u32,4,p,6422633u,6422628u);r4=p;pc=t;goto out;}
L620061:steps+=3;
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6422627u);r4=p;}
{u32 t=6417744u,p=r4-4;ST(u32,4,p,6422633u,6422628u);r4=p;pc=t;goto out;}
L620069:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L62006e:steps+=1;
if((sf^of)){if(steps>=X->end){pc=6422592u;goto out_flags;}goto L620040;}
L620070:steps+=1;
r0=r6;
L620072:steps+=1;
{u32 t=6417456u,p=r4-4;ST(u32,4,p,6422647u,6422642u);r4=p;pc=t;goto out;}
L620077:steps+=9;
r1=LD(u32,4,(24u+r4),6422647u);
ST(u32,4,(0u+X->fs),r1,6422651u);
{u32 x=LD(u32,4,r4,6422658u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6422659u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6422660u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6422661u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6422662u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6422666u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f620090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6422672u:goto L620090;
case 6422737u:goto L6200d1;
case 6422760u:goto L6200e8;
case 6422769u:goto L6200f1;
case 6422778u:goto L6200fa;
case 6422787u:goto L620103;
case 6422799u:goto L62010f;
case 6422811u:goto L62011b;
case 6422823u:goto L620127;
case 6422844u:goto L62013c;
case 6422848u:goto L620140;
case 6422861u:goto L62014d;
case 6422882u:goto L620162;
case 6422895u:goto L62016f;
case 6422910u:goto L62017e;
case 6422919u:goto L620187;
case 6422923u:goto L62018b;
case 6422928u:goto L620190;
case 6422937u:goto L620199;
case 6422941u:goto L62019d;
case 6422950u:goto L6201a6;
case 6422959u:goto L6201af;
case 6422971u:goto L6201bb;
case 6422975u:goto L6201bf;
case 6422989u:goto L6201cd;
case 6423008u:goto L6201e0;
case 6423023u:goto L6201ef;
case 6423034u:goto L6201fa;
case 6423053u:goto L62020d;
case 6423068u:goto L62021c;
case 6423081u:goto L620229;
case 6423097u:goto L620239;
case 6423111u:goto L620247;
case 6423139u:goto L620263;
case 6423161u:goto L620279;
case 6423173u:goto L620285;
case 6423190u:goto L620296;
case 6423206u:goto L6202a6;
case 6423215u:goto L6202af;
case 6423219u:goto L6202b3;
case 6423228u:goto L6202bc;
case 6423232u:goto L6202c0;
case 6423241u:goto L6202c9;
case 6423245u:goto L6202cd;
case 6423259u:goto L6202db;
case 6423273u:goto L6202e9;
case 6423282u:goto L6202f2;
case 6423291u:goto L6202fb;
case 6423300u:goto L620304;
case 6423312u:goto L620310;
case 6423316u:goto L620314;
case 6423332u:goto L620324;
case 6423340u:goto L62032c;
case 6423353u:goto L620339;
case 6423377u:goto L620351;
case 6423393u:goto L620361;
case 6423406u:goto L62036e;
case 6423422u:goto L62037e;
case 6423438u:goto L62038e;
case 6423451u:goto L62039b;
case 6423467u:goto L6203ab;
case 6423483u:goto L6203bb;
case 6423498u:goto L6203ca;
case 6423507u:goto L6203d3;
case 6423515u:goto L6203db;
case 6423520u:goto L6203e0;
case 6423536u:goto L6203f0;
case 6423540u:goto L6203f4;
case 6423556u:goto L620404;
case 6423560u:goto L620408;
case 6423574u:goto L620416;
case 6423588u:goto L620424;
case 6423590u:goto L620426;
case 6423607u:goto L620437;
case 6423624u:goto L620448;
case 6423641u:goto L620459;
case 6423652u:goto L620464;
case 6423664u:goto L620470;
case 6423673u:goto L620479;
case 6423681u:goto L620481;
case 6423694u:goto L62048e;
case 6423698u:goto L620492;
case 6423711u:goto L62049f;
case 6423715u:goto L6204a3;
case 6423729u:goto L6204b1;
case 6423743u:goto L6204bf;
case 6423756u:goto L6204cc;
case 6423760u:goto L6204d0;
case 6423770u:goto L6204da;
case 6423780u:goto L6204e4;
case 6423790u:goto L6204ee;
case 6423812u:goto L620504;
case 6423824u:goto L620510;
case 6423836u:goto L62051c;
case 6423848u:goto L620528;
case 6423857u:goto L620531;
case 6423866u:goto L62053a;
case 6423875u:goto L620543;
case 6423884u:goto L62054c;
case 6423893u:goto L620555;
default:goto out_flags;}
L620090:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6422672u);r4=p;}
{u32 x=7800907u,p=r4-4;ST(u32,4,p,x,6422674u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6422679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6422685u);r4=p;}
{u32 x=r4,y=(204u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6422692u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6422693u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6422694u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6422695u);r4=p;}
r0=LD(u32,4,(8474856u),6422696u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6422703u);r4=p;}
r0=(224u+r4);
ST(u32,4,(0u+X->fs),r0,6422711u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=r1;
r0=(100u+r4);
ST(u32,4,(200u+r4),r5,6422725u);
{u32 t=6416736u,p=r4-4;ST(u32,4,p,6422737u,6422732u);r4=p;pc=t;goto out;}
L6200d1:steps+=4;
r7=LD(u32,4,(244u+r4),6422737u);
r0=(60u+r4);
ST(u32,4,(232u+r4),r5,6422748u);
{u32 t=6416736u,p=r4-4;ST(u32,4,p,6422760u,6422755u);r4=p;pc=t;goto out;}
L6200e8:steps+=2;
r0=(40u+r4);
{u32 t=6416464u,p=r4-4;ST(u32,4,p,6422769u,6422764u);r4=p;pc=t;goto out;}
L6200f1:steps+=2;
r0=(80u+r4);
{u32 t=6416464u,p=r4-4;ST(u32,4,p,6422778u,6422773u);r4=p;pc=t;goto out;}
L6200fa:steps+=2;
r0=(120u+r4);
{u32 t=6416464u,p=r4-4;ST(u32,4,p,6422787u,6422782u);r4=p;pc=t;goto out;}
L620103:steps+=2;
r0=(180u+r4);
{u32 t=6416464u,p=r4-4;ST(u32,4,p,6422799u,6422794u);r4=p;pc=t;goto out;}
L62010f:steps+=2;
r0=(160u+r4);
{u32 t=6416464u,p=r4-4;ST(u32,4,p,6422811u,6422806u);r4=p;pc=t;goto out;}
L62011b:steps+=2;
r0=(140u+r4);
{u32 t=6416464u,p=r4-4;ST(u32,4,p,6422823u,6422818u);r4=p;pc=t;goto out;}
L620127:steps+=4;
r0=(100u+r4);
r2=(60u+r4);
ST(u8,1,(232u+r4),7u,6422831u);
{u32 t=6419088u,p=r4-4;ST(u32,4,p,6422844u,6422839u);r4=p;pc=t;goto out;}
L62013c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62017e;
L620140:steps+=3;
r7=(60u+r4);
r0=(20u+r4);
{u32 t=6416736u,p=r4-4;ST(u32,4,p,6422861u,6422856u);r4=p;pc=t;goto out;}
L62014d:steps+=4;
r7=(100u+r4);
r6=(60u+r4);
ST(u8,1,(232u+r4),8u,6422869u);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6422882u,6422877u);r4=p;pc=t;goto out;}
L620162:steps+=3;
r7=(20u+r4);
r6=(100u+r4);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6422895u,6422890u);r4=p;pc=t;goto out;}
L62016f:steps+=3;
r1=r7;
ST(u8,1,(232u+r4),7u,6422897u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6422910u,6422905u);r4=p;pc=t;goto out;}
L62017e:steps+=2;
r0=(60u+r4);
{u32 t=6417520u,p=r4-4;ST(u32,4,p,6422919u,6422914u);r4=p;pc=t;goto out;}
L620187:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6201bf;
L62018b:steps+=1;
goto L620190;
L620190:steps+=2;
r0=(100u+r4);
{u32 t=6417520u,p=r4-4;ST(u32,4,p,6422937u,6422932u);r4=p;pc=t;goto out;}
L620199:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6201bf;
L62019d:steps+=2;
r1=(60u+r4);
{u32 t=6420144u,p=r4-4;ST(u32,4,p,6422950u,6422945u);r4=p;pc=t;goto out;}
L6201a6:steps+=2;
r1=(100u+r4);
{u32 t=6420144u,p=r4-4;ST(u32,4,p,6422959u,6422954u);r4=p;pc=t;goto out;}
L6201af:steps+=3;
r0=(60u+r4);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=6417520u,p=r4-4;ST(u32,4,p,6422971u,6422966u);r4=p;pc=t;goto out;}
L6201bb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6422928u;goto out_flags;}goto L620190;}
L6201bf:steps+=3;
r0=1u;
r6=(20u+r4);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6422989u,6422984u);r4=p;pc=t;goto out;}
L6201cd:steps+=4;
r7=r6;
r6=(40u+r4);
ST(u8,1,(232u+r4),9u,6422995u);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6423008u,6423003u);r4=p;pc=t;goto out;}
L6201e0:steps+=3;
r1=r7;
ST(u8,1,(232u+r4),7u,6423010u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6423023u,6423018u);r4=p;pc=t;goto out;}
L6201ef:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(20u+r4);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6423034u,6423029u);r4=p;pc=t;goto out;}
L6201fa:steps+=4;
r7=r6;
r6=(80u+r4);
ST(u8,1,(232u+r4),10u,6423040u);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6423053u,6423048u);r4=p;pc=t;goto out;}
L62020d:steps+=3;
r1=r7;
ST(u8,1,(232u+r4),7u,6423055u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6423068u,6423063u);r4=p;pc=t;goto out;}
L62021c:steps+=3;
r7=(60u+r4);
r6=(120u+r4);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6423081u,6423076u);r4=p;pc=t;goto out;}
L620229:steps+=3;
r7=(100u+r4);
r6=(180u+r4);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6423097u,6423092u);r4=p;pc=t;goto out;}
L620239:steps+=3;
r0=1u;
r6=(20u+r4);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6423111u,6423106u);r4=p;pc=t;goto out;}
L620247:steps+=7;
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6423113u);r4=p;}
r1=(208u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6423121u);r4=p;}
r1=(68u+r4);
ST(u8,1,(240u+r4),11u,6423126u);
{u32 t=6421056u,p=r4-4;ST(u32,4,p,6423139u,6423134u);r4=p;pc=t;goto out;}
L620263:steps+=4;
r7=r0;
r6=(160u+r4);
ST(u8,1,(232u+r4),12u,6423148u);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6423161u,6423156u);r4=p;pc=t;goto out;}
L620279:steps+=2;
r1=(204u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6423173u,6423168u);r4=p;pc=t;goto out;}
L620285:steps+=3;
r1=(20u+r4);
ST(u8,1,(232u+r4),7u,6423177u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6423190u,6423185u);r4=p;pc=t;goto out;}
L620296:steps+=3;
r7=(100u+r4);
r6=(140u+r4);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6423206u,6423201u);r4=p;pc=t;goto out;}
L6202a6:steps+=2;
r0=(120u+r4);
{u32 t=6417520u,p=r4-4;ST(u32,4,p,6423215u,6423210u);r4=p;pc=t;goto out;}
L6202af:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L620304;
L6202b3:steps+=2;
r0=(40u+r4);
{u32 t=6417552u,p=r4-4;ST(u32,4,p,6423228u,6423223u);r4=p;pc=t;goto out;}
L6202bc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6202cd;
L6202c0:steps+=2;
r0=(80u+r4);
{u32 t=6417552u,p=r4-4;ST(u32,4,p,6423241u,6423236u);r4=p;pc=t;goto out;}
L6202c9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6202e9;
L6202cd:steps+=4;
r2=(100u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6423249u);r4=p;}
r1=(44u+r4);
{u32 t=6419696u,p=r4-4;ST(u32,4,p,6423259u,6423254u);r4=p;pc=t;goto out;}
L6202db:steps+=4;
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6423263u);r4=p;}
r1=(84u+r4);
{u32 t=6419696u,p=r4-4;ST(u32,4,p,6423273u,6423268u);r4=p;pc=t;goto out;}
L6202e9:steps+=2;
r1=(40u+r4);
{u32 t=6420144u,p=r4-4;ST(u32,4,p,6423282u,6423277u);r4=p;pc=t;goto out;}
L6202f2:steps+=2;
r1=(80u+r4);
{u32 t=6420144u,p=r4-4;ST(u32,4,p,6423291u,6423286u);r4=p;pc=t;goto out;}
L6202fb:steps+=2;
r1=(120u+r4);
{u32 t=6420144u,p=r4-4;ST(u32,4,p,6423300u,6423295u);r4=p;pc=t;goto out;}
L620304:steps+=2;
r0=(140u+r4);
{u32 t=6417520u,p=r4-4;ST(u32,4,p,6423312u,6423307u);r4=p;pc=t;goto out;}
L620310:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62032c;
L620314:steps+=3;
r0=(140u+r4);
r2=(120u+r4);
{u32 t=6419088u,p=r4-4;ST(u32,4,p,6423332u,6423327u);r4=p;pc=t;goto out;}
L620324:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6203ca;
L62032c:steps+=3;
r7=(40u+r4);
r0=(20u+r4);
{u32 t=6416736u,p=r4-4;ST(u32,4,p,6423353u,6423348u);r4=p;pc=t;goto out;}
L620339:steps+=4;
r7=(180u+r4);
r6=(40u+r4);
ST(u8,1,(232u+r4),13u,6423364u);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6423377u,6423372u);r4=p;pc=t;goto out;}
L620351:steps+=3;
r7=(20u+r4);
r6=(180u+r4);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6423393u,6423388u);r4=p;pc=t;goto out;}
L620361:steps+=3;
r7=(80u+r4);
r6=(20u+r4);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6423406u,6423401u);r4=p;pc=t;goto out;}
L62036e:steps+=3;
r7=(160u+r4);
r6=(80u+r4);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6423422u,6423417u);r4=p;pc=t;goto out;}
L62037e:steps+=3;
r7=(20u+r4);
r6=(160u+r4);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6423438u,6423433u);r4=p;pc=t;goto out;}
L62038e:steps+=3;
r7=(120u+r4);
r6=(20u+r4);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6423451u,6423446u);r4=p;pc=t;goto out;}
L62039b:steps+=3;
r7=(140u+r4);
r6=(120u+r4);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6423467u,6423462u);r4=p;pc=t;goto out;}
L6203ab:steps+=3;
r7=(20u+r4);
r6=(140u+r4);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6423483u,6423478u);r4=p;pc=t;goto out;}
L6203bb:steps+=3;
r1=r7;
ST(u8,1,(232u+r4),7u,6423485u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6423498u,6423493u);r4=p;pc=t;goto out;}
L6203ca:steps+=2;
r0=(120u+r4);
{u32 t=6417520u,p=r4-4;ST(u32,4,p,6423507u,6423502u);r4=p;pc=t;goto out;}
L6203d3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6423206u;goto out_flags;}goto L6202a6;}
L6203db:steps+=1;
goto L6203e0;
L6203e0:steps+=3;
r0=(180u+r4);
r2=(40u+r4);
{u32 t=6419088u,p=r4-4;ST(u32,4,p,6423536u,6423531u);r4=p;pc=t;goto out;}
L6203f0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L620408;
L6203f4:steps+=3;
r0=(160u+r4);
r2=(80u+r4);
{u32 t=6419088u,p=r4-4;ST(u32,4,p,6423556u,6423551u);r4=p;pc=t;goto out;}
L620404:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L620426;
L620408:steps+=4;
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6423564u);r4=p;}
r1=(44u+r4);
{u32 t=6419696u,p=r4-4;ST(u32,4,p,6423574u,6423569u);r4=p;pc=t;goto out;}
L620416:steps+=4;
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6423578u);r4=p;}
r1=(84u+r4);
{u32 t=6419696u,p=r4-4;ST(u32,4,p,6423588u,6423583u);r4=p;pc=t;goto out;}
L620424:steps+=1;
{if(steps>=X->end){pc=6423520u;goto out_flags;}goto L6203e0;}
L620426:steps+=4;
r0=(180u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6423597u);r4=p;}
r1=(44u+r4);
{u32 t=6419808u,p=r4-4;ST(u32,4,p,6423607u,6423602u);r4=p;pc=t;goto out;}
L620437:steps+=4;
r1=(160u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6423614u);r4=p;}
r1=(84u+r4);
{u32 t=6419808u,p=r4-4;ST(u32,4,p,6423624u,6423619u);r4=p;pc=t;goto out;}
L620448:steps+=4;
r2=(140u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6423631u);r4=p;}
r1=(124u+r4);
{u32 t=6419808u,p=r4-4;ST(u32,4,p,6423641u,6423636u);r4=p;pc=t;goto out;}
L620459:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(20u+r4);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6423652u,6423647u);r4=p;pc=t;goto out;}
L620464:steps+=2;
r7=(140u+r4);
{u32 t=6419280u,p=r4-4;ST(u32,4,p,6423664u,6423659u);r4=p;pc=t;goto out;}
L620470:steps+=3;
r1=r6;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6423673u,6423668u);r4=p;pc=t;goto out;}
L620479:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6423206u;goto out_flags;}goto L6202a6;}
L620481:steps+=3;
r6=(100u+r4);
r7=(40u+r4);
{u32 t=6419280u,p=r4-4;ST(u32,4,p,6423694u,6423689u);r4=p;pc=t;goto out;}
L62048e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6204d0;
L620492:steps+=3;
r0=(60u+r4);
r2=(80u+r4);
{u32 t=6419328u,p=r4-4;ST(u32,4,p,6423711u,6423706u);r4=p;pc=t;goto out;}
L62049f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6204d0;
L6204a3:steps+=4;
r0=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6423719u);r4=p;}
r1=(44u+r4);
{u32 t=6419808u,p=r4-4;ST(u32,4,p,6423729u,6423724u);r4=p;pc=t;goto out;}
L6204b1:steps+=4;
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6423733u);r4=p;}
r1=(84u+r4);
{u32 t=6419808u,p=r4-4;ST(u32,4,p,6423743u,6423738u);r4=p;pc=t;goto out;}
L6204bf:steps+=3;
r6=(100u+r4);
r7=(40u+r4);
{u32 t=6419280u,p=r4-4;ST(u32,4,p,6423756u,6423751u);r4=p;pc=t;goto out;}
L6204cc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6423698u;goto out_flags;}goto L620492;}
L6204d0:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6423760u);r4=p;}
r1=(44u+r4);
{u32 t=6420032u,p=r4-4;ST(u32,4,p,6423770u,6423765u);r4=p;pc=t;goto out;}
L6204da:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6423770u);r4=p;}
r1=(84u+r4);
{u32 t=6420032u,p=r4-4;ST(u32,4,p,6423780u,6423775u);r4=p;pc=t;goto out;}
L6204e4:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6423780u);r4=p;}
r1=(124u+r4);
{u32 t=6420032u,p=r4-4;ST(u32,4,p,6423790u,6423785u);r4=p;pc=t;goto out;}
L6204ee:steps+=6;
r6=LD(u32,4,(240u+r4),6423790u);
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6423801u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6423802u);r4=p;}
r1=(68u+r4);
{u32 t=6421056u,p=r4-4;ST(u32,4,p,6423812u,6423807u);r4=p;pc=t;goto out;}
L620504:steps+=2;
r1=(140u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6423824u,6423819u);r4=p;pc=t;goto out;}
L620510:steps+=2;
r1=(160u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6423836u,6423831u);r4=p;pc=t;goto out;}
L62051c:steps+=2;
r1=(180u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6423848u,6423843u);r4=p;pc=t;goto out;}
L620528:steps+=2;
r1=(120u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6423857u,6423852u);r4=p;pc=t;goto out;}
L620531:steps+=2;
r1=(80u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6423866u,6423861u);r4=p;pc=t;goto out;}
L62053a:steps+=2;
r1=(40u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6423875u,6423870u);r4=p;pc=t;goto out;}
L620543:steps+=2;
r1=(60u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6423884u,6423879u);r4=p;pc=t;goto out;}
L62054c:steps+=2;
r1=(100u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6423893u,6423888u);r4=p;pc=t;goto out;}
L620555:steps+=10;
r0=r6;
r1=LD(u32,4,(224u+r4),6423895u);
ST(u32,4,(0u+X->fs),r1,6423902u);
{u32 x=LD(u32,4,r4,6423909u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6423910u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6423911u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6423912u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6423913u);r4+=4;r3=x;}
{u32 x=r4,y=(216u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6423920u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f620580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6423936u:goto L620580;
case 6423990u:goto L6205b6;
case 6424005u:goto L6205c5;
case 6424023u:goto L6205d7;
case 6424044u:goto L6205ec;
case 6424050u:goto L6205f2;
case 6424061u:goto L6205fd;
case 6424063u:goto L6205ff;
case 6424076u:goto L62060c;
case 6424080u:goto L620610;
case 6424093u:goto L62061d;
case 6424111u:goto L62062f;
case 6424127u:goto L62063f;
case 6424141u:goto L62064d;
case 6424154u:goto L62065a;
case 6424160u:goto L620660;
case 6424175u:goto L62066f;
case 6424184u:goto L620678;
case 6424193u:goto L620681;
case 6424202u:goto L62068a;
default:goto out_flags;}
L620580:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6423936u);r4=p;}
{u32 x=7800736u,p=r4-4;ST(u32,4,p,x,6423938u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6423943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6423949u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6423953u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6423954u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6423955u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6423956u);r4=p;}
r0=LD(u32,4,(8474856u),6423957u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6423964u);r4=p;}
r0=(104u+r4);
ST(u32,4,(0u+X->fs),r0,6423969u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(64u+r4);
ST(u32,4,(20u+r4),r3,6423981u);
{u32 t=6416464u,p=r4-4;ST(u32,4,p,6423990u,6423985u);r4=p;pc=t;goto out;}
L6205b6:steps+=4;
r7=r2;
r0=(24u+r4);
ST(u32,4,(112u+r4),r3,6423996u);
{u32 t=6416736u,p=r4-4;ST(u32,4,p,6424005u,6424000u);r4=p;pc=t;goto out;}
L6205c5:steps+=4;
r7=LD(u32,4,(124u+r4),6424005u);
r0=(44u+r4);
ST(u8,1,(112u+r4),1u,6424013u);
{u32 t=6416736u,p=r4-4;ST(u32,4,p,6424023u,6424018u);r4=p;pc=t;goto out;}
L6205d7:steps+=6;
ST(u8,1,(112u+r4),2u,6424023u);
r5=LD(u32,4,(36u+r4),6424028u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(28u+r4),((r3>>0)&255u),6424034u);
ST(u8,1,(48u+r4),((r3>>0)&255u),6424038u);
if(!zf)goto L6205ff;
L6205ec:steps+=2;
{u32 x=LD(u32,4,(56u+r4),6424044u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6205ff;
L6205f2:steps+=3;
r6=LD(u32,4,(120u+r4),6424050u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6424061u,6424056u);r4=p;pc=t;goto out;}
L6205fd:steps+=1;
goto L62066f;
L6205ff:steps+=3;
r7=(44u+r4);
r6=(64u+r4);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6424076u,6424071u);r4=p;pc=t;goto out;}
L62060c:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L620660;
L620610:steps+=3;
r7=(24u+r4);
r6=(64u+r4);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6424093u,6424088u);r4=p;pc=t;goto out;}
L62061d:steps+=7;
r0=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6424095u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6424100u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6424105u);r4=p;}
{u32 t=6421936u,p=r4-4;ST(u32,4,p,6424111u,6424106u);r4=p;pc=t;goto out;}
L62062f:steps+=4;
r7=r0;
r6=(24u+r4);
ST(u8,1,(112u+r4),3u,6424117u);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6424127u,6424122u);r4=p;pc=t;goto out;}
L62063f:steps+=3;
r1=(84u+r4);
ST(u8,1,(112u+r4),2u,6424131u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6424141u,6424136u);r4=p;pc=t;goto out;}
L62064d:steps+=3;
r7=(64u+r4);
r6=(44u+r4);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6424154u,6424149u);r4=p;pc=t;goto out;}
L62065a:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6424154u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6424080u;goto out_flags;}goto L620610;}
L620660:steps+=4;
r6=LD(u32,4,(120u+r4),6424160u);
r7=(64u+r4);
r0=r6;
{u32 t=6416736u,p=r4-4;ST(u32,4,p,6424175u,6424170u);r4=p;pc=t;goto out;}
L62066f:steps+=2;
r1=(44u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6424184u,6424179u);r4=p;pc=t;goto out;}
L620678:steps+=2;
r1=(24u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6424193u,6424188u);r4=p;pc=t;goto out;}
L620681:steps+=2;
r1=(64u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6424202u,6424197u);r4=p;pc=t;goto out;}
L62068a:steps+=10;
r0=r6;
r1=LD(u32,4,(104u+r4),6424204u);
ST(u32,4,(0u+X->fs),r1,6424208u);
{u32 x=LD(u32,4,r4,6424215u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6424216u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6424217u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6424218u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6424219u);r4+=4;r3=x;}
{u32 x=r4,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6424223u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6206b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6424240u:goto L6206b0;
case 6424311u:goto L6206f7;
case 6424331u:goto L62070b;
case 6424336u:goto L620710;
case 6424344u:goto L620718;
case 6424349u:goto L62071d;
default:goto out_flags;}
L6206b0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6424240u);r4=p;}
{u32 x=7800665u,p=r4-4;ST(u32,4,p,x,6424242u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6424247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6424253u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6424254u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6424255u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6424256u);r4=p;}
r0=LD(u32,4,(8474856u),6424257u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6424264u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,6424269u);
r7=r1;
r6=LD(u32,4,(36u+r4),6424277u);
r5=LD(u32,4,(32u+r4),6424281u);
ST(u32,4,(24u+r4),0u,6424285u);
r0=1u;
ST(u32,4,(32u+r4),0u,6424298u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6424311u,6424306u);r4=p;pc=t;goto out;}
L6206f7:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,6424313u);
ST(u32,4,(32u+r4),1u,6424321u);
if(((sf^of)|zf))goto L62071d;
L62070b:steps+=1;
goto L620710;
L620710:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6424336u);r4=p;}
r1=r6;
{u32 t=6419584u,p=r4-4;ST(u32,4,p,6424344u,6424339u);r4=p;pc=t;goto out;}
L620718:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6424336u;goto out_flags;}goto L620710;}
L62071d:steps+=9;
r0=r6;
r1=LD(u32,4,(16u+r4),6424351u);
ST(u32,4,(0u+X->fs),r1,6424355u);
{u32 x=LD(u32,4,r4,6424362u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6424363u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6424364u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6424365u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6424369u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f620740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6424384u:goto L620740;
case 6424456u:goto L620788;
case 6424481u:goto L6207a1;
case 6424505u:goto L6207b9;
case 6424521u:goto L6207c9;
case 6424530u:goto L6207d2;
case 6424544u:goto L6207e0;
case 6424558u:goto L6207ee;
case 6424560u:goto L6207f0;
case 6424569u:goto L6207f9;
case 6424573u:goto L6207fd;
case 6424589u:goto L62080d;
case 6424606u:goto L62081e;
case 6424620u:goto L62082c;
case 6424629u:goto L620835;
case 6424643u:goto L620843;
case 6424652u:goto L62084c;
case 6424670u:goto L62085e;
case 6424687u:goto L62086f;
case 6424703u:goto L62087f;
case 6424712u:goto L620888;
case 6424726u:goto L620896;
case 6424737u:goto L6208a1;
case 6424746u:goto L6208aa;
case 6424755u:goto L6208b3;
case 6424767u:goto L6208bf;
case 6424776u:goto L6208c8;
case 6424785u:goto L6208d1;
default:goto out_flags;}
L620740:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6424384u);r4=p;}
{u32 x=7800601u,p=r4-4;ST(u32,4,p,x,6424386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6424391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6424397u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6424401u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6424402u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6424403u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6424404u);r4=p;}
r0=LD(u32,4,(8474856u),6424405u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6424412u);r4=p;}
r0=(104u+r4);
ST(u32,4,(0u+X->fs),r0,6424417u);
r5=LD(u32,4,(132u+r4),6424423u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(112u+r4),r7,6424432u);
ST(u32,4,(20u+r4),r7,6424436u);
r3=LD(u32,4,(124u+r4),6424440u);
r0=1u;
r6=r3;
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6424456u,6424451u);r4=p;pc=t;goto out;}
L620788:steps+=5;
ST(u32,4,(112u+r4),r7,6424456u);
r7=LD(u32,4,(120u+r4),6424460u);
r0=(64u+r4);
ST(u32,4,(20u+r4),1u,6424468u);
{u32 t=6416736u,p=r4-4;ST(u32,4,p,6424481u,6424476u);r4=p;pc=t;goto out;}
L6207a1:steps+=4;
r7=LD(u32,4,(128u+r4),6424481u);
r0=(44u+r4);
ST(u32,4,(112u+r4),1u,6424492u);
{u32 t=6416736u,p=r4-4;ST(u32,4,p,6424505u,6424500u);r4=p;pc=t;goto out;}
L6207b9:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(24u+r4);
ST(u8,1,(112u+r4),2u,6424511u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6424521u,6424516u);r4=p;pc=t;goto out;}
L6207c9:steps+=2;
r7=(44u+r4);
{u32 t=6419280u,p=r4-4;ST(u32,4,p,6424530u,6424525u);r4=p;pc=t;goto out;}
L6207d2:steps+=3;
r1=r6;
ST(u8,1,(132u+r4),((r0>>0)&255u),6424532u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6424544u,6424539u);r4=p;pc=t;goto out;}
L6207e0:steps+=2;
{u32 x=LD(u8,1,(132u+r4),6424544u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6208bf;
L6207ee:steps+=1;
r7=r7;
L6207f0:steps+=2;
r0=(44u+r4);
{u32 t=6417552u,p=r4-4;ST(u32,4,p,6424569u,6424564u);r4=p;pc=t;goto out;}
L6207f9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L620843;
L6207fd:steps+=6;
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6424577u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6424582u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6424583u);r4=p;}
{u32 t=6421600u,p=r4-4;ST(u32,4,p,6424589u,6424584u);r4=p;pc=t;goto out;}
L62080d:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6424589u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6424594u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6424595u);r4=p;}
ST(u8,1,(124u+r4),3u,6424596u);
{u32 t=6421936u,p=r4-4;ST(u32,4,p,6424606u,6424601u);r4=p;pc=t;goto out;}
L62081e:steps+=4;
r7=r0;
r6=r3;
ST(u8,1,(112u+r4),4u,6424610u);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6424620u,6424615u);r4=p;pc=t;goto out;}
L62082c:steps+=2;
r1=(24u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6424629u,6424624u);r4=p;pc=t;goto out;}
L620835:steps+=3;
r1=(84u+r4);
ST(u8,1,(112u+r4),2u,6424633u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6424643u,6424638u);r4=p;pc=t;goto out;}
L620843:steps+=2;
r1=(44u+r4);
{u32 t=6420144u,p=r4-4;ST(u32,4,p,6424652u,6424647u);r4=p;pc=t;goto out;}
L62084c:steps+=7;
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6424656u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6424661u);r4=p;}
r2=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6424664u);r4=p;}
{u32 t=6421600u,p=r4-4;ST(u32,4,p,6424670u,6424665u);r4=p;pc=t;goto out;}
L62085e:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6424670u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6424675u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6424676u);r4=p;}
ST(u8,1,(124u+r4),5u,6424677u);
{u32 t=6421936u,p=r4-4;ST(u32,4,p,6424687u,6424682u);r4=p;pc=t;goto out;}
L62086f:steps+=4;
r7=r0;
r6=(64u+r4);
ST(u8,1,(112u+r4),6u,6424693u);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6424703u,6424698u);r4=p;pc=t;goto out;}
L62087f:steps+=2;
r1=(84u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6424712u,6424707u);r4=p;pc=t;goto out;}
L620888:steps+=3;
r1=(24u+r4);
ST(u8,1,(112u+r4),2u,6424716u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6424726u,6424721u);r4=p;pc=t;goto out;}
L620896:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(24u+r4);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6424737u,6424732u);r4=p;pc=t;goto out;}
L6208a1:steps+=2;
r7=(44u+r4);
{u32 t=6419280u,p=r4-4;ST(u32,4,p,6424746u,6424741u);r4=p;pc=t;goto out;}
L6208aa:steps+=3;
r1=r6;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6424755u,6424750u);r4=p;pc=t;goto out;}
L6208b3:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(124u+r4),6424757u);
if(!zf){if(steps>=X->end){pc=6424560u;goto out_flags;}goto L6207f0;}
L6208bf:steps+=2;
r1=(44u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6424776u,6424771u);r4=p;pc=t;goto out;}
L6208c8:steps+=2;
r1=(64u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6424785u,6424780u);r4=p;pc=t;goto out;}
L6208d1:steps+=10;
r0=r3;
r1=LD(u32,4,(104u+r4),6424787u);
ST(u32,4,(0u+X->fs),r1,6424791u);
{u32 x=LD(u32,4,r4,6424798u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6424799u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6424800u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6424801u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6424802u);r4+=4;r3=x;}
{u32 x=r4,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6424806u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6208f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6424816u:goto L6208f0;
case 6424879u:goto L62092f;
case 6424888u:goto L620938;
case 6424897u:goto L620941;
case 6424905u:goto L620949;
case 6424919u:goto L620957;
case 6424928u:goto L620960;
case 6424937u:goto L620969;
case 6424945u:goto L620971;
case 6424954u:goto L62097a;
case 6424977u:goto L620991;
case 6424992u:goto L6209a0;
case 6425011u:goto L6209b3;
case 6425025u:goto L6209c1;
case 6425036u:goto L6209cc;
case 6425050u:goto L6209da;
case 6425073u:goto L6209f1;
case 6425088u:goto L620a00;
case 6425103u:goto L620a0f;
case 6425104u:goto L620a10;
case 6425117u:goto L620a1d;
case 6425122u:goto L620a22;
case 6425148u:goto L620a3c;
case 6425152u:goto L620a40;
case 6425170u:goto L620a52;
case 6425186u:goto L620a62;
case 6425193u:goto L620a69;
case 6425205u:goto L620a75;
case 6425220u:goto L620a84;
case 6425242u:goto L620a9a;
case 6425246u:goto L620a9e;
case 6425261u:goto L620aad;
case 6425280u:goto L620ac0;
case 6425297u:goto L620ad1;
case 6425308u:goto L620adc;
case 6425319u:goto L620ae7;
case 6425328u:goto L620af0;
case 6425332u:goto L620af4;
case 6425346u:goto L620b02;
case 6425365u:goto L620b15;
case 6425380u:goto L620b24;
case 6425404u:goto L620b3c;
case 6425426u:goto L620b52;
case 6425437u:goto L620b5d;
case 6425446u:goto L620b66;
case 6425454u:goto L620b6e;
case 6425473u:goto L620b81;
case 6425486u:goto L620b8e;
case 6425494u:goto L620b96;
case 6425508u:goto L620ba4;
case 6425538u:goto L620bc2;
case 6425557u:goto L620bd5;
case 6425569u:goto L620be1;
case 6425586u:goto L620bf2;
case 6425600u:goto L620c00;
case 6425611u:goto L620c0b;
case 6425620u:goto L620c14;
case 6425628u:goto L620c1c;
case 6425649u:goto L620c31;
case 6425662u:goto L620c3e;
case 6425666u:goto L620c42;
case 6425675u:goto L620c4b;
case 6425692u:goto L620c5c;
case 6425712u:goto L620c70;
case 6425724u:goto L620c7c;
case 6425733u:goto L620c85;
case 6425745u:goto L620c91;
case 6425754u:goto L620c9a;
case 6425756u:goto L620c9c;
case 6425784u:goto L620cb8;
case 6425793u:goto L620cc1;
case 6425802u:goto L620cca;
case 6425814u:goto L620cd6;
case 6425823u:goto L620cdf;
case 6425835u:goto L620ceb;
case 6425844u:goto L620cf4;
default:goto out_flags;}
L6208f0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6424816u);r4=p;}
{u32 x=7818794u,p=r4-4;ST(u32,4,p,x,6424818u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6424823u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6424829u);r4=p;}
{u32 x=r4,y=(176u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6424836u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6424837u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6424838u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6424839u);r4=p;}
r0=LD(u32,4,(8474856u),6424840u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6424847u);r4=p;}
r0=(196u+r4);
ST(u32,4,(0u+X->fs),r0,6424855u);
r5=LD(u32,4,(212u+r4),6424861u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(72u+r4);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6424879u,6424874u);r4=p;pc=t;goto out;}
L62092f:steps+=3;
r1=r6;
r0=r5;
{u32 t=6419008u,p=r4-4;ST(u32,4,p,6424888u,6424883u);r4=p;pc=t;goto out;}
L620938:steps+=3;
r1=r6;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6424897u,6424892u);r4=p;pc=t;goto out;}
L620941:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L620cf4;
L620949:steps+=3;
r0=1u;
r6=(72u+r4);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6424919u,6424914u);r4=p;pc=t;goto out;}
L620957:steps+=3;
r1=r6;
r0=r5;
{u32 t=6419008u,p=r4-4;ST(u32,4,p,6424928u,6424923u);r4=p;pc=t;goto out;}
L620960:steps+=3;
r1=r6;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6424937u,6424932u);r4=p;pc=t;goto out;}
L620969:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L620cf4;
L620971:steps+=2;
r0=(72u+r4);
{u32 t=6416464u,p=r4-4;ST(u32,4,p,6424954u,6424949u);r4=p;pc=t;goto out;}
L62097a:steps+=3;
r0=(136u+r4);
ST(u32,4,(204u+r4),0u,6424961u);
{u32 t=6416464u,p=r4-4;ST(u32,4,p,6424977u,6424972u);r4=p;pc=t;goto out;}
L620991:steps+=3;
ST(u8,1,(204u+r4),1u,6424977u);
r6=8763968u;
r7=r7;
L6209a0:steps+=6;
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6424996u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6424997u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6424998u);r4=p;}
r3=(148u+r4);
{u32 t=6417856u,p=r4-4;ST(u32,4,p,6425011u,6425006u);r4=p;pc=t;goto out;}
L6209b3:steps+=2;
{u32 x=LD(u32,4,(148u+r4),6425011u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L620cdf;
L6209c1:steps+=3;
{u32 x=r6,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(8765028u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6424992u;goto out_flags;}goto L6209a0;}
L6209cc:steps+=3;
r0=1u;
r6=(52u+r4);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6425050u,6425045u);r4=p;pc=t;goto out;}
L6209da:steps+=7;
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6425052u);r4=p;}
r2=(120u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6425057u);r4=p;}
r1=r5;
ST(u8,1,(212u+r4),2u,6425060u);
{u32 t=6421056u,p=r4-4;ST(u32,4,p,6425073u,6425068u);r4=p;pc=t;goto out;}
L6209f1:steps+=3;
r1=r6;
ST(u8,1,(204u+r4),4u,6425075u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6425088u,6425083u);r4=p;pc=t;goto out;}
L620a00:steps+=5;
r7=LD(u32,4,(124u+r4),6425088u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u8,1,(0u+r7),6425094u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,6425097u);
if(!zf)goto L620a40;
L620a0f:steps+=1;

L620a10:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r6;
{u32 x=r1,y=(2147483663u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!sf)goto L620a22;
L620a1d:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L620a22:steps+=10;
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=1u;
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u16,2,(0u+r7+(r0<<1)),6425138u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6425104u;goto out_flags;}goto L620a10;}
L620a3c:steps+=1;
ST(u32,4,(20u+r4),r6,6425148u);
L620a40:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6425152u);r4=p;}
r1=(160u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6425160u);r4=p;}
r7=(124u+r4);
{u32 t=6422176u,p=r4-4;ST(u32,4,p,6425170u,6425165u);r4=p;pc=t;goto out;}
L620a52:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(204u+r4),5u,6425172u);
if(zf)goto L620cca;
L620a62:steps+=2;
r2=r5;
{u32 t=6417616u,p=r4-4;ST(u32,4,p,6425193u,6425188u);r4=p;pc=t;goto out;}
L620a69:steps+=2;
ST(u32,4,(92u+r4),r0,6425193u);
ST(u32,4,(48u+r4),0u,6425197u);
L620a75:steps+=5;
r2=LD(u32,4,(92u+r4),6425205u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6425209u);r4=p;}
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6425214u);r4=p;}
{u32 t=6417008u,p=r4-4;ST(u32,4,p,6425220u,6425215u);r4=p;pc=t;goto out;}
L620a84:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r5;
r2=(52u+r4);
ST(u8,1,(204u+r4),6u,6425229u);
{u32 t=6419328u,p=r4-4;ST(u32,4,p,6425242u,6425237u);r4=p;pc=t;goto out;}
L620a9a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L620ad1;
L620a9e:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6425246u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6425251u);r4=p;}
r1=(60u+r4);
{u32 t=6421056u,p=r4-4;ST(u32,4,p,6425261u,6425256u);r4=p;pc=t;goto out;}
L620aad:steps+=4;
r7=r0;
r6=(52u+r4);
ST(u8,1,(204u+r4),7u,6425267u);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6425280u,6425275u);r4=p;pc=t;goto out;}
L620ac0:steps+=3;
r1=(24u+r4);
ST(u8,1,(204u+r4),6u,6425284u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6425297u,6425292u);r4=p;pc=t;goto out;}
L620ad1:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(24u+r4);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6425308u,6425303u);r4=p;pc=t;goto out;}
L620adc:steps+=3;
r1=r6;
r0=(52u+r4);
{u32 t=6419008u,p=r4-4;ST(u32,4,p,6425319u,6425314u);r4=p;pc=t;goto out;}
L620ae7:steps+=3;
r1=r6;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6425328u,6425323u);r4=p;pc=t;goto out;}
L620af0:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L620b24;
L620af4:steps+=3;
r0=1u;
r6=(24u+r4);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6425346u,6425341u);r4=p;pc=t;goto out;}
L620b02:steps+=4;
r7=r6;
r6=(52u+r4);
ST(u8,1,(204u+r4),8u,6425352u);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6425365u,6425360u);r4=p;pc=t;goto out;}
L620b15:steps+=3;
r1=r7;
ST(u8,1,(204u+r4),6u,6425367u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6425380u,6425375u);r4=p;pc=t;goto out;}
L620b24:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6425380u);r4=p;}
r2=(160u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6425388u);r4=p;}
r0=(104u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6425393u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6425398u);r4=p;}
{u32 t=6424384u,p=r4-4;ST(u32,4,p,6425404u,6425399u);r4=p;pc=t;goto out;}
L620b3c:steps+=4;
r0=1u;
r6=(24u+r4);
ST(u8,1,(204u+r4),9u,6425413u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6425426u,6425421u);r4=p;pc=t;goto out;}
L620b52:steps+=3;
r1=r6;
r0=(96u+r4);
{u32 t=6419072u,p=r4-4;ST(u32,4,p,6425437u,6425432u);r4=p;pc=t;goto out;}
L620b5d:steps+=3;
r1=r6;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6425446u,6425441u);r4=p;pc=t;goto out;}
L620b66:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L620c42;
L620b6e:steps+=3;
{u32 x=LD(u32,4,(20u+r4),6425454u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),0u,6425459u);
if(((sf^of)|zf))goto L620c31;
L620b81:steps+=3;
r1=(116u+r4);
r0=(96u+r4);
{u32 t=6419072u,p=r4-4;ST(u32,4,p,6425486u,6425481u);r4=p;pc=t;goto out;}
L620b8e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L620c31;
L620b96:steps+=3;
r0=2u;
r6=(24u+r4);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6425508u,6425503u);r4=p;pc=t;goto out;}
L620ba4:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6425508u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6425511u);r4=p;}
r0=(184u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6425519u);r4=p;}
r1=(108u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6425524u);r4=p;}
ST(u8,1,(220u+r4),10u,6425525u);
{u32 t=6424384u,p=r4-4;ST(u32,4,p,6425538u,6425533u);r4=p;pc=t;goto out;}
L620bc2:steps+=4;
r7=r0;
r6=(96u+r4);
ST(u8,1,(204u+r4),11u,6425544u);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6425557u,6425552u);r4=p;pc=t;goto out;}
L620bd5:steps+=2;
r1=(176u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6425569u,6425564u);r4=p;pc=t;goto out;}
L620be1:steps+=3;
r1=(24u+r4);
ST(u8,1,(204u+r4),9u,6425573u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6425586u,6425581u);r4=p;pc=t;goto out;}
L620bf2:steps+=3;
r0=1u;
r6=(24u+r4);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6425600u,6425595u);r4=p;pc=t;goto out;}
L620c00:steps+=3;
r1=r6;
r0=(96u+r4);
{u32 t=6419008u,p=r4-4;ST(u32,4,p,6425611u,6425606u);r4=p;pc=t;goto out;}
L620c0b:steps+=3;
r1=r6;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6425620u,6425615u);r4=p;pc=t;goto out;}
L620c14:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L620cb8;
L620c1c:steps+=5;
r0=LD(u32,4,(44u+r4),6425628u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(20u+r4),6425635u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,6425639u);
if((sf^of)){if(steps>=X->end){pc=6425473u;goto out_flags;}goto L620b81;}
L620c31:steps+=3;
r1=(116u+r4);
r0=(96u+r4);
{u32 t=6419072u,p=r4-4;ST(u32,4,p,6425662u,6425657u);r4=p;pc=t;goto out;}
L620c3e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L620cb8;
L620c42:steps+=2;
r1=(96u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6425675u,6425670u);r4=p;pc=t;goto out;}
L620c4b:steps+=3;
r1=(52u+r4);
ST(u8,1,(204u+r4),5u,6425679u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6425692u,6425687u);r4=p;pc=t;goto out;}
L620c5c:steps+=5;
r0=LD(u32,4,(48u+r4),6425692u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,6425702u);
if((sf^of)){if(steps>=X->end){pc=6425205u;goto out_flags;}goto L620a75;}
L620c70:steps+=2;
r1=(156u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6425724u,6425719u);r4=p;pc=t;goto out;}
L620c7c:steps+=2;
r1=(116u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6425733u,6425728u);r4=p;pc=t;goto out;}
L620c85:steps+=2;
r1=(136u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6425745u,6425740u);r4=p;pc=t;goto out;}
L620c91:steps+=2;
r1=(72u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6425754u,6425749u);r4=p;pc=t;goto out;}
L620c9a:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L620c9c:steps+=9;
r1=LD(u32,4,(196u+r4),6425756u);
ST(u32,4,(0u+X->fs),r1,6425763u);
{u32 x=LD(u32,4,r4,6425770u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6425771u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6425772u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6425773u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6425774u);r4+=4;r3=x;}
{u32 x=r4,y=(188u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6425781u);r4+=8;goto out;}
L620cb8:steps+=2;
r1=(96u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6425793u,6425788u);r4=p;pc=t;goto out;}
L620cc1:steps+=2;
r1=(52u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6425802u,6425797u);r4=p;pc=t;goto out;}
L620cca:steps+=2;
r1=(156u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6425814u,6425809u);r4=p;pc=t;goto out;}
L620cd6:steps+=2;
r1=(116u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6425823u,6425818u);r4=p;pc=t;goto out;}
L620cdf:steps+=2;
r1=(136u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6425835u,6425830u);r4=p;pc=t;goto out;}
L620ceb:steps+=2;
r1=(72u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6425844u,6425839u);r4=p;pc=t;goto out;}
L620cf4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{if(steps>=X->end){pc=6425756u;goto out_flags;}goto L620c9c;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f620d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6425856u:goto L620d00;
case 6425863u:goto L620d07;
case 6425866u:goto L620d0a;
case 6425871u:goto L620d0f;
case 6425879u:goto L620d17;
case 6425894u:goto L620d26;
case 6425899u:goto L620d2b;
case 6425903u:goto L620d2f;
case 6425905u:goto L620d31;
default:goto out_flags;}
L620d00:steps+=3;
r1=LD(u32,4,(12u+r0),6425856u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L620d0a;
L620d07:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6425865u);r4+=4;goto out;}
L620d0a:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L620d17;
L620d0f:steps+=3;
r1=LD(u32,4,(8u+r0),6425871u);
r1=LD(u16,2,(0u+r1),6425874u);
goto L620d26;
L620d17:steps+=5;
r2=LD(u32,4,(8u+r0),6425879u);
r1=LD(u16,2,(2u+r2),6425882u);
r2=LD(u16,2,(0u+r2),6425886u);
{u32 k=(16u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L620d26:steps+=1;
{u32 t=6417584u,p=r4-4;ST(u32,4,p,6425899u,6425894u);r4=p;pc=t;goto out;}
L620d2b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L620d31;
L620d2f:steps+=1;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L620d31:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,6425907u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f620d40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6425920u:goto L620d40;
case 6425986u:goto L620d82;
case 6426013u:goto L620d9d;
case 6426018u:goto L620da2;
case 6426045u:goto L620dbd;
case 6426048u:goto L620dc0;
case 6426065u:goto L620dd1;
case 6426081u:goto L620de1;
case 6426095u:goto L620def;
case 6426100u:goto L620df4;
case 6426112u:goto L620e00;
case 6426121u:goto L620e09;
case 6426138u:goto L620e1a;
case 6426143u:goto L620e1f;
case 6426171u:goto L620e3b;
case 6426178u:goto L620e42;
case 6426188u:goto L620e4c;
case 6426191u:goto L620e4f;
case 6426219u:goto L620e6b;
default:goto out_flags;}
L620d40:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6425920u);r4=p;}
{u32 x=7818648u,p=r4-4;ST(u32,4,p,x,6425922u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6425927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6425933u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6425937u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,6425944u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6425948u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6425949u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6425950u);r4=p;}
r0=LD(u32,4,(8474856u),6425951u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6425958u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,6425963u);
r5=LD(u32,4,(72u+r4),6425969u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(44u+r4),r3,6425975u);
r0=LD(u32,4,(12u+r7),6425979u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L620da2;
L620d82:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6425986u);r4=p;}
ST(u32,4,(24u+r5),15u,6425988u);
ST(u32,4,(20u+r5),r3,6425995u);
{u32 x=8050012u,p=r4-4;ST(u32,4,p,x,6425998u);r4=p;}
r1=r5;
ST(u8,1,(4u+r5),((r3>>0)&255u),6426005u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,6426013u,6426008u);r4=p;pc=t;goto out;}
L620d9d:steps+=1;
goto L620e4f;
L620da2:steps+=7;
ST(u32,4,(40u+r4),15u,6426018u);
ST(u32,4,(36u+r4),r3,6426026u);
ST(u8,1,(20u+r4),((r3>>0)&255u),6426030u);
r6=(4294967295u+r0);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r3,6426039u);
if((sf^of))goto L620e1f;
L620dbd:steps+=1;
r1=(0u+r1);
L620dc0:steps+=6;
r1=LD(u32,4,(12u+r7),6426048u);
r0=LD(u32,4,(8u+r7),6426051u);
r0=LD(u16,2,(0u+r0+(r6<<1)),6426054u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L620de1;
L620dd1:steps+=6;
r2=((r0>>0)&65535u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6426068u);r4=p;}
{u32 x=8104696u,p=r4-4;ST(u32,4,p,x,6426069u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426078u);r4=p;}
goto L620def;
L620de1:steps+=5;
r1=((r0>>0)&65535u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6426084u);r4=p;}
{u32 x=8094196u,p=r4-4;ST(u32,4,p,x,6426085u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6426094u);r4=p;}
L620def:steps+=1;
{u32 t=7557568u,p=r4-4;ST(u32,4,p,6426100u,6426095u);r4=p;pc=t;goto out;}
L620df4:steps+=4;
r0=(56u+r4);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
r7=r7;
L620e00:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6426112u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6426112u;goto out_flags;}goto L620e00;}
L620e09:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426123u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426128u);r4=p;}
r1=(24u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,6426138u,6426133u);r4=p;pc=t;goto out;}
L620e1a:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!sf){if(steps>=X->end){pc=6426048u;goto out_flags;}goto L620dc0;}
L620e1f:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6426143u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6426145u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6426150u);r4=p;}
ST(u32,4,(24u+r5),15u,6426151u);
ST(u32,4,(20u+r5),r3,6426158u);
r1=r5;
ST(u8,1,(4u+r5),((r3>>0)&255u),6426163u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,6426171u,6426166u);r4=p;pc=t;goto out;}
L620e3b:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6426171u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L620e4f;
L620e42:steps+=3;
r2=LD(u32,4,(20u+r4),6426178u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6426182u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6426188u,6426183u);r4=p;pc=t;goto out;}
L620e4c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L620e4f:steps+=10;
r0=r5;
r1=LD(u32,4,(56u+r4),6426193u);
ST(u32,4,(0u+X->fs),r1,6426197u);
{u32 x=LD(u32,4,r4,6426204u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6426205u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6426206u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6426207u);r4+=4;r3=x;}
r1=LD(u32,4,(36u+r4),6426208u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6426219u,6426214u);r4=p;pc=t;goto out;}
L620e6b:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6426222u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f620e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6426240u:goto L620e80;
case 6426324u:goto L620ed4;
case 6426343u:goto L620ee7;
case 6426354u:goto L620ef2;
case 6426363u:goto L620efb;
case 6426367u:goto L620eff;
case 6426385u:goto L620f11;
case 6426401u:goto L620f21;
case 6426420u:goto L620f34;
case 6426437u:goto L620f45;
case 6426448u:goto L620f50;
case 6426459u:goto L620f5b;
case 6426468u:goto L620f64;
case 6426476u:goto L620f6c;
case 6426480u:goto L620f70;
case 6426489u:goto L620f79;
case 6426498u:goto L620f82;
case 6426520u:goto L620f98;
case 6426550u:goto L620fb6;
case 6426565u:goto L620fc5;
case 6426572u:goto L620fcc;
case 6426590u:goto L620fde;
case 6426604u:goto L620fec;
case 6426617u:goto L620ff9;
case 6426623u:goto L620fff;
case 6426628u:goto L621004;
case 6426649u:goto L621019;
case 6426662u:goto L621026;
case 6426669u:goto L62102d;
case 6426686u:goto L62103e;
case 6426697u:goto L621049;
case 6426708u:goto L621054;
case 6426717u:goto L62105d;
case 6426725u:goto L621065;
case 6426733u:goto L62106d;
case 6426743u:goto L621077;
case 6426758u:goto L621086;
case 6426763u:goto L62108b;
case 6426768u:goto L621090;
case 6426770u:goto L621092;
case 6426778u:goto L62109a;
case 6426782u:goto L62109e;
case 6426788u:goto L6210a4;
case 6426793u:goto L6210a9;
case 6426797u:goto L6210ad;
case 6426813u:goto L6210bd;
case 6426821u:goto L6210c5;
case 6426830u:goto L6210ce;
case 6426838u:goto L6210d6;
case 6426844u:goto L6210dc;
case 6426847u:goto L6210df;
default:goto out_flags;}
L620e80:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6426240u);r4=p;}
{u32 x=7874976u,p=r4-4;ST(u32,4,p,x,6426242u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6426247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426253u);r4=p;}
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6426257u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6426258u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6426259u);r4=p;}
r0=LD(u32,4,(8474856u),6426260u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426267u);r4=p;}
r0=(124u+r4);
ST(u32,4,(0u+X->fs),r0,6426272u);
ST(u32,4,(32u+r4),0u,6426278u);
ST(u32,4,(36u+r4),0u,6426286u);
ST(u32,4,(40u+r4),0u,6426294u);
r7=r1;
r0=(44u+r4);
ST(u32,4,(132u+r4),0u,6426308u);
{u32 t=6416736u,p=r4-4;ST(u32,4,p,6426324u,6426319u);r4=p;pc=t;goto out;}
L620ed4:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(84u+r4);
ST(u8,1,(132u+r4),1u,6426330u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6426343u,6426338u);r4=p;pc=t;goto out;}
L620ee7:steps+=3;
r0=r6;
r2=(44u+r4);
{u32 t=6419088u,p=r4-4;ST(u32,4,p,6426354u,6426349u);r4=p;pc=t;goto out;}
L620ef2:steps+=3;
r1=r6;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6426363u,6426358u);r4=p;pc=t;goto out;}
L620efb:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L620f45;
L620eff:steps+=4;
r0=LD(u32,4,(140u+r4),6426367u);
{u32 x=8095968u,p=r4-4;ST(u32,4,p,x,6426374u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426379u);r4=p;}
{u32 t=4970048u,p=r4-4;ST(u32,4,p,6426385u,6426380u);r4=p;pc=t;goto out;}
L620f11:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(104u+r4);
r7=(44u+r4);
{u32 t=6419344u,p=r4-4;ST(u32,4,p,6426401u,6426396u);r4=p;pc=t;goto out;}
L620f21:steps+=4;
r7=r0;
r6=(44u+r4);
ST(u8,1,(132u+r4),2u,6426407u);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6426420u,6426415u);r4=p;pc=t;goto out;}
L620f34:steps+=3;
r1=(104u+r4);
ST(u8,1,(132u+r4),1u,6426424u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6426437u,6426432u);r4=p;pc=t;goto out;}
L620f45:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(64u+r4);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6426448u,6426443u);r4=p;pc=t;goto out;}
L620f50:steps+=3;
r1=r6;
r0=(44u+r4);
{u32 t=6419072u,p=r4-4;ST(u32,4,p,6426459u,6426454u);r4=p;pc=t;goto out;}
L620f5b:steps+=3;
r1=r6;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6426468u,6426463u);r4=p;pc=t;goto out;}
L620f64:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L621065;
L620f6c:steps+=1;
r4=(0u+r4);
L620f70:steps+=2;
r0=(84u+r4);
{u32 t=6416464u,p=r4-4;ST(u32,4,p,6426489u,6426484u);r4=p;pc=t;goto out;}
L620f79:steps+=2;
r0=(64u+r4);
{u32 t=6416464u,p=r4-4;ST(u32,4,p,6426498u,6426493u);r4=p;pc=t;goto out;}
L620f82:steps+=4;
r0=10u;
r6=(104u+r4);
ST(u8,1,(132u+r4),4u,6426507u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6426520u,6426515u);r4=p;pc=t;goto out;}
L620f98:steps+=9;
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6426524u);r4=p;}
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6426527u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426532u);r4=p;}
r3=(96u+r4);
ST(u8,1,(144u+r4),5u,6426537u);
{u32 t=6417856u,p=r4-4;ST(u32,4,p,6426550u,6426545u);r4=p;pc=t;goto out;}
L620fb6:steps+=3;
r1=r6;
ST(u8,1,(132u+r4),4u,6426552u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6426565u,6426560u);r4=p;pc=t;goto out;}
L620fc5:steps+=2;
r0=r3;
{u32 t=6425856u,p=r4-4;ST(u32,4,p,6426572u,6426567u);r4=p;pc=t;goto out;}
L620fcc:steps+=6;
r1=LD(u32,4,(32u+r4),6426572u);
r7=LD(u32,4,(36u+r4),6426576u);
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),((r0>>0)&255u),6426584u);
if(zf)goto L620ff9;
L620fde:steps+=6;
r6=LD(u32,4,(40u+r4),6426590u);
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L620ff9;
L620fec:steps+=5;
r1=r7;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r7),((r0>>0)&255u),6426609u);
ST(u32,4,(36u+r4),r1,6426611u);
goto L621019;
L620ff9:steps+=3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if((cf|zf))goto L621004;
L620fff:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6426628u,6426623u);r4=p;pc=t;goto out;}
L621004:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6426628u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426633u);r4=p;}
r1=(27u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6426638u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6426643u);r4=p;}
{u32 t=4733728u,p=r4-4;ST(u32,4,p,6426649u,6426644u);r4=p;pc=t;goto out;}
L621019:steps+=3;
r7=(64u+r4);
r6=(44u+r4);
{u32 t=6419376u,p=r4-4;ST(u32,4,p,6426662u,6426657u);r4=p;pc=t;goto out;}
L621026:steps+=2;
r1=r7;
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6426669u,6426664u);r4=p;pc=t;goto out;}
L62102d:steps+=3;
r1=(84u+r4);
ST(u8,1,(132u+r4),1u,6426673u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6426686u,6426681u);r4=p;pc=t;goto out;}
L62103e:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(64u+r4);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6426697u,6426692u);r4=p;pc=t;goto out;}
L621049:steps+=3;
r1=r6;
r0=(44u+r4);
{u32 t=6419072u,p=r4-4;ST(u32,4,p,6426708u,6426703u);r4=p;pc=t;goto out;}
L621054:steps+=3;
r1=r6;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6426717u,6426712u);r4=p;pc=t;goto out;}
L62105d:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6426480u;goto out_flags;}goto L620f70;}
L621065:steps+=3;
r0=LD(u32,4,(32u+r4),6426725u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L621077;
L62106d:steps+=4;
r1=LD(u32,4,(36u+r4),6426733u);
r6=r1;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L62108b;
L621077:steps+=4;
r0=LD(u32,4,(140u+r4),6426743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426750u);r4=p;}
r1=(r1&4294967040u)|((((u32)(48u))<<0)&255u);
{u32 t=4969520u,p=r4-4;ST(u32,4,p,6426758u,6426753u);r4=p;pc=t;goto out;}
L621086:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6210c5;
L62108b:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(sf)goto L6210c5;
L621090:steps+=1;
goto L62109a;
L621092:steps+=2;
r1=LD(u32,4,(36u+r4),6426770u);
r0=LD(u32,4,(32u+r4),6426774u);
L62109a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6210a4;
L62109e:steps+=3;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6210ad;
L6210a4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6426793u,6426788u);r4=p;pc=t;goto out;}
L6210a9:steps+=1;
r0=LD(u32,4,(32u+r4),6426793u);
L6210ad:steps+=4;
r1=LD(u32,4,(140u+r4),6426797u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6426804u);r4=p;}
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r6<<0)),6426805u)))<<0)&255u);
{u32 t=4969520u,p=r4-4;ST(u32,4,p,6426813u,6426808u);r4=p;pc=t;goto out;}
L6210bd:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!sf){if(steps>=X->end){pc=6426770u;goto out_flags;}goto L621092;}
L6210c5:steps+=2;
r1=(44u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6426830u,6426825u);r4=p;pc=t;goto out;}
L6210ce:steps+=3;
r0=LD(u32,4,(32u+r4),6426830u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6210df;
L6210d6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426838u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6426844u,6426839u);r4=p;pc=t;goto out;}
L6210dc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6210df:steps+=9;
r0=LD(u32,4,(140u+r4),6426847u);
r1=LD(u32,4,(124u+r4),6426854u);
ST(u32,4,(0u+X->fs),r1,6426858u);
{u32 x=LD(u32,4,r4,6426865u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6426866u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6426867u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6426868u);r4+=4;r3=x;}
{u32 x=r4,y=(120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6426872u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f621100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6426880u:goto L621100;
case 6426959u:goto L62114f;
case 6426977u:goto L621161;
case 6426996u:goto L621174;
case 6427003u:goto L62117b;
case 6427024u:goto L621190;
case 6427033u:goto L621199;
case 6427050u:goto L6211aa;
case 6427067u:goto L6211bb;
case 6427082u:goto L6211ca;
case 6427089u:goto L6211d1;
case 6427096u:goto L6211d8;
case 6427107u:goto L6211e3;
case 6427141u:goto L621205;
default:goto out_flags;}
L621100:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6426880u);r4=p;}
{u32 x=7800477u,p=r4-4;ST(u32,4,p,x,6426882u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6426887u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426893u);r4=p;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6426900u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(132u+r4),r0,6426907u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6426914u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6426915u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6426916u);r4=p;}
r0=LD(u32,4,(8474856u),6426917u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426924u);r4=p;}
r0=(156u+r4);
ST(u32,4,(0u+X->fs),r0,6426932u);
r0=(44u+r4);
ST(u32,4,(20u+r4),r7,6426942u);
ST(u32,4,(16u+r4),0u,6426946u);
{u32 t=6428656u,p=r4-4;ST(u32,4,p,6426959u,6426954u);r4=p;pc=t;goto out;}
L62114f:steps+=5;
r0=LD(u32,4,(172u+r4),6426959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6426966u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6426967u);r4=p;}
r0=(52u+r4);
{u32 t=6428704u,p=r4-4;ST(u32,4,p,6426977u,6426972u);r4=p;pc=t;goto out;}
L621161:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(44u+r4);
r3=(132u+r4);
{u32 t=6428896u,p=r4-4;ST(u32,4,p,6426996u,6426991u);r4=p;pc=t;goto out;}
L621174:steps+=2;
r0=r7;
{u32 t=6416464u,p=r4-4;ST(u32,4,p,6427003u,6426998u);r4=p;pc=t;goto out;}
L62117b:steps+=5;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=1u;
ST(u32,4,(164u+r4),r5,6427010u);
ST(u32,4,(16u+r4),r3,6427017u);
r1=(0u+r1);
L621190:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6427024u);r4=p;}
r1=r7;
{u32 t=6420032u,p=r4-4;ST(u32,4,p,6427033u,6427028u);r4=p;pc=t;goto out;}
L621199:steps+=3;
r0=LD(u8,1,(132u+r4+(r5<<0)),6427033u);
r6=(24u+r4);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6427050u,6427045u);r4=p;pc=t;goto out;}
L6211aa:steps+=5;
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6427052u);r4=p;}
r1=r7;
ST(u32,4,(168u+r4),r3,6427055u);
{u32 t=6419696u,p=r4-4;ST(u32,4,p,6427067u,6427062u);r4=p;pc=t;goto out;}
L6211bb:steps+=3;
r1=r6;
ST(u8,1,(164u+r4),0u,6427069u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6427082u,6427077u);r4=p;pc=t;goto out;}
L6211ca:steps+=3;
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6427024u;goto out_flags;}goto L621190;}
L6211d1:steps+=2;
r2=r7;
{u32 t=6417616u,p=r4-4;ST(u32,4,p,6427096u,6427091u);r4=p;pc=t;goto out;}
L6211d8:steps+=4;
{u32 x=r0,y=(4294967202u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6427099u);r4=p;}
r0=r7;
{u32 t=6418672u,p=r4-4;ST(u32,4,p,6427107u,6427102u);r4=p;pc=t;goto out;}
L6211e3:steps+=10;
r0=r7;
r1=LD(u32,4,(156u+r4),6427109u);
ST(u32,4,(0u+X->fs),r1,6427116u);
{u32 x=LD(u32,4,r4,6427123u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6427124u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6427125u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6427126u);r4+=4;r3=x;}
r1=LD(u32,4,(132u+r4),6427127u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6427141u,6427136u);r4=p;pc=t;goto out;}
L621205:steps+=2;
{u32 x=r4,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6427147u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f621210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6427152u:goto L621210;
case 6427175u:goto L621227;
case 6427186u:goto L621232;
case 6427196u:goto L62123c;
case 6427207u:goto L621247;
default:goto out_flags;}
L621210:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),6427155u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6427159u);r4=p;}
r7=r1;
r1=LD(u32,4,(20u+r0),6427162u);
ST(u32,4,(8u+r4),0u,6427165u);
if(cf)goto L62123c;
L621227:steps+=4;
r0=LD(u32,4,(4u+r0),6427175u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6427178u);r4=p;}
r2=r0;
{u32 t=6426880u,p=r4-4;ST(u32,4,p,6427186u,6427181u);r4=p;pc=t;goto out;}
L621232:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,6427191u);r4+=4;r7=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6427195u);r4+=4;goto out;}
L62123c:steps+=4;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6427199u);r4=p;}
r2=r0;
{u32 t=6426880u,p=r4-4;ST(u32,4,p,6427207u,6427202u);r4=p;pc=t;goto out;}
L621247:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,6427212u);r4+=4;r7=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6427216u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f621260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6427232u:goto L621260;
case 6427336u:goto L6212c8;
case 6427361u:goto L6212e1;
case 6427376u:goto L6212f0;
case 6427387u:goto L6212fb;
case 6427398u:goto L621306;
case 6427407u:goto L62130f;
case 6427411u:goto L621313;
case 6427425u:goto L621321;
case 6427432u:goto L621328;
case 6427441u:goto L621331;
case 6427465u:goto L621349;
case 6427476u:goto L621354;
case 6427485u:goto L62135d;
case 6427493u:goto L621365;
case 6427507u:goto L621373;
case 6427533u:goto L62138d;
case 6427538u:goto L621392;
case 6427549u:goto L62139d;
case 6427566u:goto L6213ae;
case 6427590u:goto L6213c6;
case 6427610u:goto L6213da;
case 6427625u:goto L6213e9;
case 6427629u:goto L6213ed;
case 6427654u:goto L621406;
case 6427660u:goto L62140c;
case 6427665u:goto L621411;
case 6427668u:goto L621414;
case 6427679u:goto L62141f;
case 6427703u:goto L621437;
case 6427714u:goto L621442;
case 6427718u:goto L621446;
case 6427720u:goto L621448;
case 6427724u:goto L62144c;
case 6427729u:goto L621451;
case 6427733u:goto L621455;
case 6427735u:goto L621457;
case 6427739u:goto L62145b;
case 6427744u:goto L621460;
case 6427746u:goto L621462;
case 6427755u:goto L62146b;
case 6427760u:goto L621470;
case 6427779u:goto L621483;
case 6427793u:goto L621491;
case 6427813u:goto L6214a5;
case 6427831u:goto L6214b7;
case 6427845u:goto L6214c5;
case 6427856u:goto L6214d0;
case 6427865u:goto L6214d9;
case 6427873u:goto L6214e1;
case 6427882u:goto L6214ea;
case 6427891u:goto L6214f3;
default:goto out_flags;}
L621260:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6427232u);r4=p;}
{u32 x=7818601u,p=r4-4;ST(u32,4,p,x,6427234u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6427239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6427245u);r4=p;}
{u32 x=r4,y=(116u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6427249u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6427250u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6427251u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6427252u);r4=p;}
r0=LD(u32,4,(8474856u),6427253u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6427260u);r4=p;}
r0=(136u+r4);
ST(u32,4,(0u+X->fs),r0,6427268u);
r5=LD(u32,4,(152u+r4),6427274u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,6427283u);
ST(u32,4,(24u+r5),15u,6427287u);
ST(u32,4,(20u+r5),r0,6427294u);
ST(u32,4,(96u+r4),r5,6427297u);
r7=r1;
ST(u8,1,(4u+r5),((r0>>0)&255u),6427303u);
ST(u32,4,(144u+r4),r0,6427306u);
r3=1u;
r0=2u;
r6=(20u+r4);
ST(u32,4,(44u+r4),r3,6427327u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6427336u,6427331u);r4=p;pc=t;goto out;}
L6212c8:steps+=6;
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6427340u);r4=p;}
r1=LD(u32,4,(160u+r4),6427341u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6427348u);r4=p;}
ST(u32,4,(152u+r4),r3,6427349u);
{u32 t=6424240u,p=r4-4;ST(u32,4,p,6427361u,6427356u);r4=p;pc=t;goto out;}
L6212e1:steps+=3;
r1=r6;
ST(u8,1,(144u+r4),3u,6427363u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6427376u,6427371u);r4=p;pc=t;goto out;}
L6212f0:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(48u+r4);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6427387u,6427382u);r4=p;pc=t;goto out;}
L6212fb:steps+=3;
r1=r6;
r0=(76u+r4);
{u32 t=6419008u,p=r4-4;ST(u32,4,p,6427398u,6427393u);r4=p;pc=t;goto out;}
L621306:steps+=3;
r1=r6;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6427407u,6427402u);r4=p;pc=t;goto out;}
L62130f:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L621328;
L621313:steps+=3;
r0=1u;
r6=(48u+r4);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6427425u,6427420u);r4=p;pc=t;goto out;}
L621321:steps+=2;
r1=r6;
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6427432u,6427427u);r4=p;pc=t;goto out;}
L621328:steps+=2;
r0=(48u+r4);
{u32 t=6416736u,p=r4-4;ST(u32,4,p,6427441u,6427436u);r4=p;pc=t;goto out;}
L621331:steps+=5;
r0=1u;
r6=(20u+r4);
ST(u8,1,(144u+r4),4u,6427450u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6427465u,6427460u);r4=p;pc=t;goto out;}
L621349:steps+=3;
r0=r6;
r2=(76u+r4);
{u32 t=6419328u,p=r4-4;ST(u32,4,p,6427476u,6427471u);r4=p;pc=t;goto out;}
L621354:steps+=3;
r1=r6;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6427485u,6427480u);r4=p;pc=t;goto out;}
L62135d:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6214e1;
L621365:steps+=3;
r0=28u;
r6=(20u+r4);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6427507u,6427502u);r4=p;pc=t;goto out;}
L621373:steps+=8;
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6427509u);r4=p;}
r0=(120u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6427514u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6427519u);r4=p;}
ST(u8,1,(156u+r4),6u,6427520u);
{u32 t=6421936u,p=r4-4;ST(u32,4,p,6427533u,6427528u);r4=p;pc=t;goto out;}
L62138d:steps+=1;
{u32 t=6425856u,p=r4-4;ST(u32,4,p,6427538u,6427533u);r4=p;pc=t;goto out;}
L621392:steps+=3;
r1=(116u+r4);
r6=r0;
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6427549u,6427544u);r4=p;pc=t;goto out;}
L62139d:steps+=3;
r1=(20u+r4);
ST(u8,1,(144u+r4),4u,6427553u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6427566u,6427561u);r4=p;pc=t;goto out;}
L6213ae:steps+=5;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(8123360u+r6),6427566u)))<<0)&255u);
r0=28u;
r6=(20u+r4);
ST(u8,1,(40u+r4),((r2>>0)&255u),6427581u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6427590u,6427585u);r4=p;pc=t;goto out;}
L6213c6:steps+=5;
r0=r6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6427592u);r4=p;}
r1=(52u+r4);
ST(u8,1,(148u+r4),7u,6427597u);
{u32 t=6419472u,p=r4-4;ST(u32,4,p,6427610u,6427605u);r4=p;pc=t;goto out;}
L6213da:steps+=3;
r1=r6;
ST(u8,1,(144u+r4),4u,6427612u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6427625u,6427620u);r4=p;pc=t;goto out;}
L6213e9:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L621437;
L6213ed:steps+=10;
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6427634u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6427634u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(1u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+r0+(r0<<2));
r2=r7;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L621437;
L621406:steps+=2;
{u32 x=LD(u32,4,(24u+r5),6427654u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L621411;
L62140c:steps+=2;
r0=LD(u32,4,(4u+r5),6427660u);
goto L621414;
L621411:steps+=1;
r0=(4u+r5);
L621414:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6427668u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6427669u);r4=p;}
r1=(76u+r4);
{u32 t=4332400u,p=r4-4;ST(u32,4,p,6427679u,6427674u);r4=p;pc=t;goto out;}
L62141f:steps+=9;
r0=LD(u32,4,(72u+r4),6427679u);
r1=LD(u32,4,(68u+r4),6427683u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6427687u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6427688u);r4=p;}
{u32 x=45u,p=r4-4;ST(u32,4,p,x,6427689u);r4=p;}
r2=(112u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6427695u);r4=p;}
r6=r5;
{u32 t=5763888u,p=r4-4;ST(u32,4,p,6427703u,6427698u);r4=p;pc=t;goto out;}
L621437:steps+=4;
r2=LD(u32,4,(24u+r5),6427703u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
if(cf)goto L621446;
L621442:steps+=2;
r6=LD(u32,4,(0u+r0),6427714u);
goto L621448;
L621446:steps+=1;
r6=r0;
L621448:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62146b;
L62144c:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L621455;
L621451:steps+=2;
r1=LD(u32,4,(0u+r0),6427729u);
goto L621457;
L621455:steps+=1;
r1=r0;
L621457:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L62146b;
L62145b:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L621462;
L621460:steps+=1;
r0=LD(u32,4,(0u+r0),6427744u);
L621462:steps+=4;
r1=LD(u32,4,(20u+r5),6427746u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L621470;
L62146b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6427760u,6427755u);r4=p;pc=t;goto out;}
L621470:steps+=8;
r2=LD(u32,4,(40u+r4),6427760u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6427764u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6427765u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6427766u);r4=p;}
r0=(120u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6427771u);r4=p;}
r6=r5;
{u32 t=5763888u,p=r4-4;ST(u32,4,p,6427779u,6427774u);r4=p;pc=t;goto out;}
L621483:steps+=3;
r0=28u;
r6=(20u+r4);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6427793u,6427788u);r4=p;pc=t;goto out;}
L621491:steps+=5;
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6427795u);r4=p;}
r1=(80u+r4);
ST(u8,1,(148u+r4),5u,6427800u);
{u32 t=6419472u,p=r4-4;ST(u32,4,p,6427813u,6427808u);r4=p;pc=t;goto out;}
L6214a5:steps+=4;
r1=r6;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u8,1,(144u+r4),4u,6427818u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6427831u,6427826u);r4=p;pc=t;goto out;}
L6214b7:steps+=3;
r0=1u;
r6=(20u+r4);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6427845u,6427840u);r4=p;pc=t;goto out;}
L6214c5:steps+=3;
r0=r6;
r2=(76u+r4);
{u32 t=6419328u,p=r4-4;ST(u32,4,p,6427856u,6427851u);r4=p;pc=t;goto out;}
L6214d0:steps+=3;
r1=r6;
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6427865u,6427860u);r4=p;pc=t;goto out;}
L6214d9:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6427493u;goto out_flags;}goto L621365;}
L6214e1:steps+=2;
r1=(48u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6427882u,6427877u);r4=p;pc=t;goto out;}
L6214ea:steps+=2;
r1=(76u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6427891u,6427886u);r4=p;pc=t;goto out;}
L6214f3:steps+=10;
r0=r5;
r1=LD(u32,4,(136u+r4),6427893u);
ST(u32,4,(0u+X->fs),r1,6427900u);
{u32 x=LD(u32,4,r4,6427907u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6427908u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6427909u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6427910u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6427911u);r4+=4;r3=x;}
{u32 x=r4,y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6427918u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f621510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6427920u:goto L621510;
case 6428015u:goto L62156f;
case 6428018u:goto L621572;
case 6428020u:goto L621574;
case 6428025u:goto L621579;
case 6428035u:goto L621583;
case 6428039u:goto L621587;
case 6428041u:goto L621589;
case 6428051u:goto L621593;
case 6428056u:goto L621598;
case 6428061u:goto L62159d;
case 6428066u:goto L6215a2;
case 6428070u:goto L6215a6;
case 6428072u:goto L6215a8;
case 6428078u:goto L6215ae;
case 6428094u:goto L6215be;
case 6428099u:goto L6215c3;
case 6428104u:goto L6215c8;
case 6428109u:goto L6215cd;
case 6428114u:goto L6215d2;
case 6428118u:goto L6215d6;
case 6428120u:goto L6215d8;
case 6428126u:goto L6215de;
case 6428131u:goto L6215e3;
case 6428136u:goto L6215e8;
case 6428141u:goto L6215ed;
case 6428145u:goto L6215f1;
case 6428147u:goto L6215f3;
case 6428153u:goto L6215f9;
case 6428158u:goto L6215fe;
case 6428163u:goto L621603;
case 6428168u:goto L621608;
case 6428172u:goto L62160c;
case 6428174u:goto L62160e;
case 6428180u:goto L621614;
case 6428185u:goto L621619;
case 6428190u:goto L62161e;
case 6428195u:goto L621623;
case 6428199u:goto L621627;
case 6428201u:goto L621629;
case 6428211u:goto L621633;
case 6428225u:goto L621641;
case 6428227u:goto L621643;
case 6428238u:goto L62164e;
case 6428252u:goto L62165c;
case 6428254u:goto L62165e;
case 6428263u:goto L621667;
case 6428280u:goto L621678;
case 6428285u:goto L62167d;
case 6428290u:goto L621682;
case 6428296u:goto L621688;
case 6428301u:goto L62168d;
case 6428304u:goto L621690;
case 6428314u:goto L62169a;
case 6428338u:goto L6216b2;
case 6428347u:goto L6216bb;
case 6428358u:goto L6216c6;
case 6428367u:goto L6216cf;
case 6428374u:goto L6216d6;
case 6428384u:goto L6216e0;
case 6428387u:goto L6216e3;
case 6428394u:goto L6216ea;
case 6428400u:goto L6216f0;
case 6428408u:goto L6216f8;
case 6428410u:goto L6216fa;
case 6428418u:goto L621702;
case 6428427u:goto L62170b;
case 6428441u:goto L621719;
case 6428458u:goto L62172a;
case 6428470u:goto L621736;
case 6428481u:goto L621741;
case 6428498u:goto L621752;
case 6428510u:goto L62175e;
case 6428523u:goto L62176b;
case 6428536u:goto L621778;
case 6428543u:goto L62177f;
case 6428550u:goto L621786;
case 6428560u:goto L621790;
case 6428563u:goto L621793;
case 6428567u:goto L621797;
case 6428593u:goto L6217b1;
case 6428597u:goto L6217b5;
case 6428608u:goto L6217c0;
case 6428617u:goto L6217c9;
case 6428628u:goto L6217d4;
case 6428638u:goto L6217de;
default:goto out_flags;}
L621510:steps+=27;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6427920u);r4=p;}
{u32 x=7818480u,p=r4-4;ST(u32,4,p,x,6427922u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6427927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6427933u);r4=p;}
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6427937u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(76u+r4),r0,6427944u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6427948u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6427949u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6427950u);r4=p;}
r0=LD(u32,4,(8474856u),6427951u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6427958u);r4=p;}
r0=(96u+r4);
ST(u32,4,(0u+X->fs),r0,6427963u);
r0=LD(u32,4,(112u+r4),6427969u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r0,6427975u);
ST(u32,4,(20u+r4),r6,6427979u);
ST(u32,4,(88u+r4),15u,6427983u);
ST(u32,4,(84u+r4),r6,6427991u);
ST(u8,1,(68u+r4),0u,6427995u);
ST(u32,4,(104u+r4),r6,6428000u);
r0=LD(u32,4,(20u+r3),6428004u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L62165e;
L62156f:steps+=1;
r7=(4u+r3);
L621572:steps+=1;
if((cf|zf))goto L621579;
L621574:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6428025u,6428020u);r4=p;pc=t;goto out;}
L621579:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(24u+r3),6428030u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L621587;
L621583:steps+=2;
r0=LD(u32,4,(0u+r7),6428035u);
goto L621589;
L621587:steps+=1;
r0=r7;
L621589:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),6428041u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62164e;
L621593:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r3),6428051u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L62159d;
L621598:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6428061u,6428056u);r4=p;pc=t;goto out;}
L62159d:steps+=2;
{u32 x=LD(u32,4,(24u+r3),6428061u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6215a6;
L6215a2:steps+=2;
r0=LD(u32,4,(0u+r7),6428066u);
goto L6215a8;
L6215a6:steps+=1;
r0=r7;
L6215a8:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),6428072u),y=(49u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6215c3;
L6215ae:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6428078u);r4=p;}
{u32 x=8042772u,p=r4-4;ST(u32,4,p,x,6428080u);r4=p;}
r1=(72u+r4);
{u32 t=4332016u,p=r4-4;ST(u32,4,p,6428094u,6428089u);r4=p;pc=t;goto out;}
L6215be:steps+=1;
goto L62164e;
L6215c3:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r3),6428099u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6215cd;
L6215c8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6428109u,6428104u);r4=p;pc=t;goto out;}
L6215cd:steps+=2;
{u32 x=LD(u32,4,(24u+r3),6428109u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6215d6;
L6215d2:steps+=2;
r0=LD(u32,4,(0u+r7),6428114u);
goto L6215d8;
L6215d6:steps+=1;
r0=r7;
L6215d8:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),6428120u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L621641;
L6215de:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r3),6428126u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6215e8;
L6215e3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6428136u,6428131u);r4=p;pc=t;goto out;}
L6215e8:steps+=2;
{u32 x=LD(u32,4,(24u+r3),6428136u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6215f1;
L6215ed:steps+=2;
r0=LD(u32,4,(0u+r7),6428141u);
goto L6215f3;
L6215f1:steps+=1;
r0=r7;
L6215f3:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),6428147u),y=(111u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L621641;
L6215f9:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r3),6428153u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L621603;
L6215fe:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6428163u,6428158u);r4=p;pc=t;goto out;}
L621603:steps+=2;
{u32 x=LD(u32,4,(24u+r3),6428163u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62160c;
L621608:steps+=2;
r0=LD(u32,4,(0u+r7),6428168u);
goto L62160e;
L62160c:steps+=1;
r0=r7;
L62160e:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),6428174u),y=(79u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L621641;
L621614:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r3),6428180u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L62161e;
L621619:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6428190u,6428185u);r4=p;pc=t;goto out;}
L62161e:steps+=2;
{u32 x=LD(u32,4,(24u+r3),6428190u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L621627;
L621623:steps+=2;
r0=LD(u32,4,(0u+r7),6428195u);
goto L621629;
L621627:steps+=1;
r0=r7;
L621629:steps+=3;
r1=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r6<<0)),6428201u));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6428205u);r4=p;}
{u32 t=7564588u,p=r4-4;ST(u32,4,p,6428211u,6428206u);r4=p;pc=t;goto out;}
L621633:steps+=5;
ST(u8,1,(24u+r4),((r0>>0)&255u),6428211u);
r2=LD(u32,4,(24u+r4),6428215u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6428222u);r4=p;}
goto L621643;
L621641:steps+=1;
{u32 x=81u,p=r4-4;ST(u32,4,p,x,6428225u);r4=p;}
L621643:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6428227u);r4=p;}
r1=(72u+r4);
{u32 t=4325744u,p=r4-4;ST(u32,4,p,6428238u,6428233u);r4=p;pc=t;goto out;}
L62164e:steps+=4;
r0=LD(u32,4,(20u+r3),6428238u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6428018u;goto out_flags;}goto L621572;}
L62165c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L62165e:steps+=2;
r0=(24u+r4);
{u32 t=6416464u,p=r4-4;ST(u32,4,p,6428263u,6428258u);r4=p;pc=t;goto out;}
L621667:steps+=4;
ST(u8,1,(104u+r4),1u,6428263u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(84u+r4),6428270u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62176b;
L621678:steps+=2;
{u32 x=r5,y=(LD(u32,4,(20u+r3),6428280u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L621682;
L62167d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,6428290u,6428285u);r4=p;pc=t;goto out;}
L621682:steps+=2;
{u32 x=LD(u32,4,(24u+r3),6428290u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62168d;
L621688:steps+=2;
r0=LD(u32,4,(4u+r3),6428296u);
goto L621690;
L62168d:steps+=1;
r0=(4u+r3);
L621690:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r5<<0)),6428304u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6428308u);r4=p;}
{u32 t=7564588u,p=r4-4;ST(u32,4,p,6428314u,6428309u);r4=p;pc=t;goto out;}
L62169a:steps+=9;
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
r0=LD(u32,4,(88u+r4),6428316u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=6u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6428329u;if(X->exec(X->cpu,1,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6428329u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6216ea;
L6216b2:steps+=2;
{u32 x=((r1>>0)&255u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62175e;
L6216bb:steps+=3;
r6=LD(u32,4,(16u+r4),6428347u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6428358u,6428353u);r4=p;pc=t;goto out;}
L6216c6:steps+=2;
r1=(24u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6428367u,6428362u);r4=p;pc=t;goto out;}
L6216cf:steps+=2;
{u32 x=LD(u32,4,(88u+r4),6428367u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6216e3;
L6216d6:steps+=3;
r0=LD(u32,4,(68u+r4),6428374u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6428378u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6428384u,6428379u);r4=p;pc=t;goto out;}
L6216e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6216e3:steps+=2;
r0=r6;
goto L621797;
L6216ea:steps+=3;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}

L6216f0:steps+=2;
{u32 x=LD(u8,1,(8123360u+r0),6428400u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6216fa;
L6216f8:steps+=1;
r7=r0;
L6216fa:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6428400u;goto out_flags;}goto L6216f0;}
L621702:steps+=2;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6217b5;
L62170b:steps+=3;
r0=28u;
r6=(44u+r4);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6428441u,6428436u);r4=p;pc=t;goto out;}
L621719:steps+=5;
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6428443u);r4=p;}
r1=(28u+r4);
ST(u8,1,(108u+r4),2u,6428448u);
{u32 t=6419584u,p=r4-4;ST(u32,4,p,6428458u,6428453u);r4=p;pc=t;goto out;}
L62172a:steps+=3;
r1=r6;
ST(u8,1,(104u+r4),1u,6428460u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6428470u,6428465u);r4=p;pc=t;goto out;}
L621736:steps+=3;
r0=r7;
r6=(44u+r4);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6428481u,6428476u);r4=p;pc=t;goto out;}
L621741:steps+=5;
r2=r6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6428483u);r4=p;}
r1=(28u+r4);
ST(u8,1,(108u+r4),3u,6428488u);
{u32 t=6419696u,p=r4-4;ST(u32,4,p,6428498u,6428493u);r4=p;pc=t;goto out;}
L621752:steps+=3;
r1=r6;
ST(u8,1,(104u+r4),1u,6428500u);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6428510u,6428505u);r4=p;pc=t;goto out;}
L62175e:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(84u+r4),6428513u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6428280u;goto out_flags;}goto L621678;}
L62176b:steps+=3;
r0=LD(u32,4,(16u+r4),6428523u);
r7=(24u+r4);
{u32 t=6416736u,p=r4-4;ST(u32,4,p,6428536u,6428531u);r4=p;pc=t;goto out;}
L621778:steps+=2;
r1=r7;
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6428543u,6428538u);r4=p;pc=t;goto out;}
L62177f:steps+=2;
{u32 x=LD(u32,4,(88u+r4),6428543u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L621793;
L621786:steps+=3;
r2=LD(u32,4,(68u+r4),6428550u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6428554u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6428560u,6428555u);r4=p;pc=t;goto out;}
L621790:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L621793:steps+=1;
r0=LD(u32,4,(16u+r4),6428563u);
L621797:steps+=9;
r1=LD(u32,4,(96u+r4),6428567u);
ST(u32,4,(0u+X->fs),r1,6428571u);
{u32 x=LD(u32,4,r4,6428578u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6428579u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6428580u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6428581u);r4+=4;r5=x;}
r1=LD(u32,4,(76u+r4),6428582u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6428593u,6428588u);r4=p;pc=t;goto out;}
L6217b1:steps+=2;
{u32 x=r4,y=(92u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6428596u);r4+=4;goto out;}
L6217b5:steps+=3;
r6=LD(u32,4,(16u+r4),6428597u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6416528u,p=r4-4;ST(u32,4,p,6428608u,6428603u);r4=p;pc=t;goto out;}
L6217c0:steps+=2;
r1=(24u+r4);
{u32 t=6417312u,p=r4-4;ST(u32,4,p,6428617u,6428612u);r4=p;pc=t;goto out;}
L6217c9:steps+=2;
{u32 x=LD(u32,4,(88u+r4),6428617u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6428387u;goto out_flags;}goto L6216e3;}
L6217d4:steps+=3;
r1=LD(u32,4,(68u+r4),6428628u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6428632u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6428638u,6428633u);r4=p;pc=t;goto out;}
L6217de:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{if(steps>=X->end){pc=6428567u;goto out_flags;}goto L621797;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6217f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6428656u:goto L6217f0;
default:goto out_flags;}
L6217f0:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),1732584193u,6428658u);
ST(u32,4,(4u+r0),4023233417u,6428664u);
ST(u32,4,(8u+r0),2562383102u,6428671u);
ST(u32,4,(12u+r0),271733878u,6428678u);
ST(u32,4,(16u+r0),r1,6428685u);
ST(u32,4,(20u+r0),r1,6428688u);
{pc=LD(u32,4,r4,6428691u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f621820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6428704u:goto L621820;
case 6428727u:goto L621837;
case 6428731u:goto L62183b;
case 6428747u:goto L62184b;
case 6428762u:goto L62185a;
case 6428774u:goto L621866;
case 6428782u:goto L62186e;
case 6428794u:goto L62187a;
case 6428803u:goto L621883;
case 6428814u:goto L62188e;
case 6428819u:goto L621893;
case 6428832u:goto L6218a0;
case 6428854u:goto L6218b6;
case 6428872u:goto L6218c8;
case 6428887u:goto L6218d7;
default:goto out_flags;}
L621820:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6428704u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6428705u);r4=p;}
r5=LD(u32,4,(16u+r4),6428706u);
r3=r0;
r0=LD(u32,4,(16u+r3),6428712u);
r1=(0u+r0+(r5<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6428720u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6428721u);r4=p;}
ST(u32,4,(16u+r3),r1,6428722u);
if(!cf)goto L62183b;
L621837:steps+=1;
{u32 x=LD(u32,4,(20u+r3),6428727u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r3),z,6428727u);}
L62183b:steps+=6;
r1=r5;
{u32 k=(29u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=LD(u32,4,(20u+r3),6428736u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r3),z,6428736u);}
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L62188e;
L62184b:steps+=5;
r6=64u;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(24u+r0+(r3<<0));
if(!cf)goto L62186e;
L62185a:steps+=5;
r2=LD(u32,4,(20u+r4),6428762u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6428766u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6428767u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6428768u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6428774u,6428769u);r4=p;pc=t;goto out;}
L621866:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6428777u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6428778u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6428779u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6428780u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6428781u);r4+=4;goto out;}
L62186e:steps+=5;
r7=LD(u32,4,(20u+r4),6428782u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6428786u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6428787u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6428788u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6428794u,6428789u);r4=p;pc=t;goto out;}
L62187a:steps+=3;
r0=(24u+r3);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6428797u);r4=p;}
{u32 t=6429040u,p=r4-4;ST(u32,4,p,6428803u,6428798u);r4=p;pc=t;goto out;}
L621883:steps+=4;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r7,6428808u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L62188e:steps+=2;
{u32 x=r5,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6218c8;
L621893:steps+=4;
r0=r5;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(24u+r4),r0,6428824u);
r4=(0u+r4);
L6218a0:steps+=7;
r6=LD(u32,4,(20u+r4),6428832u);
r0=(24u+r3);
r7=r0;
r1=16u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6428846u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6428847u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6428847u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6429040u,p=r4-4;ST(u32,4,p,6428854u,6428849u);r4=p;pc=t;goto out;}
L6218b6:steps+=5;
{u32 x=LD(u32,4,(24u+r4),6428854u),y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6428854u);}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(24u+r4),6428865u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6428865u);}
if(!zf){if(steps>=X->end){pc=6428832u;goto out_flags;}goto L6218a0;}
L6218c8:steps+=6;
r0=LD(u32,4,(20u+r4),6428872u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6428876u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6428877u);r4=p;}
{u32 x=r3,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6428881u);r4=p;}
{u32 t=7611040u,p=r4-4;ST(u32,4,p,6428887u,6428882u);r4=p;pc=t;goto out;}
L6218d7:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6428890u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6428891u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6428892u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6428893u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6428894u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6218e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6428896u:goto L6218e0;
case 6428927u:goto L6218ff;
case 6428937u:goto L621909;
case 6428948u:goto L621914;
case 6428958u:goto L62191e;
case 6428964u:goto L621924;
case 6428976u:goto L621930;
case 6428979u:goto L621933;
case 6429000u:goto L621948;
default:goto out_flags;}
L6218e0:steps+=10;
r0=LD(u32,4,(16u+r6),6428896u);
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(24u+r0+(r6<<0));
r1=63u;
ST(u8,1,(0u+r2),128u,6428914u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L621924;
L6218ff:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6428927u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6428928u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6428929u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6428931u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6428937u,6428932u);r4=p;pc=t;goto out;}
L621909:steps+=4;
r7=(24u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6428940u);r4=p;}
r0=r7;
{u32 t=6429040u,p=r4-4;ST(u32,4,p,6428948u,6428943u);r4=p;pc=t;goto out;}
L621914:steps+=4;
{u32 x=56u,p=r4-4;ST(u32,4,p,x,6428948u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6428950u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6428952u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6428958u,6428953u);r4=p;pc=t;goto out;}
L62191e:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6428961u);r4+=4;r7=x;}
goto L621933;
L621924:steps+=5;
{u32 x=r1,y=(4294967288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6428967u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6428968u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6428970u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,6428976u,6428971u);r4=p;pc=t;goto out;}
L621930:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L621933:steps+=7;
r0=LD(u32,4,(16u+r6),6428979u);
r1=LD(u32,4,(20u+r6),6428982u);
ST(u32,4,(80u+r6),r0,6428985u);
r0=(24u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6428991u);r4=p;}
ST(u32,4,(84u+r6),r1,6428992u);
{u32 t=6429040u,p=r4-4;ST(u32,4,p,6429000u,6428995u);r4=p;pc=t;goto out;}
L621948:steps+=11;
r2=LD(u32,4,(0u+r6),6429000u);
ST(u32,4,(0u+r3),r2,6429002u);
r0=LD(u32,4,(4u+r6),6429004u);
ST(u32,4,(4u+r3),r0,6429007u);
r1=LD(u32,4,(8u+r6),6429010u);
ST(u32,4,(8u+r3),r1,6429013u);
r2=LD(u32,4,(12u+r6),6429016u);
ST(u32,4,(12u+r3),r2,6429019u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r6),0u,6429025u);
{pc=LD(u32,4,r4,6429031u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f621970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6429040u:goto L621970;
case 6429212u:goto L621a1c;
case 6429391u:goto L621acf;
case 6429567u:goto L621b7f;
case 6429751u:goto L621c37;
case 6429945u:goto L621cf9;
case 6430140u:goto L621dbc;
case 6430332u:goto L621e7c;
case 6430522u:goto L621f3a;
default:goto out_flags;}
L621970:steps+=64;
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(64u+r4),6429043u);
r2=LD(u32,4,(12u+r1),6429047u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6429050u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6429051u);r4=p;}
r3=LD(u32,4,(0u+r0),6429052u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6429054u);r4=p;}
r6=LD(u32,4,(8u+r1),6429055u);
r5=r2;
{u32 x=r5,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6429062u);r4=p;}
r7=LD(u32,4,(4u+r1),6429063u);
{u32 x=r5,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u32,4,(0u+r1),6429072u);
r1=(3614090360u+r1+(r5<<0));
r3=LD(u32,4,(4u+r0),6429081u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6429084u;if(X->exec(X->cpu,3,347892350976ull,17179869191ull,0ull)){X->fault=3;*X->steps=steps;return 6429084u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r6;
{u32 x=r5,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=(3905402710u+r2+(r5<<0));
r3=LD(u32,4,(8u+r0),6429106u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6429109u;if(X->exec(X->cpu,3,622770257920ull,17179869196ull,0ull)){X->fault=3;*X->steps=steps;return 6429109u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=r7;
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=(606105819u+r6+(r5<<0));
r3=LD(u32,4,(12u+r0),6429131u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6429134u;if(X->exec(X->cpu,10,1722281885696ull,17179869199ull,0ull)){X->fault=3;*X->steps=steps;return 6429134u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=r2;
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u32,4,(16u+r0),6429149u);
r7=(3250441966u+r7+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6429159u;if(X->exec(X->cpu,10,1997159792640ull,17179869194ull,0ull)){X->fault=3;*X->steps=steps;return 6429159u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=r2;
{u32 x=r5,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u32,4,(20u+r0),6429174u);
r1=(4118548399u+r1+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6429184u;if(X->exec(X->cpu,3,347892350976ull,17179869191ull,0ull)){X->fault=3;*X->steps=steps;return 6429184u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r6;
{u32 x=r5,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u32,4,(24u+r0),6429199u);
r2=(1200080426u+r2+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6429209u;if(X->exec(X->cpu,3,622770257920ull,17179869196ull,0ull)){X->fault=3;*X->steps=steps;return 6429209u;}LOAD_REGS;LOAD_FLAGS;
L621a1c:steps+=64;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=r7;
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u32,4,(28u+r0),6429224u);
r6=(2821735955u+r6+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6429234u;if(X->exec(X->cpu,10,1722281885696ull,17179869199ull,0ull)){X->fault=3;*X->steps=steps;return 6429234u;}LOAD_REGS;LOAD_FLAGS;
r5=r2;
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=(4249261313u+r7+(r5<<0));
ST(u32,4,(28u+r4),r3,6429256u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6429260u;if(X->exec(X->cpu,10,1997159792640ull,17179869194ull,0ull)){X->fault=3;*X->steps=steps;return 6429260u;}LOAD_REGS;LOAD_FLAGS;
r3=LD(u32,4,(32u+r0),6429263u);
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=r2;
{u32 x=r5,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=(1770035416u+r1+(r5<<0));
r3=LD(u32,4,(36u+r0),6429285u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6429288u;if(X->exec(X->cpu,3,347892350976ull,17179869191ull,0ull)){X->fault=3;*X->steps=steps;return 6429288u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r6;
{u32 x=r5,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=(2336552879u+r2+(r5<<0));
r3=LD(u32,4,(40u+r0),6429310u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6429313u;if(X->exec(X->cpu,3,622770257920ull,17179869196ull,0ull)){X->fault=3;*X->steps=steps;return 6429313u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=r7;
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=(4294925233u+r6+(r5<<0));
r3=LD(u32,4,(44u+r0),6429335u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6429338u;if(X->exec(X->cpu,10,1722281885696ull,17179869199ull,0ull)){X->fault=3;*X->steps=steps;return 6429338u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=r2;
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u32,4,(48u+r0),6429353u);
r7=(2304563134u+r7+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6429363u;if(X->exec(X->cpu,10,1997159792640ull,17179869194ull,0ull)){X->fault=3;*X->steps=steps;return 6429363u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=r2;
{u32 x=r5,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u32,4,(52u+r0),6429378u);
r1=(1804603682u+r1+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6429388u;if(X->exec(X->cpu,3,347892350976ull,17179869191ull,0ull)){X->fault=3;*X->steps=steps;return 6429388u;}LOAD_REGS;LOAD_FLAGS;
L621acf:steps+=64;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r6;
{u32 x=r5,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u32,4,(56u+r0),6429403u);
r2=(4254626195u+r2+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6429413u;if(X->exec(X->cpu,3,622770257920ull,17179869196ull,0ull)){X->fault=3;*X->steps=steps;return 6429413u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=r7;
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u32,4,(60u+r0),6429428u);
r6=(2792965006u+r6+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6429438u;if(X->exec(X->cpu,10,1722281885696ull,17179869199ull,0ull)){X->fault=3;*X->steps=steps;return 6429438u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=r2;
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=(1236535329u+r7+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6429460u;if(X->exec(X->cpu,10,1997159792640ull,17179869194ull,0ull)){X->fault=3;*X->steps=steps;return 6429460u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r6;
{u32 x=r3,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(4u+r0),6429473u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(4129170786u+r3+(r1<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6429483u;if(X->exec(X->cpu,3,347892350976ull,17179869189ull,0ull)){X->fault=3;*X->steps=steps;return 6429483u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r7;
{u32 x=r3,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(24u+r0),6429496u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=(3225465664u+r3+(r2<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6429506u;if(X->exec(X->cpu,3,622770257920ull,17179869193ull,0ull)){X->fault=3;*X->steps=steps;return 6429506u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=r2;
{u32 x=r3,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(44u+r0),6429519u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=(643717713u+r3+(r6<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6429529u;if(X->exec(X->cpu,3,1722281885696ull,17179869198ull,0ull)){X->fault=3;*X->steps=steps;return 6429529u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r2;
{u32 x=r3,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(0u+r0),6429542u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(3921069994u+r3+(r7<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6429551u;if(X->exec(X->cpu,10,1997159792640ull,17179869196ull,0ull)){X->fault=3;*X->steps=steps;return 6429551u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r6;
{u32 x=r3,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r0),6429564u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L621b7f:steps+=64;
r1=(3593408605u+r3+(r1<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6429574u;if(X->exec(X->cpu,3,347892350976ull,17179869189ull,0ull)){X->fault=3;*X->steps=steps;return 6429574u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r7;
{u32 x=r3,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(40u+r0),6429587u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=(38016083u+r3+(r2<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6429597u;if(X->exec(X->cpu,3,622770257920ull,17179869193ull,0ull)){X->fault=3;*X->steps=steps;return 6429597u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=r2;
{u32 x=r3,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(60u+r0),6429610u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=(3634488961u+r3+(r6<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6429620u;if(X->exec(X->cpu,3,1722281885696ull,17179869198ull,0ull)){X->fault=3;*X->steps=steps;return 6429620u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r2;
{u32 x=r3,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(16u+r0),6429633u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(3889429448u+r3+(r7<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6429643u;if(X->exec(X->cpu,10,1997159792640ull,17179869196ull,0ull)){X->fault=3;*X->steps=steps;return 6429643u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r6;
{u32 x=r3,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(36u+r0),6429656u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=(568446438u+r3+(r1<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6429666u;if(X->exec(X->cpu,3,347892350976ull,17179869189ull,0ull)){X->fault=3;*X->steps=steps;return 6429666u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r7;
{u32 x=r3,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(56u+r0),6429679u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=(3275163606u+r3+(r2<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6429689u;if(X->exec(X->cpu,3,622770257920ull,17179869193ull,0ull)){X->fault=3;*X->steps=steps;return 6429689u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=r2;
{u32 x=r3,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(12u+r0),6429702u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=(4107603335u+r3+(r6<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6429712u;if(X->exec(X->cpu,3,1722281885696ull,17179869198ull,0ull)){X->fault=3;*X->steps=steps;return 6429712u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r2;
{u32 x=r3,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(32u+r0),6429725u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(1163531501u+r3+(r7<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6429735u;if(X->exec(X->cpu,10,1997159792640ull,17179869196ull,0ull)){X->fault=3;*X->steps=steps;return 6429735u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=r6;
{u32 x=r3,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(52u+r0),6429748u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L621c37:steps+=64;
r5=r7;
r1=(2850285829u+r3+(r1<<0));
r3=LD(u32,4,(8u+r0),6429760u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6429763u;if(X->exec(X->cpu,3,347892350976ull,17179869189ull,0ull)){X->fault=3;*X->steps=steps;return 6429763u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=(4243563512u+r2+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6429783u;if(X->exec(X->cpu,3,622770257920ull,17179869193ull,0ull)){X->fault=3;*X->steps=steps;return 6429783u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r3,6429788u);
r3=LD(u32,4,(28u+r0),6429792u);
r5=r2;
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r6=(1735328473u+r6+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6429812u;if(X->exec(X->cpu,3,1722281885696ull,17179869198ull,0ull)){X->fault=3;*X->steps=steps;return 6429812u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=r2;
{u32 x=r3,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=r3;
{u32 x=r5,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(48u+r0),6429827u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=(2368359562u+r7+(r5<<0));
r5=LD(u32,4,(20u+r0),6429837u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6429840u;if(X->exec(X->cpu,10,1997159792640ull,17179869196ull,0ull)){X->fault=3;*X->steps=steps;return 6429840u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(36u+r4),r5,6429849u);
r1=(4294588738u+r3+(r1<<0));
r3=LD(u32,4,(32u+r0),6429860u);
r5=r6;
{u32 x=r5,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6429867u;if(X->exec(X->cpu,3,347892350976ull,17179869188ull,0ull)){X->fault=3;*X->steps=steps;return 6429867u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=(2272392833u+r2+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6429883u;if(X->exec(X->cpu,3,622770257920ull,17179869195ull,0ull)){X->fault=3;*X->steps=steps;return 6429883u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(52u+r4),r3,6429888u);
r3=LD(u32,4,(44u+r0),6429892u);
r5=r2;
{u32 x=r5,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(68u+r4),r3,6429903u);
r3=(1839030562u+r6+(r5<<0));
r5=LD(u32,4,(56u+r0),6429914u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6429917u;if(X->exec(X->cpu,3,897648164864ull,17179869200ull,0ull)){X->fault=3;*X->steps=steps;return 6429917u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r2;
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r6,6429926u);
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r6=(4259657740u+r6+(r7<<0));
r7=LD(u32,4,(16u+r4),6429941u);
L621cf9:steps+=64;
SAVE_REGS;SAVE_FLAGS;*X->eip=6429945u;if(X->exec(X->cpu,10,1722281885696ull,17179869193ull,0ull)){X->fault=3;*X->steps=steps;return 6429945u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),r5,6429950u);
r5=LD(u32,4,(4u+r0),6429954u);
{u32 x=r7,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(48u+r4),r5,6429961u);
r1=(2763975236u+r7+(r1<<0));
r7=LD(u32,4,(16u+r0),6429972u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6429975u;if(X->exec(X->cpu,3,347892350976ull,17179869188ull,0ull)){X->fault=3;*X->steps=steps;return 6429975u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r3;
{u32 x=r5,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(64u+r4),r7,6429988u);
r7=(1272893353u+r2+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6429999u;if(X->exec(X->cpu,3,1997159792640ull,17179869195ull,0ull)){X->fault=3;*X->steps=steps;return 6429999u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=r7;
{u32 x=r2,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(28u+r0),6430010u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=(4139469664u+r2+(r3<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6430020u;if(X->exec(X->cpu,3,897648164864ull,17179869200ull,0ull)){X->fault=3;*X->steps=steps;return 6430020u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=r7;
{u32 x=r2,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6430029u);
r5=r2;
r2=LD(u32,4,(40u+r0),6430035u);
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(44u+r4),r2,6430042u);
r2=(3200236656u+r6+(r5<<0));
r6=LD(u32,4,(16u+r4),6430053u);
r5=LD(u32,4,(52u+r0),6430057u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6430060u;if(X->exec(X->cpu,10,622770257920ull,17179869193ull,0ull)){X->fault=3;*X->steps=steps;return 6430060u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(681279174u+r6+(r1<<0));
r6=LD(u32,4,(0u+r0),6430076u);
ST(u32,4,(60u+r4),r5,6430078u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6430082u;if(X->exec(X->cpu,3,347892350976ull,17179869188ull,0ull)){X->fault=3;*X->steps=steps;return 6430082u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r3;
{u32 x=r5,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=(3936430074u+r7+(r5<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6430102u;if(X->exec(X->cpu,3,1997159792640ull,17179869195ull,0ull)){X->fault=3;*X->steps=steps;return 6430102u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r4),r6,6430107u);
r6=LD(u32,4,(12u+r0),6430111u);
r5=r7;
{u32 x=r5,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=(3572445317u+r3+(r5<<0));
ST(u32,4,(40u+r4),r6,6430129u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6430133u;if(X->exec(X->cpu,3,897648164864ull,17179869200ull,0ull)){X->fault=3;*X->steps=steps;return 6430133u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=r7;
L621dbc:steps+=64;
{u32 x=r6,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=r6;
ST(u32,4,(16u+r4),r6,6430144u);
r6=LD(u32,4,(24u+r0),6430148u);
{u32 x=r5,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=(76029189u+r2+(r5<<0));
r5=LD(u32,4,(36u+r0),6430162u);
ST(u32,4,(56u+r4),r6,6430165u);
r6=LD(u32,4,(16u+r4),6430169u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6430173u;if(X->exec(X->cpu,10,622770257920ull,17179869193ull,0ull)){X->fault=3;*X->steps=steps;return 6430173u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(3654602809u+r6+(r1<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6430189u;if(X->exec(X->cpu,3,347892350976ull,17179869188ull,0ull)){X->fault=3;*X->steps=steps;return 6430189u;}LOAD_REGS;LOAD_FLAGS;
r6=r3;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(72u+r4),r5,6430198u);
r5=LD(u32,4,(48u+r0),6430202u);
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=LD(u32,4,(60u+r0),6430207u);
ST(u32,4,(16u+r4),r0,6430210u);
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r6=(3873151461u+r6+(r7<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6430223u;if(X->exec(X->cpu,3,1722281885696ull,17179869195ull,0ull)){X->fault=3;*X->steps=steps;return 6430223u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r6;
{u32 x=r7,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r7=(530742520u+r7+(r3<<0));
r3=LD(u32,4,(20u+r4),6430243u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6430247u;if(X->exec(X->cpu,3,1997159792640ull,17179869200ull,0ull)){X->fault=3;*X->steps=steps;return 6430247u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(3299628645u+r0+(r2<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6430267u;if(X->exec(X->cpu,10,622770257920ull,17179869193ull,0ull)){X->fault=3;*X->steps=steps;return 6430267u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
r0=~(r0);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),6430280u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(4096336452u+r0+(r1<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6430291u;if(X->exec(X->cpu,3,347892350976ull,17179869190ull,0ull)){X->fault=3;*X->steps=steps;return 6430291u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
r0=~(r0);
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(28u+r4),6430304u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(1126891415u+r0+(r6<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6430315u;if(X->exec(X->cpu,3,1722281885696ull,17179869194ull,0ull)){X->fault=3;*X->steps=steps;return 6430315u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r2;
r0=~(r0);
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(32u+r4),6430328u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L621e7c:steps+=64;
r7=(2878612391u+r0+(r7<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6430339u;if(X->exec(X->cpu,3,1997159792640ull,17179869199ull,0ull)){X->fault=3;*X->steps=steps;return 6430339u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r1;
r0=~(r0);
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r4),6430352u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(4237533241u+r0+(r2<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6430363u;if(X->exec(X->cpu,10,622770257920ull,17179869195ull,0ull)){X->fault=3;*X->steps=steps;return 6430363u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
r0=~(r0);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(1700485571u+r0+(r1<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6430385u;if(X->exec(X->cpu,3,347892350976ull,17179869190ull,0ull)){X->fault=3;*X->steps=steps;return 6430385u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
r0=~(r0);
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(40u+r4),6430398u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(2399980690u+r0+(r6<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6430409u;if(X->exec(X->cpu,3,1722281885696ull,17179869194ull,0ull)){X->fault=3;*X->steps=steps;return 6430409u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r2;
r0=~(r0);
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(44u+r4),6430422u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(4293915773u+r0+(r7<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6430433u;if(X->exec(X->cpu,3,1997159792640ull,17179869199ull,0ull)){X->fault=3;*X->steps=steps;return 6430433u;}LOAD_REGS;LOAD_FLAGS;
r0=r1;
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=~(r0);
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(48u+r4),6430446u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(2240044497u+r0+(r2<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6430457u;if(X->exec(X->cpu,10,622770257920ull,17179869195ull,0ull)){X->fault=3;*X->steps=steps;return 6430457u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r6;
r0=~(r0);
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(52u+r4),6430470u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(1873313359u+r0+(r1<<0));
r0=r7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6430483u;if(X->exec(X->cpu,3,347892350976ull,17179869190ull,0ull)){X->fault=3;*X->steps=steps;return 6430483u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=~(r0);
{u32 x=r0,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(16u+r4),6430494u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(4264355552u+r0+(r6<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6430505u;if(X->exec(X->cpu,3,73014444032ull,17179869194ull,0ull)){X->fault=3;*X->steps=steps;return 6430505u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r2;
r6=~(r6);
{u32 x=r6,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(56u+r4),6430518u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L621f3a:steps+=62;
r6=(2734768916u+r6+(r7<<0));
r7=r1;
r7=~(r7);
SAVE_REGS;SAVE_FLAGS;*X->eip=6430533u;if(X->exec(X->cpu,3,1722281885696ull,17179869199ull,0ull)){X->fault=3;*X->steps=steps;return 6430533u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(60u+r4),6430542u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=(1309151649u+r7+(r2<<0));
r7=r0;
r7=~(r7);
SAVE_REGS;SAVE_FLAGS;*X->eip=6430557u;if(X->exec(X->cpu,10,622770257920ull,17179869195ull,0ull)){X->fault=3;*X->steps=steps;return 6430557u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(64u+r4),6430566u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(4149444226u+r7+(r1<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6430577u;if(X->exec(X->cpu,3,347892350976ull,17179869190ull,0ull)){X->fault=3;*X->steps=steps;return 6430577u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=r6;
r7=~(r7);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(68u+r4),6430590u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r7=(3174756917u+r7+(r0<<0));
SAVE_REGS;SAVE_FLAGS;*X->eip=6430601u;if(X->exec(X->cpu,3,1997159792640ull,17179869194ull,0ull)){X->fault=3;*X->steps=steps;return 6430601u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r2;
r0=~(r0);
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=(718787259u+r0+(r6<<0));
r0=r1;
SAVE_REGS;SAVE_FLAGS;*X->eip=6430625u;if(X->exec(X->cpu,3,1722281885696ull,17179869199ull,0ull)){X->fault=3;*X->steps=steps;return 6430625u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=~(r0);
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(72u+r4),6430636u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(3951481745u+r0+(r2<<0));
r0=LD(u32,4,(80u+r4),6430647u);
r3=LD(u32,4,(0u+r0),6430651u);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(4u+r0),6430655u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6430658u;if(X->exec(X->cpu,10,622770257920ull,17179869195ull,0ull)){X->fault=3;*X->steps=steps;return 6430658u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,6430665u);
r1=LD(u32,4,(8u+r0),6430668u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(8u+r0),r1,6430673u);
r1=LD(u32,4,(12u+r0),6430676u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r3,6430681u);
ST(u32,4,(12u+r0),r1,6430683u);
{u32 x=LD(u32,4,r4,6430686u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6430687u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6430688u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6430689u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6430693u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f621ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6430704u:goto L621ff0;
case 6430733u:goto L62200d;
case 6430739u:goto L622013;
case 6430755u:goto L622023;
case 6430778u:goto L62203a;
case 6430801u:goto L622051;
case 6430822u:goto L622066;
case 6430829u:goto L62206d;
case 6430851u:goto L622083;
default:goto out_flags;}
L621ff0:steps+=6;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6430710u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,6430717u);
{u32 x=LD(u32,4,(8547456u),6430724u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62206d;
L62200d:steps+=1;
{u32 t=LD(u32,4,(7962816u),6430733u),p=r4-4;ST(u32,4,p,6430739u,6430733u);r4=p;pc=t;goto out;}
L622013:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6430739u);r4=p;}
r0=(4u+r4);
{u32 x=8084252u,p=r4-4;ST(u32,4,p,x,6430744u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6430749u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,6430755u,6430750u);r4=p;pc=t;goto out;}
L622023:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6430761u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6430762u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6430764u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6430766u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6430768u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6430770u);r4=p;}
{u32 t=LD(u32,4,(7962820u),6430772u),p=r4-4;ST(u32,4,p,6430778u,6430772u);r4=p;pc=t;goto out;}
L62203a:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,6430778u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6430780u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6430782u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,6430784u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6430789u);r4=p;}
ST(u32,4,(8547456u),r0,6430790u);
{u32 t=LD(u32,4,(7962828u),6430795u),p=r4-4;ST(u32,4,p,6430801u,6430795u);r4=p;pc=t;goto out;}
L622051:steps+=5;
ST(u32,4,(8547460u),r0,6430801u);
r0=LD(u32,4,(0u+r0),6430806u);
r1=LD(u32,4,(256u+r4),6430808u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6430822u,6430817u);r4=p;pc=t;goto out;}
L622066:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6430828u);r4+=4;goto out;}
L62206d:steps+=5;
r1=LD(u32,4,(256u+r4),6430829u);
r2=LD(u32,4,(8547460u),6430836u);
r0=LD(u32,4,(0u+r2),6430842u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6430851u,6430846u);r4=p;pc=t;goto out;}
L622083:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6430857u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f622090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6430864u:goto L622090;
case 6430872u:goto L622098;
case 6430882u:goto L6220a2;
case 6430896u:goto L6220b0;
case 6430898u:goto L6220b2;
case 6430903u:goto L6220b7;
case 6430912u:goto L6220c0;
case 6430914u:goto L6220c2;
case 6430921u:goto L6220c9;
case 6430928u:goto L6220d0;
case 6430948u:goto L6220e4;
default:goto out_flags;}
L622090:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6430864u);r4=p;}
r6=r0;
{u32 t=6430704u,p=r4-4;ST(u32,4,p,6430872u,6430867u);r4=p;pc=t;goto out;}
L622098:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=8093940u,p=r4-4;ST(u32,4,p,x,6430874u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6430879u);r4=p;}
if(zf)goto L6220b2;
L6220a2:steps+=5;
r0=LD(u32,4,(8547460u),6430882u);
r1=LD(u32,4,(0u+r0),6430887u);
r2=LD(u32,4,(0u+r1),6430889u);
r0=LD(u32,4,(4u+r2),6430891u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6430896u,6430894u);r4=p;pc=t;goto out;}
L6220b0:steps+=2;
{u32 x=LD(u32,4,r4,6430896u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6430897u);r4+=4;goto out;}
L6220b2:steps+=1;
{u32 t=7560181u,p=r4-4;ST(u32,4,p,6430903u,6430898u);r4=p;pc=t;goto out;}
L6220b7:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6220c2;
L6220c0:steps+=2;
{u32 x=LD(u32,4,r4,6430912u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6430913u);r4+=4;goto out;}
L6220c2:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6430914u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6430921u,6430916u);r4=p;pc=t;goto out;}
L6220c9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6220e4;
L6220d0:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,6430930u);
ST(u32,4,(4u+r0),r1,6430932u);
ST(u32,4,(8u+r0),r1,6430935u);
ST(u32,4,(8u+r0),r6,6430938u);
ST(u32,4,(0u+r0),r1,6430941u);
ST(u32,4,(4u+r0),r1,6430943u);
{u32 x=LD(u32,4,r4,6430946u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6430947u);r4+=4;goto out;}
L6220e4:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r6,6430950u);
ST(u32,4,(0u+r0),r0,6430953u);
ST(u32,4,(4u+r0),r0,6430955u);
{u32 x=LD(u32,4,r4,6430958u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6430959u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6220f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6430960u:goto L6220f0;
case 6430965u:goto L6220f5;
case 6430969u:goto L6220f9;
case 6430984u:goto L622108;
case 6430985u:goto L622109;
case 6430995u:goto L622113;
case 6431003u:goto L62211b;
default:goto out_flags;}
L6220f0:steps+=1;
{u32 t=6430704u,p=r4-4;ST(u32,4,p,6430965u,6430960u);r4=p;pc=t;goto out;}
L6220f5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L622109;
L6220f9:steps+=6;
r0=LD(u32,4,(8547460u),6430969u);
r1=LD(u32,4,(0u+r0),6430974u);
r2=LD(u32,4,(0u+r1),6430976u);
r0=LD(u32,4,(8u+r2),6430978u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6430981u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6430984u,6430982u);r4=p;pc=t;goto out;}
L622108:steps+=1;
{pc=LD(u32,4,r4,6430984u);r4+=4;goto out;}
L622109:steps+=4;
r1=LD(u32,4,(8u+r6),6430985u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6430988u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6430989u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,6430995u,6430990u);r4=p;pc=t;goto out;}
L622113:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6430995u);r4=p;}
r7=r0;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6431003u,6430998u);r4=p;pc=t;goto out;}
L62211b:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,6431008u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6431009u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f622130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6431024u:goto L622130;
case 6431029u:goto L622135;
case 6431036u:goto L62213c;
case 6431051u:goto L62214b;
case 6431052u:goto L62214c;
case 6431061u:goto L622155;
default:goto out_flags;}
L622130:steps+=1;
{u32 t=6430704u,p=r4-4;ST(u32,4,p,6431029u,6431024u);r4=p;pc=t;goto out;}
L622135:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6431031u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6431033u);r4=p;}
if(zf)goto L62214c;
L62213c:steps+=6;
r0=LD(u32,4,(8547460u),6431036u);
r1=LD(u32,4,(0u+r0),6431041u);
r2=LD(u32,4,(0u+r1),6431043u);
r0=LD(u32,4,(12u+r2),6431045u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6431048u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6431051u,6431049u);r4=p;pc=t;goto out;}
L62214b:steps+=1;
{pc=LD(u32,4,r4,6431051u);r4+=4;goto out;}
L62214c:steps+=3;
r1=LD(u32,4,(8u+r7),6431052u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6431055u);r4=p;}
{u32 t=7572931u,p=r4-4;ST(u32,4,p,6431061u,6431056u);r4=p;pc=t;goto out;}
L622155:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6431064u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f622160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6431072u:goto L622160;
case 6431077u:goto L622165;
case 6431081u:goto L622169;
case 6431096u:goto L622178;
case 6431097u:goto L622179;
case 6431106u:goto L622182;
default:goto out_flags;}
L622160:steps+=1;
{u32 t=6430704u,p=r4-4;ST(u32,4,p,6431077u,6431072u);r4=p;pc=t;goto out;}
L622165:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L622179;
L622169:steps+=6;
r0=LD(u32,4,(8547460u),6431081u);
r1=LD(u32,4,(0u+r0),6431086u);
r2=LD(u32,4,(0u+r1),6431088u);
r0=LD(u32,4,(16u+r2),6431090u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6431093u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6431096u,6431094u);r4=p;pc=t;goto out;}
L622178:steps+=1;
{pc=LD(u32,4,r4,6431096u);r4+=4;goto out;}
L622179:steps+=3;
r1=LD(u32,4,(8u+r6),6431097u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6431100u);r4=p;}
{u32 t=7575684u,p=r4-4;ST(u32,4,p,6431106u,6431101u);r4=p;pc=t;goto out;}
L622182:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6431109u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f622190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6431120u:goto L622190;
case 6431130u:goto L62219a;
case 6431134u:goto L62219e;
case 6431152u:goto L6221b0;
case 6431154u:goto L6221b2;
case 6431166u:goto L6221be;
default:goto out_flags;}
L622190:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6431120u);r4=p;}
r5=LD(u32,4,(8u+r4),6431121u);
{u32 t=6430704u,p=r4-4;ST(u32,4,p,6431130u,6431125u);r4=p;pc=t;goto out;}
L62219a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6221b2;
L62219e:steps+=9;
r0=LD(u32,4,(8547460u),6431134u);
r1=LD(u32,4,(0u+r0),6431139u);
r2=LD(u32,4,(0u+r1),6431141u);
r0=LD(u32,4,(20u+r2),6431143u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6431146u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6431147u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6431148u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6431149u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6431152u,6431150u);r4=p;pc=t;goto out;}
L6221b0:steps+=2;
{u32 x=LD(u32,4,r4,6431152u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6431153u);r4+=4;goto out;}
L6221b2:steps+=6;
r1=LD(u32,4,(8u+r6),6431154u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6431157u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6431158u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6431159u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6431160u);r4=p;}
{u32 t=7572346u,p=r4-4;ST(u32,4,p,6431166u,6431161u);r4=p;pc=t;goto out;}
L6221be:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6431169u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6431170u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6221d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6431184u:goto L6221d0;
default:goto out_flags;}
L6221d0:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),8123744u,6431186u);
ST(u32,4,(4u+r0),r1,6431192u);
ST(u32,4,(8u+r0),r1,6431195u);
ST(u32,4,(12u+r0),r1,6431198u);
{pc=LD(u32,4,r4,6431201u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6221f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6431216u:goto L6221f0;
case 6431224u:goto L6221f8;
case 6431231u:goto L6221ff;
case 6431237u:goto L622205;
case 6431240u:goto L622208;
default:goto out_flags;}
L6221f0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6431216u);r4=p;}
r6=r1;
{u32 t=6431248u,p=r4-4;ST(u32,4,p,6431224u,6431219u);r4=p;pc=t;goto out;}
L6221f8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),6431224u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L622208;
L6221ff:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6431231u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6431237u,6431232u);r4=p;pc=t;goto out;}
L622205:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L622208:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,6431242u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6431243u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f622210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6431248u:goto L622210;
case 6431263u:goto L62221f;
default:goto out_flags;}
L622210:steps+=4;
r0=LD(u32,4,(12u+r1),6431248u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6431251u);r4=p;}
ST(u32,4,(0u+r1),8123744u,6431252u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6431263u,6431258u);r4=p;pc=t;goto out;}
L62221f:steps+=2;
{u32 x=LD(u32,4,r4,6431263u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6431264u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f622230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6431280u:goto L622230;
default:goto out_flags;}
L622230:steps+=2;
r0=LD(u32,4,(4u+r0),6431280u);
{pc=LD(u32,4,r4,6431283u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f622240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6431296u:goto L622240;
default:goto out_flags;}
L622240:steps+=2;
r0=LD(u32,4,(8u+r0),6431296u);
{pc=LD(u32,4,r4,6431299u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f622250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6431312u:goto L622250;
default:goto out_flags;}
L622250:steps+=2;
r0=LD(u32,4,(12u+r0),6431312u);
{pc=LD(u32,4,r4,6431315u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f622260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6431328u:goto L622260;
case 6431358u:goto L62227e;
case 6431365u:goto L622285;
case 6431377u:goto L622291;
default:goto out_flags;}
L622260:steps+=11;
r0=LD(u32,4,(8u+r4),6431328u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6431332u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6431333u);r4=p;}
r5=LD(u32,4,(12u+r4),6431334u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6431338u);r4=p;}
r6=LD(u32,4,(84u+r5),6431339u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6431342u);r4=p;}
r7=LD(u32,4,(28u+r4),6431343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6431347u);r4=p;}
r3=1u;
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6431358u,6431353u);r4=p;pc=t;goto out;}
L62227e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L622291;
L622285:steps+=3;
r7=8123400u;
r6=r5;
{pc=6523280u;goto out_flags;}
L622291:steps+=5;
{u32 x=LD(u32,4,r4,6431377u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6431378u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6431379u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6431380u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6431381u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6222a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6431392u:goto L6222a0;
case 6431410u:goto L6222b2;
case 6431415u:goto L6222b7;
case 6431418u:goto L6222ba;
case 6431423u:goto L6222bf;
case 6431432u:goto L6222c8;
case 6431437u:goto L6222cd;
case 6431454u:goto L6222de;
case 6431458u:goto L6222e2;
case 6431465u:goto L6222e9;
case 6431474u:goto L6222f2;
case 6431480u:goto L6222f8;
case 6431490u:goto L622302;
case 6431497u:goto L622309;
case 6431508u:goto L622314;
case 6431520u:goto L622320;
case 6431528u:goto L622328;
case 6431535u:goto L62232f;
case 6431547u:goto L62233b;
case 6431558u:goto L622346;
case 6431567u:goto L62234f;
case 6431580u:goto L62235c;
case 6431605u:goto L622375;
case 6431615u:goto L62237f;
case 6431620u:goto L622384;
case 6431625u:goto L622389;
case 6431630u:goto L62238e;
case 6431635u:goto L622393;
case 6431666u:goto L6223b2;
case 6431679u:goto L6223bf;
case 6431686u:goto L6223c6;
case 6431695u:goto L6223cf;
case 6431706u:goto L6223da;
case 6431709u:goto L6223dd;
case 6431717u:goto L6223e5;
case 6431732u:goto L6223f4;
case 6431743u:goto L6223ff;
case 6431750u:goto L622406;
case 6431757u:goto L62240d;
case 6431762u:goto L622412;
case 6431764u:goto L622414;
case 6431766u:goto L622416;
default:goto out_flags;}
L6222a0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6431392u);r4=p;}
r5=r4;
r0=LD(u32,4,(8u+r5),6431395u);
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),6431401u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6431405u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6431406u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6431407u);r4=p;}
if(cf)goto L6222b7;
L6222b2:steps+=2;
r0=LD(u32,4,(4u+r0),6431410u);
goto L6222ba;
L6222b7:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6222ba:steps+=1;
{u32 t=6430864u,p=r4-4;ST(u32,4,p,6431423u,6431418u);r4=p;pc=t;goto out;}
L6222bf:steps+=4;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967276u+r5),r7,6431427u);
if(zf)goto L6222e9;
L6222c8:steps+=1;
{u32 t=6498096u,p=r4-4;ST(u32,4,p,6431437u,6431432u);r4=p;pc=t;goto out;}
L6222cd:steps+=5;
r6=r0;
r0=6431328u;
r1=r7;
ST(u32,4,(4294967292u+r5),r6,6431446u);
{u32 t=6510224u,p=r4-4;ST(u32,4,p,6431454u,6431449u);r4=p;pc=t;goto out;}
L6222de:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6222f2;
L6222e2:steps+=2;
r6=r7;
{u32 t=6430960u,p=r4-4;ST(u32,4,p,6431465u,6431460u);r4=p;pc=t;goto out;}
L6222e9:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6431467u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6431468u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6431469u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6431472u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6431473u);r4+=4;goto out;}
L6222f2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6431474u);r4=p;}
{u32 t=6509632u,p=r4-4;ST(u32,4,p,6431480u,6431475u);r4=p;pc=t;goto out;}
L6222f8:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967288u+r5),r0,6431485u);
if(!zf)goto L622320;
L622302:steps+=2;
r6=r7;
{u32 t=6430960u,p=r4-4;ST(u32,4,p,6431497u,6431492u);r4=p;pc=t;goto out;}
L622309:steps+=4;
r0=(4294967292u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6431500u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6505856u,p=r4-4;ST(u32,4,p,6431508u,6431503u);r4=p;pc=t;goto out;}
L622314:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6431513u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6431514u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6431515u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6431518u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6431519u);r4+=4;goto out;}
L622320:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6431520u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6431522u);r4=p;}
{u32 t=7756916u,p=r4-4;ST(u32,4,p,6431528u,6431523u);r4=p;pc=t;goto out;}
L622328:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62234f;
L62232f:steps+=4;
r1=(4294967292u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6431538u);r4=p;}
r7=(4294967288u+r5);
{u32 t=6505856u,p=r4-4;ST(u32,4,p,6431547u,6431542u);r4=p;pc=t;goto out;}
L62233b:steps+=3;
r6=LD(u32,4,(4294967276u+r5),6431547u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6430960u,p=r4-4;ST(u32,4,p,6431558u,6431553u);r4=p;pc=t;goto out;}
L622346:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6431560u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6431561u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6431562u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6431565u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6431566u);r4+=4;goto out;}
L62234f:steps+=5;
r3=LD(u32,4,(4294967288u+r5),6431567u);
r6=LD(u32,4,(4294967292u+r5),6431570u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6431573u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6431574u);r4=p;}
{u32 t=6498672u,p=r4-4;ST(u32,4,p,6431580u,6431575u);r4=p;pc=t;goto out;}
L62235c:steps+=10;
r2=(4294967264u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6431583u);r4=p;}
r0=(4294967280u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6431587u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6431588u);r4=p;}
r7=(4294967260u+r5);
r2=(4294967256u+r5);
r1=(4294967272u+r5);
r0=r3;
{u32 t=6472528u,p=r4-4;ST(u32,4,p,6431605u,6431600u);r4=p;pc=t;goto out;}
L622375:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 t=6479008u,p=r4-4;ST(u32,4,p,6431615u,6431610u);r4=p;pc=t;goto out;}
L62237f:steps+=1;
{u32 t=6519056u,p=r4-4;ST(u32,4,p,6431620u,6431615u);r4=p;pc=t;goto out;}
L622384:steps+=1;
{u32 t=6479024u,p=r4-4;ST(u32,4,p,6431625u,6431620u);r4=p;pc=t;goto out;}
L622389:steps+=1;
{u32 t=6479072u,p=r4-4;ST(u32,4,p,6431630u,6431625u);r4=p;pc=t;goto out;}
L62238e:steps+=1;
{u32 t=6518880u,p=r4-4;ST(u32,4,p,6431635u,6431630u);r4=p;pc=t;goto out;}
L622393:steps+=11;
r0=LD(u32,4,(4294967280u+r5),6431635u);
r7=LD(u32,4,(4294967272u+r5),6431638u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6431651u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6431651u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6431660u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,6431666u,6431661u);r4=p;pc=t;goto out;}
L6223b2:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967268u+r5),r0,6431671u);
ST(u32,4,(4294967284u+r5),r0,6431674u);
if((cf|zf))goto L6223dd;
L6223bf:steps+=3;
r3=LD(u32,4,(4294967280u+r5),6431679u);
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6223c6:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6431686u);r4=p;}
r0=(4294967284u+r5);
{u32 t=6502880u,p=r4-4;ST(u32,4,p,6431695u,6431690u);r4=p;pc=t;goto out;}
L6223cf:steps+=4;
{u32 x=LD(u32,4,(4294967284u+r5),6431695u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4294967284u+r5),z,6431695u);}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6431686u;goto out_flags;}goto L6223c6;}
L6223da:steps+=1;
r3=LD(u32,4,(4294967288u+r5),6431706u);
L6223dd:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6431709u);r4=p;}
r0=r6;
{u32 t=6503008u,p=r4-4;ST(u32,4,p,6431717u,6431712u);r4=p;pc=t;goto out;}
L6223e5:steps+=5;
r0=(4294967292u+r5);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6431723u);r4=p;}
r7=(4294967288u+r5);
{u32 t=6505856u,p=r4-4;ST(u32,4,p,6431732u,6431727u);r4=p;pc=t;goto out;}
L6223f4:steps+=3;
r6=LD(u32,4,(4294967276u+r5),6431732u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6430960u,p=r4-4;ST(u32,4,p,6431743u,6431738u);r4=p;pc=t;goto out;}
L6223ff:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6431743u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6431750u,6431745u);r4=p;pc=t;goto out;}
L622406:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L622414;
L62240d:steps+=1;
{u32 t=6431184u,p=r4-4;ST(u32,4,p,6431762u,6431757u);r4=p;pc=t;goto out;}
L622412:steps+=1;
goto L622416;
L622414:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L622416:steps+=12;
r1=LD(u32,4,(4294967280u+r5),6431766u);
r2=LD(u32,4,(4294967272u+r5),6431769u);
{u32 x=LD(u32,4,r4,6431772u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r1,6431773u);
r1=LD(u32,4,(4294967268u+r5),6431776u);
{u32 x=LD(u32,4,r4,6431779u);r4+=4;r6=x;}
ST(u32,4,(8u+r0),r2,6431780u);
ST(u32,4,(12u+r0),r1,6431783u);
{u32 x=LD(u32,4,r4,6431786u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6431789u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6431790u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f622430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6431792u:goto L622430;
case 6431801u:goto L622439;
case 6431806u:goto L62243e;
case 6431809u:goto L622441;
case 6431815u:goto L622447;
case 6431821u:goto L62244d;
case 6431826u:goto L622452;
case 6431845u:goto L622465;
case 6431855u:goto L62246f;
case 6431865u:goto L622479;
case 6431880u:goto L622488;
case 6431890u:goto L622492;
case 6431902u:goto L62249e;
case 6431917u:goto L6224ad;
case 6431927u:goto L6224b7;
case 6431937u:goto L6224c1;
case 6431947u:goto L6224cb;
case 6431964u:goto L6224dc;
case 6431979u:goto L6224eb;
case 6431989u:goto L6224f5;
case 6431996u:goto L6224fc;
case 6432004u:goto L622504;
case 6432011u:goto L62250b;
case 6432016u:goto L622510;
case 6432020u:goto L622514;
case 6432022u:goto L622516;
case 6432073u:goto L622549;
case 6432094u:goto L62255e;
case 6432102u:goto L622566;
case 6432112u:goto L622570;
case 6432117u:goto L622575;
default:goto out_flags;}
L622430:steps+=3;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),6431795u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L62243e;
L622439:steps+=2;
r0=LD(u32,4,(4u+r0),6431801u);
goto L622441;
L62243e:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L622441:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6431809u);r4=p;}
{u32 t=6430864u,p=r4-4;ST(u32,4,p,6431815u,6431810u);r4=p;pc=t;goto out;}
L622447:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L622452;
L62244d:steps+=3;
{u32 x=LD(u32,4,r4,6431821u);r4+=4;r6=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6431825u);r4+=4;goto out;}
L622452:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6431826u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6431827u);r4=p;}
r0=(16u+r4);
r7=1u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6431837u);r4=p;}
r3=r7;
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6431845u,6431840u);r4=p;pc=t;goto out;}
L622465:steps+=3;
r1=(21u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6431849u);r4=p;}
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6431855u,6431850u);r4=p;pc=t;goto out;}
L62246f:steps+=3;
r2=(26u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6431859u);r4=p;}
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6431865u,6431860u);r4=p;pc=t;goto out;}
L622479:steps+=4;
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6431869u);r4=p;}
r3=2u;
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6431880u,6431875u);r4=p;pc=t;goto out;}
L622488:steps+=3;
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6431884u);r4=p;}
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6431890u,6431885u);r4=p;pc=t;goto out;}
L622492:steps+=4;
r2=(39u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6431894u);r4=p;}
r3=r7;
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6431902u,6431897u);r4=p;pc=t;goto out;}
L62249e:steps+=4;
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6431906u);r4=p;}
r3=2u;
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6431917u,6431912u);r4=p;pc=t;goto out;}
L6224ad:steps+=3;
r1=(68u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6431921u);r4=p;}
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6431927u,6431922u);r4=p;pc=t;goto out;}
L6224b7:steps+=3;
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6431931u);r4=p;}
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6431937u,6431932u);r4=p;pc=t;goto out;}
L6224c1:steps+=3;
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6431941u);r4=p;}
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6431947u,6431942u);r4=p;pc=t;goto out;}
L6224cb:steps+=5;
r1=(54u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6431951u);r4=p;}
r3=r7;
ST(u8,1,(58u+r4),32u,6431954u);
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6431964u,6431959u);r4=p;pc=t;goto out;}
L6224dc:steps+=4;
r2=(59u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6431968u);r4=p;}
ST(u8,1,(63u+r4),40u,6431969u);
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6431979u,6431974u);r4=p;pc=t;goto out;}
L6224eb:steps+=3;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(14u+r4),6431982u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L622570;
L6224f5:steps+=2;
{u32 x=LD(u8,1,(15u+r4),6431989u),y=(40u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L622570;
L6224fc:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6431996u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6431997u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6432004u,6431999u);r4=p;pc=t;goto out;}
L622504:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L622514;
L62250b:steps+=1;
{u32 t=6431184u,p=r4-4;ST(u32,4,p,6432016u,6432011u);r4=p;pc=t;goto out;}
L622510:steps+=2;
r5=r0;
goto L622516;
L622514:steps+=1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L622516:steps+=15;
r0=LD(u16,2,(28u+r4),6432022u);
ST(u32,4,(4u+r5),r0,6432027u);
r1=LD(u16,2,(24u+r4),6432030u);
ST(u32,4,(8u+r5),r1,6432035u);
r2=LD(u16,2,(28u+r4),6432038u);
r0=LD(u16,2,(24u+r4),6432043u);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6432058u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6432058u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6432067u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,6432073u,6432068u);r4=p;pc=t;goto out;}
L622549:steps+=6;
r7=LD(u32,4,(8u+r5),6432073u);
{i64 p=(i64)(i32)(r7)*(i64)(i32)(LD(u32,4,(4u+r5),6432076u));cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6432080u);r4=p;}
r3=4u;
ST(u32,4,(12u+r5),r0,6432086u);
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6432094u,6432089u);r4=p;pc=t;goto out;}
L62255e:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6430960u,p=r4-4;ST(u32,4,p,6432102u,6432097u);r4=p;pc=t;goto out;}
L622566:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,6432104u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6432105u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6432106u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6432107u);r4+=4;r6=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6432111u);r4+=4;goto out;}
L622570:steps+=1;
{u32 t=6430960u,p=r4-4;ST(u32,4,p,6432117u,6432112u);r4=p;pc=t;goto out;}
L622575:steps+=6;
{u32 x=LD(u32,4,r4,6432117u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6432118u);r4+=4;r3=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,6432121u);r4+=4;r6=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6432125u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f622580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6432128u:goto L622580;
case 6432156u:goto L62259c;
case 6432171u:goto L6225ab;
default:goto out_flags;}
L622580:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6432128u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6432129u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6432130u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6432131u);r4=p;}
r6=r0;
r0=(15u+r4);
r7=1u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6432143u);r4=p;}
r3=r7;
ST(u8,1,(19u+r4),0u,6432146u);
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6432156u,6432151u);r4=p;pc=t;goto out;}
L62259c:steps+=4;
r1=LD(u32,4,(24u+r4),6432156u);
r7=LD(u8,1,(19u+r4),6432160u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6432165u);r4=p;}
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6432171u,6432166u);r4=p;pc=t;goto out;}
L6225ab:steps+=7;
r0=LD(u8,1,(23u+r4),6432171u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6432179u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6432180u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6432181u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6432182u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6432183u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6225c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6432192u:goto L6225c0;
case 6432225u:goto L6225e1;
case 6432230u:goto L6225e6;
case 6432233u:goto L6225e9;
case 6432239u:goto L6225ef;
case 6432249u:goto L6225f9;
case 6432264u:goto L622608;
case 6432271u:goto L62260f;
case 6432299u:goto L62262b;
case 6432319u:goto L62263f;
case 6432326u:goto L622646;
case 6432346u:goto L62265a;
case 6432357u:goto L622665;
case 6432389u:goto L622685;
case 6432402u:goto L622692;
case 6432414u:goto L62269e;
case 6432424u:goto L6226a8;
case 6432434u:goto L6226b2;
case 6432446u:goto L6226be;
case 6432468u:goto L6226d4;
case 6432483u:goto L6226e3;
case 6432489u:goto L6226e9;
case 6432492u:goto L6226ec;
case 6432500u:goto L6226f4;
case 6432519u:goto L622707;
case 6432530u:goto L622712;
case 6432542u:goto L62271e;
case 6432550u:goto L622726;
case 6432560u:goto L622730;
case 6432579u:goto L622743;
case 6432588u:goto L62274c;
case 6432592u:goto L622750;
case 6432607u:goto L62275f;
case 6432614u:goto L622766;
case 6432619u:goto L62276b;
case 6432634u:goto L62277a;
case 6432641u:goto L622781;
case 6432661u:goto L622795;
case 6432664u:goto L622798;
case 6432679u:goto L6227a7;
case 6432690u:goto L6227b2;
case 6432705u:goto L6227c1;
case 6432712u:goto L6227c8;
case 6432717u:goto L6227cd;
case 6432734u:goto L6227de;
case 6432747u:goto L6227eb;
case 6432752u:goto L6227f0;
case 6432756u:goto L6227f4;
case 6432765u:goto L6227fd;
case 6432774u:goto L622806;
case 6432777u:goto L622809;
case 6432800u:goto L622820;
case 6432809u:goto L622829;
case 6432818u:goto L622832;
case 6432828u:goto L62283c;
case 6432857u:goto L622859;
case 6432866u:goto L622862;
case 6432870u:goto L622866;
case 6432876u:goto L62286c;
case 6432881u:goto L622871;
case 6432896u:goto L622880;
case 6432903u:goto L622887;
case 6432912u:goto L622890;
case 6432924u:goto L62289c;
case 6432935u:goto L6228a7;
case 6432957u:goto L6228bd;
case 6432970u:goto L6228ca;
case 6432980u:goto L6228d4;
case 6432990u:goto L6228de;
case 6433002u:goto L6228ea;
case 6433013u:goto L6228f5;
case 6433019u:goto L6228fb;
case 6433026u:goto L622902;
case 6433028u:goto L622904;
case 6433046u:goto L622916;
case 6433053u:goto L62291d;
case 6433062u:goto L622926;
case 6433086u:goto L62293e;
case 6433120u:goto L622960;
case 6433128u:goto L622968;
case 6433132u:goto L62296c;
case 6433146u:goto L62297a;
case 6433152u:goto L622980;
case 6433197u:goto L6229ad;
case 6433199u:goto L6229af;
case 6433209u:goto L6229b9;
case 6433224u:goto L6229c8;
case 6433235u:goto L6229d3;
case 6433248u:goto L6229e0;
case 6433252u:goto L6229e4;
case 6433297u:goto L622a11;
case 6433307u:goto L622a1b;
case 6433310u:goto L622a1e;
case 6433318u:goto L622a26;
case 6433324u:goto L622a2c;
case 6433327u:goto L622a2f;
case 6433337u:goto L622a39;
case 6433351u:goto L622a47;
case 6433365u:goto L622a55;
case 6433379u:goto L622a63;
case 6433404u:goto L622a7c;
case 6433447u:goto L622aa7;
case 6433459u:goto L622ab3;
case 6433475u:goto L622ac3;
case 6433544u:goto L622b08;
case 6433575u:goto L622b27;
case 6433584u:goto L622b30;
case 6433623u:goto L622b57;
case 6433632u:goto L622b60;
case 6433642u:goto L622b6a;
case 6433648u:goto L622b70;
case 6433655u:goto L622b77;
case 6433664u:goto L622b80;
case 6433676u:goto L622b8c;
case 6433691u:goto L622b9b;
case 6433703u:goto L622ba7;
case 6433745u:goto L622bd1;
case 6433773u:goto L622bed;
case 6433788u:goto L622bfc;
case 6433792u:goto L622c00;
case 6433832u:goto L622c28;
case 6433841u:goto L622c31;
case 6433866u:goto L622c4a;
case 6433877u:goto L622c55;
case 6433888u:goto L622c60;
case 6433892u:goto L622c64;
case 6433916u:goto L622c7c;
case 6433920u:goto L622c80;
case 6433939u:goto L622c93;
case 6433966u:goto L622cae;
case 6433974u:goto L622cb6;
case 6433983u:goto L622cbf;
case 6433994u:goto L622cca;
case 6434020u:goto L622ce4;
case 6434026u:goto L622cea;
case 6434038u:goto L622cf6;
case 6434053u:goto L622d05;
case 6434058u:goto L622d0a;
case 6434070u:goto L622d16;
case 6434076u:goto L622d1c;
case 6434084u:goto L622d24;
case 6434088u:goto L622d28;
case 6434092u:goto L622d2c;
case 6434110u:goto L622d3e;
case 6434124u:goto L622d4c;
case 6434131u:goto L622d53;
case 6434149u:goto L622d65;
case 6434163u:goto L622d73;
case 6434181u:goto L622d85;
case 6434194u:goto L622d92;
case 6434205u:goto L622d9d;
case 6434226u:goto L622db2;
case 6434236u:goto L622dbc;
case 6434246u:goto L622dc6;
case 6434256u:goto L622dd0;
case 6434266u:goto L622dda;
case 6434276u:goto L622de4;
case 6434283u:goto L622deb;
case 6434290u:goto L622df2;
case 6434295u:goto L622df7;
case 6434299u:goto L622dfb;
case 6434301u:goto L622dfd;
case 6434333u:goto L622e1d;
default:goto out_flags;}
L6225c0:steps+=7;
{u32 x=r4,y=(1804u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6432198u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1800u+r4),r0,6432205u);
r0=LD(u32,4,(1808u+r4),6432212u);
{u32 x=LD(u32,4,(24u+r0),6432219u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6225e6;
L6225e1:steps+=2;
r0=LD(u32,4,(4u+r0),6432225u);
goto L6225e9;
L6225e6:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6225e9:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6432233u);r4=p;}
{u32 t=6430864u,p=r4-4;ST(u32,4,p,6432239u,6432234u);r4=p;pc=t;goto out;}
L6225ef:steps+=4;
r5=r0;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r5,6432243u);
if(!zf)goto L62260f;
L6225f9:steps+=4;
{u32 x=LD(u32,4,r4,6432249u);r4+=4;r5=x;}
r1=LD(u32,4,(1800u+r4),6432250u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6432264u,6432259u);r4=p;pc=t;goto out;}
L622608:steps+=2;
{u32 x=r4,y=(1804u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6432270u);r4+=4;goto out;}
L62260f:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6432271u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6432272u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6432273u);r4=p;}
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6432281u);r4=p;}
r6=r5;
r7=6u;
r3=1u;
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6432299u,6432294u);r4=p;pc=t;goto out;}
L62262b:steps+=5;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6432299u);r4=p;}
r1=(148u+r4);
{u32 x=8123420u,p=r4-4;ST(u32,4,p,x,6432308u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6432313u);r4=p;}
{u32 t=7566613u,p=r4-4;ST(u32,4,p,6432319u,6432314u);r4=p;pc=t;goto out;}
L62263f:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L622665;
L622646:steps+=5;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,6432326u);r4=p;}
r2=(144u+r4);
{u32 x=8123428u,p=r4-4;ST(u32,4,p,x,6432335u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6432340u);r4=p;}
{u32 t=7566613u,p=r4-4;ST(u32,4,p,6432346u,6432341u);r4=p;pc=t;goto out;}
L62265a:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L622902;
L622665:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(48u+r4),r0,6432359u);
ST(u32,4,(36u+r4),r0,6432363u);
r0=(136u+r4);
r7=r3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6432376u);r4=p;}
r6=r5;
r3=2u;
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6432389u,6432384u);r4=p;pc=t;goto out;}
L622685:steps+=3;
r1=(136u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6432396u);r4=p;}
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6432402u,6432397u);r4=p;pc=t;goto out;}
L622692:steps+=4;
r2=(26u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6432406u);r4=p;}
r3=r7;
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6432414u,6432409u);r4=p;pc=t;goto out;}
L62269e:steps+=3;
r0=(111u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6432418u);r4=p;}
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6432424u,6432419u);r4=p;pc=t;goto out;}
L6226a8:steps+=3;
r1=(33u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6432428u);r4=p;}
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6432434u,6432429u);r4=p;pc=t;goto out;}
L6226b2:steps+=4;
r1=LD(u8,1,(38u+r4),6432434u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L6226ec;
L6226be:steps+=8;
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r7=(0u+r0+(r0<<1));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6432458u);r4=p;}
ST(u32,4,(52u+r4),r0,6432459u);
{u32 t=7470488u,p=r4-4;ST(u32,4,p,6432468u,6432463u);r4=p;pc=t;goto out;}
L6226d4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,6432473u);
if(zf)goto L622902;
L6226e3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6432483u);r4=p;}
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6432489u,6432484u);r4=p;pc=t;goto out;}
L6226e9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6226ec:steps+=1;
ST(u32,4,(104u+r4),4294967295u,6432492u);
L6226f4:steps+=6;
r2=(17u+r4);
r7=1u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6432509u);r4=p;}
r6=r5;
r3=r7;
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6432519u,6432514u);r4=p;pc=t;goto out;}
L622707:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6228fb;
L622712:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(17u+r4),6432530u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(59u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6228fb;
L62271e:steps+=2;
{u32 x=((r0>>0)&255u),y=(33u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L62289c;
L622726:steps+=3;
r0=(17u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6432554u);r4=p;}
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6432560u,6432555u);r4=p;pc=t;goto out;}
L622730:steps+=4;
r0=LD(u8,1,(21u+r4),6432560u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(249u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L622871;
L622743:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6227cd;
L62274c:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L62276b;
L622750:steps+=4;
r1=(152u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6432599u);r4=p;}
r0=r5;
{u32 t=6432128u,p=r4-4;ST(u32,4,p,6432607u,6432602u);r4=p;pc=t;goto out;}
L62275f:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6432592u;goto out_flags;}goto L622750;}
L622766:steps+=1;
goto L62289c;
L62276b:steps+=4;
r2=(152u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6432626u);r4=p;}
r0=r5;
{u32 t=6432128u,p=r4-4;ST(u32,4,p,6432634u,6432629u);r4=p;pc=t;goto out;}
L62277a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L622798;
L622781:steps+=5;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6432641u);r4=p;}
r0=(156u+r4);
{u32 x=8123436u,p=r4-4;ST(u32,4,p,x,6432650u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6432655u);r4=p;}
{u32 t=7566613u,p=r4-4;ST(u32,4,p,6432661u,6432656u);r4=p;pc=t;goto out;}
L622795:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L622798:steps+=4;
r1=(152u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6432671u);r4=p;}
r0=r5;
{u32 t=6432128u,p=r4-4;ST(u32,4,p,6432679u,6432674u);r4=p;pc=t;goto out;}
L6227a7:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62289c;
L6227b2:steps+=4;
r2=(152u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6432697u);r4=p;}
r0=r5;
{u32 t=6432128u,p=r4-4;ST(u32,4,p,6432705u,6432700u);r4=p;pc=t;goto out;}
L6227c1:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6432690u;goto out_flags;}goto L6227b2;}
L6227c8:steps+=1;
goto L62289c;
L6227cd:steps+=5;
r0=(152u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6432724u);r4=p;}
r0=r5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6432128u,p=r4-4;ST(u32,4,p,6432734u,6432729u);r4=p;pc=t;goto out;}
L6227de:steps+=4;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62289c;
L6227eb:steps+=1;
goto L6227f0;
L6227f0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L622809;
L6227f4:steps+=3;
r1=(1u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6432759u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,6432765u,6432760u);r4=p;pc=t;goto out;}
L6227fd:steps+=4;
r3=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L622809;
L622806:steps+=1;
ST(u8,1,(0u+r3),0u,6432774u);
L622809:steps+=4;
r0=(152u+r4);
ST(u8,1,(152u+r4+(r6<<0)),0u,6432784u);
r1=r0;
r3=(0u+r3);
L622820:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6432800u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6432800u;goto out_flags;}goto L622820;}
L622829:steps+=4;
r7=r3;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r1;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L622832:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(1u+r7),6432818u)))<<0)&255u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6432818u;goto out_flags;}goto L622832;}
L62283c:steps+=10;
r1=r0;
{u32 k=(2u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
SAVE_REGS;SAVE_FLAGS;*X->eip=6432833u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 6432833u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
r2=(152u+r4);
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6432847u);r4=p;}
r0=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=6432850u;if(X->exec(X->cpu,91,67920612818944ull,67645734912000ull,0ull)){X->fault=3;*X->steps=steps;return 6432850u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6432128u,p=r4-4;ST(u32,4,p,6432857u,6432852u);r4=p;pc=t;goto out;}
L622859:steps+=4;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6432752u;goto out_flags;}goto L6227f0;}
L622862:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62289c;
L622866:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6432870u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6432876u,6432871u);r4=p;pc=t;goto out;}
L62286c:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L62289c;
L622871:steps+=4;
r0=(152u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6432888u);r4=p;}
r0=r5;
{u32 t=6432128u,p=r4-4;ST(u32,4,p,6432896u,6432891u);r4=p;pc=t;goto out;}
L622880:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6432881u;goto out_flags;}goto L622871;}
L622887:steps+=2;
{u32 x=LD(u8,1,(152u+r4),6432903u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L62289c;
L622890:steps+=2;
r1=LD(u8,1,(155u+r4),6432912u);
ST(u32,4,(104u+r4),r1,6432920u);
L62289c:steps+=2;
{u32 x=LD(u8,1,(17u+r4),6432924u),y=(44u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6432500u;goto out_flags;}goto L6226f4;}
L6228a7:steps+=6;
r2=(120u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6432939u);r4=p;}
r6=r5;
r7=1u;
r3=2u;
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6432957u,6432952u);r4=p;pc=t;goto out;}
L6228bd:steps+=3;
r0=(128u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6432964u);r4=p;}
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6432970u,6432965u);r4=p;pc=t;goto out;}
L6228ca:steps+=3;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6432974u);r4=p;}
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6432980u,6432975u);r4=p;pc=t;goto out;}
L6228d4:steps+=3;
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6432984u);r4=p;}
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6432990u,6432985u);r4=p;pc=t;goto out;}
L6228de:steps+=4;
r0=(34u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6432994u);r4=p;}
r3=r7;
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6433002u,6432997u);r4=p;pc=t;goto out;}
L6228ea:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(38u+r4),6433002u)))<<0)&255u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(sf)goto L62291d;
L6228f5:steps+=2;
r5=LD(u32,4,(48u+r4),6433013u);
goto L622926;
L6228fb:steps+=2;
r6=r5;
{u32 t=6430960u,p=r4-4;ST(u32,4,p,6433026u,6433021u);r4=p;pc=t;goto out;}
L622902:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L622904:steps+=7;
r1=LD(u32,4,(1816u+r4),6433028u);
{u32 x=LD(u32,4,r4,6433035u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6433036u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6433037u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6433038u);r4+=4;r5=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6433046u,6433041u);r4=p;pc=t;goto out;}
L622916:steps+=2;
{u32 x=r4,y=(1804u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6433052u);r4+=4;goto out;}
L62291d:steps+=4;
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r5;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
L622926:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r5;
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6433071u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6433071u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6433080u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,6433086u,6433081u);r4=p;pc=t;goto out;}
L62293e:steps+=10;
r3=r0;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(22u+r4),6433088u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r1>>0)&255u),y=(64u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(43u+r4),zf,6433103u);
{u32 x=LD(u16,2,(24u+r4),6433108u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r3,6433114u);
if(zf){if(steps>=X->end){pc=6433026u;goto out_flags;}goto L622902;}
L622960:steps+=2;
{u32 x=LD(u16,2,(28u+r4),6433120u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6433026u;goto out_flags;}goto L622902;}
L622968:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(sf)goto L6229af;
L62296c:steps+=4;
r1=LD(u32,4,(36u+r4),6433132u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L622a1e;
L62297a:steps+=1;
r3=(0u+r3);
L622980:steps+=15;
r0=LD(u8,1,(0u+r1),6433152u);
r6=LD(u8,1,(1u+r1),6433155u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u8,1,(1u+r1),6433162u);
{u32 x=r0,y=(4294967040u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3+(r2<<2)),r0,6433184u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6433152u;goto out_flags;}goto L622980;}
L6229ad:steps+=1;
goto L622a1e;
L6229af:steps+=3;
r7=(0u+r5+(r5<<1));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6433203u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,6433209u,6433204u);r4=p;pc=t;goto out;}
L6229b9:steps+=4;
r6=LD(u32,4,(60u+r4),6433209u);
r3=r0;
ST(u32,4,(56u+r4),r3,6433215u);
{u32 t=6431072u,p=r4-4;ST(u32,4,p,6433224u,6433219u);r4=p;pc=t;goto out;}
L6229c8:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6433224u);r4=p;}
r3=1u;
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6433235u,6433230u);r4=p;pc=t;goto out;}
L6229d3:steps+=5;
r1=LD(u32,4,(60u+r4),6433235u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L622a11;
L6229e0:steps+=1;
r3=LD(u32,4,(48u+r4),6433248u);
L6229e4:steps+=15;
r0=LD(u8,1,(0u+r1),6433252u);
r6=LD(u8,1,(1u+r1),6433255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u8,1,(1u+r1),6433262u);
{u32 x=r0,y=(4294967040u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3+(r2<<2)),r0,6433284u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6433252u;goto out_flags;}goto L6229e4;}
L622a11:steps+=3;
r2=LD(u32,4,(52u+r4),6433297u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6433301u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6433307u,6433302u);r4=p;pc=t;goto out;}
L622a1b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L622a1e:steps+=3;
r0=LD(u32,4,(36u+r4),6433310u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L622a2f;
L622a26:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6433318u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,6433324u,6433319u);r4=p;pc=t;goto out;}
L622a2c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L622a2f:steps+=2;
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6433327u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,6433337u,6433332u);r4=p;pc=t;goto out;}
L622a39:steps+=3;
{u32 x=8192u,p=r4-4;ST(u32,4,p,x,6433337u);r4=p;}
ST(u32,4,(60u+r4),r0,6433342u);
{u32 t=7470488u,p=r4-4;ST(u32,4,p,6433351u,6433346u);r4=p;pc=t;goto out;}
L622a47:steps+=3;
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,6433351u);r4=p;}
ST(u32,4,(48u+r4),r0,6433356u);
{u32 t=7470488u,p=r4-4;ST(u32,4,p,6433365u,6433360u);r4=p;pc=t;goto out;}
L622a55:steps+=3;
{u32 x=4097u,p=r4-4;ST(u32,4,p,x,6433365u);r4=p;}
ST(u32,4,(60u+r4),r0,6433370u);
{u32 t=7470488u,p=r4-4;ST(u32,4,p,6433379u,6433374u);r4=p;pc=t;goto out;}
L622a63:steps+=7;
r6=LD(u32,4,(72u+r4),6433379u);
ST(u32,4,(108u+r4),r0,6433383u);
r0=(51u+r4);
r7=1u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6433396u);r4=p;}
r3=r7;
{u32 t=6431120u,p=r4-4;ST(u32,4,p,6433404u,6433399u);r4=p;pc=t;goto out;}
L622a7c:steps+=14;
r1=LD(u8,1,(55u+r4),6433404u);
r2=r3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r2,6433422u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(2u+r2);
ST(u32,4,(68u+r4),4294967295u,6433433u);
ST(u32,4,(72u+r4),r1,6433441u);
if(((sf^of)|zf))goto L622ac3;
L622aa7:steps+=3;
r2=LD(u32,4,(44u+r4),6433447u);
r1=LD(u32,4,(36u+r4),6433451u);
r7=LD(u32,4,(100u+r4),6433455u);
L622ab3:steps+=5;
ST(u16,2,(0u+r1+(r0<<1)),0u,6433459u);
ST(u8,1,(0u+r0+(r2<<0)),((r0>>0)&255u),6433465u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6433459u;goto out_flags;}goto L622ab3;}
L622ac3:steps+=20;
r1=(u32)(i32)(i16)(LD(u16,2,(24u+r4),6433475u));
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,6433482u);
ST(u32,4,(60u+r4),r0,6433486u);
ST(u8,1,(17u+r4),((r0>>0)&255u),6433490u);
ST(u32,4,(76u+r4),r0,6433494u);
ST(u8,1,(19u+r4),((r0>>0)&255u),6433498u);
ST(u32,4,(20u+r4),r0,6433502u);
ST(u32,4,(64u+r4),r0,6433506u);
r0=(u32)(i32)(i16)(LD(u16,2,(28u+r4),6433510u));
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r7=LD(u32,4,(92u+r4),6433518u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=4u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6433529u;if(X->exec(X->cpu,0,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6433529u;}LOAD_REGS;LOAD_FLAGS;
r1=(r1&4294967040u)|((((u32)(of))<<0)&255u);
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6433538u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,6433544u,6433539u);r4=p;pc=t;goto out;}
L622b08:steps+=8;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(32u+r4),6433544u)))<<0)&65535u);
ST(u32,4,(116u+r4),r0,6433549u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r1>>0)&65535u),y=(((r0>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r0,6433561u);
ST(u32,4,(116u+r4),r0,6433565u);
if(((sf^of)|zf))goto L622db2;
L622b27:steps+=1;
goto L622b30;
L622b30:steps+=9;
r0=(u32)(i32)(i16)(LD(u16,2,(24u+r4),6433584u));
r6=LD(u32,4,(112u+r4),6433589u);
r2=r0;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(20u+r4),6433595u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(0u+r6+(r2<<2));
ST(u32,4,(108u+r4),r2,6433605u);
ST(u32,4,(88u+r4),0u,6433609u);
if(((sf^of)|zf))goto L622d0a;
L622b57:steps+=2;
r6=LD(u32,4,(72u+r4),6433623u);
goto L622b60;
L622b60:steps+=2;
{u32 x=r7,y=(LD(u32,4,(92u+r4),6433632u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L622cca;
L622b6a:steps+=2;
{u32 x=LD(u32,4,(60u+r4),6433642u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L622bd1;
L622b70:steps+=2;
{u32 x=LD(u32,4,(76u+r4),6433648u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L622ba7;
L622b77:steps+=2;
r6=LD(u32,4,(56u+r4),6433655u);
{u32 t=6431072u,p=r4-4;ST(u32,4,p,6433664u,6433659u);r4=p;pc=t;goto out;}
L622b80:steps+=4;
r0=LD(u32,4,(52u+r4),6433664u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6433668u);r4=p;}
r0=r6;
{u32 t=6432128u,p=r4-4;ST(u32,4,p,6433676u,6433671u);r4=p;pc=t;goto out;}
L622b8c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r0,6433681u);
if(((sf^of)|zf))goto L622d05;
L622b9b:steps+=3;
r1=LD(u32,4,(52u+r4),6433691u);
r6=LD(u32,4,(72u+r4),6433695u);
ST(u32,4,(84u+r4),r1,6433699u);
L622ba7:steps+=11;
r2=LD(u32,4,(84u+r4),6433703u);
r0=LD(u8,1,(0u+r2),6433707u);
r1=LD(u32,4,(60u+r4),6433710u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(60u+r4),r1,6433719u);
{u32 x=LD(u32,4,(80u+r4),6433723u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r4),z,6433723u);}
r0=1u;
{u32 x=LD(u32,4,(84u+r4),6433732u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,6433732u);}
{u32 x=LD(u32,4,(76u+r4),6433736u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r4),z,6433736u);}
goto L622cf6;
L622bd1:steps+=9;
r2=LD(u32,4,(80u+r4),6433745u);
{u32 x=LD(u32,4,(60u+r4),6433749u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6433749u);}
r0=r2;
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r2,6433763u);
if(!((sf^of)|zf))goto L622d05;
L622bed:steps+=4;
r2=LD(u32,4,(100u+r4),6433773u);
r1=(1u+r2);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L622d05;
L622bfc:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L622c28;
L622c00:steps+=10;
r6=LD(u8,1,(35u+r4),6433792u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=1u;
r1=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(72u+r4),r6,6433809u);
r5=(2u+r2);
ST(u32,4,(68u+r4),4294967295u,6433816u);
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L622cf6;
L622c28:steps+=3;
r1=LD(u32,4,(68u+r4),6433832u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L622c4a;
L622c31:steps+=7;
r1=LD(u32,4,(44u+r4),6433841u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r1<<0)),6433845u)))<<0)&255u);
ST(u8,1,(0u+r7),((r2>>0)&255u),6433848u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(68u+r4),r0,6433853u);
ST(u8,1,(19u+r4),((r0>>0)&255u),6433857u);
goto L622cf6;
L622c4a:steps+=3;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),r0,6433868u);
if((sf^of))goto L622c60;
L622c55:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(19u+r4),6433877u)))<<0)&255u);
ST(u8,1,(0u+r7),((r0>>0)&255u),6433881u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r1;
L622c60:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L622c80;
L622c64:steps+=8;
r1=LD(u32,4,(44u+r4),6433892u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r1<<0)),6433896u)))<<0)&255u);
ST(u8,1,(0u+r7),((r1>>0)&255u),6433899u);
r1=LD(u32,4,(36u+r4),6433901u);
r0=(u32)(i32)(i16)(LD(u16,2,(0u+r1+(r0<<1)),6433905u));
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6433892u;goto out_flags;}goto L622c64;}
L622c7c:steps+=1;
r1=LD(u32,4,(68u+r4),6433916u);
L622c80:steps+=5;
{u32 x=r5,y=(4096u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(44u+r4),6433926u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r2<<0)),6433930u)))<<0)&255u);
ST(u8,1,(19u+r4),((r0>>0)&255u),6433933u);
if(!(sf^of))goto L622d05;
L622c93:steps+=9;
r2=LD(u32,4,(36u+r4),6433939u);
ST(u8,1,(0u+r7),((r0>>0)&255u),6433943u);
ST(u16,2,(0u+r2+(r5<<1)),((r1>>0)&65535u),6433945u);
r1=LD(u32,4,(44u+r4),6433949u);
ST(u8,1,(0u+r1+(r5<<0)),((r0>>0)&255u),6433953u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L622cbf;
L622cae:steps+=2;
{u32 x=r5,y=(4096u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L622cbf;
L622cb6:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(72u+r4),r6,6433977u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L622cbf:steps+=2;
r2=LD(u32,4,(128u+r4),6433983u);
ST(u32,4,(68u+r4),r2,6433990u);
L622cca:steps+=8;
r0=LD(u8,1,(4294967295u+r7),6433994u);
r1=LD(u32,4,(48u+r4),6433998u);
r2=LD(u32,4,(0u+r1+(r0<<2)),6434002u);
r1=LD(u32,4,(108u+r4),6434005u);
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(104u+r4),6434012u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r1),r2,6434016u);
if(!zf)goto L622cea;
L622ce4:steps+=1;
ST(u32,4,(0u+r1),0u,6434020u);
L622cea:steps+=3;
{u32 x=LD(u32,4,(88u+r4),6434026u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(88u+r4),z,6434026u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(108u+r4),r1,6434034u);
L622cf6:steps+=3;
r0=(u32)(i32)(i16)(LD(u16,2,(24u+r4),6434038u));
{u32 x=LD(u32,4,(88u+r4),6434043u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6433632u;goto out_flags;}goto L622b60;}
L622d05:steps+=1;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(28u+r4),6434053u)))<<0)&65535u);
L622d0a:steps+=3;
{u32 x=LD(u8,1,(43u+r4),6434058u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=1u;
if(!zf)goto L622d1c;
L622d16:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6434070u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6434070u);}
goto L622d92;
L622d1c:steps+=3;
r0=LD(u32,4,(64u+r4),6434076u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L622d73;
L622d24:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L622d53;
L622d28:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L622d4c;
L622d2c:steps+=6;
r0=LD(u32,4,(20u+r4),6434092u);
r6=(u32)(i32)(i16)(((r1>>0)&65535u));
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6434104u);
if((sf^of))goto L622d92;
L622d3e:steps+=3;
{u32 x=LD(u32,4,(64u+r4),6434110u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(64u+r4),z,6434110u);}
ST(u32,4,(20u+r4),4u,6434114u);
goto L622d92;
L622d4c:steps+=2;
{u32 x=LD(u32,4,(20u+r4),6434124u),y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6434124u);}
goto L622d92;
L622d53:steps+=6;
r0=LD(u32,4,(20u+r4),6434131u);
r6=(u32)(i32)(i16)(((r1>>0)&65535u));
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6434143u);
if((sf^of))goto L622d92;
L622d65:steps+=3;
ST(u32,4,(64u+r4),3u,6434149u);
ST(u32,4,(20u+r4),r2,6434157u);
goto L622d92;
L622d73:steps+=6;
r0=LD(u32,4,(20u+r4),6434163u);
r6=(u32)(i32)(i16)(((r1>>0)&65535u));
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6434175u);
if((sf^of))goto L622d92;
L622d85:steps+=3;
r0=2u;
ST(u32,4,(64u+r4),r0,6434186u);
ST(u32,4,(20u+r4),r0,6434190u);
L622d92:steps+=3;
r0=(u32)(i32)(i16)(LD(u16,2,(24u+r4),6434194u));
{u32 x=LD(u32,4,(88u+r4),6434199u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L622db2;
L622d9d:steps+=6;
r0=LD(u32,4,(116u+r4),6434205u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)(i32)(i16)(((r1>>0)&65535u));
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),r0,6434216u);
if((sf^of)){if(steps>=X->end){pc=6433584u;goto out_flags;}goto L622b30;}
L622db2:steps+=3;
r0=LD(u32,4,(92u+r4),6434226u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6434230u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6434236u,6434231u);r4=p;pc=t;goto out;}
L622dbc:steps+=3;
r1=LD(u32,4,(48u+r4),6434236u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6434240u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6434246u,6434241u);r4=p;pc=t;goto out;}
L622dc6:steps+=3;
r2=LD(u32,4,(44u+r4),6434246u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6434250u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6434256u,6434251u);r4=p;pc=t;goto out;}
L622dd0:steps+=3;
r0=LD(u32,4,(64u+r4),6434256u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6434260u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6434266u,6434261u);r4=p;pc=t;goto out;}
L622dda:steps+=3;
r1=LD(u32,4,(64u+r4),6434266u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6434270u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,6434276u,6434271u);r4=p;pc=t;goto out;}
L622de4:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6434276u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,6434283u,6434278u);r4=p;pc=t;goto out;}
L622deb:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L622dfb;
L622df2:steps+=1;
{u32 t=6431184u,p=r4-4;ST(u32,4,p,6434295u,6434290u);r4=p;pc=t;goto out;}
L622df7:steps+=2;
r7=r0;
goto L622dfd;
L622dfb:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L622dfd:steps+=8;
r2=(u32)(i32)(i16)(LD(u16,2,(24u+r4),6434301u));
r1=LD(u32,4,(112u+r4),6434306u);
r6=LD(u32,4,(56u+r4),6434310u);
ST(u32,4,(4u+r7),r2,6434314u);
r0=(u32)(i32)(i16)(LD(u16,2,(28u+r4),6434317u));
ST(u32,4,(8u+r7),r0,6434322u);
ST(u32,4,(12u+r7),r1,6434325u);
{u32 t=6430960u,p=r4-4;ST(u32,4,p,6434333u,6434328u);r4=p;pc=t;goto out;}
L622e1d:steps+=2;
r0=r7;
{if(steps>=X->end){pc=6433028u;goto out_flags;}goto L622904;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f622e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6434352u:goto L622e30;
case 6434365u:goto L622e3d;
case 6434382u:goto L622e4e;
default:goto out_flags;}
L622e30:steps+=6;
r0=LD(u32,4,(4u+r4),6434352u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6434356u);r4=p;}
r6=LD(u32,4,(0u+r0),6434357u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6434359u);r4=p;}
r0=LD(u32,4,(8u+r6),6434360u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6434365u,6434363u);r4=p;pc=t;goto out;}
L622e3d:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6434368u);r4=p;}
{u32 x=r6,y=(132u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6434376u);r4=p;}
{u32 t=7580208u,p=r4-4;ST(u32,4,p,6434382u,6434377u);r4=p;pc=t;goto out;}
L622e4e:steps+=2;
{u32 x=LD(u32,4,r4,6434382u);r4+=4;r6=x;}
X->fpc=6434383u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f622e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6434384u:goto L622e50;
case 6434397u:goto L622e5d;
case 6434401u:goto L622e61;
case 6434406u:goto L622e66;
case 6434411u:goto L622e6b;
case 6434421u:goto L622e75;
case 6434445u:goto L622e8d;
case 6434448u:goto L622e90;
case 6434459u:goto L622e9b;
case 6434466u:goto L622ea2;
case 6434470u:goto L622ea6;
case 6434510u:goto L622ece;
case 6434515u:goto L622ed3;
case 6434526u:goto L622ede;
case 6434531u:goto L622ee3;
case 6434560u:goto L622f00;
case 6434564u:goto L622f04;
case 6434601u:goto L622f29;
case 6434608u:goto L622f30;
case 6434615u:goto L622f37;
case 6434620u:goto L622f3c;
case 6434673u:goto L622f71;
case 6434680u:goto L622f78;
case 6434687u:goto L622f7f;
case 6434692u:goto L622f84;
case 6434748u:goto L622fbc;
case 6434755u:goto L622fc3;
case 6434762u:goto L622fca;
case 6434767u:goto L622fcf;
case 6434823u:goto L623007;
case 6434830u:goto L62300e;
case 6434837u:goto L623015;
case 6434842u:goto L62301a;
case 6434880u:goto L623040;
default:goto out_flags;}
L622e50:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6434384u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6434385u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6434386u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6434387u);r4=p;}
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6434392u);r4=p;}
r7=r1;
if(!(sf^of))goto L622e61;
L622e5d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L622e6b;
L622e61:steps+=2;
{u32 x=r6,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L622e6b;
L622e66:steps+=1;
r6=100u;
L622e6b:steps+=3;
r3=LD(u32,4,(24u+r4),6434411u);
{u32 x=LD(u32,4,(20u+r3),6434415u),y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L622e90;
L622e75:steps+=9;
r0=LD(u32,4,(0u+r3),6434421u);
ST(u32,4,(20u+r0),20u,6434423u);
r1=LD(u32,4,(0u+r3),6434430u);
r2=LD(u32,4,(20u+r3),6434432u);
ST(u32,4,(24u+r1),r2,6434435u);
r0=LD(u32,4,(0u+r3),6434438u);
r1=LD(u32,4,(0u+r0),6434440u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6434442u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6434445u,6434443u);r4=p;pc=t;goto out;}
L622e8d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L622e90:steps+=3;
r5=LD(u32,4,(28u+r4),6434448u);
{u32 x=LD(u32,4,(72u+r3+(r5<<2)),6434452u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L622ea6;
L622e9b:steps+=2;
r0=r3;
{u32 t=6523824u,p=r4-4;ST(u32,4,p,6434466u,6434461u);r4=p;pc=t;goto out;}
L622ea2:steps+=1;
ST(u32,4,(72u+r3+(r5<<2)),r0,6434466u);
L622ea6:steps+=15;
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6434475u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6434475u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r0+(r0<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r6;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r1+(r1<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(50u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r2,6434504u);
if(!((sf^of)|zf))goto L622ed3;
L622ece:steps+=2;
r3=(1u+r0);
goto L622ee3;
L622ed3:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(1u+r0);
{u32 x=r3,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L622ee3;
L622ede:steps+=1;
r3=11u;
L622ee3:steps+=8;
r5=100u;
{u32 k=(6u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=(1u+r3+(r7<<0));
r7=(1u+r0+(r7<<0));
goto L622f04;
L622f00:steps+=1;
r2=LD(u32,4,(16u+r4),6434560u);
L622f04:steps+=13;
r1=LD(u8,1,(4294967295u+r3),6434564u);
r0=LD(u8,1,(4294967295u+r7),6434568u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r2);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1374389535u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6434585u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6434585u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L622f30;
L622f29:steps+=2;
r0=1u;
goto L622f3c;
L622f30:steps+=2;
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L622f3c;
L622f37:steps+=1;
r0=255u;
L622f3c:steps+=17;
r2=LD(u32,4,(28u+r4),6434620u);
r1=LD(u32,4,(24u+r4),6434624u);
r1=LD(u32,4,(72u+r1+(r2<<2)),6434628u);
r2=LD(u8,1,(0u+r3),6434632u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r4),6434635u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
ST(u16,2,(0u+r6+(r1<<0)),((r0>>0)&65535u),6434640u);
r1=LD(u8,1,(0u+r7),6434644u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1374389535u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6434657u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6434657u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L622f78;
L622f71:steps+=2;
r0=1u;
goto L622f84;
L622f78:steps+=2;
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L622f84;
L622f7f:steps+=1;
r0=255u;
L622f84:steps+=17;
r2=LD(u32,4,(28u+r4),6434692u);
r1=LD(u32,4,(24u+r4),6434696u);
r1=LD(u32,4,(72u+r1+(r2<<2)),6434700u);
r2=LD(u8,1,(1u+r7),6434704u);
ST(u16,2,(2u+r1+(r6<<0)),((r0>>0)&65535u),6434708u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u8,1,(1u+r3),6434716u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),6434720u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1374389535u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6434732u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6434732u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L622fc3;
L622fbc:steps+=2;
r0=1u;
goto L622fcf;
L622fc3:steps+=2;
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L622fcf;
L622fca:steps+=1;
r0=255u;
L622fcf:steps+=17;
r2=LD(u32,4,(28u+r4),6434767u);
r1=LD(u32,4,(24u+r4),6434771u);
r1=LD(u32,4,(72u+r1+(r2<<2)),6434775u);
r2=LD(u8,1,(2u+r7),6434779u);
ST(u16,2,(4u+r1+(r6<<0)),((r0>>0)&65535u),6434783u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r5);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r1=LD(u8,1,(2u+r3),6434791u);
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(16u+r4),6434795u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1374389535u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6434807u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6434807u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L62300e;
L623007:steps+=2;
r0=1u;
goto L62301a;
L62300e:steps+=2;
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L62301a;
L623015:steps+=1;
r0=255u;
L62301a:steps+=9;
r1=LD(u32,4,(24u+r4),6434842u);
r2=LD(u32,4,(28u+r4),6434846u);
r1=LD(u32,4,(72u+r1+(r2<<2)),6434850u);
ST(u16,2,(6u+r6+(r1<<0)),((r0>>0)&65535u),6434854u);
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6434560u;goto out_flags;}goto L622f00;}
L623040:steps+=10;
r2=LD(u32,4,(24u+r4),6434880u);
r0=LD(u32,4,(28u+r4),6434884u);
r1=LD(u32,4,(72u+r2+(r0<<2)),6434888u);
{u32 x=LD(u32,4,r4,6434892u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6434893u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6434894u);r4+=4;r5=x;}
ST(u8,1,(128u+r1),0u,6434895u);
{u32 x=LD(u32,4,r4,6434902u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6434903u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6434904u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f623060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6434912u:goto L623060;
case 6435286u:goto L6231d6;
case 6435703u:goto L623377;
case 6436127u:goto L62351f;
case 6436561u:goto L6236d1;
case 6436996u:goto L623884;
case 6437433u:goto L623a39;
case 6437869u:goto L623bed;
case 6438305u:goto L623da1;
case 6438741u:goto L623f55;
case 6439171u:goto L624103;
case 6439607u:goto L6242b7;
case 6440046u:goto L62446e;
case 6440470u:goto L624616;
case 6440876u:goto L6247ac;
case 6441296u:goto L624950;
case 6441737u:goto L624b09;
case 6442177u:goto L624cc1;
case 6442619u:goto L624e7b;
case 6443063u:goto L625037;
case 6443205u:goto L6250c5;
case 6443510u:goto L6251f6;
case 6443650u:goto L625282;
case 6443924u:goto L625394;
case 6444045u:goto L62540d;
case 6444331u:goto L62552b;
case 6444454u:goto L6255a6;
case 6444621u:goto L62564d;
case 6444682u:goto L62568a;
case 6444858u:goto L62573a;
case 6444938u:goto L62578a;
case 6444940u:goto L62578c;
case 6444945u:goto L625791;
case 6444948u:goto L625794;
case 6444959u:goto L62579f;
case 6444972u:goto L6257ac;
case 6444983u:goto L6257b7;
case 6445013u:goto L6257d5;
case 6445026u:goto L6257e2;
case 6445031u:goto L6257e7;
case 6445043u:goto L6257f3;
case 6445046u:goto L6257f6;
case 6445061u:goto L625805;
case 6445065u:goto L625809;
case 6445070u:goto L62580e;
case 6445125u:goto L625845;
case 6445148u:goto L62585c;
case 6445176u:goto L625878;
case 6445202u:goto L625892;
case 6445210u:goto L62589a;
case 6445228u:goto L6258ac;
case 6445246u:goto L6258be;
case 6445254u:goto L6258c6;
case 6445261u:goto L6258cd;
case 6445270u:goto L6258d6;
case 6445298u:goto L6258f2;
case 6445311u:goto L6258ff;
case 6445312u:goto L625900;
case 6445350u:goto L625926;
case 6445368u:goto L625938;
case 6445391u:goto L62594f;
case 6445403u:goto L62595b;
case 6445414u:goto L625966;
case 6445425u:goto L625971;
case 6445437u:goto L62597d;
case 6445455u:goto L62598f;
default:goto out_flags;}
L623060:steps+=64;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6434912u);r4=p;}
r5=r4;
{u32 x=r4,y=(2124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),6434921u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967292u+r5),r0,6434928u);
r0=LD(u32,4,(12u+r5),6434931u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6434934u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6434935u);r4=p;}
r6=LD(u32,4,(8u+r5),6434936u);
ST(u32,4,(4294965172u+r5),r0,6434939u);
r0=(r0&4294967040u)|((((u32)(68u))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(20u))<<0)&255u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6434949u);r4=p;}
ST(u32,4,(4294965176u+r5),80u,6434950u);
ST(u8,1,(4294965752u+r5),((r1>>0)&255u),6434960u);
ST(u8,1,(4294965753u+r5),16u,6434966u);
ST(u8,1,(4294965754u+r5),25u,6434973u);
ST(u8,1,(4294965755u+r5),39u,6434980u);
ST(u8,1,(4294965756u+r5),50u,6434987u);
ST(u8,1,(4294965757u+r5),46u,6434994u);
ST(u8,1,(4294965758u+r5),62u,6435001u);
ST(u8,1,(4294965759u+r5),((r0>>0)&255u),6435008u);
ST(u8,1,(4294965760u+r5),16u,6435014u);
ST(u8,1,(4294965761u+r5),18u,6435021u);
ST(u8,1,(4294965762u+r5),23u,6435028u);
ST(u8,1,(4294965763u+r5),38u,6435035u);
ST(u8,1,(4294965764u+r5),38u,6435042u);
ST(u8,1,(4294965765u+r5),53u,6435049u);
ST(u8,1,(4294965766u+r5),65u,6435056u);
ST(u8,1,(4294965767u+r5),((r0>>0)&255u),6435063u);
ST(u8,1,(4294965768u+r5),25u,6435069u);
ST(u8,1,(4294965769u+r5),23u,6435076u);
ST(u8,1,(4294965770u+r5),31u,6435083u);
ST(u8,1,(4294965771u+r5),38u,6435090u);
ST(u8,1,(4294965772u+r5),53u,6435097u);
ST(u8,1,(4294965773u+r5),65u,6435104u);
ST(u8,1,(4294965774u+r5),((r0>>0)&255u),6435111u);
ST(u8,1,(4294965775u+r5),((r0>>0)&255u),6435117u);
ST(u8,1,(4294965776u+r5),39u,6435123u);
ST(u8,1,(4294965777u+r5),38u,6435130u);
ST(u8,1,(4294965778u+r5),38u,6435137u);
ST(u8,1,(4294965779u+r5),53u,6435144u);
ST(u8,1,(4294965780u+r5),65u,6435151u);
ST(u8,1,(4294965781u+r5),((r0>>0)&255u),6435158u);
ST(u8,1,(4294965782u+r5),((r0>>0)&255u),6435164u);
ST(u8,1,(4294965783u+r5),((r0>>0)&255u),6435170u);
ST(u8,1,(4294965784u+r5),50u,6435176u);
ST(u8,1,(4294965785u+r5),38u,6435183u);
ST(u8,1,(4294965786u+r5),53u,6435190u);
ST(u8,1,(4294965787u+r5),65u,6435197u);
ST(u8,1,(4294965788u+r5),((r0>>0)&255u),6435204u);
ST(u8,1,(4294965789u+r5),((r0>>0)&255u),6435210u);
ST(u8,1,(4294965790u+r5),((r0>>0)&255u),6435216u);
ST(u8,1,(4294965791u+r5),((r0>>0)&255u),6435222u);
ST(u8,1,(4294965792u+r5),46u,6435228u);
ST(u8,1,(4294965793u+r5),53u,6435235u);
ST(u8,1,(4294965794u+r5),65u,6435242u);
ST(u8,1,(4294965795u+r5),((r0>>0)&255u),6435249u);
ST(u8,1,(4294965796u+r5),((r0>>0)&255u),6435255u);
ST(u8,1,(4294965797u+r5),((r0>>0)&255u),6435261u);
ST(u8,1,(4294965798u+r5),((r0>>0)&255u),6435267u);
ST(u8,1,(4294965799u+r5),((r0>>0)&255u),6435273u);
ST(u8,1,(4294965800u+r5),62u,6435279u);
L6231d6:steps+=64;
ST(u8,1,(4294965801u+r5),65u,6435286u);
ST(u8,1,(4294965802u+r5),((r0>>0)&255u),6435293u);
ST(u8,1,(4294965803u+r5),((r0>>0)&255u),6435299u);
ST(u8,1,(4294965804u+r5),((r0>>0)&255u),6435305u);
ST(u8,1,(4294965805u+r5),((r0>>0)&255u),6435311u);
ST(u8,1,(4294965806u+r5),((r0>>0)&255u),6435317u);
ST(u8,1,(4294965807u+r5),((r0>>0)&255u),6435323u);
ST(u8,1,(4294965808u+r5),((r0>>0)&255u),6435329u);
ST(u8,1,(4294965809u+r5),((r0>>0)&255u),6435335u);
ST(u8,1,(4294965810u+r5),((r0>>0)&255u),6435341u);
ST(u8,1,(4294965811u+r5),((r0>>0)&255u),6435347u);
ST(u8,1,(4294965812u+r5),((r0>>0)&255u),6435353u);
ST(u8,1,(4294965813u+r5),((r0>>0)&255u),6435359u);
ST(u8,1,(4294965814u+r5),((r0>>0)&255u),6435365u);
ST(u8,1,(4294965815u+r5),((r0>>0)&255u),6435371u);
ST(u8,1,(4294965816u+r5),((r1>>0)&255u),6435377u);
ST(u8,1,(4294965817u+r5),16u,6435383u);
ST(u8,1,(4294965818u+r5),25u,6435390u);
ST(u8,1,(4294965819u+r5),39u,6435397u);
ST(u8,1,(4294965820u+r5),50u,6435404u);
ST(u8,1,(4294965821u+r5),46u,6435411u);
ST(u8,1,(4294965822u+r5),62u,6435418u);
ST(u8,1,(4294965823u+r5),((r0>>0)&255u),6435425u);
ST(u8,1,(4294965824u+r5),16u,6435431u);
ST(u8,1,(4294965825u+r5),18u,6435438u);
ST(u8,1,(4294965826u+r5),23u,6435445u);
ST(u8,1,(4294965827u+r5),38u,6435452u);
ST(u8,1,(4294965828u+r5),38u,6435459u);
ST(u8,1,(4294965829u+r5),53u,6435466u);
ST(u8,1,(4294965830u+r5),65u,6435473u);
ST(u8,1,(4294965831u+r5),((r0>>0)&255u),6435480u);
ST(u8,1,(4294965832u+r5),25u,6435486u);
ST(u8,1,(4294965833u+r5),23u,6435493u);
ST(u8,1,(4294965834u+r5),31u,6435500u);
ST(u8,1,(4294965835u+r5),38u,6435507u);
ST(u8,1,(4294965836u+r5),53u,6435514u);
ST(u8,1,(4294965837u+r5),65u,6435521u);
ST(u8,1,(4294965838u+r5),((r0>>0)&255u),6435528u);
ST(u8,1,(4294965839u+r5),((r0>>0)&255u),6435534u);
ST(u8,1,(4294965840u+r5),39u,6435540u);
ST(u8,1,(4294965841u+r5),38u,6435547u);
ST(u8,1,(4294965842u+r5),38u,6435554u);
ST(u8,1,(4294965843u+r5),53u,6435561u);
ST(u8,1,(4294965844u+r5),65u,6435568u);
ST(u8,1,(4294965845u+r5),((r0>>0)&255u),6435575u);
ST(u8,1,(4294965846u+r5),((r0>>0)&255u),6435581u);
ST(u8,1,(4294965847u+r5),((r0>>0)&255u),6435587u);
ST(u8,1,(4294965848u+r5),50u,6435593u);
ST(u8,1,(4294965849u+r5),38u,6435600u);
ST(u8,1,(4294965850u+r5),53u,6435607u);
ST(u8,1,(4294965851u+r5),65u,6435614u);
ST(u8,1,(4294965852u+r5),((r0>>0)&255u),6435621u);
ST(u8,1,(4294965853u+r5),((r0>>0)&255u),6435627u);
ST(u8,1,(4294965854u+r5),((r0>>0)&255u),6435633u);
ST(u8,1,(4294965855u+r5),((r0>>0)&255u),6435639u);
ST(u8,1,(4294965856u+r5),46u,6435645u);
ST(u8,1,(4294965857u+r5),53u,6435652u);
ST(u8,1,(4294965858u+r5),65u,6435659u);
ST(u8,1,(4294965859u+r5),((r0>>0)&255u),6435666u);
ST(u8,1,(4294965860u+r5),((r0>>0)&255u),6435672u);
ST(u8,1,(4294965861u+r5),((r0>>0)&255u),6435678u);
ST(u8,1,(4294965862u+r5),((r0>>0)&255u),6435684u);
ST(u8,1,(4294965863u+r5),((r0>>0)&255u),6435690u);
ST(u8,1,(4294965864u+r5),62u,6435696u);
L623377:steps+=64;
ST(u8,1,(4294965865u+r5),65u,6435703u);
ST(u8,1,(4294965866u+r5),((r0>>0)&255u),6435710u);
ST(u8,1,(4294965867u+r5),((r0>>0)&255u),6435716u);
ST(u8,1,(4294965868u+r5),((r0>>0)&255u),6435722u);
ST(u8,1,(4294965869u+r5),((r0>>0)&255u),6435728u);
ST(u8,1,(4294965870u+r5),((r0>>0)&255u),6435734u);
ST(u8,1,(4294965871u+r5),((r0>>0)&255u),6435740u);
ST(u8,1,(4294965872u+r5),((r0>>0)&255u),6435746u);
ST(u8,1,(4294965873u+r5),((r0>>0)&255u),6435752u);
ST(u8,1,(4294965874u+r5),((r0>>0)&255u),6435758u);
ST(u8,1,(4294965875u+r5),((r0>>0)&255u),6435764u);
ST(u8,1,(4294965876u+r5),((r0>>0)&255u),6435770u);
ST(u8,1,(4294965877u+r5),((r0>>0)&255u),6435776u);
ST(u8,1,(4294965878u+r5),((r0>>0)&255u),6435782u);
ST(u8,1,(4294965879u+r5),((r0>>0)&255u),6435788u);
ST(u8,1,(4294965880u+r5),18u,6435794u);
ST(u8,1,(4294965881u+r5),14u,6435801u);
ST(u8,1,(4294965882u+r5),14u,6435808u);
ST(u8,1,(4294965883u+r5),21u,6435815u);
ST(u8,1,(4294965884u+r5),30u,6435822u);
ST(u8,1,(4294965885u+r5),35u,6435829u);
ST(u8,1,(4294965886u+r5),34u,6435836u);
ST(u8,1,(4294965887u+r5),39u,6435843u);
ST(u8,1,(4294965888u+r5),14u,6435850u);
ST(u8,1,(4294965889u+r5),16u,6435857u);
ST(u8,1,(4294965890u+r5),16u,6435864u);
ST(u8,1,(4294965891u+r5),19u,6435871u);
ST(u8,1,(4294965892u+r5),26u,6435878u);
ST(u8,1,(4294965893u+r5),24u,6435885u);
ST(u8,1,(4294965894u+r5),30u,6435892u);
ST(u8,1,(4294965895u+r5),39u,6435899u);
ST(u8,1,(4294965896u+r5),14u,6435906u);
ST(u8,1,(4294965897u+r5),16u,6435913u);
ST(u8,1,(4294965898u+r5),17u,6435920u);
ST(u8,1,(4294965899u+r5),21u,6435927u);
ST(u8,1,(4294965900u+r5),24u,6435934u);
ST(u8,1,(4294965901u+r5),34u,6435941u);
ST(u8,1,(4294965902u+r5),46u,6435948u);
ST(u8,1,(4294965903u+r5),62u,6435955u);
ST(u8,1,(4294965904u+r5),21u,6435962u);
r3=(r3&4294967040u)|((((u32)(12u))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(47u))<<0)&255u);
ST(u8,1,(4294965905u+r5),19u,6435973u);
ST(u8,1,(4294965906u+r5),21u,6435980u);
ST(u8,1,(4294965907u+r5),26u,6435987u);
ST(u8,1,(4294965908u+r5),33u,6435994u);
ST(u8,1,(4294965909u+r5),48u,6436001u);
ST(u8,1,(4294965910u+r5),62u,6436008u);
ST(u8,1,(4294965911u+r5),65u,6436015u);
ST(u8,1,(4294965912u+r5),30u,6436022u);
ST(u8,1,(4294965913u+r5),26u,6436029u);
ST(u8,1,(4294965914u+r5),24u,6436036u);
ST(u8,1,(4294965915u+r5),33u,6436043u);
ST(u8,1,(4294965916u+r5),51u,6436050u);
ST(u8,1,(4294965917u+r5),65u,6436057u);
ST(u8,1,(4294965918u+r5),65u,6436064u);
ST(u8,1,(4294965919u+r5),65u,6436071u);
ST(u8,1,(4294965920u+r5),35u,6436078u);
ST(u8,1,(4294965921u+r5),24u,6436085u);
ST(u8,1,(4294965922u+r5),34u,6436092u);
ST(u8,1,(4294965923u+r5),48u,6436099u);
ST(u8,1,(4294965924u+r5),65u,6436106u);
ST(u8,1,(4294965925u+r5),65u,6436113u);
ST(u8,1,(4294965926u+r5),65u,6436120u);
L62351f:steps+=64;
ST(u8,1,(4294965927u+r5),65u,6436127u);
ST(u8,1,(4294965928u+r5),34u,6436134u);
ST(u8,1,(4294965929u+r5),30u,6436141u);
ST(u8,1,(4294965930u+r5),46u,6436148u);
ST(u8,1,(4294965931u+r5),62u,6436155u);
ST(u8,1,(4294965932u+r5),65u,6436162u);
ST(u8,1,(4294965933u+r5),65u,6436169u);
ST(u8,1,(4294965934u+r5),65u,6436176u);
ST(u8,1,(4294965935u+r5),65u,6436183u);
ST(u8,1,(4294965936u+r5),39u,6436190u);
ST(u8,1,(4294965937u+r5),39u,6436197u);
ST(u8,1,(4294965938u+r5),62u,6436204u);
ST(u8,1,(4294965939u+r5),65u,6436211u);
ST(u8,1,(4294965940u+r5),65u,6436218u);
ST(u8,1,(4294965941u+r5),65u,6436225u);
ST(u8,1,(4294965942u+r5),65u,6436232u);
ST(u8,1,(4294965943u+r5),65u,6436239u);
ST(u8,1,(4294965944u+r5),16u,6436246u);
ST(u8,1,(4294965945u+r5),11u,6436253u);
ST(u8,1,(4294965946u+r5),11u,6436260u);
ST(u8,1,(4294965947u+r5),16u,6436267u);
ST(u8,1,(4294965948u+r5),23u,6436274u);
ST(u8,1,(4294965949u+r5),27u,6436281u);
ST(u8,1,(4294965950u+r5),31u,6436288u);
ST(u8,1,(4294965951u+r5),30u,6436295u);
ST(u8,1,(4294965952u+r5),11u,6436302u);
ST(u8,1,(4294965953u+r5),((r3>>0)&255u),6436309u);
ST(u8,1,(4294965954u+r5),((r3>>0)&255u),6436315u);
ST(u8,1,(4294965955u+r5),15u,6436321u);
ST(u8,1,(4294965956u+r5),((r1>>0)&255u),6436328u);
ST(u8,1,(4294965957u+r5),23u,6436334u);
ST(u8,1,(4294965958u+r5),23u,6436341u);
ST(u8,1,(4294965959u+r5),30u,6436348u);
ST(u8,1,(4294965960u+r5),11u,6436355u);
ST(u8,1,(4294965961u+r5),((r3>>0)&255u),6436362u);
ST(u8,1,(4294965962u+r5),13u,6436368u);
ST(u8,1,(4294965963u+r5),16u,6436375u);
ST(u8,1,(4294965964u+r5),23u,6436382u);
ST(u8,1,(4294965965u+r5),26u,6436389u);
ST(u8,1,(4294965966u+r5),35u,6436396u);
ST(u8,1,(4294965967u+r5),((r2>>0)&255u),6436403u);
ST(u8,1,(4294965968u+r5),16u,6436409u);
ST(u8,1,(4294965969u+r5),15u,6436416u);
ST(u8,1,(4294965970u+r5),16u,6436423u);
ST(u8,1,(4294965971u+r5),23u,6436430u);
ST(u8,1,(4294965972u+r5),26u,6436437u);
ST(u8,1,(4294965973u+r5),37u,6436444u);
ST(u8,1,(4294965974u+r5),((r2>>0)&255u),6436451u);
ST(u8,1,(4294965975u+r5),64u,6436457u);
ST(u8,1,(4294965976u+r5),23u,6436464u);
ST(u8,1,(4294965977u+r5),((r1>>0)&255u),6436471u);
ST(u8,1,(4294965978u+r5),23u,6436477u);
ST(u8,1,(4294965979u+r5),26u,6436484u);
ST(u8,1,(4294965980u+r5),39u,6436491u);
ST(u8,1,(4294965981u+r5),51u,6436498u);
ST(u8,1,(4294965982u+r5),64u,6436505u);
ST(u8,1,(4294965983u+r5),64u,6436512u);
ST(u8,1,(4294965995u+r5),((r2>>0)&255u),6436519u);
ST(u8,1,(4294966002u+r5),((r2>>0)&255u),6436525u);
r2=(r2&4294967040u)|((((u32)(8u))<<0)&255u);
ST(u8,1,(4294965984u+r5),27u,6436533u);
ST(u8,1,(4294965985u+r5),23u,6436540u);
ST(u8,1,(4294965986u+r5),26u,6436547u);
ST(u8,1,(4294965987u+r5),37u,6436554u);
L6236d1:steps+=64;
ST(u8,1,(4294965988u+r5),51u,6436561u);
ST(u8,1,(4294965989u+r5),64u,6436568u);
ST(u8,1,(4294965990u+r5),64u,6436575u);
ST(u8,1,(4294965991u+r5),64u,6436582u);
ST(u8,1,(4294965992u+r5),31u,6436589u);
ST(u8,1,(4294965993u+r5),23u,6436596u);
ST(u8,1,(4294965994u+r5),35u,6436603u);
ST(u8,1,(4294965996u+r5),64u,6436610u);
ST(u8,1,(4294965997u+r5),64u,6436617u);
ST(u8,1,(4294965998u+r5),64u,6436624u);
ST(u8,1,(4294965999u+r5),64u,6436631u);
ST(u8,1,(4294966000u+r5),30u,6436638u);
ST(u8,1,(4294966001u+r5),30u,6436645u);
ST(u8,1,(4294966003u+r5),64u,6436652u);
ST(u8,1,(4294966004u+r5),64u,6436659u);
ST(u8,1,(4294966005u+r5),64u,6436666u);
ST(u8,1,(4294966006u+r5),64u,6436673u);
ST(u8,1,(4294966007u+r5),64u,6436680u);
ST(u8,1,(4294966008u+r5),((r3>>0)&255u),6436687u);
ST(u8,1,(4294966009u+r5),((r2>>0)&255u),6436693u);
ST(u8,1,(4294966010u+r5),((r2>>0)&255u),6436699u);
ST(u8,1,(4294966011u+r5),((r3>>0)&255u),6436705u);
ST(u8,1,(4294966012u+r5),17u,6436711u);
ST(u8,1,(4294966013u+r5),21u,6436718u);
ST(u8,1,(4294966014u+r5),24u,6436725u);
ST(u8,1,(4294966015u+r5),23u,6436732u);
ST(u8,1,(4294966016u+r5),((r2>>0)&255u),6436739u);
ST(u8,1,(4294966017u+r5),9u,6436745u);
ST(u8,1,(4294966018u+r5),9u,6436752u);
ST(u8,1,(4294966019u+r5),11u,6436759u);
ST(u8,1,(4294966020u+r5),15u,6436766u);
ST(u8,1,(4294966021u+r5),19u,6436773u);
ST(u8,1,(4294966022u+r5),18u,6436780u);
ST(u8,1,(4294966023u+r5),23u,6436787u);
ST(u8,1,(4294966024u+r5),((r2>>0)&255u),6436794u);
ST(u8,1,(4294966025u+r5),9u,6436800u);
ST(u8,1,(4294966026u+r5),10u,6436807u);
ST(u8,1,(4294966027u+r5),((r3>>0)&255u),6436814u);
ST(u8,1,(4294966028u+r5),19u,6436820u);
ST(u8,1,(4294966029u+r5),((r1>>0)&255u),6436827u);
ST(u8,1,(4294966030u+r5),27u,6436833u);
ST(u8,1,(4294966031u+r5),36u,6436840u);
ST(u8,1,(4294966032u+r5),((r3>>0)&255u),6436847u);
ST(u8,1,(4294966033u+r5),11u,6436853u);
ST(u8,1,(4294966034u+r5),((r3>>0)&255u),6436860u);
ST(u8,1,(4294966035u+r5),21u,6436866u);
ST(u8,1,(4294966036u+r5),((r1>>0)&255u),6436873u);
ST(u8,1,(4294966037u+r5),28u,6436879u);
ST(u8,1,(4294966038u+r5),36u,6436886u);
ST(u8,1,(4294966039u+r5),53u,6436893u);
ST(u8,1,(4294966040u+r5),17u,6436900u);
ST(u8,1,(4294966041u+r5),15u,6436907u);
ST(u8,1,(4294966042u+r5),19u,6436914u);
ST(u8,1,(4294966043u+r5),((r1>>0)&255u),6436921u);
ST(u8,1,(4294966044u+r5),30u,6436927u);
ST(u8,1,(4294966045u+r5),39u,6436934u);
ST(u8,1,(4294966046u+r5),51u,6436941u);
ST(u8,1,(4294966047u+r5),59u,6436948u);
ST(u8,1,(4294966048u+r5),21u,6436955u);
ST(u8,1,(4294966049u+r5),19u,6436962u);
ST(u8,1,(4294966050u+r5),((r1>>0)&255u),6436969u);
ST(u8,1,(4294966051u+r5),28u,6436975u);
ST(u8,1,(4294966052u+r5),39u,6436982u);
ST(u8,1,(4294966053u+r5),51u,6436989u);
L623884:steps+=64;
ST(u8,1,(4294966054u+r5),59u,6436996u);
ST(u8,1,(4294966055u+r5),59u,6437003u);
ST(u8,1,(4294966056u+r5),24u,6437010u);
ST(u8,1,(4294966057u+r5),18u,6437017u);
ST(u8,1,(4294966058u+r5),27u,6437024u);
ST(u8,1,(4294966059u+r5),36u,6437031u);
ST(u8,1,(4294966060u+r5),51u,6437038u);
ST(u8,1,(4294966061u+r5),59u,6437045u);
ST(u8,1,(4294966062u+r5),59u,6437052u);
ST(u8,1,(4294966063u+r5),59u,6437059u);
ST(u8,1,(4294966064u+r5),23u,6437066u);
ST(u8,1,(4294966065u+r5),23u,6437073u);
ST(u8,1,(4294966066u+r5),36u,6437080u);
ST(u8,1,(4294966067u+r5),53u,6437087u);
ST(u8,1,(4294966068u+r5),59u,6437094u);
ST(u8,1,(4294966069u+r5),59u,6437101u);
ST(u8,1,(4294966070u+r5),59u,6437108u);
ST(u8,1,(4294966071u+r5),59u,6437115u);
ST(u8,1,(4294966072u+r5),((r2>>0)&255u),6437122u);
ST(u8,1,(4294966073u+r5),6u,6437128u);
ST(u8,1,(4294966074u+r5),6u,6437135u);
ST(u8,1,(4294966075u+r5),((r2>>0)&255u),6437142u);
ST(u8,1,(4294966076u+r5),((r3>>0)&255u),6437148u);
ST(u8,1,(4294966077u+r5),14u,6437154u);
ST(u8,1,(4294966078u+r5),16u,6437161u);
ST(u8,1,(4294966079u+r5),17u,6437168u);
ST(u8,1,(4294966080u+r5),6u,6437175u);
ST(u8,1,(4294966081u+r5),6u,6437182u);
ST(u8,1,(4294966082u+r5),6u,6437189u);
ST(u8,1,(4294966083u+r5),((r2>>0)&255u),6437196u);
ST(u8,1,(4294966084u+r5),10u,6437202u);
ST(u8,1,(4294966085u+r5),13u,6437209u);
ST(u8,1,(4294966086u+r5),((r3>>0)&255u),6437216u);
ST(u8,1,(4294966087u+r5),15u,6437222u);
ST(u8,1,(4294966088u+r5),6u,6437229u);
ST(u8,1,(4294966089u+r5),6u,6437236u);
ST(u8,1,(4294966090u+r5),7u,6437243u);
ST(u8,1,(4294966091u+r5),((r2>>0)&255u),6437250u);
ST(u8,1,(4294966092u+r5),13u,6437256u);
ST(u8,1,(4294966093u+r5),14u,6437263u);
ST(u8,1,(4294966094u+r5),18u,6437270u);
ST(u8,1,(4294966095u+r5),24u,6437277u);
ST(u8,1,(4294966096u+r5),((r2>>0)&255u),6437284u);
ST(u8,1,(4294966097u+r5),((r2>>0)&255u),6437290u);
ST(u8,1,(4294966098u+r5),((r2>>0)&255u),6437296u);
ST(u8,1,(4294966099u+r5),14u,6437302u);
ST(u8,1,(4294966100u+r5),13u,6437309u);
ST(u8,1,(4294966101u+r5),19u,6437316u);
ST(u8,1,(4294966102u+r5),24u,6437323u);
ST(u8,1,(4294966103u+r5),35u,6437330u);
ST(u8,1,(4294966104u+r5),((r3>>0)&255u),6437337u);
ST(u8,1,(4294966105u+r5),10u,6437343u);
ST(u8,1,(4294966106u+r5),13u,6437350u);
ST(u8,1,(4294966107u+r5),13u,6437357u);
ST(u8,1,(4294966108u+r5),((r1>>0)&255u),6437364u);
ST(u8,1,(4294966109u+r5),26u,6437370u);
ST(u8,1,(4294966110u+r5),34u,6437377u);
ST(u8,1,(4294966111u+r5),14u,6437384u);
ST(u8,1,(4294966112u+r5),13u,6437391u);
ST(u8,1,(4294966113u+r5),14u,6437398u);
ST(u8,1,(4294966114u+r5),19u,6437405u);
ST(u8,1,(4294966115u+r5),26u,6437412u);
ST(u8,1,(4294966116u+r5),34u,6437419u);
ST(u8,1,(4294966117u+r5),39u,6437426u);
L623a39:steps+=64;
ST(u8,1,(4294966118u+r5),39u,6437433u);
ST(u8,1,(4294966119u+r5),16u,6437440u);
ST(u8,1,(4294966120u+r5),((r3>>0)&255u),6437447u);
ST(u8,1,(4294966121u+r5),18u,6437453u);
ST(u8,1,(4294966122u+r5),24u,6437460u);
ST(u8,1,(4294966123u+r5),34u,6437467u);
ST(u8,1,(4294966124u+r5),39u,6437474u);
ST(u8,1,(4294966125u+r5),39u,6437481u);
ST(u8,1,(4294966126u+r5),39u,6437488u);
ST(u8,1,(4294966127u+r5),17u,6437495u);
ST(u8,1,(4294966128u+r5),15u,6437502u);
ST(u8,1,(4294966129u+r5),24u,6437509u);
ST(u8,1,(4294966130u+r5),35u,6437516u);
ST(u8,1,(4294966131u+r5),39u,6437523u);
ST(u8,1,(4294966132u+r5),39u,6437530u);
ST(u8,1,(4294966133u+r5),39u,6437537u);
ST(u8,1,(4294966134u+r5),39u,6437544u);
ST(u8,1,(4294966135u+r5),0u,6437551u);
ST(u8,1,(4294966136u+r5),((r2>>0)&255u),6437558u);
ST(u8,1,(4294966137u+r5),6u,6437564u);
ST(u8,1,(4294966138u+r5),6u,6437571u);
ST(u8,1,(4294966139u+r5),((r2>>0)&255u),6437578u);
ST(u8,1,(4294966140u+r5),((r3>>0)&255u),6437584u);
ST(u8,1,(4294966141u+r5),14u,6437590u);
ST(u8,1,(4294966142u+r5),16u,6437597u);
ST(u8,1,(4294966143u+r5),17u,6437604u);
ST(u8,1,(4294966144u+r5),6u,6437611u);
ST(u8,1,(4294966145u+r5),6u,6437618u);
ST(u8,1,(4294966146u+r5),6u,6437625u);
ST(u8,1,(4294966147u+r5),((r2>>0)&255u),6437632u);
ST(u8,1,(4294966148u+r5),10u,6437638u);
ST(u8,1,(4294966149u+r5),13u,6437645u);
ST(u8,1,(4294966150u+r5),((r3>>0)&255u),6437652u);
ST(u8,1,(4294966151u+r5),15u,6437658u);
ST(u8,1,(4294966152u+r5),6u,6437665u);
ST(u8,1,(4294966153u+r5),6u,6437672u);
ST(u8,1,(4294966154u+r5),7u,6437679u);
ST(u8,1,(4294966155u+r5),((r2>>0)&255u),6437686u);
ST(u8,1,(4294966156u+r5),13u,6437692u);
ST(u8,1,(4294966157u+r5),14u,6437699u);
ST(u8,1,(4294966158u+r5),18u,6437706u);
ST(u8,1,(4294966159u+r5),24u,6437713u);
ST(u8,1,(4294966160u+r5),((r2>>0)&255u),6437720u);
ST(u8,1,(4294966161u+r5),((r2>>0)&255u),6437726u);
ST(u8,1,(4294966162u+r5),((r2>>0)&255u),6437732u);
ST(u8,1,(4294966163u+r5),14u,6437738u);
ST(u8,1,(4294966164u+r5),13u,6437745u);
ST(u8,1,(4294966165u+r5),19u,6437752u);
ST(u8,1,(4294966166u+r5),24u,6437759u);
ST(u8,1,(4294966167u+r5),35u,6437766u);
ST(u8,1,(4294966168u+r5),((r3>>0)&255u),6437773u);
ST(u8,1,(4294966169u+r5),10u,6437779u);
ST(u8,1,(4294966170u+r5),13u,6437786u);
ST(u8,1,(4294966171u+r5),13u,6437793u);
ST(u8,1,(4294966172u+r5),((r1>>0)&255u),6437800u);
ST(u8,1,(4294966173u+r5),26u,6437806u);
ST(u8,1,(4294966174u+r5),34u,6437813u);
ST(u8,1,(4294966175u+r5),14u,6437820u);
ST(u8,1,(4294966176u+r5),13u,6437827u);
ST(u8,1,(4294966177u+r5),14u,6437834u);
ST(u8,1,(4294966178u+r5),19u,6437841u);
ST(u8,1,(4294966179u+r5),26u,6437848u);
ST(u8,1,(4294966180u+r5),34u,6437855u);
ST(u8,1,(4294966181u+r5),39u,6437862u);
L623bed:steps+=64;
ST(u8,1,(4294966182u+r5),39u,6437869u);
ST(u8,1,(4294966183u+r5),16u,6437876u);
ST(u8,1,(4294966184u+r5),((r3>>0)&255u),6437883u);
ST(u8,1,(4294966185u+r5),18u,6437889u);
ST(u8,1,(4294966186u+r5),24u,6437896u);
ST(u8,1,(4294966187u+r5),34u,6437903u);
ST(u8,1,(4294966188u+r5),39u,6437910u);
ST(u8,1,(4294966189u+r5),39u,6437917u);
ST(u8,1,(4294966190u+r5),39u,6437924u);
ST(u8,1,(4294966191u+r5),17u,6437931u);
ST(u8,1,(4294966192u+r5),15u,6437938u);
ST(u8,1,(4294966193u+r5),24u,6437945u);
ST(u8,1,(4294966194u+r5),35u,6437952u);
ST(u8,1,(4294966195u+r5),39u,6437959u);
ST(u8,1,(4294966196u+r5),39u,6437966u);
ST(u8,1,(4294966197u+r5),39u,6437973u);
ST(u8,1,(4294966198u+r5),39u,6437980u);
ST(u8,1,(4294966199u+r5),0u,6437987u);
ST(u8,1,(4294966200u+r5),6u,6437994u);
ST(u8,1,(4294966201u+r5),4u,6438001u);
ST(u8,1,(4294966202u+r5),4u,6438008u);
ST(u8,1,(4294966203u+r5),6u,6438015u);
ST(u8,1,(4294966204u+r5),9u,6438022u);
ST(u8,1,(4294966205u+r5),11u,6438029u);
ST(u8,1,(4294966206u+r5),((r3>>0)&255u),6438036u);
ST(u8,1,(4294966207u+r5),16u,6438042u);
ST(u8,1,(4294966208u+r5),4u,6438049u);
ST(u8,1,(4294966209u+r5),5u,6438056u);
ST(u8,1,(4294966210u+r5),5u,6438063u);
ST(u8,1,(4294966211u+r5),6u,6438070u);
ST(u8,1,(4294966212u+r5),((r2>>0)&255u),6438077u);
ST(u8,1,(4294966213u+r5),10u,6438083u);
ST(u8,1,(4294966214u+r5),((r3>>0)&255u),6438090u);
ST(u8,1,(4294966215u+r5),((r3>>0)&255u),6438096u);
ST(u8,1,(4294966216u+r5),4u,6438102u);
ST(u8,1,(4294966217u+r5),5u,6438109u);
ST(u8,1,(4294966218u+r5),5u,6438116u);
ST(u8,1,(4294966219u+r5),6u,6438123u);
ST(u8,1,(4294966220u+r5),10u,6438130u);
ST(u8,1,(4294966221u+r5),((r3>>0)&255u),6438137u);
ST(u8,1,(4294966222u+r5),14u,6438143u);
ST(u8,1,(4294966223u+r5),19u,6438150u);
ST(u8,1,(4294966224u+r5),6u,6438157u);
ST(u8,1,(4294966225u+r5),6u,6438164u);
ST(u8,1,(4294966226u+r5),6u,6438171u);
ST(u8,1,(4294966227u+r5),11u,6438178u);
ST(u8,1,(4294966228u+r5),((r3>>0)&255u),6438185u);
ST(u8,1,(4294966229u+r5),15u,6438191u);
ST(u8,1,(4294966230u+r5),19u,6438198u);
ST(u8,1,(4294966231u+r5),28u,6438205u);
ST(u8,1,(4294966232u+r5),9u,6438212u);
ST(u8,1,(4294966233u+r5),((r2>>0)&255u),6438219u);
ST(u8,1,(4294966234u+r5),10u,6438225u);
ST(u8,1,(4294966235u+r5),((r3>>0)&255u),6438232u);
ST(u8,1,(4294966236u+r5),16u,6438238u);
ST(u8,1,(4294966237u+r5),((r1>>0)&255u),6438245u);
ST(u8,1,(4294966238u+r5),27u,6438251u);
ST(u8,1,(4294966239u+r5),31u,6438258u);
ST(u8,1,(4294966240u+r5),11u,6438265u);
ST(u8,1,(4294966241u+r5),10u,6438272u);
ST(u8,1,(4294966242u+r5),((r3>>0)&255u),6438279u);
ST(u8,1,(4294966243u+r5),15u,6438285u);
ST(u8,1,(4294966244u+r5),((r1>>0)&255u),6438292u);
ST(u8,1,(4294966245u+r5),27u,6438298u);
L623da1:steps+=64;
ST(u8,1,(4294966246u+r5),31u,6438305u);
ST(u8,1,(4294966247u+r5),31u,6438312u);
ST(u8,1,(4294966248u+r5),((r3>>0)&255u),6438319u);
ST(u8,1,(4294966249u+r5),((r3>>0)&255u),6438325u);
ST(u8,1,(4294966250u+r5),14u,6438331u);
ST(u8,1,(4294966251u+r5),19u,6438338u);
ST(u8,1,(4294966252u+r5),27u,6438345u);
ST(u8,1,(4294966253u+r5),31u,6438352u);
ST(u8,1,(4294966254u+r5),31u,6438359u);
ST(u8,1,(4294966255u+r5),31u,6438366u);
ST(u8,1,(4294966256u+r5),16u,6438373u);
ST(u8,1,(4294966257u+r5),((r3>>0)&255u),6438380u);
ST(u8,1,(4294966258u+r5),19u,6438386u);
ST(u8,1,(4294966259u+r5),28u,6438393u);
ST(u8,1,(4294966260u+r5),31u,6438400u);
ST(u8,1,(4294966261u+r5),31u,6438407u);
ST(u8,1,(4294966262u+r5),31u,6438414u);
ST(u8,1,(4294966263u+r5),31u,6438421u);
ST(u8,1,(4294966264u+r5),4u,6438428u);
ST(u8,1,(4294966265u+r5),3u,6438435u);
ST(u8,1,(4294966266u+r5),3u,6438442u);
ST(u8,1,(4294966267u+r5),4u,6438449u);
ST(u8,1,(4294966268u+r5),6u,6438456u);
ST(u8,1,(4294966269u+r5),7u,6438463u);
ST(u8,1,(4294966270u+r5),((r2>>0)&255u),6438470u);
ST(u8,1,(4294966271u+r5),10u,6438476u);
ST(u8,1,(4294966272u+r5),3u,6438483u);
ST(u8,1,(4294966273u+r5),3u,6438490u);
ST(u8,1,(4294966274u+r5),3u,6438497u);
ST(u8,1,(4294966275u+r5),4u,6438504u);
ST(u8,1,(4294966276u+r5),5u,6438511u);
ST(u8,1,(4294966277u+r5),6u,6438518u);
ST(u8,1,(4294966278u+r5),((r2>>0)&255u),6438525u);
ST(u8,1,(4294966279u+r5),10u,6438531u);
ST(u8,1,(4294966280u+r5),3u,6438538u);
ST(u8,1,(4294966281u+r5),3u,6438545u);
ST(u8,1,(4294966282u+r5),3u,6438552u);
ST(u8,1,(4294966283u+r5),4u,6438559u);
ST(u8,1,(4294966284u+r5),6u,6438566u);
ST(u8,1,(4294966285u+r5),9u,6438573u);
ST(u8,1,(4294966286u+r5),((r3>>0)&255u),6438580u);
ST(u8,1,(4294966287u+r5),((r3>>0)&255u),6438586u);
ST(u8,1,(4294966288u+r5),4u,6438592u);
ST(u8,1,(4294966289u+r5),4u,6438599u);
ST(u8,1,(4294966290u+r5),4u,6438606u);
ST(u8,1,(4294966291u+r5),7u,6438613u);
ST(u8,1,(4294966292u+r5),9u,6438620u);
ST(u8,1,(4294966293u+r5),((r3>>0)&255u),6438627u);
ST(u8,1,(4294966294u+r5),((r3>>0)&255u),6438633u);
ST(u8,1,(4294966295u+r5),17u,6438639u);
ST(u8,1,(4294966296u+r5),6u,6438646u);
ST(u8,1,(4294966297u+r5),5u,6438653u);
ST(u8,1,(4294966298u+r5),6u,6438660u);
ST(u8,1,(4294966299u+r5),9u,6438667u);
ST(u8,1,(4294966300u+r5),((r3>>0)&255u),6438674u);
ST(u8,1,(4294966301u+r5),13u,6438680u);
ST(u8,1,(4294966302u+r5),17u,6438687u);
ST(u8,1,(4294966303u+r5),((r1>>0)&255u),6438694u);
ST(u8,1,(4294966304u+r5),7u,6438700u);
ST(u8,1,(4294966305u+r5),6u,6438707u);
ST(u8,1,(4294966306u+r5),9u,6438714u);
ST(u8,1,(4294966307u+r5),((r3>>0)&255u),6438721u);
ST(u8,1,(4294966308u+r5),13u,6438727u);
ST(u8,1,(4294966309u+r5),17u,6438734u);
L623f55:steps+=64;
ST(u8,1,(4294966310u+r5),((r1>>0)&255u),6438741u);
ST(u8,1,(4294966311u+r5),((r1>>0)&255u),6438747u);
ST(u8,1,(4294966312u+r5),((r2>>0)&255u),6438753u);
ST(u8,1,(4294966313u+r5),((r2>>0)&255u),6438759u);
ST(u8,1,(4294966314u+r5),((r3>>0)&255u),6438765u);
ST(u8,1,(4294966315u+r5),((r3>>0)&255u),6438771u);
ST(u8,1,(4294966316u+r5),17u,6438777u);
ST(u8,1,(4294966317u+r5),((r1>>0)&255u),6438784u);
ST(u8,1,(4294966318u+r5),((r1>>0)&255u),6438790u);
ST(u8,1,(4294966319u+r5),((r1>>0)&255u),6438796u);
ST(u8,1,(4294966320u+r5),10u,6438802u);
ST(u8,1,(4294966321u+r5),10u,6438809u);
ST(u8,1,(4294966322u+r5),((r3>>0)&255u),6438816u);
ST(u8,1,(4294966323u+r5),17u,6438822u);
ST(u8,1,(4294966324u+r5),((r1>>0)&255u),6438829u);
ST(u8,1,(4294966325u+r5),((r1>>0)&255u),6438835u);
ST(u8,1,(4294966326u+r5),((r1>>0)&255u),6438841u);
ST(u8,1,(4294966327u+r5),((r1>>0)&255u),6438847u);
ST(u8,1,(4294966328u+r5),2u,6438853u);
ST(u8,1,(4294966329u+r5),2u,6438860u);
ST(u8,1,(4294966330u+r5),2u,6438867u);
ST(u8,1,(4294966331u+r5),2u,6438874u);
ST(u8,1,(4294966332u+r5),3u,6438881u);
ST(u8,1,(4294966333u+r5),4u,6438888u);
ST(u8,1,(4294966334u+r5),5u,6438895u);
ST(u8,1,(4294966335u+r5),6u,6438902u);
ST(u8,1,(4294966336u+r5),2u,6438909u);
ST(u8,1,(4294966337u+r5),2u,6438916u);
ST(u8,1,(4294966338u+r5),2u,6438923u);
ST(u8,1,(4294966339u+r5),2u,6438930u);
ST(u8,1,(4294966340u+r5),3u,6438937u);
ST(u8,1,(4294966341u+r5),4u,6438944u);
ST(u8,1,(4294966342u+r5),5u,6438951u);
ST(u8,1,(4294966343u+r5),6u,6438958u);
ST(u8,1,(4294966344u+r5),2u,6438965u);
ST(u8,1,(4294966345u+r5),2u,6438972u);
ST(u8,1,(4294966346u+r5),2u,6438979u);
ST(u8,1,(4294966347u+r5),2u,6438986u);
ST(u8,1,(4294966348u+r5),4u,6438993u);
ST(u8,1,(4294966349u+r5),5u,6439000u);
ST(u8,1,(4294966350u+r5),7u,6439007u);
ST(u8,1,(4294966351u+r5),9u,6439014u);
ST(u8,1,(4294966352u+r5),2u,6439021u);
ST(u8,1,(4294966353u+r5),2u,6439028u);
ST(u8,1,(4294966354u+r5),2u,6439035u);
ST(u8,1,(4294966355u+r5),4u,6439042u);
ST(u8,1,(4294966356u+r5),5u,6439049u);
ST(u8,1,(4294966357u+r5),7u,6439056u);
ST(u8,1,(4294966358u+r5),9u,6439063u);
ST(u8,1,(4294966359u+r5),((r3>>0)&255u),6439070u);
ST(u8,1,(4294966360u+r5),3u,6439076u);
ST(u8,1,(4294966361u+r5),3u,6439083u);
ST(u8,1,(4294966362u+r5),4u,6439090u);
ST(u8,1,(4294966363u+r5),5u,6439097u);
ST(u8,1,(4294966364u+r5),((r2>>0)&255u),6439104u);
ST(u8,1,(4294966365u+r5),10u,6439110u);
ST(u8,1,(4294966366u+r5),((r3>>0)&255u),6439117u);
ST(u8,1,(4294966367u+r5),1u,6439123u);
ST(u8,1,(4294966368u+r5),4u,6439130u);
ST(u8,1,(4294966369u+r5),4u,6439137u);
ST(u8,1,(4294966370u+r5),5u,6439144u);
ST(u8,1,(4294966371u+r5),7u,6439151u);
ST(u8,1,(4294966372u+r5),10u,6439158u);
ST(u8,1,(4294966373u+r5),((r3>>0)&255u),6439165u);
L624103:steps+=64;
ST(u8,1,(4294966374u+r5),((r3>>0)&255u),6439171u);
ST(u8,1,(4294966375u+r5),((r3>>0)&255u),6439177u);
ST(u8,1,(4294966376u+r5),5u,6439183u);
ST(u8,1,(4294966377u+r5),5u,6439190u);
ST(u8,1,(4294966378u+r5),7u,6439197u);
ST(u8,1,(4294966379u+r5),9u,6439204u);
ST(u8,1,(4294966380u+r5),((r3>>0)&255u),6439211u);
ST(u8,1,(4294966381u+r5),((r3>>0)&255u),6439217u);
ST(u8,1,(4294966382u+r5),((r3>>0)&255u),6439223u);
ST(u8,1,(4294966383u+r5),((r3>>0)&255u),6439229u);
ST(u8,1,(4294966384u+r5),6u,6439235u);
ST(u8,1,(4294966385u+r5),6u,6439242u);
ST(u8,1,(4294966386u+r5),9u,6439249u);
ST(u8,1,(4294966387u+r5),((r3>>0)&255u),6439256u);
ST(u8,1,(4294966388u+r5),((r3>>0)&255u),6439262u);
ST(u8,1,(4294966389u+r5),((r3>>0)&255u),6439268u);
ST(u8,1,(4294966390u+r5),((r3>>0)&255u),6439274u);
ST(u8,1,(4294966391u+r5),((r3>>0)&255u),6439280u);
ST(u8,1,(4294966392u+r5),1u,6439286u);
ST(u8,1,(4294966393u+r5),1u,6439293u);
ST(u8,1,(4294966394u+r5),1u,6439300u);
ST(u8,1,(4294966395u+r5),1u,6439307u);
ST(u8,1,(4294966396u+r5),2u,6439314u);
ST(u8,1,(4294966397u+r5),2u,6439321u);
ST(u8,1,(4294966398u+r5),2u,6439328u);
ST(u8,1,(4294966399u+r5),3u,6439335u);
ST(u8,1,(4294966400u+r5),1u,6439342u);
ST(u8,1,(4294966401u+r5),1u,6439349u);
ST(u8,1,(4294966402u+r5),1u,6439356u);
ST(u8,1,(4294966403u+r5),1u,6439363u);
ST(u8,1,(4294966404u+r5),2u,6439370u);
ST(u8,1,(4294966405u+r5),2u,6439377u);
ST(u8,1,(4294966406u+r5),2u,6439384u);
ST(u8,1,(4294966407u+r5),3u,6439391u);
ST(u8,1,(4294966408u+r5),1u,6439398u);
ST(u8,1,(4294966409u+r5),1u,6439405u);
ST(u8,1,(4294966410u+r5),1u,6439412u);
ST(u8,1,(4294966411u+r5),1u,6439419u);
ST(u8,1,(4294966412u+r5),2u,6439426u);
ST(u8,1,(4294966413u+r5),3u,6439433u);
ST(u8,1,(4294966414u+r5),4u,6439440u);
ST(u8,1,(4294966415u+r5),5u,6439447u);
ST(u8,1,(4294966416u+r5),1u,6439454u);
ST(u8,1,(4294966417u+r5),1u,6439461u);
ST(u8,1,(4294966418u+r5),1u,6439468u);
ST(u8,1,(4294966419u+r5),2u,6439475u);
ST(u8,1,(4294966420u+r5),3u,6439482u);
ST(u8,1,(4294966421u+r5),4u,6439489u);
ST(u8,1,(4294966422u+r5),5u,6439496u);
ST(u8,1,(4294966423u+r5),7u,6439503u);
ST(u8,1,(4294966424u+r5),2u,6439510u);
ST(u8,1,(4294966425u+r5),2u,6439517u);
ST(u8,1,(4294966426u+r5),2u,6439524u);
ST(u8,1,(4294966427u+r5),3u,6439531u);
ST(u8,1,(4294966428u+r5),4u,6439538u);
ST(u8,1,(4294966429u+r5),5u,6439545u);
ST(u8,1,(4294966430u+r5),7u,6439552u);
ST(u8,1,(4294966431u+r5),((r2>>0)&255u),6439559u);
ST(u8,1,(4294966432u+r5),2u,6439565u);
ST(u8,1,(4294966433u+r5),2u,6439572u);
ST(u8,1,(4294966434u+r5),3u,6439579u);
ST(u8,1,(4294966435u+r5),4u,6439586u);
ST(u8,1,(4294966436u+r5),5u,6439593u);
ST(u8,1,(4294966437u+r5),7u,6439600u);
L6242b7:steps+=64;
ST(u8,1,(4294966438u+r5),((r2>>0)&255u),6439607u);
ST(u8,1,(4294966439u+r5),((r2>>0)&255u),6439613u);
ST(u8,1,(4294966440u+r5),2u,6439619u);
ST(u8,1,(4294966441u+r5),2u,6439626u);
ST(u8,1,(4294966442u+r5),4u,6439633u);
ST(u8,1,(4294966443u+r5),5u,6439640u);
ST(u8,1,(4294966444u+r5),7u,6439647u);
ST(u8,1,(4294966445u+r5),((r2>>0)&255u),6439654u);
ST(u8,1,(4294966446u+r5),((r2>>0)&255u),6439660u);
ST(u8,1,(4294966447u+r5),((r2>>0)&255u),6439666u);
ST(u8,1,(4294966448u+r5),3u,6439672u);
ST(u8,1,(4294966449u+r5),3u,6439679u);
ST(u8,1,(4294966450u+r5),5u,6439686u);
ST(u8,1,(4294966451u+r5),7u,6439693u);
ST(u8,1,(4294966452u+r5),((r2>>0)&255u),6439700u);
ST(u8,1,(4294966453u+r5),((r2>>0)&255u),6439706u);
ST(u8,1,(4294966454u+r5),((r2>>0)&255u),6439712u);
ST(u8,1,(4294966455u+r5),((r2>>0)&255u),6439718u);
ST(u8,1,(4294966456u+r5),1u,6439724u);
ST(u8,1,(4294966457u+r5),1u,6439731u);
ST(u8,1,(4294966458u+r5),1u,6439738u);
ST(u8,1,(4294966459u+r5),1u,6439745u);
ST(u8,1,(4294966460u+r5),1u,6439752u);
ST(u8,1,(4294966461u+r5),1u,6439759u);
ST(u8,1,(4294966462u+r5),1u,6439766u);
ST(u8,1,(4294966463u+r5),1u,6439773u);
ST(u8,1,(4294966464u+r5),1u,6439780u);
ST(u8,1,(4294966465u+r5),1u,6439787u);
ST(u8,1,(4294966466u+r5),1u,6439794u);
ST(u8,1,(4294966467u+r5),1u,6439801u);
ST(u8,1,(4294966468u+r5),1u,6439808u);
ST(u8,1,(4294966469u+r5),1u,6439815u);
ST(u8,1,(4294966470u+r5),1u,6439822u);
ST(u8,1,(4294966471u+r5),1u,6439829u);
ST(u8,1,(4294966472u+r5),1u,6439836u);
ST(u8,1,(4294966473u+r5),1u,6439843u);
ST(u8,1,(4294966474u+r5),1u,6439850u);
ST(u8,1,(4294966475u+r5),1u,6439857u);
ST(u8,1,(4294966476u+r5),1u,6439864u);
ST(u8,1,(4294966477u+r5),1u,6439871u);
ST(u8,1,(4294966478u+r5),1u,6439878u);
ST(u8,1,(4294966479u+r5),1u,6439885u);
ST(u8,1,(4294966480u+r5),1u,6439892u);
ST(u8,1,(4294966481u+r5),1u,6439899u);
ST(u8,1,(4294966482u+r5),1u,6439906u);
ST(u8,1,(4294966483u+r5),1u,6439913u);
ST(u8,1,(4294966484u+r5),1u,6439920u);
ST(u8,1,(4294966485u+r5),1u,6439927u);
ST(u8,1,(4294966486u+r5),2u,6439934u);
ST(u8,1,(4294966487u+r5),2u,6439941u);
ST(u8,1,(4294966488u+r5),1u,6439948u);
ST(u8,1,(4294966489u+r5),1u,6439955u);
ST(u8,1,(4294966490u+r5),1u,6439962u);
ST(u8,1,(4294966491u+r5),1u,6439969u);
ST(u8,1,(4294966492u+r5),1u,6439976u);
ST(u8,1,(4294966493u+r5),2u,6439983u);
ST(u8,1,(4294966494u+r5),2u,6439990u);
ST(u8,1,(4294966495u+r5),3u,6439997u);
ST(u8,1,(4294966496u+r5),1u,6440004u);
ST(u8,1,(4294966497u+r5),1u,6440011u);
ST(u8,1,(4294966498u+r5),1u,6440018u);
ST(u8,1,(4294966499u+r5),1u,6440025u);
ST(u8,1,(4294966500u+r5),2u,6440032u);
ST(u8,1,(4294966501u+r5),2u,6440039u);
L62446e:steps+=64;
ST(u8,1,(4294966502u+r5),3u,6440046u);
ST(u8,1,(4294966503u+r5),3u,6440053u);
ST(u8,1,(4294966504u+r5),1u,6440060u);
ST(u8,1,(4294966505u+r5),1u,6440067u);
ST(u8,1,(4294966506u+r5),1u,6440074u);
ST(u8,1,(4294966507u+r5),2u,6440081u);
ST(u8,1,(4294966508u+r5),2u,6440088u);
ST(u8,1,(4294966509u+r5),3u,6440095u);
ST(u8,1,(4294966510u+r5),3u,6440102u);
ST(u8,1,(4294966511u+r5),3u,6440109u);
ST(u8,1,(4294966512u+r5),1u,6440116u);
ST(u8,1,(4294966513u+r5),1u,6440123u);
ST(u8,1,(4294966514u+r5),2u,6440130u);
ST(u8,1,(4294966515u+r5),2u,6440137u);
ST(u8,1,(4294966516u+r5),3u,6440144u);
ST(u8,1,(4294966517u+r5),3u,6440151u);
ST(u8,1,(4294966518u+r5),3u,6440158u);
ST(u8,1,(4294966519u+r5),3u,6440165u);
ST(u8,1,(4294966520u+r5),21u,6440172u);
ST(u8,1,(4294966521u+r5),25u,6440179u);
ST(u8,1,(4294966522u+r5),32u,6440186u);
ST(u8,1,(4294966523u+r5),38u,6440193u);
ST(u8,1,(4294966524u+r5),54u,6440200u);
ST(u8,1,(4294966525u+r5),((r0>>0)&255u),6440207u);
ST(u8,1,(4294966526u+r5),((r0>>0)&255u),6440213u);
ST(u8,1,(4294966527u+r5),((r0>>0)&255u),6440219u);
ST(u8,1,(4294966528u+r5),25u,6440225u);
ST(u8,1,(4294966529u+r5),28u,6440232u);
ST(u8,1,(4294966530u+r5),24u,6440239u);
ST(u8,1,(4294966531u+r5),38u,6440246u);
ST(u8,1,(4294966532u+r5),54u,6440253u);
ST(u8,1,(4294966533u+r5),((r0>>0)&255u),6440260u);
ST(u8,1,(4294966534u+r5),((r0>>0)&255u),6440266u);
ST(u8,1,(4294966535u+r5),((r0>>0)&255u),6440272u);
ST(u8,1,(4294966536u+r5),32u,6440278u);
ST(u8,1,(4294966537u+r5),24u,6440285u);
ST(u8,1,(4294966538u+r5),32u,6440292u);
ST(u8,1,(4294966539u+r5),43u,6440299u);
ST(u8,1,(4294966540u+r5),66u,6440306u);
ST(u8,1,(4294966541u+r5),((r0>>0)&255u),6440313u);
ST(u8,1,(4294966542u+r5),((r0>>0)&255u),6440319u);
ST(u8,1,(4294966543u+r5),((r0>>0)&255u),6440325u);
ST(u8,1,(4294966544u+r5),38u,6440331u);
ST(u8,1,(4294966545u+r5),38u,6440338u);
ST(u8,1,(4294966546u+r5),43u,6440345u);
ST(u8,1,(4294966547u+r5),53u,6440352u);
ST(u8,1,(4294966548u+r5),((r0>>0)&255u),6440359u);
ST(u8,1,(4294966549u+r5),((r0>>0)&255u),6440365u);
ST(u8,1,(4294966550u+r5),((r0>>0)&255u),6440371u);
ST(u8,1,(4294966551u+r5),((r0>>0)&255u),6440377u);
ST(u8,1,(4294966552u+r5),54u,6440383u);
ST(u8,1,(4294966553u+r5),54u,6440390u);
ST(u8,1,(4294966554u+r5),66u,6440397u);
ST(u8,1,(4294966555u+r5),((r0>>0)&255u),6440404u);
ST(u8,1,(4294966556u+r5),((r0>>0)&255u),6440410u);
ST(u8,1,(4294966557u+r5),((r0>>0)&255u),6440416u);
ST(u8,1,(4294966558u+r5),((r0>>0)&255u),6440422u);
ST(u8,1,(4294966559u+r5),((r0>>0)&255u),6440428u);
ST(u8,1,(4294966560u+r5),((r0>>0)&255u),6440434u);
ST(u8,1,(4294966561u+r5),((r0>>0)&255u),6440440u);
ST(u8,1,(4294966562u+r5),((r0>>0)&255u),6440446u);
ST(u8,1,(4294966563u+r5),((r0>>0)&255u),6440452u);
ST(u8,1,(4294966564u+r5),((r0>>0)&255u),6440458u);
ST(u8,1,(4294966565u+r5),((r0>>0)&255u),6440464u);
L624616:steps+=64;
ST(u8,1,(4294966566u+r5),((r0>>0)&255u),6440470u);
ST(u8,1,(4294966567u+r5),((r0>>0)&255u),6440476u);
ST(u8,1,(4294966568u+r5),((r0>>0)&255u),6440482u);
ST(u8,1,(4294966569u+r5),((r0>>0)&255u),6440488u);
ST(u8,1,(4294966570u+r5),((r0>>0)&255u),6440494u);
ST(u8,1,(4294966571u+r5),((r0>>0)&255u),6440500u);
ST(u8,1,(4294966572u+r5),((r0>>0)&255u),6440506u);
ST(u8,1,(4294966573u+r5),((r0>>0)&255u),6440512u);
ST(u8,1,(4294966574u+r5),((r0>>0)&255u),6440518u);
ST(u8,1,(4294966575u+r5),((r0>>0)&255u),6440524u);
ST(u8,1,(4294966576u+r5),((r0>>0)&255u),6440530u);
ST(u8,1,(4294966577u+r5),((r0>>0)&255u),6440536u);
ST(u8,1,(4294966578u+r5),((r0>>0)&255u),6440542u);
ST(u8,1,(4294966579u+r5),((r0>>0)&255u),6440548u);
ST(u8,1,(4294966580u+r5),((r0>>0)&255u),6440554u);
ST(u8,1,(4294966581u+r5),((r0>>0)&255u),6440560u);
ST(u8,1,(4294966582u+r5),((r0>>0)&255u),6440566u);
ST(u8,1,(4294966583u+r5),((r0>>0)&255u),6440572u);
ST(u8,1,(4294966584u+r5),21u,6440578u);
ST(u8,1,(4294966585u+r5),25u,6440585u);
ST(u8,1,(4294966586u+r5),32u,6440592u);
ST(u8,1,(4294966587u+r5),38u,6440599u);
ST(u8,1,(4294966588u+r5),54u,6440606u);
ST(u8,1,(4294966589u+r5),((r0>>0)&255u),6440613u);
ST(u8,1,(4294966590u+r5),((r0>>0)&255u),6440619u);
ST(u8,1,(4294966591u+r5),((r0>>0)&255u),6440625u);
ST(u8,1,(4294966592u+r5),25u,6440631u);
ST(u8,1,(4294966593u+r5),28u,6440638u);
ST(u8,1,(4294966594u+r5),24u,6440645u);
ST(u8,1,(4294966595u+r5),38u,6440652u);
ST(u8,1,(4294966596u+r5),54u,6440659u);
ST(u8,1,(4294966597u+r5),((r0>>0)&255u),6440666u);
ST(u8,1,(4294966598u+r5),((r0>>0)&255u),6440672u);
ST(u8,1,(4294966599u+r5),((r0>>0)&255u),6440678u);
ST(u8,1,(4294966600u+r5),32u,6440684u);
ST(u8,1,(4294966601u+r5),24u,6440691u);
ST(u8,1,(4294966602u+r5),32u,6440698u);
ST(u8,1,(4294966603u+r5),43u,6440705u);
ST(u8,1,(4294966604u+r5),66u,6440712u);
ST(u8,1,(4294966605u+r5),((r0>>0)&255u),6440719u);
ST(u8,1,(4294966606u+r5),((r0>>0)&255u),6440725u);
ST(u8,1,(4294966607u+r5),((r0>>0)&255u),6440731u);
ST(u8,1,(4294966608u+r5),38u,6440737u);
ST(u8,1,(4294966609u+r5),38u,6440744u);
ST(u8,1,(4294966610u+r5),43u,6440751u);
ST(u8,1,(4294966611u+r5),53u,6440758u);
ST(u8,1,(4294966612u+r5),((r0>>0)&255u),6440765u);
ST(u8,1,(4294966613u+r5),((r0>>0)&255u),6440771u);
ST(u8,1,(4294966614u+r5),((r0>>0)&255u),6440777u);
ST(u8,1,(4294966615u+r5),((r0>>0)&255u),6440783u);
ST(u8,1,(4294966616u+r5),54u,6440789u);
ST(u8,1,(4294966617u+r5),54u,6440796u);
ST(u8,1,(4294966618u+r5),66u,6440803u);
ST(u8,1,(4294966619u+r5),((r0>>0)&255u),6440810u);
ST(u8,1,(4294966620u+r5),((r0>>0)&255u),6440816u);
ST(u8,1,(4294966621u+r5),((r0>>0)&255u),6440822u);
ST(u8,1,(4294966622u+r5),((r0>>0)&255u),6440828u);
ST(u8,1,(4294966623u+r5),((r0>>0)&255u),6440834u);
ST(u8,1,(4294966624u+r5),((r0>>0)&255u),6440840u);
ST(u8,1,(4294966625u+r5),((r0>>0)&255u),6440846u);
ST(u8,1,(4294966626u+r5),((r0>>0)&255u),6440852u);
ST(u8,1,(4294966627u+r5),((r0>>0)&255u),6440858u);
ST(u8,1,(4294966628u+r5),((r0>>0)&255u),6440864u);
ST(u8,1,(4294966629u+r5),((r0>>0)&255u),6440870u);
L6247ac:steps+=64;
ST(u8,1,(4294966630u+r5),((r0>>0)&255u),6440876u);
ST(u8,1,(4294966631u+r5),((r0>>0)&255u),6440882u);
ST(u8,1,(4294966632u+r5),((r0>>0)&255u),6440888u);
ST(u8,1,(4294966633u+r5),((r0>>0)&255u),6440894u);
ST(u8,1,(4294966634u+r5),((r0>>0)&255u),6440900u);
ST(u8,1,(4294966635u+r5),((r0>>0)&255u),6440906u);
ST(u8,1,(4294966636u+r5),((r0>>0)&255u),6440912u);
ST(u8,1,(4294966637u+r5),((r0>>0)&255u),6440918u);
ST(u8,1,(4294966638u+r5),((r0>>0)&255u),6440924u);
ST(u8,1,(4294966639u+r5),((r0>>0)&255u),6440930u);
ST(u8,1,(4294966640u+r5),((r0>>0)&255u),6440936u);
ST(u8,1,(4294966641u+r5),((r0>>0)&255u),6440942u);
ST(u8,1,(4294966642u+r5),((r0>>0)&255u),6440948u);
ST(u8,1,(4294966643u+r5),((r0>>0)&255u),6440954u);
ST(u8,1,(4294966644u+r5),((r0>>0)&255u),6440960u);
ST(u8,1,(4294966645u+r5),((r0>>0)&255u),6440966u);
ST(u8,1,(4294966646u+r5),((r0>>0)&255u),6440972u);
ST(u8,1,(4294966647u+r5),((r0>>0)&255u),6440978u);
r0=(r0&4294967040u)|((((u32)(22u))<<0)&255u);
ST(u8,1,(4294966648u+r5),((r1>>0)&255u),6440986u);
ST(u8,1,(4294966649u+r5),19u,6440992u);
ST(u8,1,(4294966650u+r5),((r0>>0)&255u),6440999u);
ST(u8,1,(4294966651u+r5),27u,6441005u);
ST(u8,1,(4294966652u+r5),26u,6441012u);
ST(u8,1,(4294966653u+r5),33u,6441019u);
ST(u8,1,(4294966654u+r5),49u,6441026u);
ST(u8,1,(4294966655u+r5),62u,6441033u);
ST(u8,1,(4294966656u+r5),19u,6441040u);
ST(u8,1,(4294966657u+r5),25u,6441047u);
ST(u8,1,(4294966658u+r5),23u,6441054u);
ST(u8,1,(4294966659u+r5),((r0>>0)&255u),6441061u);
ST(u8,1,(4294966660u+r5),26u,6441067u);
ST(u8,1,(4294966661u+r5),33u,6441074u);
ST(u8,1,(4294966662u+r5),45u,6441081u);
ST(u8,1,(4294966663u+r5),56u,6441088u);
ST(u8,1,(4294966664u+r5),((r0>>0)&255u),6441095u);
ST(u8,1,(4294966665u+r5),23u,6441101u);
ST(u8,1,(4294966666u+r5),26u,6441108u);
ST(u8,1,(4294966667u+r5),29u,6441115u);
ST(u8,1,(4294966668u+r5),33u,6441122u);
ST(u8,1,(4294966669u+r5),39u,6441129u);
ST(u8,1,(4294966670u+r5),59u,6441136u);
ST(u8,1,(4294966671u+r5),65u,6441143u);
ST(u8,1,(4294966672u+r5),27u,6441150u);
ST(u8,1,(4294966673u+r5),((r0>>0)&255u),6441157u);
ST(u8,1,(4294966674u+r5),29u,6441163u);
ST(u8,1,(4294966675u+r5),36u,6441170u);
ST(u8,1,(4294966676u+r5),39u,6441177u);
ST(u8,1,(4294966677u+r5),51u,6441184u);
ST(u8,1,(4294966678u+r5),65u,6441191u);
ST(u8,1,(4294966679u+r5),65u,6441198u);
ST(u8,1,(4294966680u+r5),26u,6441205u);
ST(u8,1,(4294966681u+r5),26u,6441212u);
ST(u8,1,(4294966682u+r5),33u,6441219u);
ST(u8,1,(4294966683u+r5),39u,6441226u);
ST(u8,1,(4294966684u+r5),51u,6441233u);
ST(u8,1,(4294966685u+r5),62u,6441240u);
ST(u8,1,(4294966686u+r5),65u,6441247u);
ST(u8,1,(4294966687u+r5),65u,6441254u);
ST(u8,1,(4294966688u+r5),33u,6441261u);
ST(u8,1,(4294966689u+r5),33u,6441268u);
ST(u8,1,(4294966690u+r5),39u,6441275u);
ST(u8,1,(4294966691u+r5),51u,6441282u);
ST(u8,1,(4294966692u+r5),62u,6441289u);
L624950:steps+=64;
ST(u8,1,(4294966693u+r5),65u,6441296u);
ST(u8,1,(4294966694u+r5),65u,6441303u);
ST(u8,1,(4294966695u+r5),65u,6441310u);
ST(u8,1,(4294966696u+r5),49u,6441317u);
ST(u8,1,(4294966697u+r5),45u,6441324u);
ST(u8,1,(4294966698u+r5),59u,6441331u);
ST(u8,1,(4294966699u+r5),65u,6441338u);
ST(u8,1,(4294966700u+r5),65u,6441345u);
ST(u8,1,(4294966701u+r5),65u,6441352u);
ST(u8,1,(4294966702u+r5),65u,6441359u);
ST(u8,1,(4294966703u+r5),65u,6441366u);
ST(u8,1,(4294966704u+r5),62u,6441373u);
ST(u8,1,(4294966705u+r5),56u,6441380u);
ST(u8,1,(4294966706u+r5),65u,6441387u);
ST(u8,1,(4294966707u+r5),65u,6441394u);
ST(u8,1,(4294966708u+r5),65u,6441401u);
ST(u8,1,(4294966709u+r5),65u,6441408u);
ST(u8,1,(4294966710u+r5),65u,6441415u);
ST(u8,1,(4294966711u+r5),65u,6441422u);
ST(u8,1,(4294966712u+r5),17u,6441429u);
ST(u8,1,(4294966713u+r5),15u,6441436u);
ST(u8,1,(4294966714u+r5),17u,6441443u);
ST(u8,1,(4294966715u+r5),21u,6441450u);
ST(u8,1,(4294966716u+r5),((r1>>0)&255u),6441457u);
ST(u8,1,(4294966717u+r5),26u,6441463u);
ST(u8,1,(4294966718u+r5),38u,6441470u);
ST(u8,1,(4294966719u+r5),48u,6441477u);
ST(u8,1,(4294966720u+r5),15u,6441484u);
ST(u8,1,(4294966721u+r5),19u,6441491u);
ST(u8,1,(4294966722u+r5),18u,6441498u);
ST(u8,1,(4294966723u+r5),17u,6441505u);
ST(u8,1,(4294966724u+r5),((r1>>0)&255u),6441512u);
ST(u8,1,(4294966725u+r5),26u,6441518u);
ST(u8,1,(4294966726u+r5),35u,6441525u);
ST(u8,1,(4294966727u+r5),43u,6441532u);
ST(u8,1,(4294966728u+r5),17u,6441539u);
ST(u8,1,(4294966729u+r5),18u,6441546u);
ST(u8,1,(4294966730u+r5),((r1>>0)&255u),6441553u);
ST(u8,1,(4294966731u+r5),((r0>>0)&255u),6441559u);
ST(u8,1,(4294966732u+r5),26u,6441565u);
ST(u8,1,(4294966733u+r5),30u,6441572u);
ST(u8,1,(4294966734u+r5),46u,6441579u);
ST(u8,1,(4294966735u+r5),53u,6441586u);
ST(u8,1,(4294966736u+r5),21u,6441593u);
ST(u8,1,(4294966737u+r5),17u,6441600u);
ST(u8,1,(4294966738u+r5),((r0>>0)&255u),6441607u);
ST(u8,1,(4294966739u+r5),28u,6441613u);
ST(u8,1,(4294966740u+r5),30u,6441620u);
ST(u8,1,(4294966741u+r5),39u,6441627u);
ST(u8,1,(4294966742u+r5),53u,6441634u);
ST(u8,1,(4294966743u+r5),64u,6441641u);
ST(u8,1,(4294966744u+r5),((r1>>0)&255u),6441648u);
ST(u8,1,(4294966745u+r5),((r1>>0)&255u),6441654u);
ST(u8,1,(4294966746u+r5),26u,6441660u);
ST(u8,1,(4294966747u+r5),30u,6441667u);
ST(u8,1,(4294966748u+r5),39u,6441674u);
ST(u8,1,(4294966749u+r5),48u,6441681u);
ST(u8,1,(4294966750u+r5),64u,6441688u);
ST(u8,1,(4294966751u+r5),64u,6441695u);
ST(u8,1,(4294966752u+r5),26u,6441702u);
ST(u8,1,(4294966753u+r5),26u,6441709u);
ST(u8,1,(4294966754u+r5),30u,6441716u);
ST(u8,1,(4294966755u+r5),39u,6441723u);
ST(u8,1,(4294966756u+r5),48u,6441730u);
L624b09:steps+=64;
ST(u8,1,(4294966757u+r5),63u,6441737u);
ST(u8,1,(4294966758u+r5),64u,6441744u);
ST(u8,1,(4294966759u+r5),64u,6441751u);
ST(u8,1,(4294966760u+r5),38u,6441758u);
ST(u8,1,(4294966761u+r5),35u,6441765u);
ST(u8,1,(4294966762u+r5),46u,6441772u);
ST(u8,1,(4294966763u+r5),53u,6441779u);
ST(u8,1,(4294966764u+r5),64u,6441786u);
ST(u8,1,(4294966765u+r5),64u,6441793u);
ST(u8,1,(4294966766u+r5),64u,6441800u);
ST(u8,1,(4294966767u+r5),64u,6441807u);
ST(u8,1,(4294966768u+r5),48u,6441814u);
ST(u8,1,(4294966769u+r5),43u,6441821u);
ST(u8,1,(4294966770u+r5),53u,6441828u);
ST(u8,1,(4294966771u+r5),64u,6441835u);
ST(u8,1,(4294966772u+r5),64u,6441842u);
ST(u8,1,(4294966773u+r5),64u,6441849u);
ST(u8,1,(4294966774u+r5),64u,6441856u);
ST(u8,1,(4294966775u+r5),64u,6441863u);
ST(u8,1,(4294966776u+r5),13u,6441870u);
ST(u8,1,(4294966777u+r5),11u,6441877u);
ST(u8,1,(4294966778u+r5),13u,6441884u);
ST(u8,1,(4294966779u+r5),16u,6441891u);
ST(u8,1,(4294966780u+r5),((r1>>0)&255u),6441898u);
ST(u8,1,(4294966781u+r5),((r1>>0)&255u),6441904u);
ST(u8,1,(4294966782u+r5),29u,6441910u);
ST(u8,1,(4294966783u+r5),37u,6441917u);
ST(u8,1,(4294966784u+r5),11u,6441924u);
ST(u8,1,(4294966785u+r5),14u,6441931u);
ST(u8,1,(4294966786u+r5),14u,6441938u);
ST(u8,1,(4294966787u+r5),14u,6441945u);
ST(u8,1,(4294966788u+r5),16u,6441952u);
ST(u8,1,(4294966789u+r5),((r1>>0)&255u),6441959u);
ST(u8,1,(4294966790u+r5),26u,6441965u);
ST(u8,1,(4294966791u+r5),32u,6441972u);
ST(u8,1,(4294966792u+r5),13u,6441979u);
ST(u8,1,(4294966793u+r5),14u,6441986u);
ST(u8,1,(4294966794u+r5),15u,6441993u);
ST(u8,1,(4294966795u+r5),17u,6442000u);
ST(u8,1,(4294966796u+r5),((r1>>0)&255u),6442007u);
ST(u8,1,(4294966797u+r5),23u,6442013u);
ST(u8,1,(4294966798u+r5),35u,6442020u);
ST(u8,1,(4294966799u+r5),40u,6442027u);
ST(u8,1,(4294966800u+r5),16u,6442034u);
ST(u8,1,(4294966801u+r5),14u,6442041u);
ST(u8,1,(4294966802u+r5),17u,6442048u);
ST(u8,1,(4294966803u+r5),21u,6442055u);
ST(u8,1,(4294966804u+r5),23u,6442062u);
ST(u8,1,(4294966805u+r5),30u,6442069u);
ST(u8,1,(4294966806u+r5),40u,6442076u);
ST(u8,1,(4294966807u+r5),50u,6442083u);
ST(u8,1,(4294966808u+r5),((r1>>0)&255u),6442090u);
ST(u8,1,(4294966809u+r5),16u,6442096u);
ST(u8,1,(4294966810u+r5),((r1>>0)&255u),6442103u);
ST(u8,1,(4294966811u+r5),23u,6442109u);
ST(u8,1,(4294966812u+r5),30u,6442116u);
ST(u8,1,(4294966813u+r5),37u,6442123u);
ST(u8,1,(4294966814u+r5),50u,6442130u);
ST(u8,1,(4294966815u+r5),59u,6442137u);
ST(u8,1,(4294966816u+r5),((r1>>0)&255u),6442144u);
ST(u8,1,(4294966817u+r5),((r1>>0)&255u),6442150u);
ST(u8,1,(4294966818u+r5),23u,6442156u);
ST(u8,1,(4294966819u+r5),30u,6442163u);
ST(u8,1,(4294966820u+r5),37u,6442170u);
L624cc1:steps+=64;
ST(u8,1,(4294966821u+r5),48u,6442177u);
ST(u8,1,(4294966822u+r5),59u,6442184u);
ST(u8,1,(4294966823u+r5),59u,6442191u);
ST(u8,1,(4294966824u+r5),29u,6442198u);
ST(u8,1,(4294966825u+r5),26u,6442205u);
ST(u8,1,(4294966826u+r5),35u,6442212u);
ST(u8,1,(4294966827u+r5),40u,6442219u);
ST(u8,1,(4294966828u+r5),50u,6442226u);
ST(u8,1,(4294966829u+r5),59u,6442233u);
ST(u8,1,(4294966830u+r5),59u,6442240u);
ST(u8,1,(4294966831u+r5),59u,6442247u);
ST(u8,1,(4294966832u+r5),37u,6442254u);
ST(u8,1,(4294966833u+r5),32u,6442261u);
ST(u8,1,(4294966834u+r5),40u,6442268u);
ST(u8,1,(4294966835u+r5),50u,6442275u);
ST(u8,1,(4294966836u+r5),59u,6442282u);
ST(u8,1,(4294966837u+r5),59u,6442289u);
ST(u8,1,(4294966838u+r5),59u,6442296u);
ST(u8,1,(4294966839u+r5),59u,6442303u);
ST(u8,1,(4294966840u+r5),9u,6442310u);
ST(u8,1,(4294966841u+r5),((r2>>0)&255u),6442317u);
ST(u8,1,(4294966842u+r5),9u,6442323u);
ST(u8,1,(4294966843u+r5),11u,6442330u);
ST(u8,1,(4294966844u+r5),14u,6442337u);
ST(u8,1,(4294966845u+r5),17u,6442344u);
ST(u8,1,(4294966846u+r5),19u,6442351u);
ST(u8,1,(4294966847u+r5),24u,6442358u);
ST(u8,1,(4294966848u+r5),((r2>>0)&255u),6442365u);
ST(u8,1,(4294966849u+r5),10u,6442371u);
ST(u8,1,(4294966850u+r5),9u,6442378u);
ST(u8,1,(4294966851u+r5),11u,6442385u);
ST(u8,1,(4294966852u+r5),14u,6442392u);
ST(u8,1,(4294966853u+r5),13u,6442399u);
ST(u8,1,(4294966854u+r5),17u,6442406u);
ST(u8,1,(4294966855u+r5),((r0>>0)&255u),6442413u);
ST(u8,1,(4294966856u+r5),9u,6442419u);
ST(u8,1,(4294966857u+r5),9u,6442426u);
ST(u8,1,(4294966858u+r5),13u,6442433u);
ST(u8,1,(4294966859u+r5),14u,6442440u);
ST(u8,1,(4294966860u+r5),13u,6442447u);
ST(u8,1,(4294966861u+r5),15u,6442454u);
ST(u8,1,(4294966862u+r5),23u,6442461u);
ST(u8,1,(4294966863u+r5),26u,6442468u);
ST(u8,1,(4294966864u+r5),11u,6442475u);
ST(u8,1,(4294966865u+r5),11u,6442482u);
ST(u8,1,(4294966866u+r5),14u,6442489u);
ST(u8,1,(4294966867u+r5),14u,6442496u);
ST(u8,1,(4294966868u+r5),15u,6442503u);
ST(u8,1,(4294966869u+r5),((r1>>0)&255u),6442510u);
ST(u8,1,(4294966870u+r5),26u,6442516u);
ST(u8,1,(4294966871u+r5),33u,6442523u);
ST(u8,1,(4294966872u+r5),14u,6442530u);
ST(u8,1,(4294966873u+r5),14u,6442537u);
ST(u8,1,(4294966874u+r5),13u,6442544u);
ST(u8,1,(4294966875u+r5),15u,6442551u);
ST(u8,1,(4294966876u+r5),((r1>>0)&255u),6442558u);
ST(u8,1,(4294966877u+r5),24u,6442564u);
ST(u8,1,(4294966878u+r5),33u,6442571u);
ST(u8,1,(4294966879u+r5),39u,6442578u);
ST(u8,1,(4294966880u+r5),17u,6442585u);
ST(u8,1,(4294966881u+r5),13u,6442592u);
ST(u8,1,(4294966882u+r5),15u,6442599u);
ST(u8,1,(4294966883u+r5),((r1>>0)&255u),6442606u);
ST(u8,1,(4294966884u+r5),24u,6442612u);
L624e7b:steps+=64;
ST(u8,1,(4294966885u+r5),32u,6442619u);
ST(u8,1,(4294966886u+r5),39u,6442626u);
ST(u8,1,(4294966887u+r5),39u,6442633u);
ST(u8,1,(4294966888u+r5),19u,6442640u);
ST(u8,1,(4294966889u+r5),17u,6442647u);
ST(u8,1,(4294966890u+r5),23u,6442654u);
ST(u8,1,(4294966891u+r5),26u,6442661u);
ST(u8,1,(4294966892u+r5),33u,6442668u);
ST(u8,1,(4294966893u+r5),39u,6442675u);
ST(u8,1,(4294966894u+r5),39u,6442682u);
ST(u8,1,(4294966895u+r5),39u,6442689u);
ST(u8,1,(4294966896u+r5),24u,6442696u);
ST(u8,1,(4294966897u+r5),((r0>>0)&255u),6442703u);
ST(u8,1,(4294966898u+r5),26u,6442709u);
ST(u8,1,(4294966899u+r5),33u,6442716u);
ST(u8,1,(4294966900u+r5),39u,6442723u);
ST(u8,1,(4294966901u+r5),39u,6442730u);
ST(u8,1,(4294966902u+r5),39u,6442737u);
ST(u8,1,(4294966903u+r5),39u,6442744u);
ST(u8,1,(4294966904u+r5),((r2>>0)&255u),6442751u);
ST(u8,1,(4294966905u+r5),9u,6442757u);
ST(u8,1,(4294966906u+r5),16u,6442764u);
ST(u8,1,(4294966907u+r5),29u,6442771u);
ST(u8,1,(4294966908u+r5),32u,6442778u);
ST(u8,1,(4294966909u+r5),38u,6442785u);
ST(u8,1,(4294966910u+r5),38u,6442792u);
ST(u8,1,(4294966911u+r5),38u,6442799u);
ST(u8,1,(4294966912u+r5),9u,6442806u);
ST(u8,1,(4294966913u+r5),14u,6442813u);
ST(u8,1,(4294966914u+r5),((r1>>0)&255u),6442820u);
ST(u8,1,(4294966915u+r5),26u,6442826u);
ST(u8,1,(4294966916u+r5),38u,6442833u);
ST(u8,1,(4294966917u+r5),38u,6442840u);
ST(u8,1,(4294966918u+r5),38u,6442847u);
ST(u8,1,(4294966919u+r5),38u,6442854u);
ST(u8,1,(4294966920u+r5),16u,6442861u);
ST(u8,1,(4294966921u+r5),((r1>>0)&255u),6442868u);
ST(u8,1,(4294966922u+r5),21u,6442874u);
ST(u8,1,(4294966923u+r5),38u,6442881u);
ST(u8,1,(4294966924u+r5),38u,6442888u);
ST(u8,1,(4294966925u+r5),38u,6442895u);
ST(u8,1,(4294966926u+r5),38u,6442902u);
ST(u8,1,(4294966927u+r5),38u,6442909u);
ST(u8,1,(4294966928u+r5),29u,6442916u);
ST(u8,1,(4294966929u+r5),26u,6442923u);
ST(u8,1,(4294966930u+r5),38u,6442930u);
ST(u8,1,(4294966931u+r5),38u,6442937u);
ST(u8,1,(4294966932u+r5),38u,6442944u);
ST(u8,1,(4294966933u+r5),38u,6442951u);
ST(u8,1,(4294966934u+r5),38u,6442958u);
ST(u8,1,(4294966935u+r5),38u,6442965u);
ST(u8,1,(4294966936u+r5),32u,6442972u);
ST(u8,1,(4294966937u+r5),38u,6442979u);
ST(u8,1,(4294966938u+r5),38u,6442986u);
ST(u8,1,(4294966939u+r5),38u,6442993u);
ST(u8,1,(4294966940u+r5),38u,6443000u);
ST(u8,1,(4294966941u+r5),38u,6443007u);
ST(u8,1,(4294966942u+r5),38u,6443014u);
ST(u8,1,(4294966943u+r5),38u,6443021u);
ST(u8,1,(4294966944u+r5),38u,6443028u);
ST(u8,1,(4294966945u+r5),38u,6443035u);
ST(u8,1,(4294966946u+r5),38u,6443042u);
ST(u8,1,(4294966947u+r5),38u,6443049u);
ST(u8,1,(4294966948u+r5),38u,6443056u);
L625037:steps+=64;
ST(u8,1,(4294966949u+r5),38u,6443063u);
ST(u8,1,(4294966950u+r5),38u,6443070u);
ST(u8,1,(4294966951u+r5),38u,6443077u);
ST(u8,1,(4294966952u+r5),38u,6443084u);
ST(u8,1,(4294966953u+r5),38u,6443091u);
ST(u8,1,(4294966954u+r5),38u,6443098u);
ST(u8,1,(4294966955u+r5),38u,6443105u);
ST(u8,1,(4294966956u+r5),38u,6443112u);
ST(u8,1,(4294966957u+r5),38u,6443119u);
ST(u8,1,(4294966958u+r5),38u,6443126u);
ST(u8,1,(4294966959u+r5),38u,6443133u);
ST(u8,1,(4294966960u+r5),38u,6443140u);
ST(u8,1,(4294966961u+r5),38u,6443147u);
ST(u8,1,(4294966962u+r5),38u,6443154u);
ST(u8,1,(4294966963u+r5),38u,6443161u);
ST(u8,1,(4294966964u+r5),38u,6443168u);
ST(u8,1,(4294966965u+r5),38u,6443175u);
ST(u8,1,(4294966966u+r5),38u,6443182u);
ST(u8,1,(4294966967u+r5),38u,6443189u);
ST(u8,1,(4294966968u+r5),7u,6443196u);
ST(u8,1,(4294966969u+r5),7u,6443203u);
ST(u8,1,(4294966970u+r5),13u,6443210u);
ST(u8,1,(4294966971u+r5),24u,6443217u);
ST(u8,1,(4294966972u+r5),26u,6443224u);
ST(u8,1,(4294966973u+r5),31u,6443231u);
ST(u8,1,(4294966974u+r5),31u,6443238u);
ST(u8,1,(4294966975u+r5),31u,6443245u);
ST(u8,1,(4294966976u+r5),7u,6443252u);
ST(u8,1,(4294966977u+r5),((r3>>0)&255u),6443259u);
ST(u8,1,(4294966978u+r5),16u,6443265u);
ST(u8,1,(4294966979u+r5),21u,6443272u);
ST(u8,1,(4294966980u+r5),31u,6443279u);
ST(u8,1,(4294966981u+r5),31u,6443286u);
ST(u8,1,(4294966982u+r5),31u,6443293u);
ST(u8,1,(4294966983u+r5),31u,6443300u);
ST(u8,1,(4294966984u+r5),13u,6443307u);
ST(u8,1,(4294966985u+r5),16u,6443314u);
ST(u8,1,(4294966986u+r5),17u,6443321u);
ST(u8,1,(4294966987u+r5),31u,6443328u);
ST(u8,1,(4294966988u+r5),31u,6443335u);
ST(u8,1,(4294966989u+r5),31u,6443342u);
ST(u8,1,(4294966990u+r5),31u,6443349u);
ST(u8,1,(4294966991u+r5),31u,6443356u);
ST(u8,1,(4294966992u+r5),24u,6443363u);
ST(u8,1,(4294966993u+r5),21u,6443370u);
ST(u8,1,(4294966994u+r5),31u,6443377u);
ST(u8,1,(4294966995u+r5),31u,6443384u);
ST(u8,1,(4294966996u+r5),31u,6443391u);
ST(u8,1,(4294966997u+r5),31u,6443398u);
ST(u8,1,(4294966998u+r5),31u,6443405u);
ST(u8,1,(4294966999u+r5),31u,6443412u);
ST(u8,1,(4294967000u+r5),26u,6443419u);
ST(u8,1,(4294967001u+r5),31u,6443426u);
ST(u8,1,(4294967002u+r5),31u,6443433u);
ST(u8,1,(4294967003u+r5),31u,6443440u);
ST(u8,1,(4294967004u+r5),31u,6443447u);
ST(u8,1,(4294967005u+r5),31u,6443454u);
ST(u8,1,(4294967006u+r5),31u,6443461u);
ST(u8,1,(4294967007u+r5),31u,6443468u);
ST(u8,1,(4294967008u+r5),31u,6443475u);
ST(u8,1,(4294967009u+r5),31u,6443482u);
ST(u8,1,(4294967010u+r5),31u,6443489u);
ST(u8,1,(4294967011u+r5),31u,6443496u);
ST(u8,1,(4294967012u+r5),31u,6443503u);
goto L6251f6;
L6250c5:steps+=44;
r1=134217726u;
ST(u8,1,(4294966970u+r5),13u,6443210u);
ST(u8,1,(4294966971u+r5),24u,6443217u);
ST(u8,1,(4294966972u+r5),26u,6443224u);
ST(u8,1,(4294966973u+r5),31u,6443231u);
ST(u8,1,(4294966974u+r5),31u,6443238u);
ST(u8,1,(4294966975u+r5),31u,6443245u);
ST(u8,1,(4294966976u+r5),7u,6443252u);
ST(u8,1,(4294966977u+r5),((r3>>0)&255u),6443259u);
ST(u8,1,(4294966978u+r5),16u,6443265u);
ST(u8,1,(4294966979u+r5),21u,6443272u);
ST(u8,1,(4294966980u+r5),31u,6443279u);
ST(u8,1,(4294966981u+r5),31u,6443286u);
ST(u8,1,(4294966982u+r5),31u,6443293u);
ST(u8,1,(4294966983u+r5),31u,6443300u);
ST(u8,1,(4294966984u+r5),13u,6443307u);
ST(u8,1,(4294966985u+r5),16u,6443314u);
ST(u8,1,(4294966986u+r5),17u,6443321u);
ST(u8,1,(4294966987u+r5),31u,6443328u);
ST(u8,1,(4294966988u+r5),31u,6443335u);
ST(u8,1,(4294966989u+r5),31u,6443342u);
ST(u8,1,(4294966990u+r5),31u,6443349u);
ST(u8,1,(4294966991u+r5),31u,6443356u);
ST(u8,1,(4294966992u+r5),24u,6443363u);
ST(u8,1,(4294966993u+r5),21u,6443370u);
ST(u8,1,(4294966994u+r5),31u,6443377u);
ST(u8,1,(4294966995u+r5),31u,6443384u);
ST(u8,1,(4294966996u+r5),31u,6443391u);
ST(u8,1,(4294966997u+r5),31u,6443398u);
ST(u8,1,(4294966998u+r5),31u,6443405u);
ST(u8,1,(4294966999u+r5),31u,6443412u);
ST(u8,1,(4294967000u+r5),26u,6443419u);
ST(u8,1,(4294967001u+r5),31u,6443426u);
ST(u8,1,(4294967002u+r5),31u,6443433u);
ST(u8,1,(4294967003u+r5),31u,6443440u);
ST(u8,1,(4294967004u+r5),31u,6443447u);
ST(u8,1,(4294967005u+r5),31u,6443454u);
ST(u8,1,(4294967006u+r5),31u,6443461u);
ST(u8,1,(4294967007u+r5),31u,6443468u);
ST(u8,1,(4294967008u+r5),31u,6443475u);
ST(u8,1,(4294967009u+r5),31u,6443482u);
ST(u8,1,(4294967010u+r5),31u,6443489u);
ST(u8,1,(4294967011u+r5),31u,6443496u);
ST(u8,1,(4294967012u+r5),31u,6443503u);
L6251f6:steps+=20;
ST(u8,1,(4294967013u+r5),31u,6443510u);
ST(u8,1,(4294967014u+r5),31u,6443517u);
ST(u8,1,(4294967015u+r5),31u,6443524u);
ST(u8,1,(4294967016u+r5),31u,6443531u);
ST(u8,1,(4294967017u+r5),31u,6443538u);
ST(u8,1,(4294967018u+r5),31u,6443545u);
ST(u8,1,(4294967019u+r5),31u,6443552u);
ST(u8,1,(4294967020u+r5),31u,6443559u);
ST(u8,1,(4294967021u+r5),31u,6443566u);
ST(u8,1,(4294967022u+r5),31u,6443573u);
ST(u8,1,(4294967023u+r5),31u,6443580u);
ST(u8,1,(4294967024u+r5),31u,6443587u);
ST(u8,1,(4294967025u+r5),31u,6443594u);
ST(u8,1,(4294967026u+r5),31u,6443601u);
ST(u8,1,(4294967027u+r5),31u,6443608u);
ST(u8,1,(4294967028u+r5),31u,6443615u);
ST(u8,1,(4294967029u+r5),31u,6443622u);
ST(u8,1,(4294967030u+r5),31u,6443629u);
ST(u8,1,(4294967031u+r5),31u,6443636u);
ST(u8,1,(4294967032u+r5),4u,6443643u);
L625282:steps+=44;
ST(u8,1,(4294967033u+r5),5u,6443650u);
ST(u8,1,(4294967034u+r5),((r2>>0)&255u),6443657u);
ST(u8,1,(4294967035u+r5),15u,6443663u);
ST(u8,1,(4294967036u+r5),((r1>>0)&255u),6443670u);
ST(u8,1,(4294967037u+r5),((r1>>0)&255u),6443676u);
ST(u8,1,(4294967038u+r5),((r1>>0)&255u),6443682u);
ST(u8,1,(4294967039u+r5),((r1>>0)&255u),6443688u);
ST(u8,1,(4294967040u+r5),5u,6443694u);
ST(u8,1,(4294967041u+r5),7u,6443701u);
ST(u8,1,(4294967042u+r5),10u,6443708u);
ST(u8,1,(4294967043u+r5),14u,6443715u);
ST(u8,1,(4294967044u+r5),((r1>>0)&255u),6443722u);
ST(u8,1,(4294967045u+r5),((r1>>0)&255u),6443728u);
ST(u8,1,(4294967046u+r5),((r1>>0)&255u),6443734u);
ST(u8,1,(4294967047u+r5),((r1>>0)&255u),6443740u);
ST(u8,1,(4294967048u+r5),((r2>>0)&255u),6443746u);
ST(u8,1,(4294967049u+r5),10u,6443752u);
ST(u8,1,(4294967050u+r5),14u,6443759u);
ST(u8,1,(4294967051u+r5),((r1>>0)&255u),6443766u);
ST(u8,1,(4294967052u+r5),((r1>>0)&255u),6443772u);
ST(u8,1,(4294967053u+r5),((r1>>0)&255u),6443778u);
ST(u8,1,(4294967054u+r5),((r1>>0)&255u),6443784u);
ST(u8,1,(4294967055u+r5),((r1>>0)&255u),6443790u);
ST(u8,1,(4294967056u+r5),15u,6443796u);
ST(u8,1,(4294967057u+r5),14u,6443803u);
ST(u8,1,(4294967058u+r5),((r1>>0)&255u),6443810u);
ST(u8,1,(4294967059u+r5),((r1>>0)&255u),6443816u);
ST(u8,1,(4294967060u+r5),((r1>>0)&255u),6443822u);
ST(u8,1,(4294967061u+r5),((r1>>0)&255u),6443828u);
ST(u8,1,(4294967062u+r5),((r1>>0)&255u),6443834u);
ST(u8,1,(4294967063u+r5),((r1>>0)&255u),6443840u);
ST(u8,1,(4294967064u+r5),((r1>>0)&255u),6443846u);
ST(u8,1,(4294967065u+r5),((r1>>0)&255u),6443852u);
ST(u8,1,(4294967066u+r5),((r1>>0)&255u),6443858u);
ST(u8,1,(4294967067u+r5),((r1>>0)&255u),6443864u);
ST(u8,1,(4294967068u+r5),((r1>>0)&255u),6443870u);
ST(u8,1,(4294967069u+r5),((r1>>0)&255u),6443876u);
ST(u8,1,(4294967070u+r5),((r1>>0)&255u),6443882u);
ST(u8,1,(4294967071u+r5),((r1>>0)&255u),6443888u);
ST(u8,1,(4294967072u+r5),((r1>>0)&255u),6443894u);
ST(u8,1,(4294967073u+r5),((r1>>0)&255u),6443900u);
ST(u8,1,(4294967074u+r5),((r1>>0)&255u),6443906u);
ST(u8,1,(4294967075u+r5),((r1>>0)&255u),6443912u);
ST(u8,1,(4294967076u+r5),((r1>>0)&255u),6443918u);
L625394:steps+=20;
ST(u8,1,(4294967077u+r5),((r1>>0)&255u),6443924u);
ST(u8,1,(4294967078u+r5),((r1>>0)&255u),6443930u);
ST(u8,1,(4294967079u+r5),((r1>>0)&255u),6443936u);
ST(u8,1,(4294967080u+r5),((r1>>0)&255u),6443942u);
ST(u8,1,(4294967081u+r5),((r1>>0)&255u),6443948u);
ST(u8,1,(4294967082u+r5),((r1>>0)&255u),6443954u);
ST(u8,1,(4294967083u+r5),((r1>>0)&255u),6443960u);
ST(u8,1,(4294967084u+r5),((r1>>0)&255u),6443966u);
ST(u8,1,(4294967085u+r5),((r1>>0)&255u),6443972u);
ST(u8,1,(4294967086u+r5),((r1>>0)&255u),6443978u);
ST(u8,1,(4294967087u+r5),((r1>>0)&255u),6443984u);
ST(u8,1,(4294967088u+r5),((r1>>0)&255u),6443990u);
ST(u8,1,(4294967089u+r5),((r1>>0)&255u),6443996u);
ST(u8,1,(4294967090u+r5),((r1>>0)&255u),6444002u);
ST(u8,1,(4294967091u+r5),((r1>>0)&255u),6444008u);
ST(u8,1,(4294967092u+r5),((r1>>0)&255u),6444014u);
ST(u8,1,(4294967093u+r5),((r1>>0)&255u),6444020u);
ST(u8,1,(4294967094u+r5),((r1>>0)&255u),6444026u);
ST(u8,1,(4294967095u+r5),((r1>>0)&255u),6444032u);
ST(u8,1,(4294967096u+r5),3u,6444038u);
L62540d:steps+=44;
ST(u8,1,(4294967097u+r5),3u,6444045u);
ST(u8,1,(4294967098u+r5),5u,6444052u);
ST(u8,1,(4294967099u+r5),9u,6444059u);
ST(u8,1,(4294967100u+r5),13u,6444066u);
ST(u8,1,(4294967101u+r5),15u,6444073u);
ST(u8,1,(4294967102u+r5),15u,6444080u);
ST(u8,1,(4294967103u+r5),15u,6444087u);
ST(u8,1,(4294967104u+r5),3u,6444094u);
ST(u8,1,(4294967105u+r5),4u,6444101u);
ST(u8,1,(4294967106u+r5),6u,6444108u);
ST(u8,1,(4294967107u+r5),11u,6444115u);
ST(u8,1,(4294967108u+r5),14u,6444122u);
ST(u8,1,(4294967109u+r5),((r3>>0)&255u),6444129u);
ST(u8,1,(4294967110u+r5),((r3>>0)&255u),6444135u);
ST(u8,1,(4294967111u+r5),((r3>>0)&255u),6444141u);
ST(u8,1,(4294967112u+r5),5u,6444147u);
ST(u8,1,(4294967113u+r5),6u,6444154u);
ST(u8,1,(4294967114u+r5),9u,6444161u);
ST(u8,1,(4294967115u+r5),14u,6444168u);
ST(u8,1,(4294967116u+r5),((r3>>0)&255u),6444175u);
ST(u8,1,(4294967117u+r5),((r3>>0)&255u),6444181u);
ST(u8,1,(4294967118u+r5),((r3>>0)&255u),6444187u);
ST(u8,1,(4294967119u+r5),((r3>>0)&255u),6444193u);
ST(u8,1,(4294967120u+r5),9u,6444199u);
ST(u8,1,(4294967121u+r5),11u,6444206u);
ST(u8,1,(4294967122u+r5),14u,6444213u);
ST(u8,1,(4294967123u+r5),((r3>>0)&255u),6444220u);
ST(u8,1,(4294967124u+r5),((r3>>0)&255u),6444226u);
ST(u8,1,(4294967125u+r5),((r3>>0)&255u),6444232u);
ST(u8,1,(4294967126u+r5),((r3>>0)&255u),6444238u);
ST(u8,1,(4294967127u+r5),((r3>>0)&255u),6444244u);
ST(u8,1,(4294967128u+r5),13u,6444250u);
ST(u8,1,(4294967129u+r5),14u,6444257u);
ST(u8,1,(4294967130u+r5),((r3>>0)&255u),6444264u);
ST(u8,1,(4294967131u+r5),((r3>>0)&255u),6444270u);
ST(u8,1,(4294967132u+r5),((r3>>0)&255u),6444276u);
ST(u8,1,(4294967133u+r5),((r3>>0)&255u),6444282u);
ST(u8,1,(4294967134u+r5),((r3>>0)&255u),6444288u);
ST(u8,1,(4294967135u+r5),((r3>>0)&255u),6444294u);
ST(u8,1,(4294967136u+r5),15u,6444300u);
ST(u8,1,(4294967137u+r5),((r3>>0)&255u),6444307u);
ST(u8,1,(4294967138u+r5),((r3>>0)&255u),6444313u);
ST(u8,1,(4294967139u+r5),((r3>>0)&255u),6444319u);
ST(u8,1,(4294967140u+r5),((r3>>0)&255u),6444325u);
L62552b:steps+=20;
ST(u8,1,(4294967141u+r5),((r3>>0)&255u),6444331u);
ST(u8,1,(4294967142u+r5),((r3>>0)&255u),6444337u);
ST(u8,1,(4294967143u+r5),((r3>>0)&255u),6444343u);
ST(u8,1,(4294967144u+r5),15u,6444349u);
ST(u8,1,(4294967145u+r5),((r3>>0)&255u),6444356u);
ST(u8,1,(4294967146u+r5),((r3>>0)&255u),6444362u);
ST(u8,1,(4294967147u+r5),((r3>>0)&255u),6444368u);
ST(u8,1,(4294967148u+r5),((r3>>0)&255u),6444374u);
ST(u8,1,(4294967149u+r5),((r3>>0)&255u),6444380u);
ST(u8,1,(4294967150u+r5),((r3>>0)&255u),6444386u);
ST(u8,1,(4294967151u+r5),((r3>>0)&255u),6444392u);
ST(u8,1,(4294967152u+r5),15u,6444398u);
ST(u8,1,(4294967153u+r5),((r3>>0)&255u),6444405u);
ST(u8,1,(4294967154u+r5),((r3>>0)&255u),6444411u);
ST(u8,1,(4294967155u+r5),((r3>>0)&255u),6444417u);
ST(u8,1,(4294967156u+r5),((r3>>0)&255u),6444423u);
ST(u8,1,(4294967157u+r5),((r3>>0)&255u),6444429u);
ST(u8,1,(4294967158u+r5),((r3>>0)&255u),6444435u);
ST(u8,1,(4294967159u+r5),((r3>>0)&255u),6444441u);
ST(u8,1,(4294967160u+r5),1u,6444447u);
L6255a6:steps+=44;
ST(u8,1,(4294967161u+r5),1u,6444454u);
ST(u8,1,(4294967162u+r5),2u,6444461u);
ST(u8,1,(4294967163u+r5),5u,6444468u);
ST(u8,1,(4294967164u+r5),7u,6444475u);
ST(u8,1,(4294967165u+r5),((r2>>0)&255u),6444482u);
ST(u8,1,(4294967166u+r5),((r2>>0)&255u),6444488u);
ST(u8,1,(4294967167u+r5),((r2>>0)&255u),6444494u);
ST(u8,1,(4294967168u+r5),1u,6444500u);
ST(u8,1,(4294967169u+r5),2u,6444504u);
ST(u8,1,(4294967170u+r5),3u,6444508u);
ST(u8,1,(4294967171u+r5),5u,6444512u);
ST(u8,1,(4294967172u+r5),((r2>>0)&255u),6444516u);
ST(u8,1,(4294967173u+r5),((r2>>0)&255u),6444519u);
ST(u8,1,(4294967174u+r5),((r2>>0)&255u),6444522u);
ST(u8,1,(4294967175u+r5),((r2>>0)&255u),6444525u);
ST(u8,1,(4294967176u+r5),2u,6444528u);
ST(u8,1,(4294967177u+r5),3u,6444532u);
ST(u8,1,(4294967178u+r5),4u,6444536u);
ST(u8,1,(4294967179u+r5),((r2>>0)&255u),6444540u);
ST(u8,1,(4294967180u+r5),((r2>>0)&255u),6444543u);
ST(u8,1,(4294967181u+r5),((r2>>0)&255u),6444546u);
ST(u8,1,(4294967182u+r5),((r2>>0)&255u),6444549u);
ST(u8,1,(4294967183u+r5),((r2>>0)&255u),6444552u);
ST(u8,1,(4294967184u+r5),5u,6444555u);
ST(u8,1,(4294967185u+r5),5u,6444559u);
ST(u8,1,(4294967186u+r5),((r2>>0)&255u),6444563u);
ST(u8,1,(4294967187u+r5),((r2>>0)&255u),6444566u);
ST(u8,1,(4294967188u+r5),((r2>>0)&255u),6444569u);
ST(u8,1,(4294967189u+r5),((r2>>0)&255u),6444572u);
ST(u8,1,(4294967190u+r5),((r2>>0)&255u),6444575u);
ST(u8,1,(4294967191u+r5),((r2>>0)&255u),6444578u);
ST(u8,1,(4294967192u+r5),7u,6444581u);
ST(u8,1,(4294967193u+r5),((r2>>0)&255u),6444585u);
ST(u8,1,(4294967194u+r5),((r2>>0)&255u),6444588u);
ST(u8,1,(4294967195u+r5),((r2>>0)&255u),6444591u);
ST(u8,1,(4294967196u+r5),((r2>>0)&255u),6444594u);
ST(u8,1,(4294967197u+r5),((r2>>0)&255u),6444597u);
ST(u8,1,(4294967198u+r5),((r2>>0)&255u),6444600u);
ST(u8,1,(4294967199u+r5),((r2>>0)&255u),6444603u);
ST(u8,1,(4294967200u+r5),((r2>>0)&255u),6444606u);
ST(u8,1,(4294967201u+r5),((r2>>0)&255u),6444609u);
ST(u8,1,(4294967202u+r5),((r2>>0)&255u),6444612u);
ST(u8,1,(4294967203u+r5),((r2>>0)&255u),6444615u);
ST(u8,1,(4294967204u+r5),((r2>>0)&255u),6444618u);
L62564d:steps+=20;
ST(u8,1,(4294967205u+r5),((r2>>0)&255u),6444621u);
ST(u8,1,(4294967206u+r5),((r2>>0)&255u),6444624u);
ST(u8,1,(4294967207u+r5),((r2>>0)&255u),6444627u);
ST(u8,1,(4294967208u+r5),((r2>>0)&255u),6444630u);
ST(u8,1,(4294967209u+r5),((r2>>0)&255u),6444633u);
ST(u8,1,(4294967210u+r5),((r2>>0)&255u),6444636u);
ST(u8,1,(4294967211u+r5),((r2>>0)&255u),6444639u);
ST(u8,1,(4294967212u+r5),((r2>>0)&255u),6444642u);
ST(u8,1,(4294967213u+r5),((r2>>0)&255u),6444645u);
ST(u8,1,(4294967214u+r5),((r2>>0)&255u),6444648u);
ST(u8,1,(4294967215u+r5),((r2>>0)&255u),6444651u);
ST(u8,1,(4294967216u+r5),((r2>>0)&255u),6444654u);
ST(u8,1,(4294967217u+r5),((r2>>0)&255u),6444657u);
ST(u8,1,(4294967218u+r5),((r2>>0)&255u),6444660u);
ST(u8,1,(4294967219u+r5),((r2>>0)&255u),6444663u);
ST(u8,1,(4294967220u+r5),((r2>>0)&255u),6444666u);
ST(u8,1,(4294967221u+r5),((r2>>0)&255u),6444669u);
ST(u8,1,(4294967222u+r5),((r2>>0)&255u),6444672u);
ST(u8,1,(4294967223u+r5),((r2>>0)&255u),6444675u);
ST(u8,1,(4294967224u+r5),1u,6444678u);
L62568a:steps+=44;
ST(u8,1,(4294967225u+r5),1u,6444682u);
ST(u8,1,(4294967226u+r5),1u,6444686u);
ST(u8,1,(4294967227u+r5),2u,6444690u);
ST(u8,1,(4294967228u+r5),2u,6444694u);
ST(u8,1,(4294967229u+r5),3u,6444698u);
ST(u8,1,(4294967230u+r5),3u,6444702u);
ST(u8,1,(4294967231u+r5),3u,6444706u);
ST(u8,1,(4294967232u+r5),1u,6444710u);
ST(u8,1,(4294967233u+r5),1u,6444714u);
ST(u8,1,(4294967234u+r5),1u,6444718u);
ST(u8,1,(4294967235u+r5),2u,6444722u);
ST(u8,1,(4294967236u+r5),3u,6444726u);
ST(u8,1,(4294967237u+r5),3u,6444730u);
ST(u8,1,(4294967238u+r5),3u,6444734u);
ST(u8,1,(4294967239u+r5),3u,6444738u);
ST(u8,1,(4294967240u+r5),1u,6444742u);
ST(u8,1,(4294967241u+r5),1u,6444746u);
ST(u8,1,(4294967242u+r5),1u,6444750u);
ST(u8,1,(4294967243u+r5),3u,6444754u);
ST(u8,1,(4294967244u+r5),3u,6444758u);
ST(u8,1,(4294967245u+r5),3u,6444762u);
ST(u8,1,(4294967246u+r5),3u,6444766u);
ST(u8,1,(4294967247u+r5),3u,6444770u);
ST(u8,1,(4294967248u+r5),2u,6444774u);
ST(u8,1,(4294967249u+r5),2u,6444778u);
ST(u8,1,(4294967250u+r5),3u,6444782u);
ST(u8,1,(4294967251u+r5),3u,6444786u);
ST(u8,1,(4294967252u+r5),3u,6444790u);
ST(u8,1,(4294967253u+r5),3u,6444794u);
ST(u8,1,(4294967254u+r5),3u,6444798u);
ST(u8,1,(4294967255u+r5),3u,6444802u);
ST(u8,1,(4294967256u+r5),2u,6444806u);
ST(u8,1,(4294967257u+r5),3u,6444810u);
ST(u8,1,(4294967258u+r5),3u,6444814u);
ST(u8,1,(4294967259u+r5),3u,6444818u);
ST(u8,1,(4294967260u+r5),3u,6444822u);
ST(u8,1,(4294967261u+r5),3u,6444826u);
ST(u8,1,(4294967262u+r5),3u,6444830u);
ST(u8,1,(4294967263u+r5),3u,6444834u);
ST(u8,1,(4294967264u+r5),3u,6444838u);
ST(u8,1,(4294967265u+r5),3u,6444842u);
ST(u8,1,(4294967266u+r5),3u,6444846u);
ST(u8,1,(4294967267u+r5),3u,6444850u);
ST(u8,1,(4294967268u+r5),3u,6444854u);
L62573a:steps+=20;
ST(u8,1,(4294967269u+r5),3u,6444858u);
ST(u8,1,(4294967270u+r5),3u,6444862u);
ST(u8,1,(4294967271u+r5),3u,6444866u);
ST(u8,1,(4294967272u+r5),3u,6444870u);
ST(u8,1,(4294967273u+r5),3u,6444874u);
ST(u8,1,(4294967274u+r5),3u,6444878u);
ST(u8,1,(4294967275u+r5),3u,6444882u);
ST(u8,1,(4294967276u+r5),3u,6444886u);
ST(u8,1,(4294967277u+r5),3u,6444890u);
{u32 x=LD(u32,4,(24u+r6),6444894u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967278u+r5),3u,6444898u);
ST(u8,1,(4294967279u+r5),3u,6444902u);
ST(u8,1,(4294967280u+r5),3u,6444906u);
ST(u8,1,(4294967281u+r5),3u,6444910u);
ST(u8,1,(4294967282u+r5),3u,6444914u);
ST(u8,1,(4294967283u+r5),3u,6444918u);
ST(u8,1,(4294967284u+r5),3u,6444922u);
ST(u8,1,(4294967285u+r5),3u,6444926u);
ST(u8,1,(4294967286u+r5),3u,6444930u);
ST(u8,1,(4294967287u+r5),3u,6444934u);
L62578a:steps+=1;
if(cf)goto L625791;
L62578c:steps+=2;
r6=LD(u32,4,(4u+r6),6444940u);
goto L625794;
L625791:steps+=1;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L625794:steps+=3;
{u32 x=8110000u,p=r4-4;ST(u32,4,p,x,6444948u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6444953u);r4=p;}
{u32 t=7560181u,p=r4-4;ST(u32,4,p,6444959u,6444954u);r4=p;pc=t;goto out;}
L62579f:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294965184u+r5),r0,6444964u);
if(zf)goto L6257f6;
L6257ac:steps+=2;
r0=(4294965192u+r5);
{u32 t=6524592u,p=r4-4;ST(u32,4,p,6444983u,6444978u);r4=p;pc=t;goto out;}
L6257b7:steps+=6;
r1=(4294965324u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6444989u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6444991u);r4=p;}
ST(u32,4,(4294965392u+r5),r0,6444992u);
ST(u32,4,(4294965192u+r5),6434352u,6444998u);
{u32 t=7756916u,p=r4-4;ST(u32,4,p,6445013u,6445008u);r4=p;pc=t;goto out;}
L6257d5:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(4294965392u+r5);
if(zf)goto L625809;
L6257e2:steps+=1;
{u32 t=6510416u,p=r4-4;ST(u32,4,p,6445031u,6445026u);r4=p;pc=t;goto out;}
L6257e7:steps+=3;
r2=LD(u32,4,(4294965184u+r5),6445031u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6445037u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,6445043u,6445038u);r4=p;pc=t;goto out;}
L6257f3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6257f6:steps+=7;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6445048u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6445049u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6445050u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967292u+r5),6445051u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6445061u,6445056u);r4=p;pc=t;goto out;}
L625805:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6445063u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6445064u);r4+=4;goto out;}
L625809:steps+=1;
{u32 t=6510304u,p=r4-4;ST(u32,4,p,6445070u,6445065u);r4=p;pc=t;goto out;}
L62580e:steps+=9;
r7=LD(u32,4,(4294965172u+r5),6445070u);
r0=LD(u32,4,(4u+r7),6445076u);
ST(u32,4,(4294965420u+r5),r0,6445079u);
r1=LD(u32,4,(8u+r7),6445085u);
r0=(4294965392u+r5);
ST(u32,4,(4294965424u+r5),r1,6445094u);
ST(u32,4,(4294965428u+r5),3u,6445100u);
ST(u32,4,(4294965432u+r5),2u,6445110u);
{u32 t=6520992u,p=r4-4;ST(u32,4,p,6445125u,6445120u);r4=p;pc=t;goto out;}
L625845:steps+=4;
r0=3u;
r1=(4294965392u+r5);
ST(u8,1,(4294965570u+r5),1u,6445136u);
{u32 t=6521344u,p=r4-4;ST(u32,4,p,6445148u,6445143u);r4=p;pc=t;goto out;}
L62585c:steps+=7;
r6=LD(u32,4,(4294965176u+r5),6445148u);
r2=(4294965392u+r5);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6445160u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6445162u);r4=p;}
r0=r6;
r1=(4294965752u+r5);
{u32 t=6434384u,p=r4-4;ST(u32,4,p,6445176u,6445171u);r4=p;pc=t;goto out;}
L625878:steps+=7;
r3=1u;
r0=(4294965392u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6445187u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6445188u);r4=p;}
r0=r6;
r1=(4294966520u+r5);
{u32 t=6434384u,p=r4-4;ST(u32,4,p,6445202u,6445197u);r4=p;pc=t;goto out;}
L625892:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(50u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6258ac;
L62589a:steps+=4;
r1=LD(u32,4,(4294965460u+r5),6445210u);
ST(u32,4,(8u+r1),r3,6445216u);
r2=LD(u32,4,(4294965460u+r5),6445219u);
ST(u32,4,(12u+r2),r3,6445225u);
L6258ac:steps+=4;
r0=LD(u32,4,(4294965184u+r5),6445228u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6445234u);r4=p;}
r6=(4294965392u+r5);
{u32 t=6524128u,p=r4-4;ST(u32,4,p,6445246u,6445241u);r4=p;pc=t;goto out;}
L6258be:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=6522752u,p=r4-4;ST(u32,4,p,6445254u,6445249u);r4=p;pc=t;goto out;}
L6258c6:steps+=2;
r0=r7;
{u32 t=6431280u,p=r4-4;ST(u32,4,p,6445261u,6445256u);r4=p;pc=t;goto out;}
L6258cd:steps+=3;
r0=(0u+r0+(r0<<1));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6445264u);r4=p;}
{u32 t=7470488u,p=r4-4;ST(u32,4,p,6445270u,6445265u);r4=p;pc=t;goto out;}
L6258d6:steps+=6;
ST(u32,4,(4294965188u+r5),r0,6445270u);
r3=LD(u32,4,(12u+r7),6445276u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r7),6445282u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294965180u+r5),0u,6445286u);
if(((sf^of)|zf))goto L62594f;
L6258f2:steps+=4;
r0=LD(u32,4,(4294965188u+r5),6445298u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4u+r7),6445306u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L625926;
L6258ff:steps+=1;

L625900:steps+=15;
r1=LD(u32,4,(0u+r3),6445312u);
r2=r1;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r0),((r2>>0)&255u),6445319u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r1;
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r0),((r2>>0)&255u),6445329u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(0u+r0),((r1>>0)&255u),6445334u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(LD(u32,4,(4u+r7),6445345u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6445312u;goto out_flags;}goto L625900;}
L625926:steps+=4;
r0=(4294965188u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6445356u);r4=p;}
r6=(4294965392u+r5);
{u32 t=6522864u,p=r4-4;ST(u32,4,p,6445368u,6445363u);r4=p;pc=t;goto out;}
L625938:steps+=6;
r0=LD(u32,4,(4294965180u+r5),6445368u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r7),6445380u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294965180u+r5),r0,6445383u);
if((sf^of)){if(steps>=X->end){pc=6445298u;goto out_flags;}goto L6258f2;}
L62594f:steps+=3;
r1=LD(u32,4,(4294965188u+r5),6445391u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6445397u);r4=p;}
{u32 t=7567975u,p=r4-4;ST(u32,4,p,6445403u,6445398u);r4=p;pc=t;goto out;}
L62595b:steps+=2;
r0=(4294965392u+r5);
{u32 t=6510560u,p=r4-4;ST(u32,4,p,6445414u,6445409u);r4=p;pc=t;goto out;}
L625966:steps+=2;
r6=(4294965392u+r5);
{u32 t=6510416u,p=r4-4;ST(u32,4,p,6445425u,6445420u);r4=p;pc=t;goto out;}
L625971:steps+=3;
r2=LD(u32,4,(4294965184u+r5),6445425u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6445431u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,6445437u,6445432u);r4=p;pc=t;goto out;}
L62597d:steps+=8;
r1=LD(u32,4,(4294967292u+r5),6445437u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6445443u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6445444u);r4+=4;r6=x;}
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6445449u);r4+=4;r3=x;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,6445455u,6445450u);r4=p;pc=t;goto out;}
L62598f:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6445457u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6445458u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
