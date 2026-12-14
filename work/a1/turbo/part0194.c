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
u32 a1_f795650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7951952u:goto L795650;
default:goto out_flags;}
L795650:steps+=2;
r1=8493432u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f79565a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7951962u:goto L79565a;
default:goto out_flags;}
L79565a:steps+=2;
r1=8493460u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f795664(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7951972u:goto L795664;
default:goto out_flags;}
L795664:steps+=2;
r1=8493488u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f79566e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7951982u:goto L79566e;
default:goto out_flags;}
L79566e:steps+=2;
r1=8493516u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f795678(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7951992u:goto L795678;
default:goto out_flags;}
L795678:steps+=2;
r1=8493544u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f795682(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952002u:goto L795682;
default:goto out_flags;}
L795682:steps+=2;
r1=8493572u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f79568c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952012u:goto L79568c;
default:goto out_flags;}
L79568c:steps+=2;
r1=8493600u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f795696(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952022u:goto L795696;
default:goto out_flags;}
L795696:steps+=2;
r1=8493628u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7956a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952032u:goto L7956a0;
default:goto out_flags;}
L7956a0:steps+=2;
r1=8493656u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7956aa(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952042u:goto L7956aa;
default:goto out_flags;}
L7956aa:steps+=2;
r1=8493684u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7956b4(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952052u:goto L7956b4;
default:goto out_flags;}
L7956b4:steps+=2;
r1=8493712u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7956be(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952062u:goto L7956be;
default:goto out_flags;}
L7956be:steps+=2;
r1=8493740u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7956c8(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952072u:goto L7956c8;
default:goto out_flags;}
L7956c8:steps+=2;
r1=8493768u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7956d2(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952082u:goto L7956d2;
default:goto out_flags;}
L7956d2:steps+=2;
r1=8493796u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7956dc(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952092u:goto L7956dc;
default:goto out_flags;}
L7956dc:steps+=2;
r1=8493824u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7956e6(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952102u:goto L7956e6;
default:goto out_flags;}
L7956e6:steps+=2;
r1=8493852u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7956f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952112u:goto L7956f0;
default:goto out_flags;}
L7956f0:steps+=2;
r1=8493880u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7956fa(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952122u:goto L7956fa;
default:goto out_flags;}
L7956fa:steps+=2;
r1=8493908u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f795704(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952132u:goto L795704;
default:goto out_flags;}
L795704:steps+=2;
r1=8493936u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f79570e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952142u:goto L79570e;
default:goto out_flags;}
L79570e:steps+=2;
r1=8493964u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f795718(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952152u:goto L795718;
default:goto out_flags;}
L795718:steps+=2;
r1=8493992u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f795722(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952162u:goto L795722;
default:goto out_flags;}
L795722:steps+=2;
r1=8494020u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f79572c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952172u:goto L79572c;
default:goto out_flags;}
L79572c:steps+=2;
r1=8494048u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f795736(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952182u:goto L795736;
default:goto out_flags;}
L795736:steps+=2;
r1=8494076u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f795740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952192u:goto L795740;
default:goto out_flags;}
L795740:steps+=2;
r1=8494104u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f79574a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952202u:goto L79574a;
default:goto out_flags;}
L79574a:steps+=2;
r1=8494132u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f795754(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952212u:goto L795754;
default:goto out_flags;}
L795754:steps+=2;
r1=8494160u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f79575e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952222u:goto L79575e;
default:goto out_flags;}
L79575e:steps+=2;
r1=8494188u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f795768(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952232u:goto L795768;
default:goto out_flags;}
L795768:steps+=2;
r1=8494216u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f795772(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952242u:goto L795772;
default:goto out_flags;}
L795772:steps+=2;
r1=8494244u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f79577c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952252u:goto L79577c;
default:goto out_flags;}
L79577c:steps+=2;
r1=8494272u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f795786(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952262u:goto L795786;
default:goto out_flags;}
L795786:steps+=2;
r1=8494300u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f795790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952272u:goto L795790;
default:goto out_flags;}
L795790:steps+=2;
r1=8494328u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f79579a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952282u:goto L79579a;
default:goto out_flags;}
L79579a:steps+=2;
r1=8494356u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7957a4(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952292u:goto L7957a4;
default:goto out_flags;}
L7957a4:steps+=2;
r1=8494384u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7957ae(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952302u:goto L7957ae;
default:goto out_flags;}
L7957ae:steps+=2;
r1=8494412u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7957b8(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952312u:goto L7957b8;
default:goto out_flags;}
L7957b8:steps+=2;
r1=8494440u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7957c2(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952322u:goto L7957c2;
default:goto out_flags;}
L7957c2:steps+=2;
r1=8494468u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7957cc(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952332u:goto L7957cc;
default:goto out_flags;}
L7957cc:steps+=2;
r1=8494496u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7957d6(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952342u:goto L7957d6;
default:goto out_flags;}
L7957d6:steps+=2;
r1=8494524u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7957e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952352u:goto L7957e0;
case 7952369u:goto L7957f1;
default:goto out_flags;}
L7957e0:steps+=5;
r2=LD(u32,4,(8u+r4),7952352u);
r0=(4294967288u+r2);
r1=LD(u32,4,(4294967284u+r2),7952359u);
{u32 x=r1,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7952369u,7952364u);r4=p;pc=t;goto out;}
L7957f1:steps+=2;
r0=8460464u;
{pc=7603026u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f795800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952384u:goto L795800;
default:goto out_flags;}
L795800:steps+=2;
r1=8494600u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f79580a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952394u:goto L79580a;
default:goto out_flags;}
L79580a:steps+=2;
r1=8494628u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f795814(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952404u:goto L795814;
default:goto out_flags;}
L795814:steps+=2;
r1=8494656u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f79581e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952414u:goto L79581e;
default:goto out_flags;}
L79581e:steps+=2;
r1=8494684u;
{pc=4201216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f795828(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7952424u:goto L795828;
case 7952441u:goto L795839;
case 7952464u:goto L795850;
case 7952474u:goto L79585a;
case 7952484u:goto L795864;
case 7952494u:goto L79586e;
case 7952504u:goto L795878;
case 7952514u:goto L795882;
case 7952524u:goto L79588c;
case 7952534u:goto L795896;
case 7952544u:goto L7958a0;
case 7952554u:goto L7958aa;
case 7952564u:goto L7958b4;
case 7952574u:goto L7958be;
case 7952584u:goto L7958c8;
case 7952594u:goto L7958d2;
case 7952604u:goto L7958dc;
case 7952614u:goto L7958e6;
case 7952624u:goto L7958f0;
case 7952634u:goto L7958fa;
case 7952644u:goto L795904;
case 7952654u:goto L79590e;
case 7952664u:goto L795918;
case 7952674u:goto L795922;
case 7952684u:goto L79592c;
case 7952694u:goto L795936;
case 7952704u:goto L795940;
case 7952714u:goto L79594a;
case 7952724u:goto L795954;
case 7952734u:goto L79595e;
case 7952744u:goto L795968;
case 7952754u:goto L795972;
case 7952764u:goto L79597c;
case 7952774u:goto L795986;
case 7952784u:goto L795990;
case 7952794u:goto L79599a;
case 7952804u:goto L7959a4;
case 7952814u:goto L7959ae;
case 7952824u:goto L7959b8;
case 7952834u:goto L7959c2;
case 7952844u:goto L7959cc;
case 7952854u:goto L7959d6;
case 7952864u:goto L7959e0;
case 7952874u:goto L7959ea;
case 7952884u:goto L7959f4;
case 7952894u:goto L7959fe;
case 7952904u:goto L795a08;
case 7952914u:goto L795a12;
case 7952924u:goto L795a1c;
case 7952934u:goto L795a26;
case 7952944u:goto L795a30;
case 7952954u:goto L795a3a;
case 7952964u:goto L795a44;
case 7952974u:goto L795a4e;
case 7952984u:goto L795a58;
case 7953001u:goto L795a69;
default:goto out_flags;}
L795828:steps+=5;
r2=LD(u32,4,(8u+r4),7952424u);
r0=(4294967288u+r2);
r1=LD(u32,4,(4294967284u+r2),7952431u);
{u32 x=r1,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7952441u,7952436u);r4=p;pc=t;goto out;}
L795839:steps+=2;
r0=8460532u;
{pc=7603026u;goto out_flags;}
L795850:steps+=2;
r1=8763968u;
{pc=6417312u;goto out_flags;}
L79585a:steps+=2;
r1=8763988u;
{pc=6417312u;goto out_flags;}
L795864:steps+=2;
r1=8764008u;
{pc=6417312u;goto out_flags;}
L79586e:steps+=2;
r1=8764028u;
{pc=6417312u;goto out_flags;}
L795878:steps+=2;
r1=8764048u;
{pc=6417312u;goto out_flags;}
L795882:steps+=2;
r1=8764068u;
{pc=6417312u;goto out_flags;}
L79588c:steps+=2;
r1=8764088u;
{pc=6417312u;goto out_flags;}
L795896:steps+=2;
r1=8764108u;
{pc=6417312u;goto out_flags;}
L7958a0:steps+=2;
r1=8764128u;
{pc=6417312u;goto out_flags;}
L7958aa:steps+=2;
r1=8764148u;
{pc=6417312u;goto out_flags;}
L7958b4:steps+=2;
r1=8764168u;
{pc=6417312u;goto out_flags;}
L7958be:steps+=2;
r1=8764188u;
{pc=6417312u;goto out_flags;}
L7958c8:steps+=2;
r1=8764208u;
{pc=6417312u;goto out_flags;}
L7958d2:steps+=2;
r1=8764228u;
{pc=6417312u;goto out_flags;}
L7958dc:steps+=2;
r1=8764248u;
{pc=6417312u;goto out_flags;}
L7958e6:steps+=2;
r1=8764268u;
{pc=6417312u;goto out_flags;}
L7958f0:steps+=2;
r1=8764288u;
{pc=6417312u;goto out_flags;}
L7958fa:steps+=2;
r1=8764308u;
{pc=6417312u;goto out_flags;}
L795904:steps+=2;
r1=8764328u;
{pc=6417312u;goto out_flags;}
L79590e:steps+=2;
r1=8764348u;
{pc=6417312u;goto out_flags;}
L795918:steps+=2;
r1=8764368u;
{pc=6417312u;goto out_flags;}
L795922:steps+=2;
r1=8764388u;
{pc=6417312u;goto out_flags;}
L79592c:steps+=2;
r1=8764408u;
{pc=6417312u;goto out_flags;}
L795936:steps+=2;
r1=8764428u;
{pc=6417312u;goto out_flags;}
L795940:steps+=2;
r1=8764448u;
{pc=6417312u;goto out_flags;}
L79594a:steps+=2;
r1=8764468u;
{pc=6417312u;goto out_flags;}
L795954:steps+=2;
r1=8764488u;
{pc=6417312u;goto out_flags;}
L79595e:steps+=2;
r1=8764508u;
{pc=6417312u;goto out_flags;}
L795968:steps+=2;
r1=8764528u;
{pc=6417312u;goto out_flags;}
L795972:steps+=2;
r1=8764548u;
{pc=6417312u;goto out_flags;}
L79597c:steps+=2;
r1=8764568u;
{pc=6417312u;goto out_flags;}
L795986:steps+=2;
r1=8764588u;
{pc=6417312u;goto out_flags;}
L795990:steps+=2;
r1=8764608u;
{pc=6417312u;goto out_flags;}
L79599a:steps+=2;
r1=8764628u;
{pc=6417312u;goto out_flags;}
L7959a4:steps+=2;
r1=8764648u;
{pc=6417312u;goto out_flags;}
L7959ae:steps+=2;
r1=8764668u;
{pc=6417312u;goto out_flags;}
L7959b8:steps+=2;
r1=8764688u;
{pc=6417312u;goto out_flags;}
L7959c2:steps+=2;
r1=8764708u;
{pc=6417312u;goto out_flags;}
L7959cc:steps+=2;
r1=8764728u;
{pc=6417312u;goto out_flags;}
L7959d6:steps+=2;
r1=8764748u;
{pc=6417312u;goto out_flags;}
L7959e0:steps+=2;
r1=8764768u;
{pc=6417312u;goto out_flags;}
L7959ea:steps+=2;
r1=8764788u;
{pc=6417312u;goto out_flags;}
L7959f4:steps+=2;
r1=8764808u;
{pc=6417312u;goto out_flags;}
L7959fe:steps+=2;
r1=8764828u;
{pc=6417312u;goto out_flags;}
L795a08:steps+=2;
r1=8764848u;
{pc=6417312u;goto out_flags;}
L795a12:steps+=2;
r1=8764868u;
{pc=6417312u;goto out_flags;}
L795a1c:steps+=2;
r1=8764888u;
{pc=6417312u;goto out_flags;}
L795a26:steps+=2;
r1=8764908u;
{pc=6417312u;goto out_flags;}
L795a30:steps+=2;
r1=8764928u;
{pc=6417312u;goto out_flags;}
L795a3a:steps+=2;
r1=8764948u;
{pc=6417312u;goto out_flags;}
L795a44:steps+=2;
r1=8764968u;
{pc=6417312u;goto out_flags;}
L795a4e:steps+=2;
r1=8764988u;
{pc=6417312u;goto out_flags;}
L795a58:steps+=5;
r2=LD(u32,4,(8u+r4),7952984u);
r0=(4294967292u+r2);
r1=LD(u32,4,(4294967288u+r2),7952991u);
{u32 x=r1,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7953001u,7952996u);r4=p;pc=t;goto out;}
L795a69:steps+=2;
r0=8460984u;
{pc=7603026u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f795a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7953024u:goto L795a80;
case 7953041u:goto L795a91;
case 7953051u:goto L795a9b;
default:goto out_flags;}
L795a80:steps+=4;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,7953024u);r4=p;}
{u32 x=8038672u,p=r4-4;ST(u32,4,p,x,7953026u);r4=p;}
r1=8492740u;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7953041u,7953036u);r4=p;pc=t;goto out;}
L795a91:steps+=2;
{u32 x=7958496u,p=r4-4;ST(u32,4,p,x,7953041u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7953051u,7953046u);r4=p;pc=t;goto out;}
L795a9b:steps+=2;
{u32 x=LD(u32,4,r4,7953051u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7953052u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f795aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7953056u:goto L795aa0;
case 7953107u:goto L795ad3;
case 7953153u:goto L795b01;
case 7953193u:goto L795b29;
case 7953233u:goto L795b51;
case 7953273u:goto L795b79;
case 7953313u:goto L795ba1;
case 7953353u:goto L795bc9;
case 7953393u:goto L795bf1;
case 7953433u:goto L795c19;
case 7953473u:goto L795c41;
case 7953513u:goto L795c69;
case 7953553u:goto L795c91;
case 7953593u:goto L795cb9;
case 7953633u:goto L795ce1;
case 7953673u:goto L795d09;
case 7953713u:goto L795d31;
case 7953723u:goto L795d3b;
default:goto out_flags;}
L795aa0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7953056u);r4=p;}
{u32 x=7951910u,p=r4-4;ST(u32,4,p,x,7953058u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7953063u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7953069u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7953070u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7953071u);r4=p;}
r0=LD(u32,4,(8474856u),7953072u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7953079u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,7953084u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7953090u);r4=p;}
{u32 x=8042820u,p=r4-4;ST(u32,4,p,x,7953092u);r4=p;}
r1=8492784u;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7953107u,7953102u);r4=p;pc=t;goto out;}
L795ad3:steps+=10;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,7953109u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7953113u);r4=p;}
r6=15u;
{u32 x=8042816u,p=r4-4;ST(u32,4,p,x,7953120u);r4=p;}
r1=8492812u;
ST(u32,4,(8492836u),r6,7953130u);
ST(u32,4,(8492832u),r3,7953136u);
ST(u8,1,(8492816u),((r3>>0)&255u),7953142u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7953153u,7953148u);r4=p;pc=t;goto out;}
L795b01:steps+=8;
ST(u8,1,(20u+r4),1u,7953153u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7953158u);r4=p;}
{u32 x=8042812u,p=r4-4;ST(u32,4,p,x,7953160u);r4=p;}
r1=8492840u;
ST(u32,4,(8492864u),r6,7953170u);
ST(u32,4,(8492860u),r3,7953176u);
ST(u8,1,(8492844u),((r3>>0)&255u),7953182u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7953193u,7953188u);r4=p;pc=t;goto out;}
L795b29:steps+=8;
ST(u8,1,(20u+r4),2u,7953193u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7953198u);r4=p;}
{u32 x=8042808u,p=r4-4;ST(u32,4,p,x,7953200u);r4=p;}
r1=8492868u;
ST(u32,4,(8492892u),r6,7953210u);
ST(u32,4,(8492888u),r3,7953216u);
ST(u8,1,(8492872u),((r3>>0)&255u),7953222u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7953233u,7953228u);r4=p;pc=t;goto out;}
L795b51:steps+=8;
ST(u8,1,(20u+r4),3u,7953233u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7953238u);r4=p;}
{u32 x=8042804u,p=r4-4;ST(u32,4,p,x,7953240u);r4=p;}
r1=8492896u;
ST(u32,4,(8492920u),r6,7953250u);
ST(u32,4,(8492916u),r3,7953256u);
ST(u8,1,(8492900u),((r3>>0)&255u),7953262u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7953273u,7953268u);r4=p;pc=t;goto out;}
L795b79:steps+=8;
ST(u8,1,(20u+r4),4u,7953273u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7953278u);r4=p;}
{u32 x=8042816u,p=r4-4;ST(u32,4,p,x,7953280u);r4=p;}
r1=8492924u;
ST(u32,4,(8492948u),r6,7953290u);
ST(u32,4,(8492944u),r3,7953296u);
ST(u8,1,(8492928u),((r3>>0)&255u),7953302u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7953313u,7953308u);r4=p;pc=t;goto out;}
L795ba1:steps+=8;
ST(u8,1,(20u+r4),5u,7953313u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7953318u);r4=p;}
{u32 x=8042800u,p=r4-4;ST(u32,4,p,x,7953320u);r4=p;}
r1=8492952u;
ST(u32,4,(8492976u),r6,7953330u);
ST(u32,4,(8492972u),r3,7953336u);
ST(u8,1,(8492956u),((r3>>0)&255u),7953342u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7953353u,7953348u);r4=p;pc=t;goto out;}
L795bc9:steps+=8;
ST(u8,1,(20u+r4),6u,7953353u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7953358u);r4=p;}
{u32 x=8042796u,p=r4-4;ST(u32,4,p,x,7953360u);r4=p;}
r1=8492980u;
ST(u32,4,(8493004u),r6,7953370u);
ST(u32,4,(8493000u),r3,7953376u);
ST(u8,1,(8492984u),((r3>>0)&255u),7953382u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7953393u,7953388u);r4=p;pc=t;goto out;}
L795bf1:steps+=8;
ST(u8,1,(20u+r4),7u,7953393u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7953398u);r4=p;}
{u32 x=8042792u,p=r4-4;ST(u32,4,p,x,7953400u);r4=p;}
r1=8493008u;
ST(u32,4,(8493032u),r6,7953410u);
ST(u32,4,(8493028u),r3,7953416u);
ST(u8,1,(8493012u),((r3>>0)&255u),7953422u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7953433u,7953428u);r4=p;pc=t;goto out;}
L795c19:steps+=8;
ST(u8,1,(20u+r4),8u,7953433u);
ST(u32,4,(8493060u),r6,7953438u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7953444u);r4=p;}
{u32 x=8042788u,p=r4-4;ST(u32,4,p,x,7953446u);r4=p;}
r1=8493036u;
ST(u32,4,(8493056u),r3,7953456u);
ST(u8,1,(8493040u),((r3>>0)&255u),7953462u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7953473u,7953468u);r4=p;pc=t;goto out;}
L795c41:steps+=8;
ST(u8,1,(20u+r4),9u,7953473u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7953478u);r4=p;}
{u32 x=8042784u,p=r4-4;ST(u32,4,p,x,7953480u);r4=p;}
r1=8493064u;
ST(u32,4,(8493088u),r6,7953490u);
ST(u32,4,(8493084u),r3,7953496u);
ST(u8,1,(8493068u),((r3>>0)&255u),7953502u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7953513u,7953508u);r4=p;pc=t;goto out;}
L795c69:steps+=8;
ST(u8,1,(20u+r4),10u,7953513u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7953518u);r4=p;}
{u32 x=8042780u,p=r4-4;ST(u32,4,p,x,7953520u);r4=p;}
r1=8493092u;
ST(u32,4,(8493116u),r6,7953530u);
ST(u32,4,(8493112u),r3,7953536u);
ST(u8,1,(8493096u),((r3>>0)&255u),7953542u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7953553u,7953548u);r4=p;pc=t;goto out;}
L795c91:steps+=8;
ST(u8,1,(20u+r4),11u,7953553u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7953558u);r4=p;}
{u32 x=8042776u,p=r4-4;ST(u32,4,p,x,7953560u);r4=p;}
r1=8493120u;
ST(u32,4,(8493144u),r6,7953570u);
ST(u32,4,(8493140u),r3,7953576u);
ST(u8,1,(8493124u),((r3>>0)&255u),7953582u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7953593u,7953588u);r4=p;pc=t;goto out;}
L795cb9:steps+=8;
ST(u8,1,(20u+r4),12u,7953593u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7953598u);r4=p;}
{u32 x=8042772u,p=r4-4;ST(u32,4,p,x,7953600u);r4=p;}
r1=8493148u;
ST(u32,4,(8493172u),r6,7953610u);
ST(u32,4,(8493168u),r3,7953616u);
ST(u8,1,(8493152u),((r3>>0)&255u),7953622u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7953633u,7953628u);r4=p;pc=t;goto out;}
L795ce1:steps+=8;
ST(u8,1,(20u+r4),13u,7953633u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7953638u);r4=p;}
{u32 x=8042768u,p=r4-4;ST(u32,4,p,x,7953640u);r4=p;}
r1=8493176u;
ST(u32,4,(8493200u),r6,7953650u);
ST(u32,4,(8493196u),r3,7953656u);
ST(u8,1,(8493180u),((r3>>0)&255u),7953662u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7953673u,7953668u);r4=p;pc=t;goto out;}
L795d09:steps+=8;
ST(u8,1,(20u+r4),14u,7953673u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7953678u);r4=p;}
{u32 x=8042820u,p=r4-4;ST(u32,4,p,x,7953680u);r4=p;}
r1=8493204u;
ST(u32,4,(8493228u),r6,7953690u);
ST(u32,4,(8493224u),r3,7953696u);
ST(u8,1,(8493208u),((r3>>0)&255u),7953702u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7953713u,7953708u);r4=p;pc=t;goto out;}
L795d31:steps+=2;
{u32 x=7958544u,p=r4-4;ST(u32,4,p,x,7953713u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7953723u,7953718u);r4=p;pc=t;goto out;}
L795d3b:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(12u+r4),7953726u);
ST(u32,4,(0u+X->fs),r1,7953730u);
{u32 x=LD(u32,4,r4,7953737u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7953738u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7953739u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7953743u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f795d50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7953744u:goto L795d50;
case 7953761u:goto L795d61;
case 7953771u:goto L795d6b;
default:goto out_flags;}
L795d50:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7953744u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7953746u);r4=p;}
r1=8493292u;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7953761u,7953756u);r4=p;pc=t;goto out;}
L795d61:steps+=2;
{u32 x=7958576u,p=r4-4;ST(u32,4,p,x,7953761u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7953771u,7953766u);r4=p;pc=t;goto out;}
L795d6b:steps+=2;
{u32 x=LD(u32,4,r4,7953771u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7953772u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f795d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7953776u:goto L795d70;
case 7953793u:goto L795d81;
case 7953803u:goto L795d8b;
default:goto out_flags;}
L795d70:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7953776u);r4=p;}
{u32 x=8050012u,p=r4-4;ST(u32,4,p,x,7953778u);r4=p;}
r1=8493320u;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7953793u,7953788u);r4=p;pc=t;goto out;}
L795d81:steps+=2;
{u32 x=7958624u,p=r4-4;ST(u32,4,p,x,7953793u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7953803u,7953798u);r4=p;pc=t;goto out;}
L795d8b:steps+=2;
{u32 x=LD(u32,4,r4,7953803u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7953804u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f795d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7953808u:goto L795d90;
case 7953825u:goto L795da1;
case 7953835u:goto L795dab;
default:goto out_flags;}
L795d90:steps+=4;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7953808u);r4=p;}
{u32 x=8058656u,p=r4-4;ST(u32,4,p,x,7953810u);r4=p;}
r1=8493360u;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7953825u,7953820u);r4=p;pc=t;goto out;}
L795da1:steps+=2;
{u32 x=7958672u,p=r4-4;ST(u32,4,p,x,7953825u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7953835u,7953830u);r4=p;pc=t;goto out;}
L795dab:steps+=2;
{u32 x=LD(u32,4,r4,7953835u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7953836u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f795db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7953840u:goto L795db0;
case 7953864u:goto L795dc8;
case 7953874u:goto L795dd2;
case 7953888u:goto L795de0;
case 7953939u:goto L795e13;
case 7953985u:goto L795e41;
case 7954025u:goto L795e69;
case 7954065u:goto L795e91;
case 7954105u:goto L795eb9;
case 7954145u:goto L795ee1;
case 7954185u:goto L795f09;
case 7954225u:goto L795f31;
case 7954265u:goto L795f59;
case 7954305u:goto L795f81;
case 7954345u:goto L795fa9;
case 7954385u:goto L795fd1;
case 7954425u:goto L795ff9;
case 7954465u:goto L796021;
case 7954505u:goto L796049;
case 7954545u:goto L796071;
case 7954585u:goto L796099;
case 7954625u:goto L7960c1;
case 7954665u:goto L7960e9;
case 7954705u:goto L796111;
case 7954745u:goto L796139;
case 7954765u:goto L79614d;
case 7954785u:goto L796161;
case 7954788u:goto L796164;
case 7954802u:goto L796172;
case 7954805u:goto L796175;
case 7954825u:goto L796189;
case 7954865u:goto L7961b1;
case 7954905u:goto L7961d9;
case 7954945u:goto L796201;
case 7954985u:goto L796229;
case 7955025u:goto L796251;
case 7955065u:goto L796279;
case 7955105u:goto L7962a1;
case 7955145u:goto L7962c9;
case 7955185u:goto L7962f1;
case 7955225u:goto L796319;
case 7955265u:goto L796341;
case 7955305u:goto L796369;
case 7955345u:goto L796391;
case 7955385u:goto L7963b9;
case 7955425u:goto L7963e1;
case 7955465u:goto L796409;
case 7955505u:goto L796431;
case 7955545u:goto L796459;
case 7955555u:goto L796463;
case 7955584u:goto L796480;
case 7955635u:goto L7964b3;
case 7955681u:goto L7964e1;
case 7955721u:goto L796509;
case 7955761u:goto L796531;
case 7955784u:goto L796548;
case 7955787u:goto L79654b;
case 7955801u:goto L796559;
case 7955806u:goto L79655e;
case 7955811u:goto L796563;
default:goto out_flags;}
L795db0:steps+=6;
{u32 x=4740224u,p=r4-4;ST(u32,4,p,x,7953840u);r4=p;}
{u32 x=4740192u,p=r4-4;ST(u32,4,p,x,7953845u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7953850u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7953852u);r4=p;}
{u32 x=8547880u,p=r4-4;ST(u32,4,p,x,7953854u);r4=p;}
{u32 t=7562639u,p=r4-4;ST(u32,4,p,7953864u,7953859u);r4=p;pc=t;goto out;}
L795dc8:steps+=2;
{u32 x=7958720u,p=r4-4;ST(u32,4,p,x,7953864u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7953874u,7953869u);r4=p;pc=t;goto out;}
L795dd2:steps+=2;
{u32 x=LD(u32,4,r4,7953874u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7953875u);r4+=4;goto out;}
L795de0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7953888u);r4=p;}
{u32 x=7952352u,p=r4-4;ST(u32,4,p,x,7953890u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7953895u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7953901u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7953902u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7953903u);r4=p;}
r0=LD(u32,4,(8474856u),7953904u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7953911u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,7953916u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7953922u);r4=p;}
{u32 x=8068616u,p=r4-4;ST(u32,4,p,x,7953924u);r4=p;}
r1=8493432u;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7953939u,7953934u);r4=p;pc=t;goto out;}
L795e13:steps+=10;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,7953941u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7953945u);r4=p;}
r6=15u;
{u32 x=8068608u,p=r4-4;ST(u32,4,p,x,7953952u);r4=p;}
r1=8493460u;
ST(u32,4,(8493484u),r6,7953962u);
ST(u32,4,(8493480u),r3,7953968u);
ST(u8,1,(8493464u),((r3>>0)&255u),7953974u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7953985u,7953980u);r4=p;pc=t;goto out;}
L795e41:steps+=8;
ST(u8,1,(20u+r4),1u,7953985u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7953990u);r4=p;}
{u32 x=8068600u,p=r4-4;ST(u32,4,p,x,7953992u);r4=p;}
r1=8493488u;
ST(u32,4,(8493512u),r6,7954002u);
ST(u32,4,(8493508u),r3,7954008u);
ST(u8,1,(8493492u),((r3>>0)&255u),7954014u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7954025u,7954020u);r4=p;pc=t;goto out;}
L795e69:steps+=8;
ST(u8,1,(20u+r4),2u,7954025u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7954030u);r4=p;}
{u32 x=8068596u,p=r4-4;ST(u32,4,p,x,7954032u);r4=p;}
r1=8493516u;
ST(u32,4,(8493540u),r6,7954042u);
ST(u32,4,(8493536u),r3,7954048u);
ST(u8,1,(8493520u),((r3>>0)&255u),7954054u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7954065u,7954060u);r4=p;pc=t;goto out;}
L795e91:steps+=8;
ST(u8,1,(20u+r4),3u,7954065u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7954070u);r4=p;}
{u32 x=8068588u,p=r4-4;ST(u32,4,p,x,7954072u);r4=p;}
r1=8493544u;
ST(u32,4,(8493568u),r6,7954082u);
ST(u32,4,(8493564u),r3,7954088u);
ST(u8,1,(8493548u),((r3>>0)&255u),7954094u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7954105u,7954100u);r4=p;pc=t;goto out;}
L795eb9:steps+=8;
ST(u8,1,(20u+r4),4u,7954105u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7954110u);r4=p;}
{u32 x=8068580u,p=r4-4;ST(u32,4,p,x,7954112u);r4=p;}
r1=8493572u;
ST(u32,4,(8493596u),r6,7954122u);
ST(u32,4,(8493592u),r3,7954128u);
ST(u8,1,(8493576u),((r3>>0)&255u),7954134u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7954145u,7954140u);r4=p;pc=t;goto out;}
L795ee1:steps+=8;
ST(u8,1,(20u+r4),5u,7954145u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7954150u);r4=p;}
{u32 x=8068572u,p=r4-4;ST(u32,4,p,x,7954152u);r4=p;}
r1=8493600u;
ST(u32,4,(8493624u),r6,7954162u);
ST(u32,4,(8493620u),r3,7954168u);
ST(u8,1,(8493604u),((r3>>0)&255u),7954174u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7954185u,7954180u);r4=p;pc=t;goto out;}
L795f09:steps+=8;
ST(u8,1,(20u+r4),6u,7954185u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7954190u);r4=p;}
{u32 x=8068564u,p=r4-4;ST(u32,4,p,x,7954192u);r4=p;}
r1=8493628u;
ST(u32,4,(8493652u),r6,7954202u);
ST(u32,4,(8493648u),r3,7954208u);
ST(u8,1,(8493632u),((r3>>0)&255u),7954214u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7954225u,7954220u);r4=p;pc=t;goto out;}
L795f31:steps+=8;
ST(u8,1,(20u+r4),7u,7954225u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7954230u);r4=p;}
{u32 x=8068556u,p=r4-4;ST(u32,4,p,x,7954232u);r4=p;}
r1=8493656u;
ST(u32,4,(8493680u),r6,7954242u);
ST(u32,4,(8493676u),r3,7954248u);
ST(u8,1,(8493660u),((r3>>0)&255u),7954254u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7954265u,7954260u);r4=p;pc=t;goto out;}
L795f59:steps+=8;
ST(u8,1,(20u+r4),8u,7954265u);
ST(u32,4,(8493708u),r6,7954270u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7954276u);r4=p;}
{u32 x=8068548u,p=r4-4;ST(u32,4,p,x,7954278u);r4=p;}
r1=8493684u;
ST(u32,4,(8493704u),r3,7954288u);
ST(u8,1,(8493688u),((r3>>0)&255u),7954294u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7954305u,7954300u);r4=p;pc=t;goto out;}
L795f81:steps+=8;
ST(u8,1,(20u+r4),9u,7954305u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7954310u);r4=p;}
{u32 x=8068540u,p=r4-4;ST(u32,4,p,x,7954312u);r4=p;}
r1=8493712u;
ST(u32,4,(8493736u),r6,7954322u);
ST(u32,4,(8493732u),r3,7954328u);
ST(u8,1,(8493716u),((r3>>0)&255u),7954334u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7954345u,7954340u);r4=p;pc=t;goto out;}
L795fa9:steps+=8;
ST(u8,1,(20u+r4),10u,7954345u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7954350u);r4=p;}
{u32 x=8068536u,p=r4-4;ST(u32,4,p,x,7954352u);r4=p;}
r1=8493740u;
ST(u32,4,(8493764u),r6,7954362u);
ST(u32,4,(8493760u),r3,7954368u);
ST(u8,1,(8493744u),((r3>>0)&255u),7954374u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7954385u,7954380u);r4=p;pc=t;goto out;}
L795fd1:steps+=8;
ST(u8,1,(20u+r4),11u,7954385u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7954390u);r4=p;}
{u32 x=8068528u,p=r4-4;ST(u32,4,p,x,7954392u);r4=p;}
r1=8493768u;
ST(u32,4,(8493792u),r6,7954402u);
ST(u32,4,(8493788u),r3,7954408u);
ST(u8,1,(8493772u),((r3>>0)&255u),7954414u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7954425u,7954420u);r4=p;pc=t;goto out;}
L795ff9:steps+=8;
ST(u8,1,(20u+r4),12u,7954425u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7954430u);r4=p;}
{u32 x=8068520u,p=r4-4;ST(u32,4,p,x,7954432u);r4=p;}
r1=8493796u;
ST(u32,4,(8493820u),r6,7954442u);
ST(u32,4,(8493816u),r3,7954448u);
ST(u8,1,(8493800u),((r3>>0)&255u),7954454u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7954465u,7954460u);r4=p;pc=t;goto out;}
L796021:steps+=8;
ST(u8,1,(20u+r4),13u,7954465u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7954470u);r4=p;}
{u32 x=8068516u,p=r4-4;ST(u32,4,p,x,7954472u);r4=p;}
r1=8493824u;
ST(u32,4,(8493848u),r6,7954482u);
ST(u32,4,(8493844u),r3,7954488u);
ST(u8,1,(8493828u),((r3>>0)&255u),7954494u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7954505u,7954500u);r4=p;pc=t;goto out;}
L796049:steps+=8;
ST(u8,1,(20u+r4),14u,7954505u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7954510u);r4=p;}
{u32 x=8068508u,p=r4-4;ST(u32,4,p,x,7954512u);r4=p;}
r1=8493852u;
ST(u32,4,(8493876u),r6,7954522u);
ST(u32,4,(8493872u),r3,7954528u);
ST(u8,1,(8493856u),((r3>>0)&255u),7954534u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7954545u,7954540u);r4=p;pc=t;goto out;}
L796071:steps+=8;
ST(u8,1,(20u+r4),15u,7954545u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7954550u);r4=p;}
{u32 x=8068500u,p=r4-4;ST(u32,4,p,x,7954552u);r4=p;}
r1=8493880u;
ST(u32,4,(8493904u),r6,7954562u);
ST(u32,4,(8493900u),r3,7954568u);
ST(u8,1,(8493884u),((r3>>0)&255u),7954574u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7954585u,7954580u);r4=p;pc=t;goto out;}
L796099:steps+=8;
ST(u8,1,(20u+r4),16u,7954585u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7954590u);r4=p;}
{u32 x=8068492u,p=r4-4;ST(u32,4,p,x,7954592u);r4=p;}
r1=8493908u;
ST(u32,4,(8493932u),r6,7954602u);
ST(u32,4,(8493928u),r3,7954608u);
ST(u8,1,(8493912u),((r3>>0)&255u),7954614u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7954625u,7954620u);r4=p;pc=t;goto out;}
L7960c1:steps+=8;
ST(u8,1,(20u+r4),17u,7954625u);
ST(u32,4,(8493960u),r6,7954630u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7954636u);r4=p;}
{u32 x=8068484u,p=r4-4;ST(u32,4,p,x,7954638u);r4=p;}
r1=8493936u;
ST(u32,4,(8493956u),r3,7954648u);
ST(u8,1,(8493940u),((r3>>0)&255u),7954654u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7954665u,7954660u);r4=p;pc=t;goto out;}
L7960e9:steps+=8;
ST(u8,1,(20u+r4),18u,7954665u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7954670u);r4=p;}
{u32 x=8068480u,p=r4-4;ST(u32,4,p,x,7954672u);r4=p;}
r1=8493964u;
ST(u32,4,(8493988u),r6,7954682u);
ST(u32,4,(8493984u),r3,7954688u);
ST(u8,1,(8493968u),((r3>>0)&255u),7954694u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7954705u,7954700u);r4=p;pc=t;goto out;}
L796111:steps+=8;
ST(u8,1,(20u+r4),19u,7954705u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7954710u);r4=p;}
{u32 x=8068472u,p=r4-4;ST(u32,4,p,x,7954712u);r4=p;}
r1=8493992u;
ST(u32,4,(8494016u),r6,7954722u);
ST(u32,4,(8494012u),r3,7954728u);
ST(u8,1,(8493996u),((r3>>0)&255u),7954734u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7954745u,7954740u);r4=p;pc=t;goto out;}
L796139:steps+=8;
ST(u8,1,(20u+r4),20u,7954745u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7954750u);r4=p;}
{u32 x=8068464u,p=r4-4;ST(u32,4,p,x,7954752u);r4=p;}
r1=8494020u;
ST(u32,4,(8494044u),r6,7954762u);
ST(u32,4,(8494040u),r3,7954768u);
ST(u8,1,(8494024u),((r3>>0)&255u),7954774u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7954785u,7954780u);r4=p;pc=t;goto out;}
L79614d:steps+=25;
SAVE_REGS;SAVE_FLAGS;*X->eip=7954765u;if(X->exec(X->cpu,105,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7954765u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(0u+r0),7954766u),y=(2614631817u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7954766u);}
{u32 x=LD(u32,4,(0u+r0),7954772u),y=(2613583240u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7954772u);}
{u32 x=LD(u32,4,(0u+r0),7954778u),y=(3334250472u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7954778u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(20u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(1751647338u)&4294967295u,z=(x+y+cf)&4294967295u;cf=(((u64)x+y+cf)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3770220667u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7954799u;if(X->exec(X->cpu,105,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7954799u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(0u+r0),7954800u),y=(2616735113u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7954800u);}
{u32 x=LD(u32,4,(0u+r0),7954806u),y=(2616466825u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7954806u);}
{u32 x=LD(u32,4,(0u+r0),7954812u),y=(2615418248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7954812u);}
{u32 x=LD(u32,4,(0u+r0),7954818u),y=(3334240232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7954818u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(20u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=43u,p=r4-2;ST(u16,2,p,x,7954829u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7954830u);r4=p;}
{u32 x=8068448u,p=r4-4;ST(u32,4,p,x,7954832u);r4=p;}
r1=8494076u;
ST(u32,4,(8494100u),r6,7954842u);
ST(u32,4,(8494096u),r3,7954848u);
ST(u8,1,(8494080u),((r3>>0)&255u),7954854u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7954865u,7954860u);r4=p;pc=t;goto out;}
L796161:steps+=4;
ST(u8,1,(20u+r4),21u,7954785u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7954790u);r4=p;}
{u32 x=8068456u,p=r4-4;ST(u32,4,p,x,7954792u);r4=p;}
r1=8494048u;
goto L796172;
L796164:steps+=4;
{u32 x=((r0>>0)&255u),y=(21u)&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7954790u);r4=p;}
{u32 x=8068456u,p=r4-4;ST(u32,4,p,x,7954792u);r4=p;}
r1=8494048u;
L796172:steps+=4;
ST(u32,4,(8494072u),r6,7954802u);
ST(u32,4,(8494068u),r3,7954808u);
ST(u8,1,(8494052u),((r3>>0)&255u),7954814u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7954825u,7954820u);r4=p;pc=t;goto out;}
L796175:steps+=15;
SAVE_REGS;SAVE_FLAGS;*X->eip=7954805u;if(X->exec(X->cpu,105,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7954805u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(0u+r0),7954806u),y=(2616466825u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7954806u);}
{u32 x=LD(u32,4,(0u+r0),7954812u),y=(2615418248u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7954812u);}
{u32 x=LD(u32,4,(0u+r0),7954818u),y=(3334240232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7954818u);}
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(20u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=43u,p=r4-2;ST(u16,2,p,x,7954829u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7954830u);r4=p;}
{u32 x=8068448u,p=r4-4;ST(u32,4,p,x,7954832u);r4=p;}
r1=8494076u;
ST(u32,4,(8494100u),r6,7954842u);
ST(u32,4,(8494096u),r3,7954848u);
ST(u8,1,(8494080u),((r3>>0)&255u),7954854u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7954865u,7954860u);r4=p;pc=t;goto out;}
L796189:steps+=8;
ST(u8,1,(20u+r4),22u,7954825u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7954830u);r4=p;}
{u32 x=8068448u,p=r4-4;ST(u32,4,p,x,7954832u);r4=p;}
r1=8494076u;
ST(u32,4,(8494100u),r6,7954842u);
ST(u32,4,(8494096u),r3,7954848u);
ST(u8,1,(8494080u),((r3>>0)&255u),7954854u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7954865u,7954860u);r4=p;pc=t;goto out;}
L7961b1:steps+=8;
ST(u8,1,(20u+r4),23u,7954865u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7954870u);r4=p;}
{u32 x=8068444u,p=r4-4;ST(u32,4,p,x,7954872u);r4=p;}
r1=8494104u;
ST(u32,4,(8494128u),r6,7954882u);
ST(u32,4,(8494124u),r3,7954888u);
ST(u8,1,(8494108u),((r3>>0)&255u),7954894u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7954905u,7954900u);r4=p;pc=t;goto out;}
L7961d9:steps+=8;
ST(u8,1,(20u+r4),24u,7954905u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7954910u);r4=p;}
{u32 x=8068436u,p=r4-4;ST(u32,4,p,x,7954912u);r4=p;}
r1=8494132u;
ST(u32,4,(8494156u),r6,7954922u);
ST(u32,4,(8494152u),r3,7954928u);
ST(u8,1,(8494136u),((r3>>0)&255u),7954934u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7954945u,7954940u);r4=p;pc=t;goto out;}
L796201:steps+=8;
ST(u8,1,(20u+r4),25u,7954945u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7954950u);r4=p;}
{u32 x=8068428u,p=r4-4;ST(u32,4,p,x,7954952u);r4=p;}
r1=8494160u;
ST(u32,4,(8494184u),r6,7954962u);
ST(u32,4,(8494180u),r3,7954968u);
ST(u8,1,(8494164u),((r3>>0)&255u),7954974u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7954985u,7954980u);r4=p;pc=t;goto out;}
L796229:steps+=8;
ST(u8,1,(20u+r4),26u,7954985u);
ST(u32,4,(8494212u),r6,7954990u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7954996u);r4=p;}
{u32 x=8068420u,p=r4-4;ST(u32,4,p,x,7954998u);r4=p;}
r1=8494188u;
ST(u32,4,(8494208u),r3,7955008u);
ST(u8,1,(8494192u),((r3>>0)&255u),7955014u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7955025u,7955020u);r4=p;pc=t;goto out;}
L796251:steps+=8;
ST(u8,1,(20u+r4),27u,7955025u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7955030u);r4=p;}
{u32 x=8068416u,p=r4-4;ST(u32,4,p,x,7955032u);r4=p;}
r1=8494216u;
ST(u32,4,(8494240u),r6,7955042u);
ST(u32,4,(8494236u),r3,7955048u);
ST(u8,1,(8494220u),((r3>>0)&255u),7955054u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7955065u,7955060u);r4=p;pc=t;goto out;}
L796279:steps+=8;
ST(u8,1,(20u+r4),28u,7955065u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7955070u);r4=p;}
{u32 x=8068408u,p=r4-4;ST(u32,4,p,x,7955072u);r4=p;}
r1=8494244u;
ST(u32,4,(8494268u),r6,7955082u);
ST(u32,4,(8494264u),r3,7955088u);
ST(u8,1,(8494248u),((r3>>0)&255u),7955094u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7955105u,7955100u);r4=p;pc=t;goto out;}
L7962a1:steps+=8;
ST(u8,1,(20u+r4),29u,7955105u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7955110u);r4=p;}
{u32 x=8068404u,p=r4-4;ST(u32,4,p,x,7955112u);r4=p;}
r1=8494272u;
ST(u32,4,(8494296u),r6,7955122u);
ST(u32,4,(8494292u),r3,7955128u);
ST(u8,1,(8494276u),((r3>>0)&255u),7955134u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7955145u,7955140u);r4=p;pc=t;goto out;}
L7962c9:steps+=8;
ST(u8,1,(20u+r4),30u,7955145u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7955150u);r4=p;}
{u32 x=8068396u,p=r4-4;ST(u32,4,p,x,7955152u);r4=p;}
r1=8494300u;
ST(u32,4,(8494324u),r6,7955162u);
ST(u32,4,(8494320u),r3,7955168u);
ST(u8,1,(8494304u),((r3>>0)&255u),7955174u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7955185u,7955180u);r4=p;pc=t;goto out;}
L7962f1:steps+=8;
ST(u8,1,(20u+r4),31u,7955185u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7955190u);r4=p;}
{u32 x=8068392u,p=r4-4;ST(u32,4,p,x,7955192u);r4=p;}
r1=8494328u;
ST(u32,4,(8494352u),r6,7955202u);
ST(u32,4,(8494348u),r3,7955208u);
ST(u8,1,(8494332u),((r3>>0)&255u),7955214u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7955225u,7955220u);r4=p;pc=t;goto out;}
L796319:steps+=8;
ST(u8,1,(20u+r4),32u,7955225u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7955230u);r4=p;}
{u32 x=8068384u,p=r4-4;ST(u32,4,p,x,7955232u);r4=p;}
r1=8494356u;
ST(u32,4,(8494380u),r6,7955242u);
ST(u32,4,(8494376u),r3,7955248u);
ST(u8,1,(8494360u),((r3>>0)&255u),7955254u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7955265u,7955260u);r4=p;pc=t;goto out;}
L796341:steps+=8;
ST(u8,1,(20u+r4),33u,7955265u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7955270u);r4=p;}
{u32 x=8068376u,p=r4-4;ST(u32,4,p,x,7955272u);r4=p;}
r1=8494384u;
ST(u32,4,(8494408u),r6,7955282u);
ST(u32,4,(8494404u),r3,7955288u);
ST(u8,1,(8494388u),((r3>>0)&255u),7955294u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7955305u,7955300u);r4=p;pc=t;goto out;}
L796369:steps+=8;
ST(u8,1,(20u+r4),34u,7955305u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7955310u);r4=p;}
{u32 x=8068372u,p=r4-4;ST(u32,4,p,x,7955312u);r4=p;}
r1=8494412u;
ST(u32,4,(8494436u),r6,7955322u);
ST(u32,4,(8494432u),r3,7955328u);
ST(u8,1,(8494416u),((r3>>0)&255u),7955334u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7955345u,7955340u);r4=p;pc=t;goto out;}
L796391:steps+=8;
ST(u8,1,(20u+r4),35u,7955345u);
ST(u32,4,(8494464u),r6,7955350u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7955356u);r4=p;}
{u32 x=8068364u,p=r4-4;ST(u32,4,p,x,7955358u);r4=p;}
r1=8494440u;
ST(u32,4,(8494460u),r3,7955368u);
ST(u8,1,(8494444u),((r3>>0)&255u),7955374u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7955385u,7955380u);r4=p;pc=t;goto out;}
L7963b9:steps+=8;
ST(u8,1,(20u+r4),36u,7955385u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7955390u);r4=p;}
{u32 x=8068356u,p=r4-4;ST(u32,4,p,x,7955392u);r4=p;}
r1=8494468u;
ST(u32,4,(8494492u),r6,7955402u);
ST(u32,4,(8494488u),r3,7955408u);
ST(u8,1,(8494472u),((r3>>0)&255u),7955414u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7955425u,7955420u);r4=p;pc=t;goto out;}
L7963e1:steps+=8;
ST(u8,1,(20u+r4),37u,7955425u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7955430u);r4=p;}
{u32 x=8068348u,p=r4-4;ST(u32,4,p,x,7955432u);r4=p;}
r1=8494496u;
ST(u32,4,(8494520u),r6,7955442u);
ST(u32,4,(8494516u),r3,7955448u);
ST(u8,1,(8494500u),((r3>>0)&255u),7955454u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7955465u,7955460u);r4=p;pc=t;goto out;}
L796409:steps+=8;
ST(u8,1,(20u+r4),38u,7955465u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7955470u);r4=p;}
{u32 x=8068340u,p=r4-4;ST(u32,4,p,x,7955472u);r4=p;}
r1=8494524u;
ST(u32,4,(8494548u),r6,7955482u);
ST(u32,4,(8494544u),r3,7955488u);
ST(u8,1,(8494528u),((r3>>0)&255u),7955494u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7955505u,7955500u);r4=p;pc=t;goto out;}
L796431:steps+=8;
ST(u8,1,(20u+r4),39u,7955505u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,7955510u);r4=p;}
{u32 x=8068332u,p=r4-4;ST(u32,4,p,x,7955512u);r4=p;}
r1=8494552u;
ST(u32,4,(8494576u),r6,7955522u);
ST(u32,4,(8494572u),r3,7955528u);
ST(u8,1,(8494556u),((r3>>0)&255u),7955534u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7955545u,7955540u);r4=p;pc=t;goto out;}
L796459:steps+=2;
{u32 x=7958752u,p=r4-4;ST(u32,4,p,x,7955545u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7955555u,7955550u);r4=p;pc=t;goto out;}
L796463:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(12u+r4),7955558u);
ST(u32,4,(0u+X->fs),r1,7955562u);
{u32 x=LD(u32,4,r4,7955569u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7955570u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7955571u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7955575u);r4+=4;goto out;}
L796480:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7955584u);r4=p;}
{u32 x=7952424u,p=r4-4;ST(u32,4,p,x,7955586u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7955591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7955597u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7955598u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7955599u);r4=p;}
r0=LD(u32,4,(8474856u),7955600u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7955607u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,7955612u);
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7955618u);r4=p;}
{u32 x=8071776u,p=r4-4;ST(u32,4,p,x,7955620u);r4=p;}
r1=8494600u;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7955635u,7955630u);r4=p;pc=t;goto out;}
L7964b3:steps+=10;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,7955637u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,7955641u);r4=p;}
r6=15u;
{u32 x=8071756u,p=r4-4;ST(u32,4,p,x,7955648u);r4=p;}
r1=8494628u;
ST(u32,4,(8494652u),r6,7955658u);
ST(u32,4,(8494648u),r3,7955664u);
ST(u8,1,(8494632u),((r3>>0)&255u),7955670u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7955681u,7955676u);r4=p;pc=t;goto out;}
L7964e1:steps+=8;
ST(u8,1,(20u+r4),1u,7955681u);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7955686u);r4=p;}
{u32 x=8071732u,p=r4-4;ST(u32,4,p,x,7955688u);r4=p;}
r1=8494656u;
ST(u32,4,(8494680u),r6,7955698u);
ST(u32,4,(8494676u),r3,7955704u);
ST(u8,1,(8494660u),((r3>>0)&255u),7955710u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7955721u,7955716u);r4=p;pc=t;goto out;}
L796509:steps+=8;
ST(u8,1,(20u+r4),2u,7955721u);
{u32 x=41u,p=r4-4;ST(u32,4,p,x,7955726u);r4=p;}
{u32 x=8071688u,p=r4-4;ST(u32,4,p,x,7955728u);r4=p;}
r1=8494684u;
ST(u32,4,(8494708u),r6,7955738u);
ST(u32,4,(8494704u),r3,7955744u);
ST(u8,1,(8494688u),((r3>>0)&255u),7955750u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7955761u,7955756u);r4=p;pc=t;goto out;}
L796531:steps+=5;
ST(u8,1,(20u+r4),3u,7955761u);
{u32 x=28u,p=r4-4;ST(u32,4,p,x,7955766u);r4=p;}
{u32 x=8071656u,p=r4-4;ST(u32,4,p,x,7955768u);r4=p;}
r1=8494712u;
ST(u32,4,(8494736u),r6,7955778u);
L796548:steps+=3;
ST(u32,4,(8494732u),r3,7955784u);
ST(u8,1,(8494716u),((r3>>0)&255u),7955790u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7955801u,7955796u);r4=p;pc=t;goto out;}
L79654b:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7955787u;if(X->exec(X->cpu,38,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7955787u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(0u+r0),7955788u),y=(2658934152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7955788u);}
{u32 x=LD(u32,4,(0u+r0),7955794u),y=(3333990376u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7955794u);}
X->fpc=7955800u;X->fault=2;goto fault;
L796559:steps+=1;
{u32 x=7958784u,p=r4-4;ST(u32,4,p,x,7955801u);r4=p;}
L79655e:steps+=1;
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7955811u,7955806u);r4=p;pc=t;goto out;}
L796563:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(12u+r4),7955814u);
ST(u32,4,(0u+X->fs),r1,7955818u);
{u32 x=LD(u32,4,r4,7955825u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7955826u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7955827u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7955831u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7955840u:goto L796580;
case 7955845u:goto L796585;
case 7955897u:goto L7965b9;
default:goto out_flags;}
L796580:steps+=1;
{u32 t=4955968u,p=r4-4;ST(u32,4,p,7955845u,7955840u);r4=p;pc=t;goto out;}
L796585:steps+=11;
ST(u32,4,(8547904u),r0,7955845u);
ST(u8,1,(45u+r0),1u,7955850u);
r0=LD(u32,4,(8547904u),7955854u);
ST(u32,4,(4u+r0),r0,7955859u);
r0=LD(u32,4,(8547904u),7955862u);
ST(u32,4,(0u+r0),r0,7955867u);
r0=LD(u32,4,(8547904u),7955869u);
ST(u32,4,(8u+r0),r0,7955874u);
{u32 x=7958848u,p=r4-4;ST(u32,4,p,x,7955877u);r4=p;}
ST(u32,4,(8547908u),0u,7955882u);
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7955897u,7955892u);r4=p;pc=t;goto out;}
L7965b9:steps+=2;
{u32 x=LD(u32,4,r4,7955897u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7955898u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7965c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7955904u:goto L7965c0;
default:goto out_flags;}
L7965c0:steps+=2;
r0=8547912u;
{pc=5662096u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7965d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7955920u:goto L7965d0;
case 7955936u:goto L7965e0;
default:goto out_flags;}
L7965d0:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7955920u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=8548032u;
{u32 t=5049408u,p=r4-4;ST(u32,4,p,7955936u,7955931u);r4=p;pc=t;goto out;}
L7965e0:steps+=1;
{pc=LD(u32,4,r4,7955936u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7965f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7955952u:goto L7965f0;
case 7955974u:goto L796606;
default:goto out_flags;}
L7965f0:steps+=5;
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7955957u);r4=p;}
r1=r2;
r0=8548016u;
{u32 t=5049408u,p=r4-4;ST(u32,4,p,7955974u,7955969u);r4=p;pc=t;goto out;}
L796606:steps+=1;
{pc=LD(u32,4,r4,7955974u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7955984u:goto L796610;
case 7955994u:goto L79661a;
default:goto out_flags;}
L796610:steps+=2;
{u32 x=7958864u,p=r4-4;ST(u32,4,p,x,7955984u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7955994u,7955989u);r4=p;pc=t;goto out;}
L79661a:steps+=2;
{u32 x=LD(u32,4,r4,7955994u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7955995u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956000u:goto L796620;
case 7956010u:goto L79662a;
case 7956020u:goto L796634;
default:goto out_flags;}
L796620:steps+=2;
r0=8547960u;
{u32 t=5205376u,p=r4-4;ST(u32,4,p,7956010u,7956005u);r4=p;pc=t;goto out;}
L79662a:steps+=2;
{u32 x=7958912u,p=r4-4;ST(u32,4,p,x,7956010u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7956020u,7956015u);r4=p;pc=t;goto out;}
L796634:steps+=2;
{u32 x=LD(u32,4,r4,7956020u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7956021u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956032u:goto L796640;
case 7956043u:goto L79664b;
case 7956053u:goto L796655;
default:goto out_flags;}
L796640:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7956032u);r4=p;}
r6=8547936u;
{u32 t=5687088u,p=r4-4;ST(u32,4,p,7956043u,7956038u);r4=p;pc=t;goto out;}
L79664b:steps+=2;
{u32 x=7958928u,p=r4-4;ST(u32,4,p,x,7956043u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7956053u,7956048u);r4=p;pc=t;goto out;}
L796655:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7956056u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7956057u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956064u:goto L796660;
case 7956080u:goto L796670;
case 7956085u:goto L796675;
case 7956093u:goto L79667d;
default:goto out_flags;}
L796660:steps+=3;
r2=4095u;
r0=8548080u;
r3=(0u+r3);
L796670:steps+=1;
{u32 t=5049264u,p=r4-4;ST(u32,4,p,7956085u,7956080u);r4=p;pc=t;goto out;}
L796675:steps+=3;
{u32 x=r0,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!sf){if(steps>=X->end){pc=7956080u;goto out_flags;}goto L796670;}
L79667d:steps+=1;
{pc=LD(u32,4,r4,7956093u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956096u:goto L796680;
case 7956113u:goto L796691;
case 7956123u:goto L79669b;
default:goto out_flags;}
L796680:steps+=4;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7956096u);r4=p;}
{u32 x=8095992u,p=r4-4;ST(u32,4,p,x,7956098u);r4=p;}
r1=8494788u;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7956113u,7956108u);r4=p;pc=t;goto out;}
L796691:steps+=2;
{u32 x=7958944u,p=r4-4;ST(u32,4,p,x,7956113u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7956123u,7956118u);r4=p;pc=t;goto out;}
L79669b:steps+=2;
{u32 x=LD(u32,4,r4,7956123u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7956124u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7966a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956128u:goto L7966a0;
case 7956145u:goto L7966b1;
case 7956155u:goto L7966bb;
default:goto out_flags;}
L7966a0:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7956128u);r4=p;}
{u32 x=8095996u,p=r4-4;ST(u32,4,p,x,7956130u);r4=p;}
r1=8494816u;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7956145u,7956140u);r4=p;pc=t;goto out;}
L7966b1:steps+=2;
{u32 x=7958992u,p=r4-4;ST(u32,4,p,x,7956145u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7956155u,7956150u);r4=p;pc=t;goto out;}
L7966bb:steps+=2;
{u32 x=LD(u32,4,r4,7956155u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7956156u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7966c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956160u:goto L7966c0;
case 7956177u:goto L7966d1;
case 7956187u:goto L7966db;
default:goto out_flags;}
L7966c0:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7956160u);r4=p;}
{u32 x=8050104u,p=r4-4;ST(u32,4,p,x,7956162u);r4=p;}
r1=8494844u;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7956177u,7956172u);r4=p;pc=t;goto out;}
L7966d1:steps+=2;
{u32 x=7959040u,p=r4-4;ST(u32,4,p,x,7956177u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7956187u,7956182u);r4=p;pc=t;goto out;}
L7966db:steps+=2;
{u32 x=LD(u32,4,r4,7956187u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7956188u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7966e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956192u:goto L7966e0;
case 7956209u:goto L7966f1;
case 7956219u:goto L7966fb;
default:goto out_flags;}
L7966e0:steps+=4;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7956192u);r4=p;}
{u32 x=8063056u,p=r4-4;ST(u32,4,p,x,7956194u);r4=p;}
r1=8494872u;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7956209u,7956204u);r4=p;pc=t;goto out;}
L7966f1:steps+=2;
{u32 x=7959088u,p=r4-4;ST(u32,4,p,x,7956209u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7956219u,7956214u);r4=p;pc=t;goto out;}
L7966fb:steps+=2;
{u32 x=LD(u32,4,r4,7956219u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7956220u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956224u:goto L796700;
case 7956229u:goto L796705;
case 7956239u:goto L79670f;
default:goto out_flags;}
L796700:steps+=1;
{u32 t=5638768u,p=r4-4;ST(u32,4,p,7956229u,7956224u);r4=p;pc=t;goto out;}
L796705:steps+=2;
{u32 x=7959328u,p=r4-4;ST(u32,4,p,x,7956229u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7956239u,7956234u);r4=p;pc=t;goto out;}
L79670f:steps+=2;
{u32 x=LD(u32,4,r4,7956239u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7956240u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956256u:goto L796720;
default:goto out_flags;}
L796720:steps+=2;
r0=8761040u;
{pc=5662096u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956272u:goto L796730;
case 7956282u:goto L79673a;
default:goto out_flags;}
L796730:steps+=2;
{u32 x=7959408u,p=r4-4;ST(u32,4,p,x,7956272u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7956282u,7956277u);r4=p;pc=t;goto out;}
L79673a:steps+=2;
{u32 x=LD(u32,4,r4,7956282u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7956283u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956288u:goto L796740;
case 7956298u:goto L79674a;
default:goto out_flags;}
L796740:steps+=2;
{u32 x=7959456u,p=r4-4;ST(u32,4,p,x,7956288u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7956298u,7956293u);r4=p;pc=t;goto out;}
L79674a:steps+=2;
{u32 x=LD(u32,4,r4,7956298u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7956299u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956304u:goto L796750;
case 7956314u:goto L79675a;
default:goto out_flags;}
L796750:steps+=2;
{u32 x=7959504u,p=r4-4;ST(u32,4,p,x,7956304u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7956314u,7956309u);r4=p;pc=t;goto out;}
L79675a:steps+=2;
{u32 x=LD(u32,4,r4,7956314u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7956315u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956320u:goto L796760;
case 7956330u:goto L79676a;
default:goto out_flags;}
L796760:steps+=2;
{u32 x=7959552u,p=r4-4;ST(u32,4,p,x,7956320u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7956330u,7956325u);r4=p;pc=t;goto out;}
L79676a:steps+=2;
{u32 x=LD(u32,4,r4,7956330u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7956331u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956336u:goto L796770;
case 7956346u:goto L79677a;
case 7956356u:goto L796784;
default:goto out_flags;}
L796770:steps+=2;
r1=8763712u;
{u32 t=5674672u,p=r4-4;ST(u32,4,p,7956346u,7956341u);r4=p;pc=t;goto out;}
L79677a:steps+=2;
{u32 x=7959600u,p=r4-4;ST(u32,4,p,x,7956346u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7956356u,7956351u);r4=p;pc=t;goto out;}
L796784:steps+=2;
{u32 x=LD(u32,4,r4,7956356u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7956357u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956368u:goto L796790;
case 7956385u:goto L7967a1;
case 7956395u:goto L7967ab;
default:goto out_flags;}
L796790:steps+=4;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,7956368u);r4=p;}
{u32 x=8107560u,p=r4-4;ST(u32,4,p,x,7956370u);r4=p;}
r1=8495012u;
{u32 t=5588384u,p=r4-4;ST(u32,4,p,7956385u,7956380u);r4=p;pc=t;goto out;}
L7967a1:steps+=2;
{u32 x=7959616u,p=r4-4;ST(u32,4,p,x,7956385u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7956395u,7956390u);r4=p;pc=t;goto out;}
L7967ab:steps+=2;
{u32 x=LD(u32,4,r4,7956395u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7956396u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7967b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956400u:goto L7967b0;
case 7956410u:goto L7967ba;
default:goto out_flags;}
L7967b0:steps+=2;
{u32 x=7959664u,p=r4-4;ST(u32,4,p,x,7956400u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7956410u,7956405u);r4=p;pc=t;goto out;}
L7967ba:steps+=2;
{u32 x=LD(u32,4,r4,7956410u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7956411u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7967c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956416u:goto L7967c0;
case 7956433u:goto L7967d1;
case 7956443u:goto L7967db;
default:goto out_flags;}
L7967c0:steps+=4;
{u32 x=77u,p=r4-4;ST(u32,4,p,x,7956416u);r4=p;}
{u32 x=8107632u,p=r4-4;ST(u32,4,p,x,7956418u);r4=p;}
r1=8495068u;
{u32 t=5588384u,p=r4-4;ST(u32,4,p,7956433u,7956428u);r4=p;pc=t;goto out;}
L7967d1:steps+=2;
{u32 x=7959712u,p=r4-4;ST(u32,4,p,x,7956433u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7956443u,7956438u);r4=p;pc=t;goto out;}
L7967db:steps+=2;
{u32 x=LD(u32,4,r4,7956443u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7956444u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7967e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956448u:goto L7967e0;
case 7956465u:goto L7967f1;
case 7956475u:goto L7967fb;
default:goto out_flags;}
L7967e0:steps+=4;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,7956448u);r4=p;}
{u32 x=8107788u,p=r4-4;ST(u32,4,p,x,7956450u);r4=p;}
r1=8495096u;
{u32 t=5588384u,p=r4-4;ST(u32,4,p,7956465u,7956460u);r4=p;pc=t;goto out;}
L7967f1:steps+=2;
{u32 x=7959760u,p=r4-4;ST(u32,4,p,x,7956465u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7956475u,7956470u);r4=p;pc=t;goto out;}
L7967fb:steps+=2;
{u32 x=LD(u32,4,r4,7956475u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7956476u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956480u:goto L796800;
case 7956485u:goto L796805;
case 7956537u:goto L796839;
default:goto out_flags;}
L796800:steps+=1;
{u32 t=5822528u,p=r4-4;ST(u32,4,p,7956485u,7956480u);r4=p;pc=t;goto out;}
L796805:steps+=11;
ST(u32,4,(8761088u),r0,7956485u);
ST(u8,1,(65u+r0),1u,7956490u);
r0=LD(u32,4,(8761088u),7956494u);
ST(u32,4,(4u+r0),r0,7956499u);
r0=LD(u32,4,(8761088u),7956502u);
ST(u32,4,(0u+r0),r0,7956507u);
r0=LD(u32,4,(8761088u),7956509u);
ST(u32,4,(8u+r0),r0,7956514u);
{u32 x=7959808u,p=r4-4;ST(u32,4,p,x,7956517u);r4=p;}
ST(u32,4,(8761092u),0u,7956522u);
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7956537u,7956532u);r4=p;pc=t;goto out;}
L796839:steps+=2;
{u32 x=LD(u32,4,r4,7956537u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7956538u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796840(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956544u:goto L796840;
case 7956554u:goto L79684a;
default:goto out_flags;}
L796840:steps+=2;
{u32 x=7959824u,p=r4-4;ST(u32,4,p,x,7956544u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7956554u,7956549u);r4=p;pc=t;goto out;}
L79684a:steps+=2;
{u32 x=LD(u32,4,r4,7956554u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7956555u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956560u:goto L796850;
case 7956565u:goto L796855;
case 7956575u:goto L79685f;
default:goto out_flags;}
L796850:steps+=1;
{u32 t=5685472u,p=r4-4;ST(u32,4,p,7956565u,7956560u);r4=p;pc=t;goto out;}
L796855:steps+=2;
{u32 x=7959888u,p=r4-4;ST(u32,4,p,x,7956565u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7956575u,7956570u);r4=p;pc=t;goto out;}
L79685f:steps+=2;
{u32 x=LD(u32,4,r4,7956575u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7956576u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956592u:goto L796870;
case 7956609u:goto L796881;
case 7956619u:goto L79688b;
default:goto out_flags;}
L796870:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7956592u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7956594u);r4=p;}
r1=8495124u;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7956609u,7956604u);r4=p;pc=t;goto out;}
L796881:steps+=2;
{u32 x=7959936u,p=r4-4;ST(u32,4,p,x,7956609u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7956619u,7956614u);r4=p;pc=t;goto out;}
L79688b:steps+=2;
{u32 x=LD(u32,4,r4,7956619u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7956620u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956624u:goto L796890;
default:goto out_flags;}
L796890:steps+=1;
{pc=5664176u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7968a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956640u:goto L7968a0;
case 7956657u:goto L7968b1;
case 7956667u:goto L7968bb;
default:goto out_flags;}
L7968a0:steps+=4;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,7956640u);r4=p;}
{u32 x=8106320u,p=r4-4;ST(u32,4,p,x,7956642u);r4=p;}
r1=8495152u;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7956657u,7956652u);r4=p;pc=t;goto out;}
L7968b1:steps+=2;
{u32 x=7959984u,p=r4-4;ST(u32,4,p,x,7956657u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7956667u,7956662u);r4=p;pc=t;goto out;}
L7968bb:steps+=2;
{u32 x=LD(u32,4,r4,7956667u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7956668u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7968c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956672u:goto L7968c0;
case 7956687u:goto L7968cf;
case 7956697u:goto L7968d9;
default:goto out_flags;}
L7968c0:steps+=3;
r2=8106320u;
r1=8763700u;
{u32 t=5626592u,p=r4-4;ST(u32,4,p,7956687u,7956682u);r4=p;pc=t;goto out;}
L7968cf:steps+=2;
{u32 x=7960032u,p=r4-4;ST(u32,4,p,x,7956687u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7956697u,7956692u);r4=p;pc=t;goto out;}
L7968d9:steps+=2;
{u32 x=LD(u32,4,r4,7956697u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7956698u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7968e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956704u:goto L7968e0;
case 7956714u:goto L7968ea;
default:goto out_flags;}
L7968e0:steps+=2;
{u32 x=8763700u,p=r4-4;ST(u32,4,p,x,7956704u);r4=p;}
{u32 t=5620960u,p=r4-4;ST(u32,4,p,7956714u,7956709u);r4=p;pc=t;goto out;}
L7968ea:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8763704u),r0,7956717u);
{pc=LD(u32,4,r4,7956722u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956736u:goto L796900;
case 7956741u:goto L796905;
case 7956793u:goto L796939;
default:goto out_flags;}
L796900:steps+=1;
{u32 t=4955968u,p=r4-4;ST(u32,4,p,7956741u,7956736u);r4=p;pc=t;goto out;}
L796905:steps+=11;
ST(u32,4,(8761100u),r0,7956741u);
ST(u8,1,(45u+r0),1u,7956746u);
r0=LD(u32,4,(8761100u),7956750u);
ST(u32,4,(4u+r0),r0,7956755u);
r0=LD(u32,4,(8761100u),7956758u);
ST(u32,4,(0u+r0),r0,7956763u);
r0=LD(u32,4,(8761100u),7956765u);
ST(u32,4,(8u+r0),r0,7956770u);
{u32 x=7960080u,p=r4-4;ST(u32,4,p,x,7956773u);r4=p;}
ST(u32,4,(8761104u),0u,7956778u);
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7956793u,7956788u);r4=p;pc=t;goto out;}
L796939:steps+=2;
{u32 x=LD(u32,4,r4,7956793u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7956794u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956800u:goto L796940;
case 7956805u:goto L796945;
case 7956815u:goto L79694f;
default:goto out_flags;}
L796940:steps+=1;
{u32 t=5758496u,p=r4-4;ST(u32,4,p,7956805u,7956800u);r4=p;pc=t;goto out;}
L796945:steps+=2;
{u32 x=7960112u,p=r4-4;ST(u32,4,p,x,7956805u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7956815u,7956810u);r4=p;pc=t;goto out;}
L79694f:steps+=2;
{u32 x=LD(u32,4,r4,7956815u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7956816u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956832u:goto L796960;
default:goto out_flags;}
L796960:steps+=2;
ST(u32,4,(8835676u),0u,7956832u);
{pc=LD(u32,4,r4,7956842u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7956848u:goto L796970;
case 7956896u:goto L7969a0;
case 7956919u:goto L7969b7;
case 7956939u:goto L7969cb;
case 7956959u:goto L7969df;
case 7956979u:goto L7969f3;
case 7956999u:goto L796a07;
case 7957019u:goto L796a1b;
case 7957039u:goto L796a2f;
case 7957059u:goto L796a43;
case 7957079u:goto L796a57;
case 7957099u:goto L796a6b;
case 7957119u:goto L796a7f;
case 7957139u:goto L796a93;
case 7957159u:goto L796aa7;
case 7957179u:goto L796abb;
case 7957199u:goto L796acf;
case 7957219u:goto L796ae3;
case 7957239u:goto L796af7;
case 7957259u:goto L796b0b;
case 7957279u:goto L796b1f;
case 7957299u:goto L796b33;
case 7957319u:goto L796b47;
case 7957339u:goto L796b5b;
case 7957359u:goto L796b6f;
case 7957379u:goto L796b83;
case 7957399u:goto L796b97;
case 7957419u:goto L796bab;
case 7957439u:goto L796bbf;
case 7957459u:goto L796bd3;
case 7957479u:goto L796be7;
case 7957499u:goto L796bfb;
case 7957519u:goto L796c0f;
case 7957539u:goto L796c23;
case 7957559u:goto L796c37;
case 7957579u:goto L796c4b;
case 7957599u:goto L796c5f;
case 7957619u:goto L796c73;
case 7957639u:goto L796c87;
case 7957659u:goto L796c9b;
case 7957679u:goto L796caf;
case 7957699u:goto L796cc3;
case 7957719u:goto L796cd7;
case 7957739u:goto L796ceb;
case 7957759u:goto L796cff;
case 7957779u:goto L796d13;
case 7957799u:goto L796d27;
case 7957819u:goto L796d3b;
case 7957839u:goto L796d4f;
case 7957859u:goto L796d63;
case 7957879u:goto L796d77;
case 7957899u:goto L796d8b;
case 7957919u:goto L796d9f;
case 7957939u:goto L796db3;
case 7957949u:goto L796dbd;
default:goto out_flags;}
L796970:steps+=13;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7956848u);r4=p;}
{u32 x=7952984u,p=r4-4;ST(u32,4,p,x,7956850u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7956855u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7956861u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7956862u);r4=p;}
r0=LD(u32,4,(8474856u),7956863u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7956870u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,7956875u);
r0=3u;
r6=8763968u;
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7956896u,7956891u);r4=p;pc=t;goto out;}
L7969a0:steps+=4;
r0=5u;
r6=8763988u;
ST(u32,4,(16u+r4),0u,7956906u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7956919u,7956914u);r4=p;pc=t;goto out;}
L7969b7:steps+=4;
r0=7u;
r6=8764008u;
ST(u8,1,(16u+r4),1u,7956929u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7956939u,7956934u);r4=p;pc=t;goto out;}
L7969cb:steps+=4;
r0=11u;
r6=8764028u;
ST(u8,1,(16u+r4),2u,7956949u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7956959u,7956954u);r4=p;pc=t;goto out;}
L7969df:steps+=4;
r0=13u;
r6=8764048u;
ST(u8,1,(16u+r4),3u,7956969u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7956979u,7956974u);r4=p;pc=t;goto out;}
L7969f3:steps+=4;
r0=17u;
r6=8764068u;
ST(u8,1,(16u+r4),4u,7956989u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7956999u,7956994u);r4=p;pc=t;goto out;}
L796a07:steps+=4;
r0=19u;
r6=8764088u;
ST(u8,1,(16u+r4),5u,7957009u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957019u,7957014u);r4=p;pc=t;goto out;}
L796a1b:steps+=4;
r0=23u;
r6=8764108u;
ST(u8,1,(16u+r4),6u,7957029u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957039u,7957034u);r4=p;pc=t;goto out;}
L796a2f:steps+=4;
r0=29u;
r6=8764128u;
ST(u8,1,(16u+r4),7u,7957049u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957059u,7957054u);r4=p;pc=t;goto out;}
L796a43:steps+=4;
r0=31u;
r6=8764148u;
ST(u8,1,(16u+r4),8u,7957069u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957079u,7957074u);r4=p;pc=t;goto out;}
L796a57:steps+=4;
r0=37u;
r6=8764168u;
ST(u8,1,(16u+r4),9u,7957089u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957099u,7957094u);r4=p;pc=t;goto out;}
L796a6b:steps+=4;
r0=41u;
r6=8764188u;
ST(u8,1,(16u+r4),10u,7957109u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957119u,7957114u);r4=p;pc=t;goto out;}
L796a7f:steps+=4;
r0=43u;
r6=8764208u;
ST(u8,1,(16u+r4),11u,7957129u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957139u,7957134u);r4=p;pc=t;goto out;}
L796a93:steps+=4;
r0=47u;
r6=8764228u;
ST(u8,1,(16u+r4),12u,7957149u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957159u,7957154u);r4=p;pc=t;goto out;}
L796aa7:steps+=4;
r0=53u;
r6=8764248u;
ST(u8,1,(16u+r4),13u,7957169u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957179u,7957174u);r4=p;pc=t;goto out;}
L796abb:steps+=4;
r0=59u;
r6=8764268u;
ST(u8,1,(16u+r4),14u,7957189u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957199u,7957194u);r4=p;pc=t;goto out;}
L796acf:steps+=4;
ST(u8,1,(16u+r4),15u,7957199u);
r0=61u;
r6=8764288u;
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957219u,7957214u);r4=p;pc=t;goto out;}
L796ae3:steps+=4;
r0=67u;
r6=8764308u;
ST(u8,1,(16u+r4),16u,7957229u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957239u,7957234u);r4=p;pc=t;goto out;}
L796af7:steps+=4;
r0=71u;
r6=8764328u;
ST(u8,1,(16u+r4),17u,7957249u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957259u,7957254u);r4=p;pc=t;goto out;}
L796b0b:steps+=4;
r0=73u;
r6=8764348u;
ST(u8,1,(16u+r4),18u,7957269u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957279u,7957274u);r4=p;pc=t;goto out;}
L796b1f:steps+=4;
r0=79u;
r6=8764368u;
ST(u8,1,(16u+r4),19u,7957289u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957299u,7957294u);r4=p;pc=t;goto out;}
L796b33:steps+=4;
r0=83u;
r6=8764388u;
ST(u8,1,(16u+r4),20u,7957309u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957319u,7957314u);r4=p;pc=t;goto out;}
L796b47:steps+=4;
r0=89u;
r6=8764408u;
ST(u8,1,(16u+r4),21u,7957329u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957339u,7957334u);r4=p;pc=t;goto out;}
L796b5b:steps+=4;
r0=97u;
r6=8764428u;
ST(u8,1,(16u+r4),22u,7957349u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957359u,7957354u);r4=p;pc=t;goto out;}
L796b6f:steps+=4;
r0=101u;
r6=8764448u;
ST(u8,1,(16u+r4),23u,7957369u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957379u,7957374u);r4=p;pc=t;goto out;}
L796b83:steps+=4;
r0=103u;
r6=8764468u;
ST(u8,1,(16u+r4),24u,7957389u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957399u,7957394u);r4=p;pc=t;goto out;}
L796b97:steps+=4;
r0=107u;
r6=8764488u;
ST(u8,1,(16u+r4),25u,7957409u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957419u,7957414u);r4=p;pc=t;goto out;}
L796bab:steps+=4;
r0=109u;
r6=8764508u;
ST(u8,1,(16u+r4),26u,7957429u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957439u,7957434u);r4=p;pc=t;goto out;}
L796bbf:steps+=4;
r0=113u;
r6=8764528u;
ST(u8,1,(16u+r4),27u,7957449u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957459u,7957454u);r4=p;pc=t;goto out;}
L796bd3:steps+=4;
r0=127u;
r6=8764548u;
ST(u8,1,(16u+r4),28u,7957469u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957479u,7957474u);r4=p;pc=t;goto out;}
L796be7:steps+=4;
r0=131u;
r6=8764568u;
ST(u8,1,(16u+r4),29u,7957489u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957499u,7957494u);r4=p;pc=t;goto out;}
L796bfb:steps+=4;
r0=137u;
r6=8764588u;
ST(u8,1,(16u+r4),30u,7957509u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957519u,7957514u);r4=p;pc=t;goto out;}
L796c0f:steps+=4;
ST(u8,1,(16u+r4),31u,7957519u);
r0=139u;
r6=8764608u;
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957539u,7957534u);r4=p;pc=t;goto out;}
L796c23:steps+=4;
r0=149u;
r6=8764628u;
ST(u8,1,(16u+r4),32u,7957549u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957559u,7957554u);r4=p;pc=t;goto out;}
L796c37:steps+=4;
r0=151u;
r6=8764648u;
ST(u8,1,(16u+r4),33u,7957569u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957579u,7957574u);r4=p;pc=t;goto out;}
L796c4b:steps+=4;
r0=157u;
r6=8764668u;
ST(u8,1,(16u+r4),34u,7957589u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957599u,7957594u);r4=p;pc=t;goto out;}
L796c5f:steps+=4;
r0=163u;
r6=8764688u;
ST(u8,1,(16u+r4),35u,7957609u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957619u,7957614u);r4=p;pc=t;goto out;}
L796c73:steps+=4;
r0=167u;
r6=8764708u;
ST(u8,1,(16u+r4),36u,7957629u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957639u,7957634u);r4=p;pc=t;goto out;}
L796c87:steps+=4;
r0=173u;
r6=8764728u;
ST(u8,1,(16u+r4),37u,7957649u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957659u,7957654u);r4=p;pc=t;goto out;}
L796c9b:steps+=4;
r0=179u;
r6=8764748u;
ST(u8,1,(16u+r4),38u,7957669u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957679u,7957674u);r4=p;pc=t;goto out;}
L796caf:steps+=4;
r0=181u;
r6=8764768u;
ST(u8,1,(16u+r4),39u,7957689u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957699u,7957694u);r4=p;pc=t;goto out;}
L796cc3:steps+=4;
r0=191u;
r6=8764788u;
ST(u8,1,(16u+r4),40u,7957709u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957719u,7957714u);r4=p;pc=t;goto out;}
L796cd7:steps+=4;
r0=193u;
r6=8764808u;
ST(u8,1,(16u+r4),41u,7957729u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957739u,7957734u);r4=p;pc=t;goto out;}
L796ceb:steps+=4;
r0=197u;
r6=8764828u;
ST(u8,1,(16u+r4),42u,7957749u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957759u,7957754u);r4=p;pc=t;goto out;}
L796cff:steps+=4;
r0=199u;
r6=8764848u;
ST(u8,1,(16u+r4),43u,7957769u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957779u,7957774u);r4=p;pc=t;goto out;}
L796d13:steps+=4;
r0=211u;
r6=8764868u;
ST(u8,1,(16u+r4),44u,7957789u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957799u,7957794u);r4=p;pc=t;goto out;}
L796d27:steps+=4;
r0=223u;
r6=8764888u;
ST(u8,1,(16u+r4),45u,7957809u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957819u,7957814u);r4=p;pc=t;goto out;}
L796d3b:steps+=4;
r0=227u;
r6=8764908u;
ST(u8,1,(16u+r4),46u,7957829u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957839u,7957834u);r4=p;pc=t;goto out;}
L796d4f:steps+=4;
r0=229u;
r6=8764928u;
ST(u8,1,(16u+r4),47u,7957849u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957859u,7957854u);r4=p;pc=t;goto out;}
L796d63:steps+=4;
r0=233u;
r6=8764948u;
ST(u8,1,(16u+r4),48u,7957869u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957879u,7957874u);r4=p;pc=t;goto out;}
L796d77:steps+=4;
r0=239u;
r6=8764968u;
ST(u8,1,(16u+r4),49u,7957889u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957899u,7957894u);r4=p;pc=t;goto out;}
L796d8b:steps+=4;
r0=241u;
r6=8764988u;
ST(u8,1,(16u+r4),50u,7957909u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957919u,7957914u);r4=p;pc=t;goto out;}
L796d9f:steps+=4;
r0=251u;
r6=8765008u;
ST(u8,1,(16u+r4),51u,7957929u);
{u32 t=6416528u,p=r4-4;ST(u32,4,p,7957939u,7957934u);r4=p;pc=t;goto out;}
L796db3:steps+=2;
{u32 x=7960128u,p=r4-4;ST(u32,4,p,x,7957939u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7957949u,7957944u);r4=p;pc=t;goto out;}
L796dbd:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(8u+r4),7957952u);
ST(u32,4,(0u+X->fs),r1,7957956u);
{u32 x=LD(u32,4,r4,7957963u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7957964u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7957968u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7957984u:goto L796de0;
case 7958001u:goto L796df1;
case 7958011u:goto L796dfb;
default:goto out_flags;}
L796de0:steps+=4;
{u32 x=22u,p=r4-4;ST(u32,4,p,x,7957984u);r4=p;}
{u32 x=8123448u,p=r4-4;ST(u32,4,p,x,7957986u);r4=p;}
r1=8495180u;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7958001u,7957996u);r4=p;pc=t;goto out;}
L796df1:steps+=2;
{u32 x=7960160u,p=r4-4;ST(u32,4,p,x,7958001u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7958011u,7958006u);r4=p;pc=t;goto out;}
L796dfb:steps+=2;
{u32 x=LD(u32,4,r4,7958011u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7958012u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958016u:goto L796e00;
case 7958021u:goto L796e05;
case 7958031u:goto L796e0f;
default:goto out_flags;}
L796e00:steps+=1;
{u32 t=6451104u,p=r4-4;ST(u32,4,p,7958021u,7958016u);r4=p;pc=t;goto out;}
L796e05:steps+=2;
{u32 x=7960208u,p=r4-4;ST(u32,4,p,x,7958021u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7958031u,7958026u);r4=p;pc=t;goto out;}
L796e0f:steps+=2;
{u32 x=LD(u32,4,r4,7958031u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7958032u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958048u:goto L796e20;
case 7958053u:goto L796e25;
case 7958078u:goto L796e3e;
default:goto out_flags;}
L796e20:steps+=1;
{u32 t=6674160u,p=r4-4;ST(u32,4,p,7958053u,7958048u);r4=p;pc=t;goto out;}
L796e25:steps+=4;
{u32 x=7960224u,p=r4-4;ST(u32,4,p,x,7958053u);r4=p;}
ST(u32,4,(8765068u),r0,7958058u);
ST(u32,4,(8765072u),0u,7958063u);
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7958078u,7958073u);r4=p;pc=t;goto out;}
L796e3e:steps+=2;
{u32 x=LD(u32,4,r4,7958078u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7958079u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958080u:goto L796e40;
default:goto out_flags;}
L796e40:steps+=4;
r0=LD(u32,4,(8765068u),7958080u);
ST(u32,4,(8765060u),r0,7958085u);
ST(u32,4,(8765056u),8765064u,7958090u);
{pc=LD(u32,4,r4,7958100u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958112u:goto L796e60;
case 7958122u:goto L796e6a;
default:goto out_flags;}
L796e60:steps+=2;
{u32 x=7960256u,p=r4-4;ST(u32,4,p,x,7958112u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7958122u,7958117u);r4=p;pc=t;goto out;}
L796e6a:steps+=2;
{u32 x=LD(u32,4,r4,7958122u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7958123u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958128u:goto L796e70;
case 7958145u:goto L796e81;
case 7958155u:goto L796e8b;
default:goto out_flags;}
L796e70:steps+=4;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7958128u);r4=p;}
{u32 x=8058656u,p=r4-4;ST(u32,4,p,x,7958130u);r4=p;}
r1=8495208u;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7958145u,7958140u);r4=p;pc=t;goto out;}
L796e81:steps+=2;
{u32 x=7960272u,p=r4-4;ST(u32,4,p,x,7958145u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7958155u,7958150u);r4=p;pc=t;goto out;}
L796e8b:steps+=2;
{u32 x=LD(u32,4,r4,7958155u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7958156u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958160u:goto L796e90;
case 7958165u:goto L796e95;
case 7958190u:goto L796eae;
default:goto out_flags;}
L796e90:steps+=1;
{u32 t=7125872u,p=r4-4;ST(u32,4,p,7958165u,7958160u);r4=p;pc=t;goto out;}
L796e95:steps+=4;
{u32 x=7960320u,p=r4-4;ST(u32,4,p,x,7958165u);r4=p;}
ST(u32,4,(8765096u),r0,7958170u);
ST(u32,4,(8765100u),0u,7958175u);
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7958190u,7958185u);r4=p;pc=t;goto out;}
L796eae:steps+=2;
{u32 x=LD(u32,4,r4,7958190u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7958191u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958192u:goto L796eb0;
case 7958198u:goto L796eb6;
default:goto out_flags;}
L796eb0:steps+=1;
{u32 t=LD(u32,4,(7962824u),7958192u),p=r4-4;ST(u32,4,p,7958198u,7958192u);r4=p;pc=t;goto out;}
L796eb6:steps+=2;
ST(u32,4,(8765104u),r0,7958198u);
{pc=LD(u32,4,r4,7958203u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958208u:goto L796ec0;
case 7958213u:goto L796ec5;
case 7958265u:goto L796ef9;
default:goto out_flags;}
L796ec0:steps+=1;
{u32 t=7298720u,p=r4-4;ST(u32,4,p,7958213u,7958208u);r4=p;pc=t;goto out;}
L796ec5:steps+=11;
ST(u32,4,(8765112u),r0,7958213u);
ST(u8,1,(73u+r0),1u,7958218u);
r0=LD(u32,4,(8765112u),7958222u);
ST(u32,4,(4u+r0),r0,7958227u);
r0=LD(u32,4,(8765112u),7958230u);
ST(u32,4,(0u+r0),r0,7958235u);
r0=LD(u32,4,(8765112u),7958237u);
ST(u32,4,(8u+r0),r0,7958242u);
{u32 x=7960336u,p=r4-4;ST(u32,4,p,x,7958245u);r4=p;}
ST(u32,4,(8765116u),0u,7958250u);
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7958265u,7958260u);r4=p;pc=t;goto out;}
L796ef9:steps+=2;
{u32 x=LD(u32,4,r4,7958265u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7958266u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958272u:goto L796f00;
case 7958296u:goto L796f18;
case 7958306u:goto L796f22;
default:goto out_flags;}
L796f00:steps+=6;
{u32 x=7469024u,p=r4-4;ST(u32,4,p,x,7958272u);r4=p;}
{u32 x=7468992u,p=r4-4;ST(u32,4,p,x,7958277u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7958282u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7958284u);r4=p;}
{u32 x=8765120u,p=r4-4;ST(u32,4,p,x,7958286u);r4=p;}
{u32 t=7562639u,p=r4-4;ST(u32,4,p,7958296u,7958291u);r4=p;pc=t;goto out;}
L796f18:steps+=2;
{u32 x=7960352u,p=r4-4;ST(u32,4,p,x,7958296u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7958306u,7958301u);r4=p;pc=t;goto out;}
L796f22:steps+=2;
{u32 x=LD(u32,4,r4,7958306u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7958307u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796f24(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958308u:goto L796f24;
case 7958318u:goto L796f2e;
case 7958328u:goto L796f38;
default:goto out_flags;}
L796f24:steps+=2;
r1=8534913u;
{u32 t=7471804u,p=r4-4;ST(u32,4,p,7958318u,7958313u);r4=p;pc=t;goto out;}
L796f2e:steps+=2;
{u32 x=7960372u,p=r4-4;ST(u32,4,p,x,7958318u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7958328u,7958323u);r4=p;pc=t;goto out;}
L796f38:steps+=2;
{u32 x=LD(u32,4,r4,7958328u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7958329u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796f3a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958330u:goto L796f3a;
case 7958335u:goto L796f3f;
case 7958349u:goto L796f4d;
case 7958359u:goto L796f57;
default:goto out_flags;}
L796f3a:steps+=1;
{u32 t=7581607u,p=r4-4;ST(u32,4,p,7958335u,7958330u);r4=p;pc=t;goto out;}
L796f3f:steps+=4;
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7958338u);r4=p;}
r1=8534920u;
{u32 t=5339792u,p=r4-4;ST(u32,4,p,7958349u,7958344u);r4=p;pc=t;goto out;}
L796f4d:steps+=2;
{u32 x=7960392u,p=r4-4;ST(u32,4,p,x,7958349u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7958359u,7958354u);r4=p;pc=t;goto out;}
L796f57:steps+=2;
{u32 x=LD(u32,4,r4,7958359u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7958360u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796f59(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958361u:goto L796f59;
case 7958380u:goto L796f6c;
case 7958386u:goto L796f72;
case 7958390u:goto L796f76;
default:goto out_flags;}
L796f59:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7958361u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7958363u);r4=p;}
{u32 x=8534920u,p=r4-4;ST(u32,4,p,x,7958365u);r4=p;}
r1=8535000u;
{u32 t=5341520u,p=r4-4;ST(u32,4,p,7958380u,7958375u);r4=p;pc=t;goto out;}
L796f6c:steps+=2;
{u32 x=7960382u,p=r4-4;ST(u32,4,p,x,7958380u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7958390u,7958385u);r4=p;pc=t;goto out;}
L796f72:steps+=2;
{u32 x=1509947868u,p=r4-4;ST(u32,4,p,x,7958386u);r4=p;}
{pc=LD(u32,4,r4,7958391u);r4+=4;goto out;}
L796f76:steps+=2;
{u32 x=LD(u32,4,r4,7958390u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7958391u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796f78(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958392u:goto L796f78;
default:goto out_flags;}
L796f78:steps+=2;
r1=8534912u;
{pc=7470512u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796f82(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958402u:goto L796f82;
case 7958412u:goto L796f8c;
default:goto out_flags;}
L796f82:steps+=2;
{u32 x=7960402u,p=r4-4;ST(u32,4,p,x,7958402u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7958412u,7958407u);r4=p;pc=t;goto out;}
L796f8c:steps+=2;
{u32 x=LD(u32,4,r4,7958412u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7958413u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796f8e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958414u:goto L796f8e;
case 7958424u:goto L796f98;
case 7958434u:goto L796fa2;
default:goto out_flags;}
L796f8e:steps+=2;
r1=8535264u;
{u32 t=7471804u,p=r4-4;ST(u32,4,p,7958424u,7958419u);r4=p;pc=t;goto out;}
L796f98:steps+=2;
{u32 x=7960412u,p=r4-4;ST(u32,4,p,x,7958424u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7958434u,7958429u);r4=p;pc=t;goto out;}
L796fa2:steps+=2;
{u32 x=LD(u32,4,r4,7958434u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7958435u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796fa4(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958436u:goto L796fa4;
case 7958446u:goto L796fae;
case 7958456u:goto L796fb8;
default:goto out_flags;}
L796fa4:steps+=2;
r1=8535380u;
{u32 t=7471804u,p=r4-4;ST(u32,4,p,7958446u,7958441u);r4=p;pc=t;goto out;}
L796fae:steps+=2;
{u32 x=7960462u,p=r4-4;ST(u32,4,p,x,7958446u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7958456u,7958451u);r4=p;pc=t;goto out;}
L796fb8:steps+=2;
{u32 x=LD(u32,4,r4,7958456u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7958457u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796fba(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958458u:goto L796fba;
case 7958468u:goto L796fc4;
default:goto out_flags;}
L796fba:steps+=2;
{u32 x=7960472u,p=r4-4;ST(u32,4,p,x,7958458u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7958468u,7958463u);r4=p;pc=t;goto out;}
L796fc4:steps+=2;
{u32 x=LD(u32,4,r4,7958468u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7958469u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958480u:goto L796fd0;
case 7958490u:goto L796fda;
default:goto out_flags;}
L796fd0:steps+=2;
{u32 x=7960512u,p=r4-4;ST(u32,4,p,x,7958480u);r4=p;}
{u32 t=7556062u,p=r4-4;ST(u32,4,p,7958490u,7958485u);r4=p;pc=t;goto out;}
L796fda:steps+=2;
{u32 x=LD(u32,4,r4,7958490u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7958491u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f796fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958496u:goto L796fe0;
case 7958505u:goto L796fe9;
case 7958516u:goto L796ff4;
case 7958519u:goto L796ff7;
default:goto out_flags;}
L796fe0:steps+=2;
{u32 x=LD(u32,4,(8492764u),7958496u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L796ff7;
L796fe9:steps+=3;
r0=LD(u32,4,(8492744u),7958505u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7958510u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7958516u,7958511u);r4=p;pc=t;goto out;}
L796ff4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L796ff7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8492764u),15u,7958521u);
ST(u32,4,(8492760u),r0,7958531u);
ST(u8,1,(8492744u),((r0>>0)&255u),7958536u);
{pc=LD(u32,4,r4,7958541u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958544u:goto L797010;
case 7958563u:goto L797023;
default:goto out_flags;}
L797010:steps+=5;
{u32 x=4201216u,p=r4-4;ST(u32,4,p,x,7958544u);r4=p;}
{u32 x=16u,p=r4-4;ST(u32,4,p,x,7958549u);r4=p;}
{u32 x=28u,p=r4-4;ST(u32,4,p,x,7958551u);r4=p;}
{u32 x=8492784u,p=r4-4;ST(u32,4,p,x,7958553u);r4=p;}
{u32 t=7556845u,p=r4-4;ST(u32,4,p,7958563u,7958558u);r4=p;pc=t;goto out;}
L797023:steps+=1;
{pc=LD(u32,4,r4,7958563u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958576u:goto L797030;
case 7958585u:goto L797039;
case 7958596u:goto L797044;
case 7958599u:goto L797047;
default:goto out_flags;}
L797030:steps+=2;
{u32 x=LD(u32,4,(8493316u),7958576u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L797047;
L797039:steps+=3;
r0=LD(u32,4,(8493296u),7958585u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7958590u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7958596u,7958591u);r4=p;pc=t;goto out;}
L797044:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L797047:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8493316u),15u,7958601u);
ST(u32,4,(8493312u),r0,7958611u);
ST(u8,1,(8493296u),((r0>>0)&255u),7958616u);
{pc=LD(u32,4,r4,7958621u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958624u:goto L797060;
case 7958633u:goto L797069;
case 7958644u:goto L797074;
case 7958647u:goto L797077;
default:goto out_flags;}
L797060:steps+=2;
{u32 x=LD(u32,4,(8493344u),7958624u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L797077;
L797069:steps+=3;
r0=LD(u32,4,(8493324u),7958633u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7958638u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7958644u,7958639u);r4=p;pc=t;goto out;}
L797074:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L797077:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8493344u),15u,7958649u);
ST(u32,4,(8493340u),r0,7958659u);
ST(u8,1,(8493324u),((r0>>0)&255u),7958664u);
{pc=LD(u32,4,r4,7958669u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958672u:goto L797090;
case 7958681u:goto L797099;
case 7958692u:goto L7970a4;
case 7958695u:goto L7970a7;
default:goto out_flags;}
L797090:steps+=2;
{u32 x=LD(u32,4,(8493384u),7958672u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7970a7;
L797099:steps+=3;
r0=LD(u32,4,(8493364u),7958681u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7958686u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7958692u,7958687u);r4=p;pc=t;goto out;}
L7970a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7970a7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8493384u),15u,7958697u);
ST(u32,4,(8493380u),r0,7958707u);
ST(u8,1,(8493364u),((r0>>0)&255u),7958712u);
{pc=LD(u32,4,r4,7958717u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7970c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958720u:goto L7970c0;
case 7958739u:goto L7970d3;
case 7958752u:goto L7970e0;
case 7958771u:goto L7970f3;
case 7958784u:goto L797100;
case 7958803u:goto L797113;
default:goto out_flags;}
L7970c0:steps+=5;
{u32 x=4740224u,p=r4-4;ST(u32,4,p,x,7958720u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7958725u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7958727u);r4=p;}
{u32 x=8547880u,p=r4-4;ST(u32,4,p,x,7958729u);r4=p;}
{u32 t=7556845u,p=r4-4;ST(u32,4,p,7958739u,7958734u);r4=p;pc=t;goto out;}
L7970d3:steps+=1;
{pc=LD(u32,4,r4,7958739u);r4+=4;goto out;}
L7970e0:steps+=5;
{u32 x=4201216u,p=r4-4;ST(u32,4,p,x,7958752u);r4=p;}
{u32 x=41u,p=r4-4;ST(u32,4,p,x,7958757u);r4=p;}
{u32 x=28u,p=r4-4;ST(u32,4,p,x,7958759u);r4=p;}
{u32 x=8493432u,p=r4-4;ST(u32,4,p,x,7958761u);r4=p;}
{u32 t=7556845u,p=r4-4;ST(u32,4,p,7958771u,7958766u);r4=p;pc=t;goto out;}
L7970f3:steps+=1;
{pc=LD(u32,4,r4,7958771u);r4+=4;goto out;}
L797100:steps+=5;
{u32 x=4201216u,p=r4-4;ST(u32,4,p,x,7958784u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,7958789u);r4=p;}
{u32 x=28u,p=r4-4;ST(u32,4,p,x,7958791u);r4=p;}
{u32 x=8494600u,p=r4-4;ST(u32,4,p,x,7958793u);r4=p;}
{u32 t=7556845u,p=r4-4;ST(u32,4,p,7958803u,7958798u);r4=p;pc=t;goto out;}
L797113:steps+=1;
{pc=LD(u32,4,r4,7958803u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958816u:goto L797120;
case 7958827u:goto L79712b;
default:goto out_flags;}
L797120:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7958816u);r4=p;}
r0=8835376u;
{u32 t=4952624u,p=r4-4;ST(u32,4,p,7958827u,7958822u);r4=p;pc=t;goto out;}
L79712b:steps+=2;
{u32 x=LD(u32,4,r4,7958827u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7958828u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958832u:goto L797130;
default:goto out_flags;}
L797130:steps+=2;
r0=8835516u;
{pc=4953376u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958848u:goto L797140;
default:goto out_flags;}
L797140:steps+=2;
r0=8547900u;
{pc=4952624u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958864u:goto L797150;
case 7958873u:goto L797159;
case 7958884u:goto L797164;
case 7958887u:goto L797167;
default:goto out_flags;}
L797150:steps+=2;
{u32 x=LD(u32,4,(8494784u),7958864u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L797167;
L797159:steps+=3;
r0=LD(u32,4,(8494764u),7958873u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7958878u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7958884u,7958879u);r4=p;pc=t;goto out;}
L797164:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L797167:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8494784u),15u,7958889u);
ST(u32,4,(8494780u),r0,7958899u);
ST(u8,1,(8494764u),((r0>>0)&255u),7958904u);
{pc=LD(u32,4,r4,7958909u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958912u:goto L797180;
default:goto out_flags;}
L797180:steps+=2;
r1=8547960u;
{pc=5205760u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958928u:goto L797190;
default:goto out_flags;}
L797190:steps+=2;
r0=8547936u;
{pc=5687104u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7971a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958944u:goto L7971a0;
case 7958953u:goto L7971a9;
case 7958964u:goto L7971b4;
case 7958967u:goto L7971b7;
default:goto out_flags;}
L7971a0:steps+=2;
{u32 x=LD(u32,4,(8494812u),7958944u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7971b7;
L7971a9:steps+=3;
r0=LD(u32,4,(8494792u),7958953u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7958958u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7958964u,7958959u);r4=p;pc=t;goto out;}
L7971b4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7971b7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8494812u),15u,7958969u);
ST(u32,4,(8494808u),r0,7958979u);
ST(u8,1,(8494792u),((r0>>0)&255u),7958984u);
{pc=LD(u32,4,r4,7958989u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7971d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7958992u:goto L7971d0;
case 7959001u:goto L7971d9;
case 7959012u:goto L7971e4;
case 7959015u:goto L7971e7;
default:goto out_flags;}
L7971d0:steps+=2;
{u32 x=LD(u32,4,(8494840u),7958992u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7971e7;
L7971d9:steps+=3;
r0=LD(u32,4,(8494820u),7959001u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7959006u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7959012u,7959007u);r4=p;pc=t;goto out;}
L7971e4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7971e7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8494840u),15u,7959017u);
ST(u32,4,(8494836u),r0,7959027u);
ST(u8,1,(8494820u),((r0>>0)&255u),7959032u);
{pc=LD(u32,4,r4,7959037u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7959040u:goto L797200;
case 7959049u:goto L797209;
case 7959060u:goto L797214;
case 7959063u:goto L797217;
default:goto out_flags;}
L797200:steps+=2;
{u32 x=LD(u32,4,(8494868u),7959040u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L797217;
L797209:steps+=3;
r0=LD(u32,4,(8494848u),7959049u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7959054u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7959060u,7959055u);r4=p;pc=t;goto out;}
L797214:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L797217:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8494868u),15u,7959065u);
ST(u32,4,(8494864u),r0,7959075u);
ST(u8,1,(8494848u),((r0>>0)&255u),7959080u);
{pc=LD(u32,4,r4,7959085u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7959088u:goto L797230;
case 7959097u:goto L797239;
case 7959108u:goto L797244;
case 7959111u:goto L797247;
default:goto out_flags;}
L797230:steps+=2;
{u32 x=LD(u32,4,(8494896u),7959088u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L797247;
L797239:steps+=3;
r0=LD(u32,4,(8494876u),7959097u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7959102u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7959108u,7959103u);r4=p;pc=t;goto out;}
L797244:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L797247:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8494896u),15u,7959113u);
ST(u32,4,(8494892u),r0,7959123u);
ST(u8,1,(8494876u),((r0>>0)&255u),7959128u);
{pc=LD(u32,4,r4,7959133u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7959136u:goto L797260;
case 7959137u:goto L797261;
case 7959145u:goto L797269;
case 7959151u:goto L79726f;
case 7959156u:goto L797274;
case 7959159u:goto L797277;
default:goto out_flags;}
L797260:steps+=2;
{u32 x=LD(u32,4,(8835444u),7959136u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L797277;
goto L797269;
L797261:steps+=2;
{u32 x=r0,y=(8835444u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u8,1,(14u+r2),7959142u),y=(((r2>>8)&255u))&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(14u+r2),z,7959142u);}
L797269:steps+=2;
r0=LD(u32,4,(8835424u),7959145u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7959150u);r4=p;}
L79726f:steps+=1;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7959156u,7959151u);r4=p;pc=t;goto out;}
L797274:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L797277:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8835444u),15u,7959161u);
ST(u32,4,(8835440u),r0,7959171u);
ST(u8,1,(8835424u),((r0>>0)&255u),7959176u);
{pc=LD(u32,4,r4,7959181u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7959184u:goto L797290;
case 7959193u:goto L797299;
case 7959204u:goto L7972a4;
case 7959207u:goto L7972a7;
default:goto out_flags;}
L797290:steps+=2;
{u32 x=LD(u32,4,(8835508u),7959184u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7972a7;
L797299:steps+=3;
r0=LD(u32,4,(8835488u),7959193u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7959198u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7959204u,7959199u);r4=p;pc=t;goto out;}
L7972a4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7972a7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8835508u),15u,7959209u);
ST(u32,4,(8835504u),r0,7959219u);
ST(u8,1,(8835488u),((r0>>0)&255u),7959224u);
{pc=LD(u32,4,r4,7959229u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7972c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7959232u:goto L7972c0;
case 7959241u:goto L7972c9;
case 7959252u:goto L7972d4;
case 7959255u:goto L7972d7;
default:goto out_flags;}
L7972c0:steps+=2;
{u32 x=LD(u32,4,(8835412u),7959232u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7972d7;
L7972c9:steps+=3;
r0=LD(u32,4,(8835392u),7959241u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7959246u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7959252u,7959247u);r4=p;pc=t;goto out;}
L7972d4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7972d7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8835412u),15u,7959257u);
ST(u32,4,(8835408u),r0,7959267u);
ST(u8,1,(8835392u),((r0>>0)&255u),7959272u);
{pc=LD(u32,4,r4,7959277u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7972f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7959280u:goto L7972f0;
case 7959289u:goto L7972f9;
case 7959300u:goto L797304;
case 7959303u:goto L797307;
default:goto out_flags;}
L7972f0:steps+=2;
{u32 x=LD(u32,4,(8835480u),7959280u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L797307;
L7972f9:steps+=3;
r0=LD(u32,4,(8835460u),7959289u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7959294u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7959300u,7959295u);r4=p;pc=t;goto out;}
L797304:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L797307:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8835480u),15u,7959305u);
ST(u32,4,(8835476u),r0,7959315u);
ST(u8,1,(8835460u),((r0>>0)&255u),7959320u);
{pc=LD(u32,4,r4,7959325u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7959328u:goto L797320;
default:goto out_flags;}
L797320:steps+=1;
{pc=5638800u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7959344u:goto L797330;
case 7959350u:goto L797336;
default:goto out_flags;}
L797330:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7959344u);r4=p;}
{u32 t=5582144u,p=r4-4;ST(u32,4,p,7959350u,7959345u);r4=p;pc=t;goto out;}
L797336:steps+=2;
{u32 x=LD(u32,4,r4,7959350u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7959351u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7959360u:goto L797340;
default:goto out_flags;}
L797340:steps+=2;
r1=8835628u;
{pc=5273216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7959376u:goto L797350;
default:goto out_flags;}
L797350:steps+=2;
r1=8835592u;
{pc=5273216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7959392u:goto L797360;
default:goto out_flags;}
L797360:steps+=2;
r1=8835556u;
{pc=5273216u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7959408u:goto L797370;
case 7959417u:goto L797379;
case 7959428u:goto L797384;
case 7959431u:goto L797387;
default:goto out_flags;}
L797370:steps+=2;
{u32 x=LD(u32,4,(8494924u),7959408u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L797387;
L797379:steps+=3;
r0=LD(u32,4,(8494904u),7959417u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7959422u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7959428u,7959423u);r4=p;pc=t;goto out;}
L797384:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L797387:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8494924u),15u,7959433u);
ST(u32,4,(8494920u),r0,7959443u);
ST(u8,1,(8494904u),((r0>>0)&255u),7959448u);
{pc=LD(u32,4,r4,7959453u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7973a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7959456u:goto L7973a0;
case 7959465u:goto L7973a9;
case 7959476u:goto L7973b4;
case 7959479u:goto L7973b7;
default:goto out_flags;}
L7973a0:steps+=2;
{u32 x=LD(u32,4,(8494952u),7959456u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7973b7;
L7973a9:steps+=3;
r0=LD(u32,4,(8494932u),7959465u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7959470u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7959476u,7959471u);r4=p;pc=t;goto out;}
L7973b4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7973b7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8494952u),15u,7959481u);
ST(u32,4,(8494948u),r0,7959491u);
ST(u8,1,(8494932u),((r0>>0)&255u),7959496u);
{pc=LD(u32,4,r4,7959501u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7973d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7959504u:goto L7973d0;
case 7959513u:goto L7973d9;
case 7959524u:goto L7973e4;
case 7959527u:goto L7973e7;
default:goto out_flags;}
L7973d0:steps+=2;
{u32 x=LD(u32,4,(8494980u),7959504u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7973e7;
L7973d9:steps+=3;
r0=LD(u32,4,(8494960u),7959513u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7959518u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7959524u,7959519u);r4=p;pc=t;goto out;}
L7973e4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7973e7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8494980u),15u,7959529u);
ST(u32,4,(8494976u),r0,7959539u);
ST(u8,1,(8494960u),((r0>>0)&255u),7959544u);
{pc=LD(u32,4,r4,7959549u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7959552u:goto L797400;
case 7959561u:goto L797409;
case 7959572u:goto L797414;
case 7959575u:goto L797417;
default:goto out_flags;}
L797400:steps+=2;
{u32 x=LD(u32,4,(8495008u),7959552u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L797417;
L797409:steps+=3;
r0=LD(u32,4,(8494988u),7959561u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7959566u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7959572u,7959567u);r4=p;pc=t;goto out;}
L797414:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L797417:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8495008u),15u,7959577u);
ST(u32,4,(8495004u),r0,7959587u);
ST(u8,1,(8494988u),((r0>>0)&255u),7959592u);
{pc=LD(u32,4,r4,7959597u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7959600u:goto L797430;
default:goto out_flags;}
L797430:steps+=2;
r1=8763712u;
{pc=5674880u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7959616u:goto L797440;
case 7959625u:goto L797449;
case 7959636u:goto L797454;
case 7959639u:goto L797457;
case 7959657u:goto L797469;
default:goto out_flags;}
L797440:steps+=2;
{u32 x=LD(u32,4,(8495036u),7959616u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L797457;
L797449:steps+=3;
r0=LD(u32,4,(8495016u),7959625u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7959630u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7959636u,7959631u);r4=p;pc=t;goto out;}
L797454:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L797457:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8495036u),7u,7959641u);
ST(u32,4,(8495032u),r0,7959651u);
ST(u16,2,(8495016u),((r0>>0)&65535u),7959656u);
{pc=LD(u32,4,r4,7959662u);r4+=4;goto out;}
L797469:steps+=2;
ST(u32,4,(8495016u),r0,7959657u);
{pc=LD(u32,4,r4,7959662u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7959664u:goto L797470;
case 7959673u:goto L797479;
case 7959684u:goto L797484;
case 7959687u:goto L797487;
default:goto out_flags;}
L797470:steps+=2;
{u32 x=LD(u32,4,(8495064u),7959664u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L797487;
L797479:steps+=3;
r0=LD(u32,4,(8495044u),7959673u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7959678u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7959684u,7959679u);r4=p;pc=t;goto out;}
L797484:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L797487:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8495064u),15u,7959689u);
ST(u32,4,(8495060u),r0,7959699u);
ST(u8,1,(8495044u),((r0>>0)&255u),7959704u);
{pc=LD(u32,4,r4,7959709u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7974a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7959712u:goto L7974a0;
case 7959721u:goto L7974a9;
case 7959732u:goto L7974b4;
case 7959735u:goto L7974b7;
default:goto out_flags;}
L7974a0:steps+=2;
{u32 x=LD(u32,4,(8495092u),7959712u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7974b7;
L7974a9:steps+=3;
r0=LD(u32,4,(8495072u),7959721u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7959726u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7959732u,7959727u);r4=p;pc=t;goto out;}
L7974b4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7974b7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8495092u),7u,7959737u);
ST(u32,4,(8495088u),r0,7959747u);
ST(u16,2,(8495072u),((r0>>0)&65535u),7959752u);
{pc=LD(u32,4,r4,7959758u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7974d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7959760u:goto L7974d0;
case 7959769u:goto L7974d9;
case 7959780u:goto L7974e4;
case 7959783u:goto L7974e7;
default:goto out_flags;}
L7974d0:steps+=2;
{u32 x=LD(u32,4,(8495120u),7959760u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7974e7;
L7974d9:steps+=3;
r0=LD(u32,4,(8495100u),7959769u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7959774u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7959780u,7959775u);r4=p;pc=t;goto out;}
L7974e4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7974e7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8495120u),7u,7959785u);
ST(u32,4,(8495116u),r0,7959795u);
ST(u16,2,(8495100u),((r0>>0)&65535u),7959800u);
{pc=LD(u32,4,r4,7959806u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7959808u:goto L797500;
default:goto out_flags;}
L797500:steps+=1;
{pc=5783856u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7959824u:goto L797510;
case 7959833u:goto L797519;
case 7959839u:goto L79751f;
case 7959842u:goto L797522;
default:goto out_flags;}
L797510:steps+=3;
r0=LD(u32,4,(8761072u),7959824u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L797522;
L797519:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7959833u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7959839u,7959834u);r4=p;pc=t;goto out;}
L79751f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L797522:steps+=4;
ST(u32,4,(8761072u),0u,7959842u);
ST(u32,4,(8761076u),0u,7959852u);
ST(u32,4,(8761080u),0u,7959862u);
{pc=LD(u32,4,r4,7959872u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7959888u:goto L797550;
case 7959897u:goto L797559;
case 7959902u:goto L79755e;
case 7959919u:goto L79756f;
default:goto out_flags;}
L797550:steps+=2;
{u32 x=LD(u8,1,(8546889u),7959888u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L79755e;
L797559:steps+=1;
{u32 t=5686432u,p=r4-4;ST(u32,4,p,7959902u,7959897u);r4=p;pc=t;goto out;}
L79755e:steps+=3;
r0=8761120u;
ST(u8,1,(8546890u),0u,7959907u);
{u32 t=5687104u,p=r4-4;ST(u32,4,p,7959919u,7959914u);r4=p;pc=t;goto out;}
L79756f:steps+=1;
{pc=5787968u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7959936u:goto L797580;
case 7959945u:goto L797589;
case 7959956u:goto L797594;
case 7959959u:goto L797597;
default:goto out_flags;}
L797580:steps+=2;
{u32 x=LD(u32,4,(8495148u),7959936u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L797597;
L797589:steps+=3;
r0=LD(u32,4,(8495128u),7959945u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7959950u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7959956u,7959951u);r4=p;pc=t;goto out;}
L797594:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L797597:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8495148u),15u,7959961u);
ST(u32,4,(8495144u),r0,7959971u);
ST(u8,1,(8495128u),((r0>>0)&255u),7959976u);
{pc=LD(u32,4,r4,7959981u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7975b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7959984u:goto L7975b0;
case 7959993u:goto L7975b9;
case 7960004u:goto L7975c4;
case 7960007u:goto L7975c7;
default:goto out_flags;}
L7975b0:steps+=2;
{u32 x=LD(u32,4,(8495176u),7959984u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7975c7;
L7975b9:steps+=3;
r0=LD(u32,4,(8495156u),7959993u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7959998u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7960004u,7959999u);r4=p;pc=t;goto out;}
L7975c4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7975c7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8495176u),15u,7960009u);
ST(u32,4,(8495172u),r0,7960019u);
ST(u8,1,(8495156u),((r0>>0)&255u),7960024u);
{pc=LD(u32,4,r4,7960029u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7975e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7960032u:goto L7975e0;
case 7960042u:goto L7975ea;
case 7960047u:goto L7975ef;
case 7960051u:goto L7975f3;
case 7960061u:goto L7975fd;
default:goto out_flags;}
L7975e0:steps+=3;
r1=LD(u32,4,(8763700u),7960032u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7975fd;
L7975ea:steps+=1;
{u32 t=5311472u,p=r4-4;ST(u32,4,p,7960047u,7960042u);r4=p;pc=t;goto out;}
L7975ef:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L7975fd;
L7975f3:steps+=5;
r2=LD(u32,4,(0u+r0),7960051u);
r1=r0;
r0=LD(u32,4,(0u+r2),7960055u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7960057u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7960061u,7960059u);r4=p;pc=t;goto out;}
L7975fd:steps+=1;
{pc=LD(u32,4,r4,7960061u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797600(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7960064u:goto L797600;
default:goto out_flags;}
L797600:steps+=2;
r0=8835532u;
{pc=4808608u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7960080u:goto L797610;
default:goto out_flags;}
L797610:steps+=2;
r0=8761096u;
{pc=4952624u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7960096u:goto L797620;
default:goto out_flags;}
L797620:steps+=1;
{pc=5793664u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7960112u:goto L797630;
default:goto out_flags;}
L797630:steps+=1;
{pc=5758384u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7960128u:goto L797640;
case 7960147u:goto L797653;
default:goto out_flags;}
L797640:steps+=5;
{u32 x=6417312u,p=r4-4;ST(u32,4,p,x,7960128u);r4=p;}
{u32 x=53u,p=r4-4;ST(u32,4,p,x,7960133u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7960135u);r4=p;}
{u32 x=8763968u,p=r4-4;ST(u32,4,p,x,7960137u);r4=p;}
{u32 t=7556845u,p=r4-4;ST(u32,4,p,7960147u,7960142u);r4=p;pc=t;goto out;}
L797653:steps+=1;
{pc=LD(u32,4,r4,7960147u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7960160u:goto L797660;
case 7960169u:goto L797669;
case 7960180u:goto L797674;
case 7960183u:goto L797677;
default:goto out_flags;}
L797660:steps+=2;
{u32 x=LD(u32,4,(8495204u),7960160u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L797677;
L797669:steps+=3;
r0=LD(u32,4,(8495184u),7960169u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7960174u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7960180u,7960175u);r4=p;pc=t;goto out;}
L797674:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L797677:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8495204u),15u,7960185u);
ST(u32,4,(8495200u),r0,7960195u);
ST(u8,1,(8495184u),((r0>>0)&255u),7960200u);
{pc=LD(u32,4,r4,7960205u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7960208u:goto L797690;
default:goto out_flags;}
L797690:steps+=1;
{pc=6451312u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7976a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7960224u:goto L7976a0;
case 7960229u:goto L7976a5;
case 7960240u:goto L7976b0;
default:goto out_flags;}
L7976a0:steps+=1;
{u32 t=6674464u,p=r4-4;ST(u32,4,p,7960229u,7960224u);r4=p;pc=t;goto out;}
L7976a5:steps+=3;
r0=LD(u32,4,(8765068u),7960229u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7960234u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7960240u,7960235u);r4=p;pc=t;goto out;}
L7976b0:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8765068u),0u,7960243u);
{pc=LD(u32,4,r4,7960253u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7976c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7960256u:goto L7976c0;
default:goto out_flags;}
L7976c0:steps+=1;
{pc=7040640u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7976d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7960272u:goto L7976d0;
case 7960281u:goto L7976d9;
case 7960292u:goto L7976e4;
case 7960295u:goto L7976e7;
default:goto out_flags;}
L7976d0:steps+=2;
{u32 x=LD(u32,4,(8495232u),7960272u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L7976e7;
L7976d9:steps+=3;
r0=LD(u32,4,(8495212u),7960281u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7960286u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7960292u,7960287u);r4=p;pc=t;goto out;}
L7976e4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L7976e7:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8495232u),15u,7960297u);
ST(u32,4,(8495228u),r0,7960307u);
ST(u8,1,(8495212u),((r0>>0)&255u),7960312u);
{pc=LD(u32,4,r4,7960317u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7960320u:goto L797700;
default:goto out_flags;}
L797700:steps+=1;
{pc=7116992u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7960336u:goto L797710;
default:goto out_flags;}
L797710:steps+=1;
{pc=7296736u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7960352u:goto L797720;
case 7960371u:goto L797733;
default:goto out_flags;}
L797720:steps+=5;
{u32 x=7469024u,p=r4-4;ST(u32,4,p,x,7960352u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7960357u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,7960359u);r4=p;}
{u32 x=8765120u,p=r4-4;ST(u32,4,p,x,7960361u);r4=p;}
{u32 t=7556845u,p=r4-4;ST(u32,4,p,7960371u,7960366u);r4=p;pc=t;goto out;}
L797733:steps+=1;
{pc=LD(u32,4,r4,7960371u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797734(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7960372u:goto L797734;
default:goto out_flags;}
L797734:steps+=2;
r1=8534913u;
{pc=7471851u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f79773e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7960382u:goto L79773e;
default:goto out_flags;}
L79773e:steps+=2;
r1=8535000u;
{pc=5338064u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797748(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7960392u:goto L797748;
default:goto out_flags;}
L797748:steps+=2;
r1=8534920u;
{pc=5334592u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797752(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7960402u:goto L797752;
default:goto out_flags;}
L797752:steps+=2;
r1=8535152u;
{pc=5311728u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f79775c(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7960412u:goto L79775c;
default:goto out_flags;}
L79775c:steps+=2;
r1=8535264u;
{pc=7471851u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797766(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7960422u:goto L797766;
default:goto out_flags;}
L797766:steps+=3;
ST(u32,4,(8535288u),7964336u,7960422u);
r1=8535288u;
{pc=7555018u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f79777a(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7960442u:goto L79777a;
default:goto out_flags;}
L79777a:steps+=3;
ST(u32,4,(8535268u),7964336u,7960442u);
r1=8535268u;
{pc=7555018u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f79778e(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7960462u:goto L79778e;
default:goto out_flags;}
L79778e:steps+=2;
r1=8535380u;
{pc=7471851u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f797798(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7960472u:goto L797798;
default:goto out_flags;}
L797798:steps+=2;
r1=8535381u;
{pc=7480051u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7977a2(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7960482u:goto L7977a2;
default:goto out_flags;}
L7977a2:steps+=3;
ST(u32,4,(8535912u),7964336u,7960482u);
r1=8535912u;
{pc=7555018u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f7977c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7960512u:goto L7977c0;
case 7960523u:goto L7977cb;
default:goto out_flags;}
L7977c0:steps+=2;
{u32 x=8479184u,p=r4-4;ST(u32,4,p,x,7960512u);r4=p;}
{u32 t=LD(u32,4,(7963400u),7960517u),p=r4-4;ST(u32,4,p,7960523u,7960517u);r4=p;pc=t;goto out;}
L7977cb:steps+=1;
{pc=LD(u32,4,r4,7960523u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
