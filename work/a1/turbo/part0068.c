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
u32 a1_f537260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5468768u:goto L537260;
case 5468801u:goto L537281;
default:goto out_flags;}
L537260:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5468768u);r4=p;}
r1=LD(u32,4,(8u+r4),5468769u);
r2=LD(u32,4,(8u+r4),5468773u);
ST(u8,1,(0u+r4),0u,5468777u);
r0=LD(u32,4,(0u+r4),5468781u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5468784u);r4=p;}
r0=LD(u32,4,(16u+r4),5468785u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5468789u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5468790u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5468791u);r4=p;}
r0=LD(u32,4,(24u+r4),5468792u);
{u32 t=5472800u,p=r4-4;ST(u32,4,p,5468801u,5468796u);r4=p;pc=t;goto out;}
L537281:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5468804u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5372a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5468832u:goto L5372a0;
case 5468861u:goto L5372bd;
default:goto out_flags;}
L5372a0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5468832u);r4=p;}
r1=LD(u32,4,(8u+r4),5468833u);
ST(u8,1,(0u+r4),0u,5468837u);
r0=LD(u32,4,(0u+r4),5468841u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5468844u);r4=p;}
r0=LD(u32,4,(12u+r4),5468845u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5468849u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5468850u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5468851u);r4=p;}
r0=LD(u32,4,(28u+r4),5468852u);
{u32 t=5483584u,p=r4-4;ST(u32,4,p,5468861u,5468856u);r4=p;pc=t;goto out;}
L5372bd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5468864u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5372d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5468880u:goto L5372d0;
case 5468884u:goto L5372d4;
case 5468886u:goto L5372d6;
case 5468904u:goto L5372e8;
case 5468906u:goto L5372ea;
default:goto out_flags;}
L5372d0:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5372ea;
L5372d4:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5468884u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5468885u);r4=p;}
L5372d6:steps+=7;
r7=r0;
{u32 x=r0,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=21u;
r6=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5468900u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5468900u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=5468886u;goto out_flags;}goto L5372d6;}
L5372e8:steps+=2;
{u32 x=LD(u32,4,r4,5468904u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5468905u);r4+=4;r6=x;}
L5372ea:steps+=1;
{pc=LD(u32,4,r4,5468906u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5372f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5468912u:goto L5372f0;
case 5468945u:goto L537311;
default:goto out_flags;}
L5372f0:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5468912u);r4=p;}
r1=LD(u32,4,(12u+r4),5468913u);
r2=LD(u32,4,(12u+r4),5468917u);
ST(u8,1,(0u+r4),0u,5468921u);
r0=LD(u32,4,(0u+r4),5468925u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5468928u);r4=p;}
r0=LD(u32,4,(16u+r4),5468929u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5468933u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5468934u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5468935u);r4=p;}
r0=LD(u32,4,(24u+r4),5468936u);
{u32 t=5479264u,p=r4-4;ST(u32,4,p,5468945u,5468940u);r4=p;pc=t;goto out;}
L537311:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5468948u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5468960u:goto L537320;
case 5468975u:goto L53732f;
case 5468996u:goto L537344;
case 5469019u:goto L53735b;
case 5469028u:goto L537364;
default:goto out_flags;}
L537320:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5468965u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5468965u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53735b;
L53732f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5468978u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5468983u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5468996u,5468991u);r4=p;pc=t;goto out;}
L537344:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5468996u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5469005u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5469006u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5469019u,5469014u);r4=p;pc=t;goto out;}
L53735b:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5469022u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5469028u,5469023u);r4=p;pc=t;goto out;}
L537364:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5469034u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5469040u:goto L537370;
case 5469068u:goto L53738c;
default:goto out_flags;}
L537370:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5469040u);r4=p;}
r1=LD(u32,4,(8u+r4),5469041u);
r2=LD(u32,4,(8u+r4),5469045u);
ST(u8,1,(0u+r4),0u,5469049u);
r0=LD(u32,4,(0u+r4),5469053u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5469056u);r4=p;}
r0=LD(u32,4,(12u+r4),5469057u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5469061u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5469062u);r4=p;}
{u32 t=5473088u,p=r4-4;ST(u32,4,p,5469068u,5469063u);r4=p;pc=t;goto out;}
L53738c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5469071u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5373b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5469104u:goto L5373b0;
case 5469133u:goto L5373cd;
default:goto out_flags;}
L5373b0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5469104u);r4=p;}
r1=LD(u32,4,(12u+r4),5469105u);
ST(u8,1,(0u+r4),0u,5469109u);
r0=LD(u32,4,(0u+r4),5469113u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5469116u);r4=p;}
r0=LD(u32,4,(16u+r4),5469117u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5469121u);r4=p;}
r1=LD(u32,4,(16u+r4),5469122u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5469126u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5469127u);r4=p;}
{u32 t=5483728u,p=r4-4;ST(u32,4,p,5469133u,5469128u);r4=p;pc=t;goto out;}
L5373cd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5469136u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5373f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5469168u:goto L5373f0;
case 5469200u:goto L537410;
default:goto out_flags;}
L5373f0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5469168u);r4=p;}
r1=LD(u32,4,(12u+r4),5469169u);
r2=LD(u32,4,(12u+r4),5469173u);
ST(u8,1,(0u+r4),0u,5469177u);
r0=LD(u32,4,(0u+r4),5469181u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5469184u);r4=p;}
r0=LD(u32,4,(16u+r4),5469185u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5469189u);r4=p;}
r1=LD(u32,4,(16u+r4),5469190u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5469194u);r4=p;}
{u32 t=5479472u,p=r4-4;ST(u32,4,p,5469200u,5469195u);r4=p;pc=t;goto out;}
L537410:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5469203u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5469216u:goto L537420;
case 5469231u:goto L53742f;
case 5469252u:goto L537444;
case 5469275u:goto L53745b;
case 5469296u:goto L537470;
default:goto out_flags;}
L537420:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5469221u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5469221u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53745b;
L53742f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5469234u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5469239u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5469252u,5469247u);r4=p;pc=t;goto out;}
L537444:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5469252u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5469261u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5469262u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5469275u,5469270u);r4=p;pc=t;goto out;}
L53745b:steps+=7;
r2=(0u+(r1<<3));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5469290u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5469296u,5469291u);r4=p;pc=t;goto out;}
L537470:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5469302u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5469312u:goto L537480;
case 5469353u:goto L5374a9;
default:goto out_flags;}
L537480:steps+=16;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5469315u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),5469320u);
r1=LD(u32,4,(8u+r4),5469324u);
r2=LD(u32,4,(8u+r4),5469328u);
ST(u8,1,(4u+r4),((r0>>0)&255u),5469332u);
r0=LD(u32,4,(4u+r4),5469336u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5469340u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5469341u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5469342u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5469343u);r4=p;}
r0=r7;
r1=r3;
{u32 t=5479584u,p=r4-4;ST(u32,4,p,5469353u,5469348u);r4=p;pc=t;goto out;}
L5374a9:steps+=13;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5469360u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5469360u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<3));
r0=(0u+r7+(r0<<2));
{u32 x=LD(u32,4,r4,5469381u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5469385u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5374f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5469424u:goto L5374f0;
case 5469453u:goto L53750d;
default:goto out_flags;}
L5374f0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5469424u);r4=p;}
r1=LD(u32,4,(12u+r4),5469425u);
ST(u8,1,(0u+r4),0u,5469429u);
r0=LD(u32,4,(0u+r4),5469433u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5469436u);r4=p;}
r0=LD(u32,4,(16u+r4),5469437u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5469441u);r4=p;}
r1=LD(u32,4,(16u+r4),5469442u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5469446u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5469447u);r4=p;}
{u32 t=5483888u,p=r4-4;ST(u32,4,p,5469453u,5469448u);r4=p;pc=t;goto out;}
L53750d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5469456u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5469488u:goto L537530;
case 5469520u:goto L537550;
default:goto out_flags;}
L537530:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(12u+r4),5469491u);
r2=LD(u32,4,(12u+r4),5469495u);
ST(u8,1,(4u+r4),0u,5469499u);
r0=LD(u32,4,(4u+r4),5469504u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5469508u);r4=p;}
r0=LD(u32,4,(16u+r4),5469509u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5469513u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5469514u);r4=p;}
{u32 t=5479696u,p=r4-4;ST(u32,4,p,5469520u,5469515u);r4=p;pc=t;goto out;}
L537550:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5469523u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5469536u:goto L537560;
case 5469551u:goto L53756f;
case 5469572u:goto L537584;
case 5469595u:goto L53759b;
case 5469608u:goto L5375a8;
default:goto out_flags;}
L537560:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5469541u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5469541u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53759b;
L53756f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5469554u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5469559u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5469572u,5469567u);r4=p;pc=t;goto out;}
L537584:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5469572u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5469581u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5469582u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5469595u,5469590u);r4=p;pc=t;goto out;}
L53759b:steps+=5;
r2=(0u+r1+(r1<<3));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5469602u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5469608u,5469603u);r4=p;pc=t;goto out;}
L5375a8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5469614u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5375b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5469616u:goto L5375b0;
case 5469636u:goto L5375c4;
case 5469645u:goto L5375cd;
case 5469648u:goto L5375d0;
default:goto out_flags;}
L5375b0:steps+=7;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5469630u);r4=p;}
r6=(0u+r1+(r2<<0));
if(((sf^of)|zf))goto L5375d0;
L5375c4:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5469636u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5469637u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5469638u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5469639u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5469645u,5469640u);r4=p;pc=t;goto out;}
L5375cd:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5375d0:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5469650u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5469651u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5375f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5469680u:goto L5375f0;
case 5469698u:goto L537602;
case 5469707u:goto L53760b;
case 5469710u:goto L53760e;
case 5469734u:goto L537626;
case 5469743u:goto L53762f;
default:goto out_flags;}
L5375f0:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5469692u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L53760e;
L537602:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5469698u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5469699u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5469700u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5469701u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5469707u,5469702u);r4=p;pc=t;goto out;}
L53760b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53760e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5469712u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5469713u);r4+=4;goto out;}
L537626:steps+=4;
ST(u32,4,(0u+r0),r2,5469734u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5469734u;goto out_flags;}goto L537626;}
L53762f:steps+=1;
{pc=LD(u32,4,r4,5469743u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5469744u:goto L537630;
case 5469765u:goto L537645;
case 5469774u:goto L53764e;
case 5469777u:goto L537651;
default:goto out_flags;}
L537630:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+(r0<<2));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5469760u);r4=p;}
r6=r1;
if(((sf^of)|zf))goto L537651;
L537645:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5469765u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5469766u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5469767u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5469768u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5469774u,5469769u);r4=p;pc=t;goto out;}
L53764e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L537651:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5469779u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5469780u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5469792u:goto L537660;
case 5469807u:goto L53766f;
case 5469828u:goto L537684;
case 5469851u:goto L53769b;
case 5469864u:goto L5376a8;
case 5469904u:goto L5376d0;
default:goto out_flags;}
L537660:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5469797u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5469797u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53769b;
L53766f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5469810u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5469815u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5469828u,5469823u);r4=p;pc=t;goto out;}
L537684:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5469828u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5469837u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5469838u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5469851u,5469846u);r4=p;pc=t;goto out;}
L53769b:steps+=3;
r2=(0u+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5469858u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5469864u,5469859u);r4=p;pc=t;goto out;}
L5376a8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5469870u);r4+=4;goto out;}
L5376d0:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5469906u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5469907u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5376f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5469936u:goto L5376f0;
case 5469954u:goto L537702;
case 5469963u:goto L53770b;
case 5469966u:goto L53770e;
case 5469990u:goto L537726;
case 5469999u:goto L53772f;
default:goto out_flags;}
L5376f0:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5469948u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L53770e;
L537702:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5469954u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5469955u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5469956u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5469957u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5469963u,5469958u);r4=p;pc=t;goto out;}
L53770b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53770e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5469968u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5469969u);r4+=4;goto out;}
L537726:steps+=4;
ST(u32,4,(0u+r0),r2,5469990u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5469990u;goto out_flags;}goto L537726;}
L53772f:steps+=1;
{pc=LD(u32,4,r4,5469999u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5470000u:goto L537730;
case 5470021u:goto L537745;
case 5470030u:goto L53774e;
case 5470033u:goto L537751;
default:goto out_flags;}
L537730:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+(r0<<2));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5470016u);r4=p;}
r6=r1;
if(((sf^of)|zf))goto L537751;
L537745:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5470021u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5470022u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5470023u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5470024u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5470030u,5470025u);r4=p;pc=t;goto out;}
L53774e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L537751:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5470035u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5470036u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5470048u:goto L537760;
case 5470063u:goto L53776f;
case 5470084u:goto L537784;
case 5470107u:goto L53779b;
case 5470120u:goto L5377a8;
case 5470135u:goto L5377b7;
case 5470141u:goto L5377bd;
case 5470148u:goto L5377c4;
default:goto out_flags;}
L537760:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5470053u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5470053u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53779b;
L53776f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5470066u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5470071u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5470084u,5470079u);r4=p;pc=t;goto out;}
L537784:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5470084u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5470093u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5470094u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5470107u,5470102u);r4=p;pc=t;goto out;}
L53779b:steps+=3;
r2=(0u+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5470114u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5470120u,5470115u);r4=p;pc=t;goto out;}
L5377a8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5470126u);r4+=4;goto out;}
L5377b7:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5470135u);r4=p;}
{u32 t=5411072u,p=r4-4;ST(u32,4,p,5470141u,5470136u);r4=p;pc=t;goto out;}
L5377bd:steps+=3;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5470135u;goto out_flags;}goto L5377b7;}
L5377c4:steps+=2;
{u32 x=LD(u32,4,r4,5470148u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5470149u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5377d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5470160u:goto L5377d0;
case 5470189u:goto L5377ed;
default:goto out_flags;}
L5377d0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5470160u);r4=p;}
r1=LD(u32,4,(12u+r4),5470161u);
ST(u8,1,(0u+r4),0u,5470165u);
r0=LD(u32,4,(0u+r4),5470169u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5470172u);r4=p;}
r0=LD(u32,4,(16u+r4),5470173u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5470177u);r4=p;}
r1=LD(u32,4,(16u+r4),5470178u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5470182u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5470183u);r4=p;}
{u32 t=5484112u,p=r4-4;ST(u32,4,p,5470189u,5470184u);r4=p;pc=t;goto out;}
L5377ed:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5470192u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5470208u:goto L537800;
case 5470219u:goto L53780b;
default:goto out_flags;}
L537800:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5470208u);r4=p;}
r0=LD(u32,4,(8u+r4),5470209u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5470213u);r4=p;}
{u32 t=5474384u,p=r4-4;ST(u32,4,p,5470219u,5470214u);r4=p;pc=t;goto out;}
L53780b:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5470222u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5470224u:goto L537810;
case 5470263u:goto L537837;
default:goto out_flags;}
L537810:steps+=16;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5470227u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),5470232u);
r1=LD(u32,4,(8u+r4),5470236u);
r2=LD(u32,4,(8u+r4),5470240u);
ST(u8,1,(4u+r4),((r0>>0)&255u),5470244u);
r0=LD(u32,4,(4u+r4),5470248u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5470252u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5470253u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5470254u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5470255u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5470256u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5470257u);r4=p;}
{u32 t=5482896u,p=r4-4;ST(u32,4,p,5470263u,5470258u);r4=p;pc=t;goto out;}
L537837:steps+=15;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5470270u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5470270u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5470294u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5470298u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5470304u:goto L537860;
case 5470319u:goto L53786f;
case 5470340u:goto L537884;
case 5470363u:goto L53789b;
case 5470372u:goto L5378a4;
default:goto out_flags;}
L537860:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5470309u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5470309u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53789b;
L53786f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5470322u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5470327u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5470340u,5470335u);r4=p;pc=t;goto out;}
L537884:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5470340u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5470349u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5470350u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5470363u,5470358u);r4=p;pc=t;goto out;}
L53789b:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5470366u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5470372u,5470367u);r4=p;pc=t;goto out;}
L5378a4:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5470378u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5378c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5470400u:goto L5378c0;
case 5470415u:goto L5378cf;
case 5470436u:goto L5378e4;
case 5470459u:goto L5378fb;
case 5470468u:goto L537904;
case 5470488u:goto L537918;
default:goto out_flags;}
L5378c0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5470405u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5470405u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5378fb;
L5378cf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5470418u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5470423u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5470436u,5470431u);r4=p;pc=t;goto out;}
L5378e4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5470436u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5470445u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5470446u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5470459u,5470454u);r4=p;pc=t;goto out;}
L5378fb:steps+=3;
{u32 k=(6u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5470462u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5470468u,5470463u);r4=p;pc=t;goto out;}
L537904:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5470474u);r4+=4;goto out;}
L537918:steps+=1;
{pc=LD(u32,4,r4,5470488u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5470512u:goto L537930;
case 5470541u:goto L53794d;
default:goto out_flags;}
L537930:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5470512u);r4=p;}
r1=LD(u32,4,(12u+r4),5470513u);
ST(u8,1,(0u+r4),0u,5470517u);
r0=LD(u32,4,(0u+r4),5470521u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5470524u);r4=p;}
r0=LD(u32,4,(16u+r4),5470525u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5470529u);r4=p;}
r1=LD(u32,4,(16u+r4),5470530u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5470534u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5470535u);r4=p;}
{u32 t=5478624u,p=r4-4;ST(u32,4,p,5470541u,5470536u);r4=p;pc=t;goto out;}
L53794d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5470544u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5470560u:goto L537960;
case 5470571u:goto L53796b;
default:goto out_flags;}
L537960:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5470560u);r4=p;}
r0=LD(u32,4,(8u+r4),5470561u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5470565u);r4=p;}
{u32 t=5474640u,p=r4-4;ST(u32,4,p,5470571u,5470566u);r4=p;pc=t;goto out;}
L53796b:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5470574u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5470576u:goto L537970;
case 5470604u:goto L53798c;
default:goto out_flags;}
L537970:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5470576u);r4=p;}
r1=LD(u32,4,(8u+r4),5470577u);
r2=LD(u32,4,(8u+r4),5470581u);
ST(u8,1,(0u+r4),0u,5470585u);
r0=LD(u32,4,(0u+r4),5470589u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5470592u);r4=p;}
r0=LD(u32,4,(12u+r4),5470593u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5470597u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5470598u);r4=p;}
{u32 t=5480160u,p=r4-4;ST(u32,4,p,5470604u,5470599u);r4=p;pc=t;goto out;}
L53798c:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5470607u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5470608u:goto L537990;
case 5470623u:goto L53799f;
case 5470644u:goto L5379b4;
case 5470667u:goto L5379cb;
case 5470679u:goto L5379d7;
case 5470728u:goto L537a08;
case 5470784u:goto L537a40;
case 5470830u:goto L537a6e;
default:goto out_flags;}
L537990:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5470613u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5470613u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5379cb;
L53799f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5470626u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5470631u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5470644u,5470639u);r4=p;pc=t;goto out;}
L5379b4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5470644u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5470653u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5470654u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5470667u,5470662u);r4=p;pc=t;goto out;}
L5379cb:steps+=4;
r2=(0u+r1+(r1<<2));
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5470673u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5470679u,5470674u);r4=p;pc=t;goto out;}
L5379d7:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5470685u);r4+=4;goto out;}
L537a08:steps+=1;
{pc=LD(u32,4,r4,5470728u);r4+=4;goto out;}
L537a40:steps+=1;
{pc=LD(u32,4,r4,5470784u);r4+=4;goto out;}
L537a6e:steps+=1;
{pc=LD(u32,4,r4,5470830u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5470832u:goto L537a70;
case 5470865u:goto L537a91;
default:goto out_flags;}
L537a70:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5470832u);r4=p;}
r1=LD(u32,4,(8u+r4),5470833u);
r2=LD(u32,4,(24u+r4),5470837u);
ST(u8,1,(0u+r4),0u,5470841u);
r0=LD(u32,4,(0u+r4),5470845u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5470848u);r4=p;}
r0=LD(u32,4,(20u+r4),5470849u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5470853u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5470854u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5470855u);r4=p;}
r0=LD(u32,4,(24u+r4),5470856u);
{u32 t=5480272u,p=r4-4;ST(u32,4,p,5470865u,5470860u);r4=p;pc=t;goto out;}
L537a91:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5470868u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5470880u:goto L537aa0;
case 5470907u:goto L537abb;
default:goto out_flags;}
L537aa0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5470880u);r4=p;}
ST(u8,1,(0u+r4),0u,5470881u);
r0=LD(u32,4,(0u+r4),5470885u);
r1=LD(u32,4,(0u+r4),5470888u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5470891u);r4=p;}
r0=LD(u32,4,(12u+r4),5470892u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5470896u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5470897u);r4=p;}
r2=LD(u32,4,(24u+r4),5470898u);
{u32 t=5474816u,p=r4-4;ST(u32,4,p,5470907u,5470902u);r4=p;pc=t;goto out;}
L537abb:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5470910u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5470912u:goto L537ac0;
case 5470941u:goto L537add;
default:goto out_flags;}
L537ac0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5470912u);r4=p;}
r1=LD(u32,4,(16u+r4),5470913u);
ST(u8,1,(0u+r4),0u,5470917u);
r0=LD(u32,4,(0u+r4),5470921u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5470924u);r4=p;}
r0=LD(u32,4,(24u+r4),5470925u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5470929u);r4=p;}
r1=LD(u32,4,(20u+r4),5470930u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5470934u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5470935u);r4=p;}
{u32 t=5480448u,p=r4-4;ST(u32,4,p,5470941u,5470936u);r4=p;pc=t;goto out;}
L537add:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5470944u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5470960u:goto L537af0;
case 5470988u:goto L537b0c;
default:goto out_flags;}
L537af0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5470960u);r4=p;}
ST(u8,1,(0u+r4),0u,5470961u);
r0=LD(u32,4,(0u+r4),5470965u);
r1=LD(u32,4,(0u+r4),5470968u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5470971u);r4=p;}
r0=LD(u32,4,(12u+r4),5470972u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5470976u);r4=p;}
r1=LD(u32,4,(20u+r4),5470977u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5470981u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5470982u);r4=p;}
{u32 t=5474992u,p=r4-4;ST(u32,4,p,5470988u,5470983u);r4=p;pc=t;goto out;}
L537b0c:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5470991u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5470992u:goto L537b10;
case 5471021u:goto L537b2d;
default:goto out_flags;}
L537b10:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5470992u);r4=p;}
r1=LD(u32,4,(16u+r4),5470993u);
ST(u8,1,(0u+r4),0u,5470997u);
r0=LD(u32,4,(0u+r4),5471001u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5471004u);r4=p;}
r0=LD(u32,4,(24u+r4),5471005u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5471009u);r4=p;}
r1=LD(u32,4,(20u+r4),5471010u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5471014u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5471015u);r4=p;}
{u32 t=5480640u,p=r4-4;ST(u32,4,p,5471021u,5471016u);r4=p;pc=t;goto out;}
L537b2d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5471024u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5471040u:goto L537b40;
case 5471067u:goto L537b5b;
case 5471110u:goto L537b86;
case 5471132u:goto L537b9c;
case 5471148u:goto L537bac;
default:goto out_flags;}
L537b40:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5471040u);r4=p;}
ST(u8,1,(0u+r4),0u,5471041u);
r0=LD(u32,4,(0u+r4),5471045u);
r1=LD(u32,4,(0u+r4),5471048u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5471051u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5471052u);r4=p;}
r1=LD(u32,4,(20u+r4),5471053u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5471057u);r4=p;}
r2=LD(u32,4,(20u+r4),5471058u);
{u32 t=5475200u,p=r4-4;ST(u32,4,p,5471067u,5471062u);r4=p;pc=t;goto out;}
L537b5b:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5471070u);r4+=4;goto out;}
L537b86:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5471112u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5471113u);r4+=20;goto out;}
L537b9c:steps+=1;
{pc=LD(u32,4,r4,5471132u);r4+=4;goto out;}
L537bac:steps+=1;
{pc=LD(u32,4,r4,5471148u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5471152u:goto L537bb0;
case 5471180u:goto L537bcc;
default:goto out_flags;}
L537bb0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5471152u);r4=p;}
ST(u8,1,(0u+r4),0u,5471153u);
r0=LD(u32,4,(0u+r4),5471157u);
r1=LD(u32,4,(0u+r4),5471160u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5471163u);r4=p;}
r0=LD(u32,4,(12u+r4),5471164u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5471168u);r4=p;}
r1=LD(u32,4,(20u+r4),5471169u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5471173u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5471174u);r4=p;}
{u32 t=5475440u,p=r4-4;ST(u32,4,p,5471180u,5471175u);r4=p;pc=t;goto out;}
L537bcc:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5471183u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5471200u:goto L537be0;
case 5471228u:goto L537bfc;
default:goto out_flags;}
L537be0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5471200u);r4=p;}
ST(u8,1,(0u+r4),0u,5471201u);
r0=LD(u32,4,(0u+r4),5471205u);
r1=LD(u32,4,(0u+r4),5471208u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5471211u);r4=p;}
r0=LD(u32,4,(12u+r4),5471212u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5471216u);r4=p;}
r1=LD(u32,4,(20u+r4),5471217u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5471221u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5471222u);r4=p;}
{u32 t=5475600u,p=r4-4;ST(u32,4,p,5471228u,5471223u);r4=p;pc=t;goto out;}
L537bfc:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5471231u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537c10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5471248u:goto L537c10;
case 5471263u:goto L537c1f;
case 5471284u:goto L537c34;
case 5471307u:goto L537c4b;
case 5471316u:goto L537c54;
case 5471352u:goto L537c78;
default:goto out_flags;}
L537c10:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5471253u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5471253u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L537c4b;
L537c1f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5471266u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,5471271u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,5471284u,5471279u);r4=p;pc=t;goto out;}
L537c34:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,5471284u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5471293u);r4=p;}
ST(u32,4,(12u+r4),7964336u,5471294u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5471307u,5471302u);r4=p;pc=t;goto out;}
L537c4b:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(104u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5471310u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5471316u,5471311u);r4=p;pc=t;goto out;}
L537c54:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5471322u);r4+=4;goto out;}
L537c78:steps+=1;
{pc=LD(u32,4,r4,5471352u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5471392u:goto L537ca0;
case 5471424u:goto L537cc0;
case 5471428u:goto L537cc4;
case 5471435u:goto L537ccb;
case 5471439u:goto L537ccf;
case 5471471u:goto L537cef;
case 5471506u:goto L537d12;
case 5471511u:goto L537d17;
case 5471552u:goto L537d40;
case 5471556u:goto L537d44;
case 5471563u:goto L537d4b;
case 5471567u:goto L537d4f;
default:goto out_flags;}
L537ca0:steps+=5;
r2=LD(u32,4,(4u+r1),5471392u);
r1=LD(u32,4,(0u+r1),5471395u);
ST(u32,4,(4u+r0),r2,5471397u);
ST(u32,4,(0u+r0),r1,5471400u);
{pc=LD(u32,4,r4,5471402u);r4+=4;goto out;}
L537cc0:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537ccf;
L537cc4:steps+=3;
r7=LD(u32,4,(8u+r1),5471428u);
{u32 x=r7,y=(LD(u32,4,(0u+r6),5471431u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537ccf;
L537ccb:steps+=2;
r1=LD(u32,4,(0u+r1),5471435u);
{if(steps>=X->end){pc=5471424u;goto out_flags;}goto L537cc0;}
L537ccf:steps+=5;
r2=LD(u32,4,(8u+r4),5471439u);
ST(u32,4,(0u+r0),r2,5471443u);
ST(u32,4,(4u+r0),r1,5471445u);
{u32 x=LD(u32,4,r4,5471448u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5471449u);r4+=4;goto out;}
L537cef:steps+=3;
ST(u32,4,(4u+r6),r7,5471471u);
{u32 x=LD(u32,4,r4,5471474u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5471475u);r4+=4;goto out;}
L537d12:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5471511u,5471506u);r4=p;pc=t;goto out;}
L537d17:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r6),5471513u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5471516u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{pc=LD(u32,4,r4,5471520u);r4+=4;goto out;}
L537d40:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537d4f;
L537d44:steps+=3;
r7=LD(u32,4,(8u+r1),5471556u);
{u32 x=r7,y=(LD(u32,4,(0u+r6),5471559u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537d4f;
L537d4b:steps+=2;
r1=LD(u32,4,(0u+r1),5471563u);
{if(steps>=X->end){pc=5471552u;goto out_flags;}goto L537d40;}
L537d4f:steps+=5;
r2=LD(u32,4,(8u+r4),5471567u);
ST(u32,4,(0u+r0),r2,5471571u);
ST(u32,4,(4u+r0),r1,5471573u);
{u32 x=LD(u32,4,r4,5471576u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5471577u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5471664u:goto L537db0;
default:goto out_flags;}
L537db0:steps+=2;
r0=LD(u32,4,(0u+r0),5471664u);
{pc=LD(u32,4,r4,5471666u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5471696u:goto L537dd0;
case 5471731u:goto L537df3;
case 5471764u:goto L537e14;
case 5471765u:goto L537e15;
default:goto out_flags;}
L537dd0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5471696u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5471697u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5471701u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5471702u);r4+=4;goto out;}
L537df3:steps+=11;
r7=LD(u32,4,(0u+r1),5471731u);
ST(u32,4,(0u+r2+(r1<<0)),r7,5471733u);
r7=LD(u32,4,(4u+r1),5471736u);
ST(u32,4,(4u+r2+(r1<<0)),r7,5471739u);
r7=LD(u32,4,(8u+r1),5471743u);
ST(u32,4,(8u+r2+(r1<<0)),r7,5471746u);
r7=LD(u32,4,(12u+r1),5471750u);
ST(u32,4,(12u+r2+(r1<<0)),r7,5471753u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5471731u;goto out_flags;}goto L537df3;}
L537e14:steps+=1;
{u32 x=LD(u32,4,r4,5471764u);r4+=4;r7=x;}
L537e15:steps+=1;
{pc=LD(u32,4,r4,5471765u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5471776u:goto L537e20;
case 5471803u:goto L537e3b;
default:goto out_flags;}
L537e20:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5471776u);r4=p;}
r1=LD(u32,4,(8u+r4),5471777u);
ST(u8,1,(0u+r4),0u,5471781u);
r0=LD(u32,4,(0u+r4),5471785u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5471788u);r4=p;}
r0=LD(u32,4,(16u+r4),5471789u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5471793u);r4=p;}
r1=LD(u32,4,(16u+r4),5471794u);
{u32 t=5478432u,p=r4-4;ST(u32,4,p,5471803u,5471798u);r4=p;pc=t;goto out;}
L537e3b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5471806u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5471872u:goto L537e80;
default:goto out_flags;}
L537e80:steps+=2;
r0=LD(u32,4,(0u+r0),5471872u);
{pc=LD(u32,4,r4,5471874u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5471904u:goto L537ea0;
default:goto out_flags;}
L537ea0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5471904u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5471905u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5471909u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5471910u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5471920u:goto L537eb0;
case 5471960u:goto L537ed8;
default:goto out_flags;}
L537eb0:steps+=16;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5471923u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),5471928u);
r1=LD(u32,4,(8u+r4),5471932u);
r2=LD(u32,4,(8u+r4),5471936u);
ST(u8,1,(4u+r4),((r0>>0)&255u),5471940u);
r0=LD(u32,4,(4u+r4),5471944u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5471948u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5471949u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5471950u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5471951u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5471952u);r4=p;}
r0=r3;
{u32 t=5478544u,p=r4-4;ST(u32,4,p,5471960u,5471955u);r4=p;pc=t;goto out;}
L537ed8:steps+=14;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5471967u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5471967u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5471990u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5471994u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5472000u:goto L537f00;
case 5472029u:goto L537f1d;
default:goto out_flags;}
L537f00:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5472000u);r4=p;}
r1=LD(u32,4,(12u+r4),5472001u);
ST(u8,1,(0u+r4),0u,5472005u);
r0=LD(u32,4,(0u+r4),5472009u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5472012u);r4=p;}
r0=LD(u32,4,(16u+r4),5472013u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5472017u);r4=p;}
r1=LD(u32,4,(16u+r4),5472018u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5472022u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5472023u);r4=p;}
{u32 t=5478624u,p=r4-4;ST(u32,4,p,5472029u,5472024u);r4=p;pc=t;goto out;}
L537f1d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5472032u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5472048u:goto L537f30;
default:goto out_flags;}
L537f30:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5472048u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5472049u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5472053u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5472054u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5472064u:goto L537f40;
case 5472068u:goto L537f44;
case 5472069u:goto L537f45;
case 5472073u:goto L537f49;
case 5472083u:goto L537f53;
case 5472093u:goto L537f5d;
case 5472094u:goto L537f5e;
default:goto out_flags;}
L537f40:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L537f5e;
L537f44:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5472068u);r4=p;}
L537f45:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L537f53;
L537f49:steps+=4;
r6=LD(u32,4,(0u+r2),5472073u);
ST(u32,4,(0u+r0),r6,5472075u);
r6=LD(u32,4,(4u+r2),5472077u);
ST(u32,4,(4u+r0),r6,5472080u);
L537f53:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5472069u;goto out_flags;}goto L537f45;}
L537f5d:steps+=1;
{u32 x=LD(u32,4,r4,5472093u);r4+=4;r6=x;}
L537f5e:steps+=1;
{pc=LD(u32,4,r4,5472094u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5472112u:goto L537f70;
case 5472139u:goto L537f8b;
case 5472149u:goto L537f95;
case 5472178u:goto L537fb2;
case 5472179u:goto L537fb3;
default:goto out_flags;}
L537f70:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5472112u);r4=p;}
r1=LD(u32,4,(12u+r4),5472113u);
ST(u8,1,(0u+r4),0u,5472117u);
r0=LD(u32,4,(0u+r4),5472121u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5472124u);r4=p;}
r0=LD(u32,4,(16u+r4),5472125u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5472129u);r4=p;}
r1=LD(u32,4,(16u+r4),5472130u);
{u32 t=5478432u,p=r4-4;ST(u32,4,p,5472139u,5472134u);r4=p;pc=t;goto out;}
L537f8b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5472142u);r4+=4;goto out;}
L537f95:steps+=11;
r6=LD(u32,4,(0u+r1),5472149u);
ST(u32,4,(0u+r0),r6,5472151u);
r6=LD(u32,4,(4u+r1),5472153u);
ST(u32,4,(4u+r0),r6,5472156u);
r6=LD(u32,4,(8u+r1),5472159u);
ST(u32,4,(8u+r0),r6,5472162u);
r6=LD(u32,4,(12u+r1),5472165u);
ST(u32,4,(12u+r0),r6,5472168u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5472149u;goto out_flags;}goto L537f95;}
L537fb2:steps+=1;
{u32 x=LD(u32,4,r4,5472178u);r4+=4;r6=x;}
L537fb3:steps+=1;
{pc=LD(u32,4,r4,5472179u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5472192u:goto L537fc0;
default:goto out_flags;}
L537fc0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5472192u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5472193u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5472197u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5472198u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f537fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5472208u:goto L537fd0;
case 5472239u:goto L537fef;
default:goto out_flags;}
L537fd0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5472208u);r4=p;}
r2=LD(u32,4,(16u+r4),5472209u);
ST(u8,1,(0u+r4),0u,5472213u);
r0=LD(u32,4,(0u+r4),5472217u);
r1=LD(u32,4,(0u+r4),5472220u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5472223u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5472224u);r4=p;}
r1=LD(u32,4,(16u+r4),5472225u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5472229u);r4=p;}
r2=LD(u32,4,(24u+r4),5472230u);
{u32 t=5478816u,p=r4-4;ST(u32,4,p,5472239u,5472234u);r4=p;pc=t;goto out;}
L537fef:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5472242u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5472256u:goto L538000;
case 5472260u:goto L538004;
case 5472261u:goto L538005;
case 5472265u:goto L538009;
case 5472287u:goto L53801f;
case 5472297u:goto L538029;
case 5472298u:goto L53802a;
default:goto out_flags;}
L538000:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53802a;
L538004:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5472260u);r4=p;}
L538005:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53801f;
L538009:steps+=8;
r6=LD(u32,4,(0u+r2),5472265u);
ST(u32,4,(0u+r0),r6,5472267u);
r6=LD(u32,4,(4u+r2),5472269u);
ST(u32,4,(4u+r0),r6,5472272u);
r6=LD(u32,4,(8u+r2),5472275u);
ST(u32,4,(8u+r0),r6,5472278u);
r6=LD(u32,4,(12u+r2),5472281u);
ST(u32,4,(12u+r0),r6,5472284u);
L53801f:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5472261u;goto out_flags;}goto L538005;}
L538029:steps+=1;
{u32 x=LD(u32,4,r4,5472297u);r4+=4;r6=x;}
L53802a:steps+=1;
{pc=LD(u32,4,r4,5472298u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5472304u:goto L538030;
default:goto out_flags;}
L538030:steps+=2;
r0=LD(u32,4,(0u+r0),5472304u);
{pc=LD(u32,4,r4,5472306u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5472336u:goto L538050;
default:goto out_flags;}
L538050:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5472336u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5472337u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5472341u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5472342u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5472352u:goto L538060;
case 5472391u:goto L538087;
default:goto out_flags;}
L538060:steps+=16;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5472355u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),5472360u);
r1=LD(u32,4,(12u+r4),5472364u);
r2=LD(u32,4,(12u+r4),5472368u);
ST(u8,1,(8u+r4),((r0>>0)&255u),5472372u);
r0=LD(u32,4,(8u+r4),5472376u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5472380u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5472381u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5472382u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5472383u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5472384u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5472385u);r4=p;}
{u32 t=5478896u,p=r4-4;ST(u32,4,p,5472391u,5472386u);r4=p;pc=t;goto out;}
L538087:steps+=13;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5472398u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5472398u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5472418u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5472422u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5380b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5472432u:goto L5380b0;
case 5472444u:goto L5380bc;
case 5472451u:goto L5380c3;
case 5472456u:goto L5380c8;
case 5472465u:goto L5380d1;
case 5472468u:goto L5380d4;
case 5472485u:goto L5380e5;
case 5472495u:goto L5380ef;
case 5472497u:goto L5380f1;
default:goto out_flags;}
L5380b0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5472432u);r4=p;}
r5=LD(u32,4,(8u+r4),5472433u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5472437u);r4=p;}
r6=r0;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5380f1;
L5380bc:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5472444u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5472445u);r4=p;}
r7=(36u+r6);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5380c3:steps+=2;
{u32 x=LD(u32,4,(0u+r7),5472451u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5380d4;
L5380c8:steps+=3;
r0=LD(u32,4,(4294967276u+r7),5472456u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5472459u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5472465u,5472460u);r4=p;pc=t;goto out;}
L5380d1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5380d4:steps+=4;
ST(u32,4,(0u+r7),15u,5472468u);
ST(u32,4,(4294967292u+r7),r3,5472474u);
ST(u8,1,(4294967276u+r7),((r3>>0)&255u),5472477u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,5472485u,5472480u);r4=p;pc=t;goto out;}
L5380e5:steps+=4;
{u32 x=r6,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5472451u;goto out_flags;}goto L5380c3;}
L5380ef:steps+=2;
{u32 x=LD(u32,4,r4,5472495u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5472496u);r4+=4;r3=x;}
L5380f1:steps+=3;
{u32 x=LD(u32,4,r4,5472497u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5472498u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5472499u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5472512u:goto L538100;
case 5472561u:goto L538131;
case 5472580u:goto L538144;
case 5472581u:goto L538145;
default:goto out_flags;}
L538100:steps+=2;
r0=LD(u32,4,(0u+r0),5472512u);
{pc=LD(u32,4,r4,5472514u);r4+=4;goto out;}
L538131:steps+=7;
r7=LD(u32,4,(0u+r1),5472561u);
ST(u32,4,(0u+r2+(r1<<0)),r7,5472563u);
r7=LD(u32,4,(4u+r1),5472566u);
ST(u32,4,(4u+r2+(r1<<0)),r7,5472569u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5472561u;goto out_flags;}goto L538131;}
L538144:steps+=1;
{u32 x=LD(u32,4,r4,5472580u);r4+=4;r7=x;}
L538145:steps+=1;
{pc=LD(u32,4,r4,5472581u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5472608u:goto L538160;
case 5472635u:goto L53817b;
case 5472645u:goto L538185;
case 5472662u:goto L538196;
case 5472663u:goto L538197;
default:goto out_flags;}
L538160:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5472608u);r4=p;}
r1=LD(u32,4,(12u+r4),5472609u);
ST(u8,1,(0u+r4),0u,5472613u);
r0=LD(u32,4,(0u+r4),5472617u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5472620u);r4=p;}
r0=LD(u32,4,(16u+r4),5472621u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5472625u);r4=p;}
r1=LD(u32,4,(16u+r4),5472626u);
{u32 t=5483552u,p=r4-4;ST(u32,4,p,5472635u,5472630u);r4=p;pc=t;goto out;}
L53817b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5472638u);r4+=4;goto out;}
L538185:steps+=7;
r6=LD(u32,4,(0u+r1),5472645u);
ST(u32,4,(0u+r0),r6,5472647u);
r6=LD(u32,4,(4u+r1),5472649u);
ST(u32,4,(4u+r0),r6,5472652u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5472645u;goto out_flags;}goto L538185;}
L538196:steps+=1;
{u32 x=LD(u32,4,r4,5472662u);r4+=4;r6=x;}
L538197:steps+=1;
{pc=LD(u32,4,r4,5472663u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5381a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5472672u:goto L5381a0;
case 5472720u:goto L5381d0;
case 5472740u:goto L5381e4;
default:goto out_flags;}
L5381a0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5472672u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5472673u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5472677u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5472678u);r4+=4;goto out;}
L5381d0:steps+=7;
r7=LD(u32,4,(4294967288u+r1),5472720u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2+(r1<<0)),r7,5472728u);
r7=LD(u32,4,(4u+r1),5472731u);
ST(u32,4,(4u+r2+(r1<<0)),r7,5472734u);
if(!zf){if(steps>=X->end){pc=5472720u;goto out_flags;}goto L5381d0;}
L5381e4:steps+=2;
{u32 x=LD(u32,4,r4,5472740u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5472741u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5381f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5472752u:goto L5381f0;
default:goto out_flags;}
L5381f0:steps+=2;
r0=LD(u32,4,(0u+r0),5472752u);
{pc=LD(u32,4,r4,5472754u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5472784u:goto L538210;
default:goto out_flags;}
L538210:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5472784u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5472785u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5472789u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5472790u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5472800u:goto L538220;
case 5472840u:goto L538248;
case 5472848u:goto L538250;
case 5472867u:goto L538263;
case 5472868u:goto L538264;
default:goto out_flags;}
L538220:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5472800u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5472801u);r4=p;}
r6=r0;
r5=LD(u32,4,(12u+r4),5472804u);
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5472817u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5472817u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r6;
if(zf)goto L538264;
L538248:steps+=3;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5472842u);r4=p;}
goto L538250;
L538250:steps+=7;
r7=(0u+r2+(r5<<0));
r6=r2;
{u32 x=r2,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=21u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5472863u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5472863u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=5472848u;goto out_flags;}goto L538250;}
L538263:steps+=1;
{u32 x=LD(u32,4,r4,5472867u);r4+=4;r7=x;}
L538264:steps+=3;
{u32 x=LD(u32,4,r4,5472868u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5472869u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5472870u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5472896u:goto L538280;
case 5472925u:goto L53829d;
case 5472950u:goto L5382b6;
case 5472968u:goto L5382c8;
case 5472970u:goto L5382ca;
default:goto out_flags;}
L538280:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5472896u);r4=p;}
r1=LD(u32,4,(8u+r4),5472897u);
ST(u8,1,(0u+r4),0u,5472901u);
r0=LD(u32,4,(0u+r4),5472905u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5472908u);r4=p;}
r0=LD(u32,4,(12u+r4),5472909u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5472913u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5472914u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5472915u);r4=p;}
r0=LD(u32,4,(28u+r4),5472916u);
{u32 t=5483584u,p=r4-4;ST(u32,4,p,5472925u,5472920u);r4=p;pc=t;goto out;}
L53829d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5472928u);r4+=4;goto out;}
L5382b6:steps+=7;
r7=r0;
{u32 x=r0,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=21u;
r6=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5472964u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5472964u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=5472950u;goto out_flags;}goto L5382b6;}
L5382c8:steps+=2;
{u32 x=LD(u32,4,r4,5472968u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5472969u);r4+=4;r6=x;}
L5382ca:steps+=1;
{pc=LD(u32,4,r4,5472970u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5382d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5472976u:goto L5382d0;
default:goto out_flags;}
L5382d0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5472976u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5472977u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5472981u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5472982u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5382e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5472992u:goto L5382e0;
case 5473024u:goto L538300;
default:goto out_flags;}
L5382e0:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5472992u);r4=p;}
r2=LD(u32,4,(16u+r4),5472993u);
ST(u8,1,(0u+r4),0u,5472997u);
r0=LD(u32,4,(0u+r4),5473001u);
r1=LD(u32,4,(0u+r4),5473004u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5473007u);r4=p;}
r0=LD(u32,4,(16u+r4),5473008u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5473012u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5473013u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5473014u);r4=p;}
r0=LD(u32,4,(24u+r4),5473015u);
{u32 t=5479264u,p=r4-4;ST(u32,4,p,5473024u,5473019u);r4=p;pc=t;goto out;}
L538300:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5473027u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5473040u:goto L538310;
default:goto out_flags;}
L538310:steps+=2;
r0=LD(u32,4,(0u+r0),5473040u);
{pc=LD(u32,4,r4,5473042u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5473072u:goto L538330;
default:goto out_flags;}
L538330:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5473072u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5473073u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5473077u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5473078u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5473088u:goto L538340;
case 5473128u:goto L538368;
default:goto out_flags;}
L538340:steps+=15;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5473091u);r4=p;}
r3=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),5473096u);
r1=LD(u32,4,(8u+r4),5473100u);
r2=LD(u32,4,(8u+r4),5473104u);
ST(u8,1,(4u+r4),((r0>>0)&255u),5473108u);
r0=LD(u32,4,(4u+r4),5473112u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5473116u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5473117u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5473118u);r4=p;}
r0=r6;
r1=r7;
{u32 t=5479360u,p=r4-4;ST(u32,4,p,5473128u,5473123u);r4=p;pc=t;goto out;}
L538368:steps+=15;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5473135u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5473135u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+(r0<<3));
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r6+(r1<<3));
{u32 x=LD(u32,4,r4,5473164u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5473168u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5383a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5473184u:goto L5383a0;
case 5473196u:goto L5383ac;
case 5473203u:goto L5383b3;
case 5473208u:goto L5383b8;
case 5473217u:goto L5383c1;
case 5473220u:goto L5383c4;
case 5473238u:goto L5383d6;
case 5473247u:goto L5383df;
case 5473250u:goto L5383e2;
case 5473273u:goto L5383f9;
case 5473275u:goto L5383fb;
default:goto out_flags;}
L5383a0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5473184u);r4=p;}
r5=LD(u32,4,(8u+r4),5473185u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5473189u);r4=p;}
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5383fb;
L5383ac:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5473196u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5473197u);r4=p;}
r6=(52u+r7);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5383b3:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5473203u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5383c4;
L5383b8:steps+=3;
r0=LD(u32,4,(4294967276u+r6),5473208u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5473211u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5473217u,5473212u);r4=p;pc=t;goto out;}
L5383c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5383c4:steps+=5;
ST(u32,4,(0u+r6),15u,5473220u);
ST(u32,4,(4294967292u+r6),r3,5473226u);
ST(u8,1,(4294967276u+r6),((r3>>0)&255u),5473229u);
{u32 x=LD(u32,4,(4294967268u+r6),5473232u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5383e2;
L5383d6:steps+=3;
r1=LD(u32,4,(4294967248u+r6),5473238u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5473241u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5473247u,5473242u);r4=p;pc=t;goto out;}
L5383df:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5383e2:steps+=7;
ST(u32,4,(4294967268u+r6),15u,5473250u);
ST(u32,4,(4294967264u+r6),r3,5473257u);
ST(u8,1,(4294967248u+r6),((r3>>0)&255u),5473260u);
{u32 x=r7,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5473203u;goto out_flags;}goto L5383b3;}
L5383f9:steps+=2;
{u32 x=LD(u32,4,r4,5473273u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5473274u);r4+=4;r3=x;}
L5383fb:steps+=3;
{u32 x=LD(u32,4,r4,5473275u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5473276u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5473277u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5473280u:goto L538400;
case 5473309u:goto L53841d;
default:goto out_flags;}
L538400:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5473280u);r4=p;}
r1=LD(u32,4,(12u+r4),5473281u);
ST(u8,1,(0u+r4),0u,5473285u);
r0=LD(u32,4,(0u+r4),5473289u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5473292u);r4=p;}
r0=LD(u32,4,(16u+r4),5473293u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5473297u);r4=p;}
r1=LD(u32,4,(16u+r4),5473298u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5473302u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5473303u);r4=p;}
{u32 t=5483728u,p=r4-4;ST(u32,4,p,5473309u,5473304u);r4=p;pc=t;goto out;}
L53841d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5473312u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5473328u:goto L538430;
case 5473340u:goto L53843c;
case 5473344u:goto L538440;
case 5473356u:goto L53844c;
case 5473369u:goto L538459;
case 5473376u:goto L538460;
case 5473377u:goto L538461;
default:goto out_flags;}
L538430:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5473328u);r4=p;}
r5=LD(u32,4,(8u+r4),5473329u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5473333u);r4=p;}
r6=r0;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538461;
L53843c:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5473340u);r4=p;}
r7=(28u+r3);
L538440:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5473344u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5473346u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5473348u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5473356u,5473351u);r4=p;pc=t;goto out;}
L53844c:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5473356u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5473358u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5473360u);r4=p;}
r1=(28u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5473369u,5473364u);r4=p;pc=t;goto out;}
L538459:steps+=3;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5473344u;goto out_flags;}goto L538440;}
L538460:steps+=1;
{u32 x=LD(u32,4,r4,5473376u);r4+=4;r7=x;}
L538461:steps+=3;
{u32 x=LD(u32,4,r4,5473377u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5473378u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5473379u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5473392u:goto L538470;
default:goto out_flags;}
L538470:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5473392u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5473393u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5473397u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5473398u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5473408u:goto L538480;
case 5473439u:goto L53849f;
default:goto out_flags;}
L538480:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5473408u);r4=p;}
r2=LD(u32,4,(16u+r4),5473409u);
ST(u8,1,(0u+r4),0u,5473413u);
r0=LD(u32,4,(0u+r4),5473417u);
r1=LD(u32,4,(0u+r4),5473420u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5473423u);r4=p;}
r0=LD(u32,4,(16u+r4),5473424u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5473428u);r4=p;}
r1=LD(u32,4,(16u+r4),5473429u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5473433u);r4=p;}
{u32 t=5479472u,p=r4-4;ST(u32,4,p,5473439u,5473434u);r4=p;pc=t;goto out;}
L53849f:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5473442u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5384b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5473456u:goto L5384b0;
default:goto out_flags;}
L5384b0:steps+=2;
r0=LD(u32,4,(0u+r0),5473456u);
{pc=LD(u32,4,r4,5473458u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5384d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5473488u:goto L5384d0;
default:goto out_flags;}
L5384d0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5473488u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5473489u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5473493u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5473494u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5384e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5473504u:goto L5384e0;
case 5473545u:goto L538509;
default:goto out_flags;}
L5384e0:steps+=16;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5473507u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),5473512u);
r1=LD(u32,4,(12u+r4),5473516u);
r2=LD(u32,4,(12u+r4),5473520u);
ST(u8,1,(8u+r4),((r0>>0)&255u),5473524u);
r0=LD(u32,4,(8u+r4),5473528u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5473532u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5473533u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5473534u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5473535u);r4=p;}
r0=r7;
r1=r3;
{u32 t=5479584u,p=r4-4;ST(u32,4,p,5473545u,5473540u);r4=p;pc=t;goto out;}
L538509:steps+=13;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5473552u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5473552u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<3));
r0=(0u+r7+(r0<<2));
{u32 x=LD(u32,4,r4,5473573u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5473577u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5473584u:goto L538530;
case 5473596u:goto L53853c;
case 5473603u:goto L538543;
case 5473609u:goto L538549;
case 5473623u:goto L538557;
case 5473631u:goto L53855f;
case 5473634u:goto L538562;
case 5473649u:goto L538571;
case 5473655u:goto L538577;
case 5473658u:goto L53857a;
case 5473677u:goto L53858d;
case 5473679u:goto L53858f;
default:goto out_flags;}
L538530:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5473584u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5473585u);r4=p;}
r5=LD(u32,4,(12u+r4),5473586u);
r3=r0;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53858f;
L53853c:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5473596u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5473597u);r4=p;}
r6=(24u+r3);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L538543:steps+=3;
r0=LD(u32,4,(0u+r6),5473603u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538562;
L538549:steps+=5;
r1=LD(u32,4,(20u+r4),5473609u);
r2=LD(u32,4,(4u+r6),5473613u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5473616u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5473617u);r4=p;}
{u32 t=5473184u,p=r4-4;ST(u32,4,p,5473623u,5473618u);r4=p;pc=t;goto out;}
L538557:steps+=3;
r0=LD(u32,4,(0u+r6),5473623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5473625u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5473631u,5473626u);r4=p;pc=t;goto out;}
L53855f:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L538562:steps+=6;
ST(u32,4,(0u+r6),r7,5473634u);
ST(u32,4,(4u+r6),r7,5473636u);
ST(u32,4,(8u+r6),r7,5473639u);
r0=LD(u32,4,(4294967276u+r6),5473642u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53857a;
L538571:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5473649u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5473655u,5473650u);r4=p;pc=t;goto out;}
L538577:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53857a:steps+=7;
ST(u32,4,(4294967276u+r6),r7,5473658u);
ST(u32,4,(4294967280u+r6),r7,5473661u);
ST(u32,4,(4294967284u+r6),r7,5473664u);
{u32 x=r3,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5473603u;goto out_flags;}goto L538543;}
L53858d:steps+=2;
{u32 x=LD(u32,4,r4,5473677u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5473678u);r4+=4;r6=x;}
L53858f:steps+=3;
{u32 x=LD(u32,4,r4,5473679u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5473680u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5473681u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5385a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5473696u:goto L5385a0;
case 5473725u:goto L5385bd;
default:goto out_flags;}
L5385a0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5473696u);r4=p;}
r1=LD(u32,4,(12u+r4),5473697u);
ST(u8,1,(0u+r4),0u,5473701u);
r0=LD(u32,4,(0u+r4),5473705u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5473708u);r4=p;}
r0=LD(u32,4,(16u+r4),5473709u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5473713u);r4=p;}
r1=LD(u32,4,(16u+r4),5473714u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5473718u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5473719u);r4=p;}
{u32 t=5483888u,p=r4-4;ST(u32,4,p,5473725u,5473720u);r4=p;pc=t;goto out;}
L5385bd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5473728u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5385d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5473744u:goto L5385d0;
case 5473758u:goto L5385de;
case 5473761u:goto L5385e1;
case 5473769u:goto L5385e9;
case 5473784u:goto L5385f8;
case 5473791u:goto L5385ff;
default:goto out_flags;}
L5385d0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5473744u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5473745u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5473746u);r4=p;}
r5=LD(u32,4,(16u+r4),5473747u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5473751u);r4=p;}
r6=r0;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5385ff;
L5385de:steps+=1;
r3=(20u+r7);
L5385e1:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5473761u);r4=p;}
r0=r6;
{u32 t=5476208u,p=r4-4;ST(u32,4,p,5473769u,5473764u);r4=p;pc=t;goto out;}
L5385e9:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r7),5473769u)))<<0)&255u);
r1=(20u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5473775u);r4=p;}
ST(u8,1,(16u+r6),((r0>>0)&255u),5473776u);
{u32 t=5476608u,p=r4-4;ST(u32,4,p,5473784u,5473779u);r4=p;pc=t;goto out;}
L5385f8:steps+=3;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5473761u;goto out_flags;}goto L5385e1;}
L5385ff:steps+=5;
{u32 x=LD(u32,4,r4,5473791u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5473792u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5473793u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5473794u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5473795u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5473808u:goto L538610;
default:goto out_flags;}
L538610:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5473808u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5473809u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5473813u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5473814u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5473824u:goto L538620;
case 5473851u:goto L53863b;
default:goto out_flags;}
L538620:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5473824u);r4=p;}
r2=LD(u32,4,(12u+r4),5473825u);
ST(u8,1,(0u+r4),0u,5473829u);
r0=LD(u32,4,(0u+r4),5473833u);
r1=LD(u32,4,(0u+r4),5473836u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5473839u);r4=p;}
r0=LD(u32,4,(12u+r4),5473840u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5473844u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5473845u);r4=p;}
{u32 t=5479696u,p=r4-4;ST(u32,4,p,5473851u,5473846u);r4=p;pc=t;goto out;}
L53863b:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5473854u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5473856u:goto L538640;
default:goto out_flags;}
L538640:steps+=2;
r0=LD(u32,4,(0u+r0),5473856u);
{pc=LD(u32,4,r4,5473858u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5473888u:goto L538660;
case 5473982u:goto L5386be;
case 5474006u:goto L5386d6;
case 5474015u:goto L5386df;
default:goto out_flags;}
L538660:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5473888u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5473889u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5473893u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5473894u);r4+=4;goto out;}
L5386be:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5473984u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5473985u);r4+=4;goto out;}
L5386d6:steps+=4;
ST(u32,4,(0u+r0),r1,5474006u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5474006u;goto out_flags;}goto L5386d6;}
L5386df:steps+=1;
{pc=LD(u32,4,r4,5474015u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5386e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5474016u:goto L5386e0;
case 5474065u:goto L538711;
default:goto out_flags;}
L5386e0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5474016u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5474017u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5474021u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5474022u);r4+=4;goto out;}
L538711:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5474067u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5474068u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5474080u:goto L538720;
default:goto out_flags;}
L538720:steps+=2;
r0=LD(u32,4,(0u+r0),5474080u);
{pc=LD(u32,4,r4,5474082u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5474112u:goto L538740;
case 5474206u:goto L53879e;
case 5474230u:goto L5387b6;
case 5474239u:goto L5387bf;
default:goto out_flags;}
L538740:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5474112u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5474113u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5474117u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5474118u);r4+=4;goto out;}
L53879e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5474208u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5474209u);r4+=4;goto out;}
L5387b6:steps+=4;
ST(u32,4,(0u+r0),r1,5474230u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5474230u;goto out_flags;}goto L5387b6;}
L5387bf:steps+=1;
{pc=LD(u32,4,r4,5474239u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5387c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5474240u:goto L5387c0;
case 5474289u:goto L5387f1;
case 5474312u:goto L538808;
case 5474318u:goto L53880e;
case 5474325u:goto L538815;
default:goto out_flags;}
L5387c0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5474240u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5474241u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5474245u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5474246u);r4+=4;goto out;}
L5387f1:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5474291u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5474292u);r4+=4;goto out;}
L538808:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5474312u);r4=p;}
{u32 t=5411072u,p=r4-4;ST(u32,4,p,5474318u,5474313u);r4=p;pc=t;goto out;}
L53880e:steps+=3;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5474312u;goto out_flags;}goto L538808;}
L538815:steps+=3;
{u32 x=LD(u32,4,r4,5474325u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5474326u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5474327u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5474336u:goto L538820;
case 5474365u:goto L53883d;
default:goto out_flags;}
L538820:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5474336u);r4=p;}
r1=LD(u32,4,(12u+r4),5474337u);
ST(u8,1,(0u+r4),0u,5474341u);
r0=LD(u32,4,(0u+r4),5474345u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5474348u);r4=p;}
r0=LD(u32,4,(16u+r4),5474349u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5474353u);r4=p;}
r1=LD(u32,4,(16u+r4),5474354u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5474358u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5474359u);r4=p;}
{u32 t=5484112u,p=r4-4;ST(u32,4,p,5474365u,5474360u);r4=p;pc=t;goto out;}
L53883d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5474368u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5474384u:goto L538850;
case 5474399u:goto L53885f;
case 5474409u:goto L538869;
case 5474420u:goto L538874;
case 5474424u:goto L538878;
case 5474443u:goto L53888b;
case 5474452u:goto L538894;
case 5474468u:goto L5388a4;
case 5474480u:goto L5388b0;
default:goto out_flags;}
L538850:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5474387u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5474388u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5474389u);r4=p;}
r6=r0;
{u32 x=r6,y=(LD(u32,4,(28u+r4),5474392u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5474396u);r4=p;}
if(zf)goto L5388b0;
L53885f:steps+=3;
r5=LD(u32,4,(36u+r4),5474399u);
{u32 x=r5,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=(16u+r6);
L538869:steps+=4;
r0=LD(u32,4,(36u+r4),5474409u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5474413u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5474414u);r4=p;}
{u32 t=5477072u,p=r4-4;ST(u32,4,p,5474420u,5474415u);r4=p;pc=t;goto out;}
L538874:steps+=2;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538894;
L538878:steps+=9;
r0=LD(u32,4,(4u+r7),5474424u);
r1=LD(u32,4,(0u+r0),5474427u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5474429u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5474430u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5474431u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5474432u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5474437u);r4=p;}
{u32 t=4953552u,p=r4-4;ST(u32,4,p,5474443u,5474438u);r4=p;pc=t;goto out;}
L53888b:steps+=3;
r3=r5;
r0=r7;
{u32 t=5465344u,p=r4-4;ST(u32,4,p,5474452u,5474447u);r4=p;pc=t;goto out;}
L538894:steps+=5;
r3=LD(u32,4,(36u+r4),5474452u);
r2=(12u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5474459u);r4=p;}
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5477488u,p=r4-4;ST(u32,4,p,5474468u,5474463u);r4=p;pc=t;goto out;}
L5388a4:steps+=4;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(LD(u32,4,(32u+r4),5474474u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5474409u;goto out_flags;}goto L538869;}
L5388b0:steps+=6;
{u32 x=LD(u32,4,r4,5474480u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5474481u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5474482u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5474483u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5474487u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5388c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5474496u:goto L5388c0;
default:goto out_flags;}
L5388c0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5474496u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5474497u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5474501u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5474502u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5388d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5474512u:goto L5388d0;
case 5474551u:goto L5388f7;
default:goto out_flags;}
L5388d0:steps+=16;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5474515u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),5474520u);
r1=LD(u32,4,(12u+r4),5474524u);
r2=LD(u32,4,(12u+r4),5474528u);
ST(u8,1,(8u+r4),((r0>>0)&255u),5474532u);
r0=LD(u32,4,(8u+r4),5474536u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5474540u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5474541u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5474542u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5474543u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5474544u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5474545u);r4=p;}
{u32 t=5482896u,p=r4-4;ST(u32,4,p,5474551u,5474546u);r4=p;pc=t;goto out;}
L5388f7:steps+=15;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5474558u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5474558u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5474582u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5474586u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5474592u:goto L538920;
case 5474621u:goto L53893d;
default:goto out_flags;}
L538920:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5474592u);r4=p;}
r1=LD(u32,4,(12u+r4),5474593u);
ST(u8,1,(0u+r4),0u,5474597u);
r0=LD(u32,4,(0u+r4),5474601u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5474604u);r4=p;}
r0=LD(u32,4,(16u+r4),5474605u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5474609u);r4=p;}
r1=LD(u32,4,(16u+r4),5474610u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5474614u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5474615u);r4=p;}
{u32 t=5478624u,p=r4-4;ST(u32,4,p,5474621u,5474616u);r4=p;pc=t;goto out;}
L53893d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5474624u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538950(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5474640u:goto L538950;
case 5474654u:goto L53895e;
case 5474656u:goto L538960;
case 5474664u:goto L538968;
case 5474680u:goto L538978;
case 5474708u:goto L538994;
case 5474710u:goto L538996;
default:goto out_flags;}
L538950:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5474640u);r4=p;}
r3=r0;
{u32 x=r3,y=(LD(u32,4,(8u+r4),5474643u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5474647u);r4=p;}
r5=LD(u32,4,(16u+r4),5474648u);
if(zf)goto L538996;
L53895e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5474654u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5474655u);r4=p;}
L538960:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5474656u);r4=p;}
r0=r3;
{u32 t=5276928u,p=r4-4;ST(u32,4,p,5474664u,5474659u);r4=p;pc=t;goto out;}
L538968:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5474664u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5474666u);r4=p;}
r0=(12u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5474671u);r4=p;}
r1=(12u+r3);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5474680u,5474675u);r4=p;pc=t;goto out;}
L538978:steps+=9;
r0=LD(u32,4,(40u+r5),5474680u);
ST(u32,4,(40u+r3),r0,5474683u);
r7=(44u+r3);
{u32 x=r3,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),5474692u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=9u;
r6=(44u+r5);
SAVE_REGS;SAVE_FLAGS;*X->eip=5474704u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5474704u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=5474656u;goto out_flags;}goto L538960;}
L538994:steps+=2;
{u32 x=LD(u32,4,r4,5474708u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5474709u);r4+=4;r6=x;}
L538996:steps+=3;
{u32 x=LD(u32,4,r4,5474710u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5474711u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5474712u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5389a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5474720u:goto L5389a0;
default:goto out_flags;}
L5389a0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5474720u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5474721u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5474725u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5474726u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5389b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5474736u:goto L5389b0;
case 5474763u:goto L5389cb;
default:goto out_flags;}
L5389b0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5474736u);r4=p;}
r2=LD(u32,4,(12u+r4),5474737u);
ST(u8,1,(0u+r4),0u,5474741u);
r0=LD(u32,4,(0u+r4),5474745u);
r1=LD(u32,4,(0u+r4),5474748u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5474751u);r4=p;}
r0=LD(u32,4,(12u+r4),5474752u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5474756u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5474757u);r4=p;}
{u32 t=5480160u,p=r4-4;ST(u32,4,p,5474763u,5474758u);r4=p;pc=t;goto out;}
L5389cb:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5474766u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5389d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5474768u:goto L5389d0;
case 5474801u:goto L5389f1;
default:goto out_flags;}
L5389d0:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5474768u);r4=p;}
r1=LD(u32,4,(16u+r4),5474769u);
r2=LD(u32,4,(20u+r4),5474773u);
ST(u8,1,(0u+r4),0u,5474777u);
r0=LD(u32,4,(0u+r4),5474781u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5474784u);r4=p;}
r0=LD(u32,4,(16u+r4),5474785u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5474789u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5474790u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5474791u);r4=p;}
r0=LD(u32,4,(40u+r4),5474792u);
{u32 t=5480272u,p=r4-4;ST(u32,4,p,5474801u,5474796u);r4=p;pc=t;goto out;}
L5389f1:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5474804u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5474816u:goto L538a00;
case 5474828u:goto L538a0c;
case 5474833u:goto L538a11;
case 5474837u:goto L538a15;
case 5474922u:goto L538a6a;
case 5474935u:goto L538a77;
case 5474937u:goto L538a79;
default:goto out_flags;}
L538a00:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5474816u);r4=p;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5474821u);r4=p;}
r5=LD(u32,4,(12u+r4),5474822u);
if((cf|zf))goto L538a79;
L538a0c:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5474828u);r4=p;}
r0=(60u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5474832u);r4=p;}
L538a11:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538a6a;
L538a15:steps+=28;
r1=LD(u32,4,(0u+r2),5474837u);
ST(u32,4,(0u+r5),r1,5474839u);
r1=LD(u8,1,(4u+r2),5474842u);
ST(u8,1,(4294967240u+r0),((r1>>0)&255u),5474846u);
r1=LD(u32,4,(8u+r2),5474849u);
ST(u32,4,(4294967244u+r0),r1,5474852u);
r6=(12u+r2);
r7=(4294967248u+r0);
r1=9u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5474866u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5474866u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(48u+r2),5474868u);
ST(u8,1,(4294967284u+r0),((r1>>0)&255u),5474872u);
r1=LD(u32,4,(52u+r2),5474875u);
ST(u32,4,(4294967288u+r0),r1,5474878u);
r1=LD(u32,4,(56u+r2),5474881u);
ST(u32,4,(4294967292u+r0),r1,5474884u);
r1=LD(u32,4,(60u+r2),5474887u);
ST(u32,4,(0u+r0),r1,5474890u);
r1=LD(u32,4,(64u+r2),5474892u);
ST(u32,4,(4u+r0),r1,5474895u);
r1=LD(u32,4,(68u+r2),5474898u);
ST(u32,4,(8u+r0),r1,5474901u);
r1=LD(u32,4,(72u+r2),5474904u);
ST(u32,4,(12u+r0),r1,5474907u);
r1=LD(u32,4,(76u+r2),5474910u);
ST(u32,4,(16u+r0),r1,5474913u);
r1=LD(u32,4,(80u+r2),5474916u);
ST(u32,4,(20u+r0),r1,5474919u);
L538a6a:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=5474833u;goto out_flags;}goto L538a11;}
L538a77:steps+=2;
{u32 x=LD(u32,4,r4,5474935u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5474936u);r4+=4;r6=x;}
L538a79:steps+=3;
{u32 x=LD(u32,4,r4,5474937u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5474938u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5474939u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5474944u:goto L538a80;
case 5474973u:goto L538a9d;
default:goto out_flags;}
L538a80:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5474944u);r4=p;}
r1=LD(u32,4,(16u+r4),5474945u);
ST(u8,1,(0u+r4),0u,5474949u);
r0=LD(u32,4,(0u+r4),5474953u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5474956u);r4=p;}
r0=LD(u32,4,(24u+r4),5474957u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5474961u);r4=p;}
r1=LD(u32,4,(20u+r4),5474962u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5474966u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5474967u);r4=p;}
{u32 t=5480448u,p=r4-4;ST(u32,4,p,5474973u,5474968u);r4=p;pc=t;goto out;}
L538a9d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5474976u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5474992u:goto L538ab0;
case 5475048u:goto L538ae8;
case 5475052u:goto L538aec;
case 5475066u:goto L538afa;
case 5475075u:goto L538b03;
case 5475089u:goto L538b11;
case 5475099u:goto L538b1b;
case 5475104u:goto L538b20;
case 5475109u:goto L538b25;
case 5475116u:goto L538b2c;
case 5475125u:goto L538b35;
default:goto out_flags;}
L538ab0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5474992u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5474995u);r4=p;}
{u32 x=7803393u,p=r4-4;ST(u32,4,p,x,5474997u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5475002u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5475008u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5475012u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5475013u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5475014u);r4=p;}
r0=LD(u32,4,(8474856u),5475015u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5475022u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5475026u);
ST(u32,4,(4294967280u+r5),r4,5475032u);
r7=r1;
r6=LD(u32,4,(8u+r5),5475037u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,5475042u);
ST(u32,4,(4294967292u+r5),r3,5475045u);
L538ae8:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L538b35;
L538aec:steps+=5;
ST(u32,4,(4294967272u+r5),r6,5475052u);
ST(u32,4,(4294967268u+r5),r6,5475055u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5475060u);
if(zf)goto L538b03;
L538afa:steps+=3;
r1=LD(u32,4,(12u+r5),5475066u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5475069u);r4=p;}
{u32 t=5461232u,p=r4-4;ST(u32,4,p,5475075u,5475070u);r4=p;pc=t;goto out;}
L538b03:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),5475081u);
ST(u32,4,(8u+r5),r6,5475084u);
{if(steps>=X->end){pc=5475048u;goto out_flags;}goto L538ae8;}
L538b11:steps+=4;
r6=LD(u32,4,(4294967276u+r5),5475089u);
r7=LD(u32,4,(8u+r5),5475092u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538b2c;
L538b1b:steps+=1;
goto L538b20;
L538b20:steps+=1;
{u32 t=5440448u,p=r4-4;ST(u32,4,p,5475109u,5475104u);r4=p;pc=t;goto out;}
L538b25:steps+=3;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5475104u;goto out_flags;}goto L538b20;}
L538b2c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5475118u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5475119u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5475125u,5475120u);r4=p;pc=t;goto out;}
L538b35:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5475125u);
ST(u32,4,(0u+X->fs),r1,5475128u);
{u32 x=LD(u32,4,r4,5475135u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5475136u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5475137u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5475138u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5475141u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5475142u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5475152u:goto L538b50;
case 5475181u:goto L538b6d;
default:goto out_flags;}
L538b50:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5475152u);r4=p;}
r1=LD(u32,4,(16u+r4),5475153u);
ST(u8,1,(0u+r4),0u,5475157u);
r0=LD(u32,4,(0u+r4),5475161u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5475164u);r4=p;}
r0=LD(u32,4,(24u+r4),5475165u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5475169u);r4=p;}
r1=LD(u32,4,(20u+r4),5475170u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5475174u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5475175u);r4=p;}
{u32 t=5480640u,p=r4-4;ST(u32,4,p,5475181u,5475176u);r4=p;pc=t;goto out;}
L538b6d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5475184u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5475200u:goto L538b80;
case 5475264u:goto L538bc0;
case 5475268u:goto L538bc4;
case 5475282u:goto L538bd2;
case 5475288u:goto L538bd8;
case 5475303u:goto L538be7;
case 5475313u:goto L538bf1;
case 5475318u:goto L538bf6;
case 5475325u:goto L538bfd;
case 5475334u:goto L538c06;
case 5475398u:goto L538c46;
case 5475420u:goto L538c5c;
case 5475436u:goto L538c6c;
default:goto out_flags;}
L538b80:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5475200u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5475203u);r4=p;}
{u32 x=7860081u,p=r4-4;ST(u32,4,p,x,5475205u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5475210u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5475216u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5475220u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5475221u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5475222u);r4=p;}
r0=LD(u32,4,(8474856u),5475223u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5475230u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5475234u);
ST(u32,4,(4294967280u+r5),r4,5475240u);
r7=r1;
r3=r2;
r6=LD(u32,4,(8u+r5),5475247u);
ST(u32,4,(4294967276u+r5),r6,5475250u);
ST(u32,4,(4294967292u+r5),0u,5475253u);
r4=(0u+r4);
L538bc0:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L538c06;
L538bc4:steps+=5;
ST(u32,4,(4294967272u+r5),r6,5475268u);
ST(u32,4,(4294967268u+r5),r6,5475271u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5475276u);
if(zf)goto L538bd8;
L538bd2:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5475282u);r4=p;}
{u32 t=5461360u,p=r4-4;ST(u32,4,p,5475288u,5475283u);r4=p;pc=t;goto out;}
L538bd8:steps+=5;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),0u,5475294u);
ST(u32,4,(8u+r5),r6,5475298u);
{if(steps>=X->end){pc=5475264u;goto out_flags;}goto L538bc0;}
L538be7:steps+=4;
r6=LD(u32,4,(4294967276u+r5),5475303u);
r7=LD(u32,4,(8u+r5),5475306u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538bfd;
L538bf1:steps+=1;
{u32 t=5440528u,p=r4-4;ST(u32,4,p,5475318u,5475313u);r4=p;pc=t;goto out;}
L538bf6:steps+=3;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5475313u;goto out_flags;}goto L538bf1;}
L538bfd:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5475325u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5475327u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5475334u,5475329u);r4=p;pc=t;goto out;}
L538c06:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5475334u);
ST(u32,4,(0u+X->fs),r1,5475337u);
{u32 x=LD(u32,4,r4,5475344u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5475345u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5475346u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5475347u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5475350u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5475351u);r4+=4;goto out;}
L538c46:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5475400u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5475401u);r4+=4;goto out;}
L538c5c:steps+=1;
{pc=LD(u32,4,r4,5475420u);r4+=4;goto out;}
L538c6c:steps+=1;
{pc=LD(u32,4,r4,5475436u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5475440u:goto L538c70;
case 5475496u:goto L538ca8;
case 5475500u:goto L538cac;
case 5475514u:goto L538cba;
case 5475523u:goto L538cc3;
case 5475537u:goto L538cd1;
case 5475547u:goto L538cdb;
case 5475552u:goto L538ce0;
case 5475558u:goto L538ce6;
case 5475565u:goto L538ced;
case 5475574u:goto L538cf6;
default:goto out_flags;}
L538c70:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5475440u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5475443u);r4=p;}
{u32 x=7878913u,p=r4-4;ST(u32,4,p,x,5475445u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5475450u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5475456u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5475460u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5475461u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5475462u);r4=p;}
r0=LD(u32,4,(8474856u),5475463u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5475470u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5475474u);
ST(u32,4,(4294967280u+r5),r4,5475480u);
r7=r1;
r6=LD(u32,4,(8u+r5),5475485u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,5475490u);
ST(u32,4,(4294967292u+r5),r3,5475493u);
L538ca8:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L538cf6;
L538cac:steps+=5;
ST(u32,4,(4294967272u+r5),r6,5475500u);
ST(u32,4,(4294967268u+r5),r6,5475503u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5475508u);
if(zf)goto L538cc3;
L538cba:steps+=3;
r1=LD(u32,4,(12u+r5),5475514u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5475517u);r4=p;}
{u32 t=5461456u,p=r4-4;ST(u32,4,p,5475523u,5475518u);r4=p;pc=t;goto out;}
L538cc3:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),5475529u);
ST(u32,4,(8u+r5),r6,5475532u);
{if(steps>=X->end){pc=5475496u;goto out_flags;}goto L538ca8;}
L538cd1:steps+=4;
r6=LD(u32,4,(4294967276u+r5),5475537u);
r7=LD(u32,4,(8u+r5),5475540u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538ced;
L538cdb:steps+=1;
goto L538ce0;
L538ce0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5475552u);r4=p;}
{u32 t=5411072u,p=r4-4;ST(u32,4,p,5475558u,5475553u);r4=p;pc=t;goto out;}
L538ce6:steps+=3;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5475552u;goto out_flags;}goto L538ce0;}
L538ced:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5475567u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5475568u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5475574u,5475569u);r4=p;pc=t;goto out;}
L538cf6:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5475574u);
ST(u32,4,(0u+X->fs),r1,5475577u);
{u32 x=LD(u32,4,r4,5475584u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5475585u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5475586u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5475587u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5475590u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5475591u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5475600u:goto L538d10;
case 5475656u:goto L538d48;
case 5475660u:goto L538d4c;
case 5475674u:goto L538d5a;
case 5475683u:goto L538d63;
case 5475697u:goto L538d71;
case 5475707u:goto L538d7b;
case 5475712u:goto L538d80;
case 5475719u:goto L538d87;
case 5475726u:goto L538d8e;
case 5475735u:goto L538d97;
default:goto out_flags;}
L538d10:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5475600u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5475603u);r4=p;}
{u32 x=7803345u,p=r4-4;ST(u32,4,p,x,5475605u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5475610u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5475616u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5475620u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5475621u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5475622u);r4=p;}
r0=LD(u32,4,(8474856u),5475623u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5475630u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5475634u);
ST(u32,4,(4294967280u+r5),r4,5475640u);
r7=r1;
r6=LD(u32,4,(8u+r5),5475645u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,5475650u);
ST(u32,4,(4294967292u+r5),r3,5475653u);
L538d48:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L538d97;
L538d4c:steps+=5;
ST(u32,4,(4294967272u+r5),r6,5475660u);
ST(u32,4,(4294967268u+r5),r6,5475663u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5475668u);
if(zf)goto L538d63;
L538d5a:steps+=3;
r1=LD(u32,4,(12u+r5),5475674u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5475677u);r4=p;}
{u32 t=5461568u,p=r4-4;ST(u32,4,p,5475683u,5475678u);r4=p;pc=t;goto out;}
L538d63:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),5475689u);
ST(u32,4,(8u+r5),r6,5475692u);
{if(steps>=X->end){pc=5475656u;goto out_flags;}goto L538d48;}
L538d71:steps+=4;
r6=LD(u32,4,(4294967276u+r5),5475697u);
r7=LD(u32,4,(8u+r5),5475700u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538d8e;
L538d7b:steps+=1;
goto L538d80;
L538d80:steps+=2;
r0=r6;
{u32 t=5477856u,p=r4-4;ST(u32,4,p,5475719u,5475714u);r4=p;pc=t;goto out;}
L538d87:steps+=3;
{u32 x=r6,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5475712u;goto out_flags;}goto L538d80;}
L538d8e:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5475728u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5475729u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5475735u,5475730u);r4=p;pc=t;goto out;}
L538d97:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5475735u);
ST(u32,4,(0u+X->fs),r1,5475738u);
{u32 x=LD(u32,4,r4,5475745u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5475746u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5475747u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5475748u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5475751u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5475752u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5475808u:goto L538de0;
case 5475817u:goto L538de9;
case 5475835u:goto L538dfb;
default:goto out_flags;}
L538de0:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5475808u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5475809u);r4=p;}
r0=r6;
{u32 t=5476208u,p=r4-4;ST(u32,4,p,5475817u,5475812u);r4=p;pc=t;goto out;}
L538de9:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r7),5475817u)))<<0)&255u);
r1=(20u+r6);
r3=(20u+r7);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5475826u);r4=p;}
ST(u8,1,(16u+r6),((r0>>0)&255u),5475827u);
{u32 t=5476608u,p=r4-4;ST(u32,4,p,5475835u,5475830u);r4=p;pc=t;goto out;}
L538dfb:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5475837u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5475838u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5475840u:goto L538e00;
case 5475857u:goto L538e11;
case 5475867u:goto L538e1b;
case 5475886u:goto L538e2e;
case 5475893u:goto L538e35;
case 5475905u:goto L538e41;
default:goto out_flags;}
L538e00:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5475843u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5475844u);r4=p;}
r5=LD(u32,4,(24u+r4),5475845u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5475849u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5475850u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5475851u);r4=p;}
{u32 t=5477072u,p=r4-4;ST(u32,4,p,5475857u,5475852u);r4=p;pc=t;goto out;}
L538e11:steps+=4;
r3=(16u+r5);
r7=(16u+r6);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538e35;
L538e1b:steps+=9;
r0=LD(u32,4,(4u+r7),5475867u);
r1=LD(u32,4,(0u+r0),5475870u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5475872u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5475873u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5475874u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5475875u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5475880u);r4=p;}
{u32 t=4953552u,p=r4-4;ST(u32,4,p,5475886u,5475881u);r4=p;pc=t;goto out;}
L538e2e:steps+=2;
r0=r7;
{u32 t=5465344u,p=r4-4;ST(u32,4,p,5475893u,5475888u);r4=p;pc=t;goto out;}
L538e35:steps+=4;
r1=(28u+r6);
r3=(28u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5475899u);r4=p;}
{u32 t=5477488u,p=r4-4;ST(u32,4,p,5475905u,5475900u);r4=p;pc=t;goto out;}
L538e41:steps+=6;
{u32 x=LD(u32,4,r4,5475905u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5475906u);r4+=4;r5=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5475909u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5475913u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5475984u:goto L538e90;
case 5475997u:goto L538e9d;
case 5476016u:goto L538eb0;
case 5476023u:goto L538eb7;
case 5476055u:goto L538ed7;
case 5476094u:goto L538efe;
case 5476138u:goto L538f2a;
default:goto out_flags;}
L538e90:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5475987u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5475988u);r4=p;}
r3=r0;
r7=r1;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538eb7;
L538e9d:steps+=9;
r0=LD(u32,4,(4u+r7),5475997u);
r1=LD(u32,4,(0u+r0),5476000u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5476002u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5476003u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5476004u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5476005u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5476010u);r4=p;}
{u32 t=4953552u,p=r4-4;ST(u32,4,p,5476016u,5476011u);r4=p;pc=t;goto out;}
L538eb0:steps+=2;
r0=r7;
{u32 t=5465344u,p=r4-4;ST(u32,4,p,5476023u,5476018u);r4=p;pc=t;goto out;}
L538eb7:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,5476025u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5476026u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5476030u);r4+=4;goto out;}
L538ed7:steps+=3;
r2=LD(u32,4,(8u+r4),5476055u);
ST(u32,4,(4u+r6),r2,5476059u);
{pc=LD(u32,4,r4,5476062u);r4+=12;goto out;}
L538efe:steps+=1;
{pc=LD(u32,4,r4,5476094u);r4+=4;goto out;}
L538f2a:steps+=1;
{pc=LD(u32,4,r4,5476138u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5476160u:goto L538f40;
case 5476173u:goto L538f4d;
case 5476192u:goto L538f60;
case 5476199u:goto L538f67;
default:goto out_flags;}
L538f40:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5476163u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5476164u);r4=p;}
r3=r0;
r7=r1;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538f67;
L538f4d:steps+=9;
r0=LD(u32,4,(4u+r7),5476173u);
r1=LD(u32,4,(0u+r0),5476176u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5476178u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5476179u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5476180u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5476181u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5476186u);r4=p;}
{u32 t=4953552u,p=r4-4;ST(u32,4,p,5476192u,5476187u);r4=p;pc=t;goto out;}
L538f60:steps+=2;
r0=r7;
{u32 t=5465344u,p=r4-4;ST(u32,4,p,5476199u,5476194u);r4=p;pc=t;goto out;}
L538f67:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,5476201u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5476202u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5476206u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f538f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5476208u:goto L538f70;
case 5476226u:goto L538f82;
case 5476233u:goto L538f89;
case 5476259u:goto L538fa3;
case 5476266u:goto L538faa;
case 5476275u:goto L538fb3;
case 5476282u:goto L538fba;
case 5476286u:goto L538fbe;
case 5476308u:goto L538fd4;
case 5476312u:goto L538fd8;
case 5476341u:goto L538ff5;
case 5476351u:goto L538fff;
case 5476369u:goto L539011;
case 5476409u:goto L539039;
case 5476413u:goto L53903d;
case 5476417u:goto L539041;
case 5476439u:goto L539057;
case 5476443u:goto L53905b;
case 5476450u:goto L539062;
case 5476467u:goto L539073;
case 5476483u:goto L539083;
case 5476495u:goto L53908f;
case 5476499u:goto L539093;
case 5476505u:goto L539099;
case 5476508u:goto L53909c;
case 5476515u:goto L5390a3;
case 5476530u:goto L5390b2;
case 5476535u:goto L5390b7;
case 5476539u:goto L5390bb;
case 5476555u:goto L5390cb;
case 5476558u:goto L5390ce;
case 5476560u:goto L5390d0;
case 5476585u:goto L5390e9;
default:goto out_flags;}
L538f70:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5476208u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5476209u);r4=p;}
r5=LD(u32,4,(12u+r4),5476210u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5476214u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5476215u);r4=p;}
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5390d0;
L538f82:steps+=3;
r0=LD(u32,4,(4u+r5),5476226u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L538fa3;
L538f89:steps+=10;
r3=LD(u32,4,(8u+r5),5476233u);
r1=r3;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5476245u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5476245u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L538fb3;
L538fa3:steps+=2;
r0=r7;
{u32 t=5477952u,p=r4-4;ST(u32,4,p,5476266u,5476261u);r4=p;pc=t;goto out;}
L538faa:steps+=6;
r0=r7;
{u32 x=LD(u32,4,r4,5476268u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5476269u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5476270u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5476271u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5476272u);r4+=8;goto out;}
L538fb3:steps+=3;
r6=LD(u32,4,(4u+r7),5476275u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L538fbe;
L538fba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L538fd4;
L538fbe:steps+=8;
r2=LD(u32,4,(8u+r7),5476286u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5476296u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5476296u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L538fd4:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L539039;
L538fd8:steps+=10;
ST(u8,1,(20u+r4),0u,5476312u);
r0=LD(u32,4,(20u+r4),5476317u);
r1=LD(u32,4,(20u+r4),5476321u);
r2=LD(u32,4,(20u+r4),5476325u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5476329u);r4=p;}
r0=LD(u32,4,(4u+r5),5476330u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5476333u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5476334u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5476335u);r4=p;}
{u32 t=5472800u,p=r4-4;ST(u32,4,p,5476341u,5476336u);r4=p;pc=t;goto out;}
L538ff5:steps+=4;
r0=LD(u32,4,(4u+r5),5476341u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L539011;
L538fff:steps+=9;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r7),5476354u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r7),r0,5476357u);
r0=r7;
{u32 x=LD(u32,4,r4,5476362u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5476363u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5476364u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5476365u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5476366u);r4+=8;goto out;}
L539011:steps+=17;
r1=LD(u32,4,(8u+r5),5476369u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5476379u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5476379u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(LD(u32,4,(4u+r7),5476394u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r7),r0,5476397u);
r0=r7;
{u32 x=LD(u32,4,r4,5476402u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5476403u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5476404u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5476405u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5476406u);r4+=8;goto out;}
L539039:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L539041;
L53903d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L539057;
L539041:steps+=8;
r2=LD(u32,4,(12u+r7),5476417u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5476427u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5476427u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L539057:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L53908f;
L53905b:steps+=2;
r1=r7;
{u32 t=5436928u,p=r4-4;ST(u32,4,p,5476450u,5476445u);r4=p;pc=t;goto out;}
L539062:steps+=7;
r3=r0;
r0=LD(u32,4,(4u+r5),5476452u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5476458u);r4=p;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5476461u);r4=p;}
{u32 t=5468768u,p=r4-4;ST(u32,4,p,5476467u,5476462u);r4=p;pc=t;goto out;}
L539073:steps+=6;
r0=LD(u32,4,(8u+r7),5476467u);
r2=LD(u32,4,(8u+r5),5476470u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5476476u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5476477u);r4=p;}
{u32 t=5480976u,p=r4-4;ST(u32,4,p,5476483u,5476478u);r4=p;pc=t;goto out;}
L539083:steps+=7;
ST(u32,4,(8u+r7),r0,5476483u);
r0=r7;
{u32 x=LD(u32,4,r4,5476488u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5476489u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5476490u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5476491u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5476492u);r4+=8;goto out;}
L53908f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53909c;
L539093:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5476499u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5476505u,5476500u);r4=p;pc=t;goto out;}
L539099:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53909c:steps+=2;
r1=r5;
{u32 t=5436928u,p=r4-4;ST(u32,4,p,5476515u,5476510u);r4=p;pc=t;goto out;}
L5390a3:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r1,5476519u);
ST(u32,4,(8u+r7),r1,5476522u);
ST(u32,4,(12u+r7),r1,5476525u);
if(zf)goto L5390ce;
L5390b2:steps+=1;
{u32 t=5444160u,p=r4-4;ST(u32,4,p,5476535u,5476530u);r4=p;pc=t;goto out;}
L5390b7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5390ce;
L5390bb:steps+=6;
r1=LD(u32,4,(4u+r7),5476539u);
r2=LD(u32,4,(4u+r5),5476542u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5476545u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5476546u);r4=p;}
r2=LD(u32,4,(8u+r5),5476547u);
{u32 t=5480976u,p=r4-4;ST(u32,4,p,5476555u,5476550u);r4=p;pc=t;goto out;}
L5390cb:steps+=1;
ST(u32,4,(8u+r7),r0,5476555u);
L5390ce:steps+=1;
r0=r7;
L5390d0:steps+=5;
{u32 x=LD(u32,4,r4,5476560u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5476561u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5476562u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5476563u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5476564u);r4+=8;goto out;}
L5390e9:steps+=1;
{pc=LD(u32,4,r4,5476585u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5476608u:goto L539100;
case 5476624u:goto L539110;
case 5476631u:goto L539117;
case 5476657u:goto L539131;
case 5476664u:goto L539138;
case 5476673u:goto L539141;
case 5476680u:goto L539148;
case 5476684u:goto L53914c;
case 5476708u:goto L539164;
case 5476716u:goto L53916c;
case 5476747u:goto L53918b;
case 5476764u:goto L53919c;
case 5476774u:goto L5391a6;
case 5476801u:goto L5391c1;
case 5476852u:goto L5391f4;
case 5476856u:goto L5391f8;
case 5476860u:goto L5391fc;
case 5476884u:goto L539214;
case 5476888u:goto L539218;
case 5476895u:goto L53921f;
case 5476920u:goto L539238;
case 5476940u:goto L53924c;
case 5476952u:goto L539258;
case 5476958u:goto L53925e;
case 5476967u:goto L539267;
case 5476976u:goto L539270;
case 5476979u:goto L539273;
case 5476986u:goto L53927a;
case 5476999u:goto L539287;
case 5477008u:goto L539290;
case 5477012u:goto L539294;
case 5477028u:goto L5392a4;
case 5477031u:goto L5392a7;
default:goto out_flags;}
L539100:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5476608u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5476609u);r4=p;}
r5=LD(u32,4,(12u+r4),5476610u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5476616u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5476617u);r4=p;}
if(zf)goto L5392a7;
L539110:steps+=3;
r0=LD(u32,4,(4u+r3),5476624u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L539131;
L539117:steps+=10;
r1=LD(u32,4,(8u+r3),5476631u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5476641u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5476641u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L539141;
L539131:steps+=2;
r0=r5;
{u32 t=5478016u,p=r4-4;ST(u32,4,p,5476664u,5476659u);r4=p;pc=t;goto out;}
L539138:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,5476666u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5476667u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5476668u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5476669u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5476670u);r4+=8;goto out;}
L539141:steps+=3;
r6=LD(u32,4,(4u+r5),5476673u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53914c;
L539148:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L539164;
L53914c:steps+=9;
r7=LD(u32,4,(8u+r5),5476684u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5476694u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5476694u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L539164:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5391f4;
L53916c:steps+=10;
r7=LD(u32,4,(4u+r3),5476716u);
ST(u8,1,(20u+r4),0u,5476719u);
r0=LD(u32,4,(20u+r4),5476724u);
r1=LD(u32,4,(20u+r4),5476728u);
r2=LD(u32,4,(20u+r4),5476732u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5476736u);r4=p;}
r0=LD(u32,4,(8u+r3),5476737u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5476740u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5476741u);r4=p;}
{u32 t=5473088u,p=r4-4;ST(u32,4,p,5476747u,5476742u);r4=p;pc=t;goto out;}
L53918b:steps+=6;
r1=LD(u32,4,(32u+r4),5476747u);
r2=LD(u32,4,(8u+r5),5476751u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5476757u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5476758u);r4=p;}
{u32 t=5473184u,p=r4-4;ST(u32,4,p,5476764u,5476759u);r4=p;pc=t;goto out;}
L53919c:steps+=4;
r0=LD(u32,4,(4u+r3),5476764u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5391c1;
L5391a6:steps+=11;
r2=LD(u32,4,(4u+r5),5476774u);
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r2+(r1<<3));
ST(u32,4,(8u+r5),r0,5476789u);
r0=r5;
{u32 x=LD(u32,4,r4,5476794u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5476795u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5476796u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5476797u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5476798u);r4+=8;goto out;}
L5391c1:steps+=20;
r1=LD(u32,4,(8u+r3),5476801u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5476811u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5476811u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(4u+r5),5476825u);
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r2+(r1<<3));
ST(u32,4,(8u+r5),r0,5476840u);
r0=r5;
{u32 x=LD(u32,4,r4,5476845u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5476846u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5476847u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5476848u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5476849u);r4+=8;goto out;}
L5391f4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5391fc;
L5391f8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L539214;
L5391fc:steps+=9;
r7=LD(u32,4,(12u+r5),5476860u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5476870u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5476870u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L539214:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L539258;
L539218:steps+=2;
r1=r5;
{u32 t=5437152u,p=r4-4;ST(u32,4,p,5476895u,5476890u);r4=p;pc=t;goto out;}
L53921f:steps+=7;
r7=LD(u32,4,(4u+r3),5476895u);
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r7+(r1<<3));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5476910u);r4=p;}
ST(u32,4,(24u+r4),r0,5476911u);
{u32 t=5469040u,p=r4-4;ST(u32,4,p,5476920u,5476915u);r4=p;pc=t;goto out;}
L539238:steps+=7;
r2=LD(u32,4,(8u+r3),5476920u);
r0=LD(u32,4,(24u+r4),5476923u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5476930u);r4=p;}
r2=LD(u32,4,(8u+r5),5476931u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5476934u);r4=p;}
{u32 t=5481056u,p=r4-4;ST(u32,4,p,5476940u,5476935u);r4=p;pc=t;goto out;}
L53924c:steps+=7;
ST(u32,4,(8u+r5),r0,5476940u);
r0=r5;
{u32 x=LD(u32,4,r4,5476945u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5476946u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5476947u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5476948u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5476949u);r4+=8;goto out;}
L539258:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L539273;
L53925e:steps+=3;
r1=LD(u32,4,(8u+r5),5476958u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5476961u);r4=p;}
{u32 t=5453120u,p=r4-4;ST(u32,4,p,5476967u,5476962u);r4=p;pc=t;goto out;}
L539267:steps+=3;
r1=LD(u32,4,(4u+r5),5476967u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5476970u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5476976u,5476971u);r4=p;pc=t;goto out;}
L539270:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L539273:steps+=2;
r1=r3;
{u32 t=5437152u,p=r4-4;ST(u32,4,p,5476986u,5476981u);r4=p;pc=t;goto out;}
L53927a:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r5),r7,5476988u);
ST(u32,4,(8u+r5),r7,5476991u);
ST(u32,4,(12u+r5),r7,5476994u);
if(zf)goto L5392a7;
L539287:steps+=3;
r6=r0;
r7=r5;
{u32 t=5444688u,p=r4-4;ST(u32,4,p,5477008u,5477003u);r4=p;pc=t;goto out;}
L539290:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5392a7;
L539294:steps+=6;
r2=LD(u32,4,(8u+r3),5477012u);
r0=LD(u32,4,(4u+r3),5477015u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5477018u);r4=p;}
r2=LD(u32,4,(4u+r5),5477019u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5477022u);r4=p;}
{u32 t=5481056u,p=r4-4;ST(u32,4,p,5477028u,5477023u);r4=p;pc=t;goto out;}
L5392a4:steps+=1;
ST(u32,4,(8u+r5),r0,5477028u);
L5392a7:steps+=6;
{u32 x=LD(u32,4,r4,5477031u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5477032u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5477035u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5477036u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5477037u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5392c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5477056u:goto L5392c0;
default:goto out_flags;}
L5392c0:steps+=1;
{pc=5440448u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5392d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5477072u:goto L5392d0;
case 5477093u:goto L5392e5;
case 5477100u:goto L5392ec;
case 5477124u:goto L539304;
case 5477131u:goto L53930b;
case 5477141u:goto L539315;
case 5477148u:goto L53931c;
case 5477152u:goto L539320;
case 5477174u:goto L539336;
case 5477178u:goto L53933a;
case 5477186u:goto L539342;
case 5477200u:goto L539350;
case 5477210u:goto L53935a;
case 5477232u:goto L539370;
case 5477276u:goto L53939c;
case 5477280u:goto L5393a0;
case 5477284u:goto L5393a4;
case 5477306u:goto L5393ba;
case 5477310u:goto L5393be;
case 5477317u:goto L5393c5;
case 5477332u:goto L5393d4;
case 5477349u:goto L5393e5;
case 5477362u:goto L5393f2;
case 5477366u:goto L5393f6;
case 5477375u:goto L5393ff;
case 5477384u:goto L539408;
case 5477387u:goto L53940b;
case 5477394u:goto L539412;
case 5477409u:goto L539421;
case 5477418u:goto L53942a;
case 5477422u:goto L53942e;
case 5477442u:goto L539442;
case 5477445u:goto L539445;
default:goto out_flags;}
L5392d0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5477072u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5477073u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5477074u);r4=p;}
r5=LD(u32,4,(16u+r4),5477075u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5477079u);r4=p;}
r6=LD(u32,4,(24u+r4),5477080u);
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5477086u);r4=p;}
if(zf)goto L539445;
L5392e5:steps+=3;
r3=LD(u32,4,(4u+r6),5477093u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L539304;
L5392ec:steps+=9;
r1=LD(u32,4,(8u+r6),5477100u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5477110u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5477110u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L539315;
L539304:steps+=2;
r6=r5;
{u32 t=5478080u,p=r4-4;ST(u32,4,p,5477131u,5477126u);r4=p;pc=t;goto out;}
L53930b:steps+=7;
r0=r5;
{u32 x=LD(u32,4,r4,5477133u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5477134u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5477135u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5477136u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5477137u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5477138u);r4+=12;goto out;}
L539315:steps+=3;
r7=LD(u32,4,(4u+r5),5477141u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L539320;
L53931c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L539336;
L539320:steps+=8;
r2=LD(u32,4,(8u+r5),5477152u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5477162u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5477162u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L539336:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L53939c;
L53933a:steps+=2;
r0=LD(u32,4,(8u+r6),5477178u);
{u32 t=5469312u,p=r4-4;ST(u32,4,p,5477186u,5477181u);r4=p;pc=t;goto out;}
L539342:steps+=5;
r1=LD(u32,4,(28u+r4),5477186u);
r2=LD(u32,4,(8u+r5),5477190u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5477193u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5477194u);r4=p;}
{u32 t=5473584u,p=r4-4;ST(u32,4,p,5477200u,5477195u);r4=p;pc=t;goto out;}
L539350:steps+=4;
r0=LD(u32,4,(4u+r6),5477200u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L539370;
L53935a:steps+=11;
r1=LD(u32,4,(4u+r5),5477210u);
r0=(0u+r0+(r0<<3));
r2=(0u+r1+(r0<<2));
ST(u32,4,(8u+r5),r2,5477219u);
r0=r5;
{u32 x=LD(u32,4,r4,5477224u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5477225u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5477226u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5477227u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5477228u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5477229u);r4+=12;goto out;}
L539370:steps+=19;
r1=LD(u32,4,(8u+r6),5477232u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5477242u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5477242u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(4u+r5),5477244u);
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<3));
r2=(0u+r1+(r0<<2));
ST(u32,4,(8u+r5),r2,5477263u);
r0=r5;
{u32 x=LD(u32,4,r4,5477268u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5477269u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5477270u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5477271u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5477272u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5477273u);r4+=12;goto out;}
L53939c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5393a4;
L5393a0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5393ba;
L5393a4:steps+=8;
r2=LD(u32,4,(12u+r5),5477284u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5477294u;if(X->exec(X->cpu,2,622770257920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5477294u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5393ba:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5393f2;
L5393be:steps+=2;
r1=r5;
{u32 t=5437392u,p=r4-4;ST(u32,4,p,5477317u,5477312u);r4=p;pc=t;goto out;}
L5393c5:steps+=4;
r0=(0u+r0+(r0<<3));
r0=(0u+r3+(r0<<2));
ST(u32,4,(28u+r4),r0,5477323u);
{u32 t=5469312u,p=r4-4;ST(u32,4,p,5477332u,5477327u);r4=p;pc=t;goto out;}
L5393d4:steps+=6;
r1=LD(u32,4,(8u+r6),5477332u);
r2=LD(u32,4,(28u+r4),5477335u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5477339u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5477340u);r4=p;}
r2=LD(u32,4,(8u+r5),5477341u);
{u32 t=5481200u,p=r4-4;ST(u32,4,p,5477349u,5477344u);r4=p;pc=t;goto out;}
L5393e5:steps+=8;
ST(u32,4,(8u+r5),r0,5477349u);
r0=r5;
{u32 x=LD(u32,4,r4,5477354u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5477355u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5477356u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5477357u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5477358u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5477359u);r4+=12;goto out;}
L5393f2:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53940b;
L5393f6:steps+=3;
r1=LD(u32,4,(8u+r5),5477366u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5477369u);r4=p;}
{u32 t=5454416u,p=r4-4;ST(u32,4,p,5477375u,5477370u);r4=p;pc=t;goto out;}
L5393ff:steps+=3;
r0=LD(u32,4,(4u+r5),5477375u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5477378u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5477384u,5477379u);r4=p;pc=t;goto out;}
L539408:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53940b:steps+=2;
r1=r6;
{u32 t=5437392u,p=r4-4;ST(u32,4,p,5477394u,5477389u);r4=p;pc=t;goto out;}
L539412:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r5),r1,5477398u);
ST(u32,4,(8u+r5),r1,5477401u);
ST(u32,4,(12u+r5),r1,5477404u);
if(zf)goto L539445;
L539421:steps+=3;
r6=r0;
r7=r5;
{u32 t=5445152u,p=r4-4;ST(u32,4,p,5477418u,5477413u);r4=p;pc=t;goto out;}
L53942a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L539445;
L53942e:steps+=7;
r0=LD(u32,4,(28u+r4),5477422u);
r1=LD(u32,4,(8u+r0),5477426u);
r2=LD(u32,4,(4u+r0),5477429u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5477432u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5477433u);r4=p;}
r2=LD(u32,4,(4u+r5),5477434u);
{u32 t=5481200u,p=r4-4;ST(u32,4,p,5477442u,5477437u);r4=p;pc=t;goto out;}
L539442:steps+=1;
ST(u32,4,(8u+r5),r0,5477442u);
L539445:steps+=7;
{u32 x=LD(u32,4,r4,5477445u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5477446u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5477449u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5477450u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5477451u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5477452u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5477472u:goto L539460;
default:goto out_flags;}
L539460:steps+=1;
{pc=5440528u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5477488u:goto L539470;
case 5477504u:goto L539480;
case 5477511u:goto L539487;
case 5477523u:goto L539493;
case 5477530u:goto L53949a;
case 5477539u:goto L5394a3;
case 5477546u:goto L5394aa;
case 5477550u:goto L5394ae;
case 5477558u:goto L5394b6;
case 5477562u:goto L5394ba;
case 5477571u:goto L5394c3;
case 5477584u:goto L5394d0;
case 5477587u:goto L5394d3;
case 5477594u:goto L5394da;
case 5477614u:goto L5394ee;
case 5477640u:goto L539508;
case 5477644u:goto L53950c;
case 5477648u:goto L539510;
case 5477656u:goto L539518;
case 5477660u:goto L53951c;
case 5477664u:goto L539520;
case 5477668u:goto L539524;
case 5477676u:goto L53952c;
case 5477688u:goto L539538;
case 5477701u:goto L539545;
case 5477713u:goto L539551;
case 5477717u:goto L539555;
case 5477723u:goto L53955b;
case 5477726u:goto L53955e;
case 5477733u:goto L539565;
case 5477737u:goto L539569;
case 5477745u:goto L539571;
case 5477760u:goto L539580;
case 5477767u:goto L539587;
case 5477771u:goto L53958b;
case 5477785u:goto L539599;
case 5477788u:goto L53959c;
default:goto out_flags;}
L539470:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5477488u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5477489u);r4=p;}
r5=LD(u32,4,(12u+r4),5477490u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5477496u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5477497u);r4=p;}
if(zf)goto L53959c;
L539480:steps+=3;
r6=LD(u32,4,(4u+r3),5477504u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L539493;
L539487:steps+=5;
r0=LD(u32,4,(8u+r3),5477511u);
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
if(!zf)goto L5394a3;
L539493:steps+=2;
r0=r5;
{u32 t=5478144u,p=r4-4;ST(u32,4,p,5477530u,5477525u);r4=p;pc=t;goto out;}
L53949a:steps+=6;
r0=r5;
{u32 x=LD(u32,4,r4,5477532u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5477533u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5477534u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5477535u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5477536u);r4+=8;goto out;}
L5394a3:steps+=3;
r2=LD(u32,4,(4u+r5),5477539u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5394ae;
L5394aa:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5394b6;
L5394ae:steps+=3;
r1=LD(u32,4,(8u+r5),5477550u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L5394b6:steps+=2;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L539508;
L5394ba:steps+=4;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5394d3;
L5394c3:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5477575u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5477576u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5477577u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5477578u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5477584u,5477579u);r4=p;pc=t;goto out;}
L5394d0:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5394d3:steps+=3;
r1=LD(u32,4,(4u+r3),5477587u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5394ee;
L5394da:steps+=10;
r1=LD(u32,4,(4u+r5),5477594u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r1+(r0<<2));
ST(u32,4,(8u+r5),r2,5477602u);
r0=r5;
{u32 x=LD(u32,4,r4,5477607u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5477608u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5477609u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5477610u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5477611u);r4+=8;goto out;}
L5394ee:steps+=12;
r0=LD(u32,4,(8u+r3),5477614u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(4u+r5),5477619u);
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+r1+(r0<<2));
ST(u32,4,(8u+r5),r2,5477628u);
r0=r5;
{u32 x=LD(u32,4,r4,5477633u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5477634u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5477635u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5477636u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5477637u);r4+=8;goto out;}
L539508:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L539510;
L53950c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L539518;
L539510:steps+=3;
r0=LD(u32,4,(12u+r5),5477648u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L539518:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L539551;
L53951c:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L539524;
L539520:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L53952c;
L539524:steps+=3;
r0=LD(u32,4,(8u+r5),5477668u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
L53952c:steps+=4;
r7=r6;
r6=(0u+r7+(r0<<2));
r0=r6;
{u32 t=5469616u,p=r4-4;ST(u32,4,p,5477688u,5477683u);r4=p;pc=t;goto out;}
L539538:steps+=4;
r1=LD(u32,4,(8u+r5),5477688u);
r0=LD(u32,4,(8u+r3),5477691u);
r2=r6;
{u32 t=5481360u,p=r4-4;ST(u32,4,p,5477701u,5477696u);r4=p;pc=t;goto out;}
L539545:steps+=7;
ST(u32,4,(8u+r5),r0,5477701u);
r0=r5;
{u32 x=LD(u32,4,r4,5477706u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5477707u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5477708u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5477709u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5477710u);r4+=8;goto out;}
L539551:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53955e;
L539555:steps+=2;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5477717u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5477723u,5477718u);r4=p;pc=t;goto out;}
L53955b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53955e:steps+=3;
r0=LD(u32,4,(4u+r3),5477726u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L539569;
L539565:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L539571;
L539569:steps+=3;
r6=LD(u32,4,(8u+r3),5477737u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L539571:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r5),r0,5477749u);
ST(u32,4,(8u+r5),r0,5477752u);
ST(u32,4,(12u+r5),r0,5477755u);
if(zf)goto L53959c;
L539580:steps+=2;
r7=r5;
{u32 t=5445536u,p=r4-4;ST(u32,4,p,5477767u,5477762u);r4=p;pc=t;goto out;}
L539587:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53959c;
L53958b:steps+=4;
r1=LD(u32,4,(4u+r5),5477771u);
r2=LD(u32,4,(4u+r3),5477774u);
r0=LD(u32,4,(8u+r3),5477777u);
{u32 t=5481360u,p=r4-4;ST(u32,4,p,5477785u,5477780u);r4=p;pc=t;goto out;}
L539599:steps+=1;
ST(u32,4,(8u+r5),r0,5477785u);
L53959c:steps+=6;
{u32 x=LD(u32,4,r4,5477788u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5477789u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,5477792u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5477793u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5477794u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5395e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5477856u:goto L5395e0;
case 5477865u:goto L5395e9;
case 5477874u:goto L5395f2;
case 5477877u:goto L5395f5;
case 5477897u:goto L539609;
default:goto out_flags;}
L5395e0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5477856u);r4=p;}
r6=r0;
{u32 x=LD(u32,4,(36u+r6),5477859u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5395f5;
L5395e9:steps+=3;
r0=LD(u32,4,(16u+r6),5477865u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5477868u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5477874u,5477869u);r4=p;pc=t;goto out;}
L5395f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5395f5:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5477879u);
ST(u32,4,(32u+r6),r0,5477886u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5477889u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,5477897u,5477892u);r4=p;pc=t;goto out;}
L539609:steps+=2;
{u32 x=LD(u32,4,r4,5477897u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5477898u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5477904u:goto L539610;
default:goto out_flags;}
L539610:steps+=3;
r0=LD(u32,4,(4u+r0),5477904u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5477910u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5477920u:goto L539620;
default:goto out_flags;}
L539620:steps+=4;
r1=LD(u32,4,(4u+r0),5477920u);
r2=LD(u32,4,(0u+r1),5477923u);
ST(u32,4,(4u+r0),r2,5477925u);
{pc=LD(u32,4,r4,5477928u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5477952u:goto L539640;
case 5477968u:goto L539650;
case 5477973u:goto L539655;
case 5477981u:goto L53965d;
case 5477986u:goto L539662;
case 5478000u:goto L539670;
default:goto out_flags;}
L539640:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5477955u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5477956u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5477957u);r4=p;}
r7=r0;
r3=LD(u32,4,(8u+r7),5477960u);
{u32 x=LD(u32,4,(4u+r7),5477963u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L539655;
L539650:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5477973u,5477968u);r4=p;pc=t;goto out;}
L539655:steps+=3;
r6=LD(u32,4,(4u+r7),5477973u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),5477976u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L539662;
L53965d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5477986u,5477981u);r4=p;pc=t;goto out;}
L539662:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5477986u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5477987u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5477988u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5477989u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5477994u);r4=p;}
{u32 t=5451936u,p=r4-4;ST(u32,4,p,5478000u,5477995u);r4=p;pc=t;goto out;}
L539670:steps+=5;
{u32 x=LD(u32,4,r4,5478000u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5478001u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5478002u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5478006u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5478016u:goto L539680;
case 5478032u:goto L539690;
case 5478037u:goto L539695;
case 5478045u:goto L53969d;
case 5478050u:goto L5396a2;
case 5478064u:goto L5396b0;
default:goto out_flags;}
L539680:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5478019u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5478020u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5478023u);r4=p;}
r7=LD(u32,4,(8u+r3),5478024u);
{u32 x=LD(u32,4,(4u+r3),5478027u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L539695;
L539690:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5478037u,5478032u);r4=p;pc=t;goto out;}
L539695:steps+=3;
r6=LD(u32,4,(4u+r3),5478037u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),5478040u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5396a2;
L53969d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5478050u,5478045u);r4=p;pc=t;goto out;}
L5396a2:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5478050u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5478051u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5478052u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5478053u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5478058u);r4=p;}
{u32 t=5453008u,p=r4-4;ST(u32,4,p,5478064u,5478059u);r4=p;pc=t;goto out;}
L5396b0:steps+=5;
{u32 x=LD(u32,4,r4,5478064u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5478065u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5478066u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5478070u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5396c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5478080u:goto L5396c0;
case 5478093u:goto L5396cd;
case 5478098u:goto L5396d2;
case 5478106u:goto L5396da;
case 5478111u:goto L5396df;
case 5478126u:goto L5396ee;
default:goto out_flags;}
L5396c0:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5478083u);r4=p;}
r3=LD(u32,4,(8u+r6),5478084u);
{u32 x=LD(u32,4,(4u+r6),5478087u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5478090u);r4=p;}
if((cf|zf))goto L5396d2;
L5396cd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5478098u,5478093u);r4=p;pc=t;goto out;}
L5396d2:steps+=3;
r7=LD(u32,4,(4u+r6),5478098u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),5478101u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5396df;
L5396da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5478111u,5478106u);r4=p;pc=t;goto out;}
L5396df:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5478111u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5478112u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5478113u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5478114u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5478119u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5478120u);r4=p;}
{u32 t=5454320u,p=r4-4;ST(u32,4,p,5478126u,5478121u);r4=p;pc=t;goto out;}
L5396ee:steps+=4;
{u32 x=LD(u32,4,r4,5478126u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5478127u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5478131u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5478144u:goto L539700;
case 5478160u:goto L539710;
case 5478165u:goto L539715;
case 5478173u:goto L53971d;
case 5478178u:goto L539722;
case 5478192u:goto L539730;
default:goto out_flags;}
L539700:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5478147u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5478148u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5478151u);r4=p;}
r7=LD(u32,4,(8u+r3),5478152u);
{u32 x=LD(u32,4,(4u+r3),5478155u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L539715;
L539710:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5478165u,5478160u);r4=p;pc=t;goto out;}
L539715:steps+=3;
r6=LD(u32,4,(4u+r3),5478165u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),5478168u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L539722;
L53971d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5478178u,5478173u);r4=p;pc=t;goto out;}
L539722:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5478178u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5478179u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5478180u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5478181u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5478186u);r4=p;}
{u32 t=5455488u,p=r4-4;ST(u32,4,p,5478192u,5478187u);r4=p;pc=t;goto out;}
L539730:steps+=5;
{u32 x=LD(u32,4,r4,5478192u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5478193u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5478194u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5478198u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5478208u:goto L539740;
default:goto out_flags;}
L539740:steps+=3;
r0=LD(u32,4,(4u+r0),5478208u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5478214u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5478224u:goto L539750;
default:goto out_flags;}
L539750:steps+=4;
r1=LD(u32,4,(4u+r0),5478224u);
r2=LD(u32,4,(0u+r1),5478227u);
ST(u32,4,(4u+r0),r2,5478229u);
{pc=LD(u32,4,r4,5478232u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5478256u:goto L539770;
case 5478290u:goto L539792;
case 5478295u:goto L539797;
default:goto out_flags;}
L539770:steps+=5;
r2=LD(u32,4,(4u+r1),5478256u);
r1=LD(u32,4,(0u+r1),5478259u);
ST(u32,4,(4u+r0),r2,5478261u);
ST(u32,4,(0u+r0),r1,5478264u);
{pc=LD(u32,4,r4,5478266u);r4+=4;goto out;}
L539792:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5478295u,5478290u);r4=p;pc=t;goto out;}
L539797:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(8u+r6),5478297u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5478300u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{pc=LD(u32,4,r4,5478304u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5397e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5478368u:goto L5397e0;
case 5478389u:goto L5397f5;
case 5478421u:goto L539815;
case 5478422u:goto L539816;
default:goto out_flags;}
L5397e0:steps+=2;
r0=LD(u32,4,(0u+r0),5478368u);
{pc=LD(u32,4,r4,5478370u);r4+=4;goto out;}
L5397f5:steps+=12;
r6=LD(u32,4,(0u+r1),5478389u);
ST(u32,4,(0u+r0),r6,5478391u);
r6=LD(u32,4,(4u+r1),5478393u);
ST(u32,4,(4u+r0),r6,5478396u);
r6=LD(u32,4,(8u+r1),5478399u);
ST(u32,4,(8u+r0),r6,5478402u);
r6=LD(u32,4,(12u+r1),5478405u);
ST(u32,4,(12u+r0),r6,5478408u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5478389u;goto out_flags;}goto L5397f5;}
L539815:steps+=1;
{u32 x=LD(u32,4,r4,5478421u);r4+=4;r6=x;}
L539816:steps+=1;
{pc=LD(u32,4,r4,5478422u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5478432u:goto L539820;
case 5478436u:goto L539824;
case 5478437u:goto L539825;
case 5478441u:goto L539829;
case 5478463u:goto L53983f;
case 5478473u:goto L539849;
case 5478474u:goto L53984a;
default:goto out_flags;}
L539820:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53984a;
L539824:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5478436u);r4=p;}
L539825:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53983f;
L539829:steps+=8;
r6=LD(u32,4,(0u+r1),5478441u);
ST(u32,4,(0u+r0),r6,5478443u);
r6=LD(u32,4,(4u+r1),5478445u);
ST(u32,4,(4u+r0),r6,5478448u);
r6=LD(u32,4,(8u+r1),5478451u);
ST(u32,4,(8u+r0),r6,5478454u);
r6=LD(u32,4,(12u+r1),5478457u);
ST(u32,4,(12u+r0),r6,5478460u);
L53983f:steps+=4;
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5478437u;goto out_flags;}goto L539825;}
L539849:steps+=1;
{u32 x=LD(u32,4,r4,5478473u);r4+=4;r6=x;}
L53984a:steps+=1;
{pc=LD(u32,4,r4,5478474u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5478528u:goto L539880;
default:goto out_flags;}
L539880:steps+=2;
r0=LD(u32,4,(0u+r0),5478528u);
{pc=LD(u32,4,r4,5478530u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5478544u:goto L539890;
case 5478558u:goto L53989e;
case 5478560u:goto L5398a0;
case 5478568u:goto L5398a8;
case 5478584u:goto L5398b8;
case 5478615u:goto L5398d7;
case 5478617u:goto L5398d9;
default:goto out_flags;}
L539890:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5478544u);r4=p;}
r3=r0;
{u32 x=r3,y=(LD(u32,4,(8u+r4),5478547u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5478551u);r4=p;}
r5=LD(u32,4,(16u+r4),5478552u);
if(zf)goto L5398d9;
L53989e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5478558u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5478559u);r4=p;}
L5398a0:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5478560u);r4=p;}
r0=r5;
{u32 t=5276928u,p=r4-4;ST(u32,4,p,5478568u,5478563u);r4=p;pc=t;goto out;}
L5398a8:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5478568u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5478570u);r4=p;}
r0=(12u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5478575u);r4=p;}
r1=(12u+r5);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5478584u,5478579u);r4=p;pc=t;goto out;}
L5398b8:steps+=10;
r1=LD(u32,4,(40u+r3),5478584u);
ST(u32,4,(40u+r5),r1,5478587u);
r6=(44u+r3);
r7=(44u+r5);
{u32 x=r3,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=9u;
{u32 x=r5,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(LD(u32,4,(20u+r4),5478607u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5478611u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5478611u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=5478560u;goto out_flags;}goto L5398a0;}
L5398d7:steps+=2;
{u32 x=LD(u32,4,r4,5478615u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5478616u);r4+=4;r6=x;}
L5398d9:steps+=4;
r0=r5;
{u32 x=LD(u32,4,r4,5478619u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5478620u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5478621u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5398e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5478624u:goto L5398e0;
case 5478680u:goto L539918;
case 5478685u:goto L53991d;
case 5478699u:goto L53992b;
case 5478707u:goto L539933;
case 5478721u:goto L539941;
case 5478731u:goto L53994b;
case 5478736u:goto L539950;
case 5478743u:goto L539957;
case 5478750u:goto L53995e;
case 5478759u:goto L539967;
default:goto out_flags;}
L5398e0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5478624u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5478627u);r4=p;}
{u32 x=7826209u,p=r4-4;ST(u32,4,p,x,5478629u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5478634u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5478640u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5478644u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5478645u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5478646u);r4=p;}
r0=LD(u32,4,(8474856u),5478647u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5478654u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5478658u);
ST(u32,4,(4294967280u+r5),r4,5478664u);
r6=LD(u32,4,(12u+r5),5478667u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,5478674u);
ST(u32,4,(4294967292u+r5),r3,5478677u);
L539918:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),5478680u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L539967;
L53991d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,5478685u);
ST(u32,4,(4294967268u+r5),r6,5478688u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5478693u);
if(zf)goto L539933;
L53992b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5478699u);r4=p;}
r1=r7;
{u32 t=5461568u,p=r4-4;ST(u32,4,p,5478707u,5478702u);r4=p;pc=t;goto out;}
L539933:steps+=5;
{u32 x=r6,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),5478710u);
ST(u32,4,(12u+r5),r6,5478713u);
{u32 x=r7,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5478680u;goto out_flags;}goto L539918;}
L539941:steps+=4;
r6=LD(u32,4,(4294967276u+r5),5478721u);
r7=LD(u32,4,(12u+r5),5478724u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53995e;
L53994b:steps+=1;
goto L539950;
L539950:steps+=2;
r0=r6;
{u32 t=5477856u,p=r4-4;ST(u32,4,p,5478743u,5478738u);r4=p;pc=t;goto out;}
L539957:steps+=3;
{u32 x=r6,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5478736u;goto out_flags;}goto L539950;}
L53995e:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5478752u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5478753u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5478759u,5478754u);r4=p;pc=t;goto out;}
L539967:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5478761u);
ST(u32,4,(0u+X->fs),r1,5478764u);
{u32 x=LD(u32,4,r4,5478771u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5478772u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5478773u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5478774u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5478777u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5478778u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5478784u:goto L539980;
case 5478811u:goto L53999b;
default:goto out_flags;}
L539980:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5478784u);r4=p;}
r1=LD(u32,4,(12u+r4),5478785u);
ST(u8,1,(0u+r4),0u,5478789u);
r0=LD(u32,4,(0u+r4),5478793u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5478796u);r4=p;}
r0=LD(u32,4,(16u+r4),5478797u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5478801u);r4=p;}
r1=LD(u32,4,(16u+r4),5478802u);
{u32 t=5478432u,p=r4-4;ST(u32,4,p,5478811u,5478806u);r4=p;pc=t;goto out;}
L53999b:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5478814u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5399a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5478816u:goto L5399a0;
case 5478837u:goto L5399b5;
case 5478839u:goto L5399b7;
case 5478873u:goto L5399d9;
default:goto out_flags;}
L5399a0:steps+=10;
r0=r1;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5478826u);r4=p;}
r7=r0;
r0=r2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5399d9;
L5399b5:steps+=1;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5399b7:steps+=11;
r7=LD(u32,4,(4294967280u+r1),5478839u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2+(r1<<0)),r7,5478847u);
r7=LD(u32,4,(4u+r1),5478850u);
ST(u32,4,(4u+r2+(r1<<0)),r7,5478853u);
r7=LD(u32,4,(8u+r1),5478857u);
ST(u32,4,(8u+r2+(r1<<0)),r7,5478860u);
r7=LD(u32,4,(12u+r1),5478864u);
ST(u32,4,(12u+r2+(r1<<0)),r7,5478867u);
if(!zf){if(steps>=X->end){pc=5478839u;goto out_flags;}goto L5399b7;}
L5399d9:steps+=2;
{u32 x=LD(u32,4,r4,5478873u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5478874u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5399e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5478880u:goto L5399e0;
default:goto out_flags;}
L5399e0:steps+=2;
r0=LD(u32,4,(0u+r0),5478880u);
{pc=LD(u32,4,r4,5478882u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f5399f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5478896u:goto L5399f0;
case 5478913u:goto L539a01;
case 5478923u:goto L539a0b;
case 5478934u:goto L539a16;
case 5478938u:goto L539a1a;
case 5478957u:goto L539a2d;
case 5478966u:goto L539a36;
case 5478978u:goto L539a42;
case 5478998u:goto L539a56;
default:goto out_flags;}
L5399f0:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5478899u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5478900u);r4=p;}
r5=LD(u32,4,(24u+r4),5478901u);
{u32 x=r5,y=(LD(u32,4,(28u+r4),5478905u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5478909u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5478910u);r4=p;}
if(zf)goto L539a56;
L539a01:steps+=3;
r7=LD(u32,4,(40u+r4),5478913u);
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(16u+r5);
L539a0b:steps+=4;
r0=LD(u32,4,(40u+r4),5478923u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5478927u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5478928u);r4=p;}
{u32 t=5477072u,p=r4-4;ST(u32,4,p,5478934u,5478929u);r4=p;pc=t;goto out;}
L539a16:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L539a36;
L539a1a:steps+=9;
r0=LD(u32,4,(4u+r7),5478938u);
r1=LD(u32,4,(0u+r0),5478941u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5478943u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5478944u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5478945u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5478946u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5478951u);r4=p;}
{u32 t=4953552u,p=r4-4;ST(u32,4,p,5478957u,5478952u);r4=p;pc=t;goto out;}
L539a2d:steps+=3;
r3=r6;
r0=r7;
{u32 t=5465344u,p=r4-4;ST(u32,4,p,5478966u,5478961u);r4=p;pc=t;goto out;}
L539a36:steps+=4;
r2=(12u+r7);
r3=(12u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5478972u);r4=p;}
{u32 t=5477488u,p=r4-4;ST(u32,4,p,5478978u,5478973u);r4=p;pc=t;goto out;}
L539a42:steps+=6;
{u32 x=LD(u32,4,(40u+r4),5478978u),y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,5478978u);}
{u32 x=r5,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(LD(u32,4,(36u+r4),5478992u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5478923u;goto out_flags;}goto L539a0b;}
L539a56:steps+=7;
r0=LD(u32,4,(40u+r4),5478998u);
{u32 x=LD(u32,4,r4,5479002u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5479003u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5479004u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5479005u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5479009u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5479024u:goto L539a70;
case 5479045u:goto L539a85;
case 5479065u:goto L539a99;
case 5479066u:goto L539a9a;
default:goto out_flags;}
L539a70:steps+=2;
r0=LD(u32,4,(0u+r0),5479024u);
{pc=LD(u32,4,r4,5479026u);r4+=4;goto out;}
L539a85:steps+=8;
r6=LD(u32,4,(0u+r1),5479045u);
ST(u32,4,(0u+r0),r6,5479047u);
r6=LD(u32,4,(4u+r1),5479049u);
ST(u32,4,(4u+r0),r6,5479052u);
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5479045u;goto out_flags;}goto L539a85;}
L539a99:steps+=1;
{u32 x=LD(u32,4,r4,5479065u);r4+=4;r6=x;}
L539a9a:steps+=1;
{pc=LD(u32,4,r4,5479066u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539aa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5479072u:goto L539aa0;
case 5479099u:goto L539abb;
case 5479136u:goto L539ae0;
case 5479156u:goto L539af4;
default:goto out_flags;}
L539aa0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5479072u);r4=p;}
r1=LD(u32,4,(12u+r4),5479073u);
ST(u8,1,(0u+r4),0u,5479077u);
r0=LD(u32,4,(0u+r4),5479081u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5479084u);r4=p;}
r0=LD(u32,4,(16u+r4),5479085u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5479089u);r4=p;}
r1=LD(u32,4,(16u+r4),5479090u);
{u32 t=5483552u,p=r4-4;ST(u32,4,p,5479099u,5479094u);r4=p;pc=t;goto out;}
L539abb:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5479102u);r4+=4;goto out;}
L539ae0:steps+=7;
r7=LD(u32,4,(4294967288u+r1),5479136u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2+(r1<<0)),r7,5479144u);
r7=LD(u32,4,(4u+r1),5479147u);
ST(u32,4,(4u+r2+(r1<<0)),r7,5479150u);
if(!zf){if(steps>=X->end){pc=5479136u;goto out_flags;}goto L539ae0;}
L539af4:steps+=2;
{u32 x=LD(u32,4,r4,5479156u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5479157u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5479168u:goto L539b00;
case 5479190u:goto L539b16;
case 5479211u:goto L539b2b;
case 5479213u:goto L539b2d;
default:goto out_flags;}
L539b00:steps+=2;
r0=LD(u32,4,(0u+r0),5479168u);
{pc=LD(u32,4,r4,5479170u);r4+=4;goto out;}
L539b16:steps+=8;
r6=r2;
r7=r0;
{u32 x=r2,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=21u;
{u32 x=r0,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5479207u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5479207u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=5479190u;goto out_flags;}goto L539b16;}
L539b2b:steps+=2;
{u32 x=LD(u32,4,r4,5479211u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5479212u);r4+=4;r6=x;}
L539b2d:steps+=1;
{pc=LD(u32,4,r4,5479213u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539b30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5479216u:goto L539b30;
case 5479245u:goto L539b4d;
default:goto out_flags;}
L539b30:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5479216u);r4=p;}
r1=LD(u32,4,(8u+r4),5479217u);
ST(u8,1,(0u+r4),0u,5479221u);
r0=LD(u32,4,(0u+r4),5479225u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5479228u);r4=p;}
r0=LD(u32,4,(12u+r4),5479229u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5479233u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5479234u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5479235u);r4=p;}
r0=LD(u32,4,(28u+r4),5479236u);
{u32 t=5483584u,p=r4-4;ST(u32,4,p,5479245u,5479240u);r4=p;pc=t;goto out;}
L539b4d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5479248u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5479264u:goto L539b60;
case 5479308u:goto L539b8c;
case 5479312u:goto L539b90;
case 5479331u:goto L539ba3;
case 5479332u:goto L539ba4;
default:goto out_flags;}
L539b60:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5479264u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5479265u);r4=p;}
r6=r0;
r5=LD(u32,4,(12u+r4),5479268u);
r1=r6;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=818089009u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5479281u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5479281u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(84u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r6;
if(zf)goto L539ba4;
L539b8c:steps+=3;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5479310u);r4=p;}

L539b90:steps+=7;
{u32 x=r2,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(0u+r2+(r5<<0));
r1=21u;
r6=r2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5479327u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5479327u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=5479312u;goto out_flags;}goto L539b90;}
L539ba3:steps+=1;
{u32 x=LD(u32,4,r4,5479331u);r4+=4;r7=x;}
L539ba4:steps+=3;
{u32 x=LD(u32,4,r4,5479332u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5479333u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5479334u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5479344u:goto L539bb0;
default:goto out_flags;}
L539bb0:steps+=2;
r0=LD(u32,4,(0u+r0),5479344u);
{pc=LD(u32,4,r4,5479346u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5479360u:goto L539bc0;
case 5479370u:goto L539bca;
case 5479376u:goto L539bd0;
case 5479388u:goto L539bdc;
case 5479404u:goto L539bec;
case 5479414u:goto L539bf6;
case 5479416u:goto L539bf8;
default:goto out_flags;}
L539bc0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5479360u);r4=p;}
r6=r1;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5479365u);r4=p;}
r7=r0;
if(zf)goto L539bf8;
L539bca:steps+=1;
r3=(0u+r3);
L539bd0:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5479376u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5479378u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5479380u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5479388u,5479383u);r4=p;pc=t;goto out;}
L539bdc:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5479388u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5479390u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5479395u);r4=p;}
r1=(28u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5479404u,5479399u);r4=p;pc=t;goto out;}
L539bec:steps+=4;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5479376u;goto out_flags;}goto L539bd0;}
L539bf6:steps+=1;
r0=r7;
L539bf8:steps+=3;
{u32 x=LD(u32,4,r4,5479416u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5479417u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5479418u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539c00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5479424u:goto L539c00;
case 5479453u:goto L539c1d;
default:goto out_flags;}
L539c00:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5479424u);r4=p;}
r1=LD(u32,4,(12u+r4),5479425u);
ST(u8,1,(0u+r4),0u,5479429u);
r0=LD(u32,4,(0u+r4),5479433u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5479436u);r4=p;}
r0=LD(u32,4,(16u+r4),5479437u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5479441u);r4=p;}
r1=LD(u32,4,(16u+r4),5479442u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5479446u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5479447u);r4=p;}
{u32 t=5483728u,p=r4-4;ST(u32,4,p,5479453u,5479448u);r4=p;pc=t;goto out;}
L539c1d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5479456u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5479472u:goto L539c30;
case 5479515u:goto L539c5b;
default:goto out_flags;}
L539c30:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5479475u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5479476u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),5479481u);
r2=LD(u32,4,(12u+r4),5479485u);
ST(u8,1,(8u+r4),((r0>>0)&255u),5479489u);
r0=LD(u32,4,(8u+r4),5479493u);
r3=r1;
r1=LD(u32,4,(12u+r4),5479499u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5479503u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5479504u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5479505u);r4=p;}
r0=r7;
r1=r6;
{u32 t=5482576u,p=r4-4;ST(u32,4,p,5479515u,5479510u);r4=p;pc=t;goto out;}
L539c5b:steps+=20;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5479522u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5479522u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r7;
{u32 x=LD(u32,4,r4,5479556u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5479559u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5479563u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5479568u:goto L539c90;
default:goto out_flags;}
L539c90:steps+=2;
r0=LD(u32,4,(0u+r0),5479568u);
{pc=LD(u32,4,r4,5479570u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539ca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5479584u:goto L539ca0;
case 5479601u:goto L539cb1;
case 5479609u:goto L539cb9;
case 5479627u:goto L539ccb;
case 5479637u:goto L539cd5;
case 5479639u:goto L539cd7;
default:goto out_flags;}
L539ca0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5479584u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5479585u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5479586u);r4=p;}
r5=LD(u32,4,(16u+r4),5479587u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5479591u);r4=p;}
r6=r1;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5479596u);r4=p;}
r7=r0;
if(zf)goto L539cd7;
L539cb1:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5479601u);r4=p;}
r0=r7;
{u32 t=5476208u,p=r4-4;ST(u32,4,p,5479609u,5479604u);r4=p;pc=t;goto out;}
L539cb9:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r6),5479609u)))<<0)&255u);
r1=(20u+r7);
r3=(20u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5479618u);r4=p;}
ST(u8,1,(16u+r7),((r0>>0)&255u),5479619u);
{u32 t=5476608u,p=r4-4;ST(u32,4,p,5479627u,5479622u);r4=p;pc=t;goto out;}
L539ccb:steps+=4;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5479601u;goto out_flags;}goto L539cb1;}
L539cd5:steps+=1;
r0=r7;
L539cd7:steps+=6;
{u32 x=LD(u32,4,r4,5479639u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5479640u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5479641u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5479642u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5479643u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5479644u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539ce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5479648u:goto L539ce0;
case 5479677u:goto L539cfd;
default:goto out_flags;}
L539ce0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5479648u);r4=p;}
r1=LD(u32,4,(12u+r4),5479649u);
ST(u8,1,(0u+r4),0u,5479653u);
r0=LD(u32,4,(0u+r4),5479657u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5479660u);r4=p;}
r0=LD(u32,4,(16u+r4),5479661u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5479665u);r4=p;}
r1=LD(u32,4,(16u+r4),5479666u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5479670u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5479671u);r4=p;}
{u32 t=5483888u,p=r4-4;ST(u32,4,p,5479677u,5479672u);r4=p;pc=t;goto out;}
L539cfd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5479680u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5479696u:goto L539d10;
case 5479737u:goto L539d39;
default:goto out_flags;}
L539d10:steps+=16;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5479699u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),5479704u);
r1=LD(u32,4,(12u+r4),5479708u);
r2=LD(u32,4,(12u+r4),5479712u);
ST(u8,1,(8u+r4),((r0>>0)&255u),5479716u);
r0=LD(u32,4,(8u+r4),5479720u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5479724u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5479725u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5479726u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5479727u);r4=p;}
r0=r7;
r1=r6;
{u32 t=5482688u,p=r4-4;ST(u32,4,p,5479737u,5479732u);r4=p;pc=t;goto out;}
L539d39:steps+=17;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=954437177u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5479744u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5479744u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<3));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5479772u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5479776u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5479792u:goto L539d70;
case 5479838u:goto L539d9e;
default:goto out_flags;}
L539d70:steps+=2;
r0=LD(u32,4,(0u+r0),5479792u);
{pc=LD(u32,4,r4,5479794u);r4+=4;goto out;}
L539d9e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5479840u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5479841u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5479888u:goto L539dd0;
case 5479934u:goto L539dfe;
default:goto out_flags;}
L539dd0:steps+=2;
r0=LD(u32,4,(0u+r0),5479888u);
{pc=LD(u32,4,r4,5479890u);r4+=4;goto out;}
L539dfe:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5479936u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5479937u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5479984u:goto L539e30;
case 5480013u:goto L539e4d;
default:goto out_flags;}
L539e30:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5479984u);r4=p;}
r1=LD(u32,4,(12u+r4),5479985u);
ST(u8,1,(0u+r4),0u,5479989u);
r0=LD(u32,4,(0u+r4),5479993u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5479996u);r4=p;}
r0=LD(u32,4,(16u+r4),5479997u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5480001u);r4=p;}
r1=LD(u32,4,(16u+r4),5480002u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5480006u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5480007u);r4=p;}
{u32 t=5484112u,p=r4-4;ST(u32,4,p,5480013u,5480008u);r4=p;pc=t;goto out;}
L539e4d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5480016u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5480032u:goto L539e60;
case 5480071u:goto L539e87;
default:goto out_flags;}
L539e60:steps+=16;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5480035u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),5480040u);
r1=LD(u32,4,(12u+r4),5480044u);
r2=LD(u32,4,(12u+r4),5480048u);
ST(u8,1,(8u+r4),((r0>>0)&255u),5480052u);
r0=LD(u32,4,(8u+r4),5480056u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5480060u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5480061u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5480062u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5480063u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5480064u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5480065u);r4=p;}
{u32 t=5482896u,p=r4-4;ST(u32,4,p,5480071u,5480066u);r4=p;pc=t;goto out;}
L539e87:steps+=15;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=780903145u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5480078u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5480078u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(3u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(44u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5480102u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5480106u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5480112u:goto L539eb0;
case 5480141u:goto L539ecd;
default:goto out_flags;}
L539eb0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5480112u);r4=p;}
r1=LD(u32,4,(12u+r4),5480113u);
ST(u8,1,(0u+r4),0u,5480117u);
r0=LD(u32,4,(0u+r4),5480121u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5480124u);r4=p;}
r0=LD(u32,4,(16u+r4),5480125u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5480129u);r4=p;}
r1=LD(u32,4,(16u+r4),5480130u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5480134u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5480135u);r4=p;}
{u32 t=5478624u,p=r4-4;ST(u32,4,p,5480141u,5480136u);r4=p;pc=t;goto out;}
L539ecd:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5480144u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5480160u:goto L539ee0;
case 5480200u:goto L539f08;
default:goto out_flags;}
L539ee0:steps+=16;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5480163u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(8u+r4),((r0>>0)&255u),5480168u);
r1=LD(u32,4,(8u+r4),5480172u);
r2=LD(u32,4,(8u+r4),5480176u);
ST(u8,1,(4u+r4),((r0>>0)&255u),5480180u);
r0=LD(u32,4,(4u+r4),5480184u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5480188u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5480189u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5480190u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5480191u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5480192u);r4=p;}
r0=r6;
{u32 t=5483024u,p=r4-4;ST(u32,4,p,5480200u,5480195u);r4=p;pc=t;goto out;}
L539f08:steps+=16;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5480207u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5480207u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r0;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5480234u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5480238u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5480240u:goto L539f30;
default:goto out_flags;}
L539f30:steps+=2;
r0=LD(u32,4,(4u+r0),5480240u);
{pc=LD(u32,4,r4,5480243u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5480256u:goto L539f40;
default:goto out_flags;}
L539f40:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5480256u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5480257u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5480261u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5480262u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5480272u:goto L539f50;
case 5480283u:goto L539f5b;
case 5480292u:goto L539f64;
case 5480296u:goto L539f68;
case 5480380u:goto L539fbc;
case 5480398u:goto L539fce;
case 5480401u:goto L539fd1;
default:goto out_flags;}
L539f50:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5480272u);r4=p;}
r5=LD(u32,4,(8u+r4),5480273u);
{u32 x=r5,y=(LD(u32,4,(12u+r4),5480277u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L539fd1;
L539f5b:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5480283u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5480284u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5480285u);r4=p;}
r2=(60u+r0);
r3=(60u+r5);
L539f64:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L539fbc;
L539f68:steps+=28;
r1=LD(u32,4,(0u+r5),5480296u);
ST(u32,4,(0u+r0),r1,5480299u);
r1=LD(u8,1,(4294967240u+r3),5480301u);
ST(u8,1,(4294967240u+r2),((r1>>0)&255u),5480305u);
r1=LD(u32,4,(4294967244u+r3),5480308u);
ST(u32,4,(4294967244u+r2),r1,5480311u);
r6=(4294967248u+r3);
r7=(4294967248u+r2);
r1=9u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5480325u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5480325u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967284u+r3),5480327u);
ST(u8,1,(4294967284u+r2),((r1>>0)&255u),5480331u);
r1=LD(u32,4,(4294967288u+r3),5480334u);
ST(u32,4,(4294967288u+r2),r1,5480337u);
r1=LD(u32,4,(4294967292u+r3),5480340u);
ST(u32,4,(4294967292u+r2),r1,5480343u);
r1=LD(u32,4,(0u+r3),5480346u);
ST(u32,4,(0u+r2),r1,5480348u);
r1=LD(u32,4,(4u+r3),5480350u);
ST(u32,4,(4u+r2),r1,5480353u);
r1=LD(u32,4,(8u+r3),5480356u);
ST(u32,4,(8u+r2),r1,5480359u);
r1=LD(u32,4,(12u+r3),5480362u);
ST(u32,4,(12u+r2),r1,5480365u);
r1=LD(u32,4,(16u+r3),5480368u);
ST(u32,4,(16u+r2),r1,5480371u);
r1=LD(u32,4,(20u+r3),5480374u);
ST(u32,4,(20u+r2),r1,5480377u);
L539fbc:steps+=6;
{u32 x=r5,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(LD(u32,4,(24u+r4),5480392u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5480292u;goto out_flags;}goto L539f64;}
L539fce:steps+=3;
{u32 x=LD(u32,4,r4,5480398u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5480399u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5480400u);r4+=4;r3=x;}
L539fd1:steps+=2;
{u32 x=LD(u32,4,r4,5480401u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5480402u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5480416u:goto L539fe0;
default:goto out_flags;}
L539fe0:steps+=2;
r0=LD(u32,4,(4u+r0),5480416u);
{pc=LD(u32,4,r4,5480419u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f539ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5480432u:goto L539ff0;
default:goto out_flags;}
L539ff0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5480432u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5480433u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5480437u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5480438u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5480448u:goto L53a000;
case 5480504u:goto L53a038;
case 5480509u:goto L53a03d;
case 5480523u:goto L53a04b;
case 5480531u:goto L53a053;
case 5480545u:goto L53a061;
case 5480555u:goto L53a06b;
case 5480560u:goto L53a070;
case 5480565u:goto L53a075;
case 5480572u:goto L53a07c;
case 5480581u:goto L53a085;
default:goto out_flags;}
L53a000:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5480448u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5480451u);r4=p;}
{u32 x=7826161u,p=r4-4;ST(u32,4,p,x,5480453u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5480458u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5480464u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5480468u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5480469u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5480470u);r4=p;}
r0=LD(u32,4,(8474856u),5480471u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5480478u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5480482u);
ST(u32,4,(4294967280u+r5),r4,5480488u);
r6=LD(u32,4,(12u+r5),5480491u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,5480498u);
ST(u32,4,(4294967292u+r5),r3,5480501u);
L53a038:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),5480504u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53a085;
L53a03d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,5480509u);
ST(u32,4,(4294967268u+r5),r6,5480512u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5480517u);
if(zf)goto L53a053;
L53a04b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5480523u);r4=p;}
r1=r7;
{u32 t=5461232u,p=r4-4;ST(u32,4,p,5480531u,5480526u);r4=p;pc=t;goto out;}
L53a053:steps+=5;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),5480534u);
ST(u32,4,(12u+r5),r6,5480537u);
{u32 x=r7,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5480504u;goto out_flags;}goto L53a038;}
L53a061:steps+=4;
r6=LD(u32,4,(4294967276u+r5),5480545u);
r7=LD(u32,4,(12u+r5),5480548u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53a07c;
L53a06b:steps+=1;
goto L53a070;
L53a070:steps+=1;
{u32 t=5440448u,p=r4-4;ST(u32,4,p,5480565u,5480560u);r4=p;pc=t;goto out;}
L53a075:steps+=3;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5480560u;goto out_flags;}goto L53a070;}
L53a07c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5480574u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5480575u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5480581u,5480576u);r4=p;pc=t;goto out;}
L53a085:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5480583u);
ST(u32,4,(0u+X->fs),r1,5480586u);
{u32 x=LD(u32,4,r4,5480593u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5480594u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5480595u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5480596u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5480599u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5480600u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a0a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5480608u:goto L53a0a0;
default:goto out_flags;}
L53a0a0:steps+=2;
r0=LD(u32,4,(4u+r0),5480608u);
{pc=LD(u32,4,r4,5480611u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a0b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5480624u:goto L53a0b0;
default:goto out_flags;}
L53a0b0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5480624u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5480625u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5480629u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5480630u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5480640u:goto L53a0c0;
case 5480696u:goto L53a0f8;
case 5480701u:goto L53a0fd;
case 5480715u:goto L53a10b;
case 5480721u:goto L53a111;
case 5480735u:goto L53a11f;
case 5480745u:goto L53a129;
case 5480752u:goto L53a130;
case 5480757u:goto L53a135;
case 5480764u:goto L53a13c;
case 5480773u:goto L53a145;
default:goto out_flags;}
L53a0c0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5480640u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5480643u);r4=p;}
{u32 x=7868481u,p=r4-4;ST(u32,4,p,x,5480645u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5480650u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5480656u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5480660u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5480661u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5480662u);r4=p;}
r0=LD(u32,4,(8474856u),5480663u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5480670u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5480674u);
ST(u32,4,(4294967280u+r5),r4,5480680u);
r6=LD(u32,4,(12u+r5),5480683u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,5480690u);
ST(u32,4,(4294967292u+r5),r3,5480693u);
L53a0f8:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),5480696u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53a145;
L53a0fd:steps+=5;
ST(u32,4,(4294967272u+r5),r6,5480701u);
ST(u32,4,(4294967268u+r5),r6,5480704u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5480709u);
if(zf)goto L53a111;
L53a10b:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5480715u);r4=p;}
{u32 t=5461360u,p=r4-4;ST(u32,4,p,5480721u,5480716u);r4=p;pc=t;goto out;}
L53a111:steps+=5;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),5480724u);
ST(u32,4,(12u+r5),r6,5480727u);
{u32 x=r7,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5480696u;goto out_flags;}goto L53a0f8;}
L53a11f:steps+=4;
r6=LD(u32,4,(4294967276u+r5),5480735u);
r7=LD(u32,4,(12u+r5),5480738u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53a13c;
L53a129:steps+=1;
r4=(0u+r4);
L53a130:steps+=1;
{u32 t=5440528u,p=r4-4;ST(u32,4,p,5480757u,5480752u);r4=p;pc=t;goto out;}
L53a135:steps+=3;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5480752u;goto out_flags;}goto L53a130;}
L53a13c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5480766u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5480767u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5480773u,5480768u);r4=p;pc=t;goto out;}
L53a145:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5480775u);
ST(u32,4,(0u+X->fs),r1,5480778u);
{u32 x=LD(u32,4,r4,5480785u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5480786u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5480787u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5480788u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5480791u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5480792u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5480800u:goto L53a160;
default:goto out_flags;}
L53a160:steps+=2;
r0=LD(u32,4,(4u+r0),5480800u);
{pc=LD(u32,4,r4,5480803u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5480816u:goto L53a170;
case 5480876u:goto L53a1ac;
case 5480892u:goto L53a1bc;
case 5480910u:goto L53a1ce;
case 5480954u:goto L53a1fa;
default:goto out_flags;}
L53a170:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5480816u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),5480817u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5480821u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5480822u);r4+=4;goto out;}
L53a1ac:steps+=1;
{pc=LD(u32,4,r4,5480876u);r4+=4;goto out;}
L53a1bc:steps+=1;
{pc=LD(u32,4,r4,5480892u);r4+=4;goto out;}
L53a1ce:steps+=1;
{pc=LD(u32,4,r4,5480910u);r4+=4;goto out;}
L53a1fa:steps+=1;
{pc=LD(u32,4,r4,5480954u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5480976u:goto L53a210;
case 5481005u:goto L53a22d;
case 5481033u:goto L53a249;
default:goto out_flags;}
L53a210:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5480976u);r4=p;}
r1=LD(u32,4,(8u+r4),5480977u);
ST(u8,1,(0u+r4),0u,5480981u);
r0=LD(u32,4,(0u+r4),5480985u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5480988u);r4=p;}
r0=LD(u32,4,(12u+r4),5480989u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5480993u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5480994u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5480995u);r4=p;}
r0=LD(u32,4,(28u+r4),5480996u);
{u32 t=5483584u,p=r4-4;ST(u32,4,p,5481005u,5481000u);r4=p;pc=t;goto out;}
L53a22d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5481008u);r4+=12;goto out;}
L53a249:steps+=1;
{pc=LD(u32,4,r4,5481033u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5481056u:goto L53a260;
case 5481085u:goto L53a27d;
default:goto out_flags;}
L53a260:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5481056u);r4=p;}
r1=LD(u32,4,(12u+r4),5481057u);
ST(u8,1,(0u+r4),0u,5481061u);
r0=LD(u32,4,(0u+r4),5481065u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5481068u);r4=p;}
r0=LD(u32,4,(16u+r4),5481069u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5481073u);r4=p;}
r1=LD(u32,4,(16u+r4),5481074u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5481078u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5481079u);r4=p;}
{u32 t=5483728u,p=r4-4;ST(u32,4,p,5481085u,5481080u);r4=p;pc=t;goto out;}
L53a27d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5481088u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5481104u:goto L53a290;
case 5481161u:goto L53a2c9;
case 5481167u:goto L53a2cf;
default:goto out_flags;}
L53a290:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5481104u);r4=p;}
{u32 x=7803297u,p=r4-4;ST(u32,4,p,x,5481106u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5481111u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5481117u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5481118u);r4=p;}
r0=LD(u32,4,(8474856u),5481119u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5481126u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,5481131u);
r0=LD(u32,4,(24u+r4),5481137u);
ST(u32,4,(24u+r4),r0,5481141u);
ST(u32,4,(4u+r4),r0,5481145u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,5481151u);
if(zf)goto L53a2cf;
L53a2c9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5481161u);r4=p;}
{u32 t=5461232u,p=r4-4;ST(u32,4,p,5481167u,5481162u);r4=p;pc=t;goto out;}
L53a2cf:steps+=5;
r1=LD(u32,4,(8u+r4),5481167u);
ST(u32,4,(0u+X->fs),r1,5481171u);
{u32 x=LD(u32,4,r4,5481178u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5481182u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5481184u:goto L53a2e0;
default:goto out_flags;}
L53a2e0:steps+=1;
{pc=5440448u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a2f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5481200u:goto L53a2f0;
case 5481229u:goto L53a30d;
default:goto out_flags;}
L53a2f0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5481200u);r4=p;}
r1=LD(u32,4,(12u+r4),5481201u);
ST(u8,1,(0u+r4),0u,5481205u);
r0=LD(u32,4,(0u+r4),5481209u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5481212u);r4=p;}
r0=LD(u32,4,(16u+r4),5481213u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5481217u);r4=p;}
r1=LD(u32,4,(16u+r4),5481218u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5481222u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5481223u);r4=p;}
{u32 t=5483888u,p=r4-4;ST(u32,4,p,5481229u,5481224u);r4=p;pc=t;goto out;}
L53a30d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5481232u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5481248u:goto L53a320;
case 5481307u:goto L53a35b;
case 5481313u:goto L53a361;
default:goto out_flags;}
L53a320:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5481248u);r4=p;}
{u32 x=7860033u,p=r4-4;ST(u32,4,p,x,5481250u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5481255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5481261u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5481265u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5481272u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5481277u);
r0=LD(u32,4,(28u+r4),5481283u);
ST(u32,4,(28u+r4),r0,5481287u);
ST(u32,4,(8u+r4),r0,5481291u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5481297u);
if(zf)goto L53a361;
L53a35b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5481307u);r4=p;}
{u32 t=5461360u,p=r4-4;ST(u32,4,p,5481313u,5481308u);r4=p;pc=t;goto out;}
L53a361:steps+=5;
r1=LD(u32,4,(12u+r4),5481313u);
ST(u32,4,(0u+X->fs),r1,5481317u);
{u32 x=LD(u32,4,r4,5481324u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5481328u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5481344u:goto L53a380;
default:goto out_flags;}
L53a380:steps+=1;
{pc=5440528u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5481360u:goto L53a390;
case 5481378u:goto L53a3a2;
case 5481387u:goto L53a3ab;
case 5481390u:goto L53a3ae;
default:goto out_flags;}
L53a390:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5481372u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L53a3ae;
L53a3a2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5481378u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5481379u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5481380u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5481381u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,5481387u,5481382u);r4=p;pc=t;goto out;}
L53a3ab:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53a3ae:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5481392u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5481393u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a3c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5481408u:goto L53a3c0;
case 5481467u:goto L53a3fb;
case 5481473u:goto L53a401;
default:goto out_flags;}
L53a3c0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5481408u);r4=p;}
{u32 x=7878865u,p=r4-4;ST(u32,4,p,x,5481410u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5481415u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5481421u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5481425u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5481432u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,5481437u);
r0=LD(u32,4,(28u+r4),5481443u);
ST(u32,4,(28u+r4),r0,5481447u);
ST(u32,4,(8u+r4),r0,5481451u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),0u,5481457u);
if(zf)goto L53a401;
L53a3fb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5481467u);r4=p;}
{u32 t=5461456u,p=r4-4;ST(u32,4,p,5481473u,5481468u);r4=p;pc=t;goto out;}
L53a401:steps+=5;
r1=LD(u32,4,(12u+r4),5481473u);
ST(u32,4,(0u+X->fs),r1,5481477u);
{u32 x=LD(u32,4,r4,5481484u);r4+=4;r1=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5481488u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5481520u:goto L53a430;
case 5481577u:goto L53a469;
case 5481583u:goto L53a46f;
case 5481621u:goto L53a495;
case 5481641u:goto L53a4a9;
case 5481701u:goto L53a4e5;
case 5481721u:goto L53a4f9;
default:goto out_flags;}
L53a430:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5481520u);r4=p;}
{u32 x=7803249u,p=r4-4;ST(u32,4,p,x,5481522u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5481527u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5481533u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5481534u);r4=p;}
r0=LD(u32,4,(8474856u),5481535u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5481542u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,5481547u);
r0=LD(u32,4,(24u+r4),5481553u);
ST(u32,4,(24u+r4),r0,5481557u);
ST(u32,4,(4u+r4),r0,5481561u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,5481567u);
if(zf)goto L53a46f;
L53a469:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5481577u);r4=p;}
{u32 t=5461568u,p=r4-4;ST(u32,4,p,5481583u,5481578u);r4=p;pc=t;goto out;}
L53a46f:steps+=5;
r1=LD(u32,4,(8u+r4),5481583u);
ST(u32,4,(0u+X->fs),r1,5481587u);
{u32 x=LD(u32,4,r4,5481594u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5481598u);r4+=4;goto out;}
L53a495:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5481623u);
ST(u32,4,(32u+r6),r0,5481630u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5481633u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,5481641u,5481636u);r4=p;pc=t;goto out;}
L53a4a9:steps+=2;
{u32 x=LD(u32,4,r4,5481641u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5481642u);r4+=4;goto out;}
L53a4e5:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5481703u);
ST(u32,4,(32u+r6),r0,5481710u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5481713u);
{u32 t=5276832u,p=r4-4;ST(u32,4,p,5481721u,5481716u);r4=p;pc=t;goto out;}
L53a4f9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5481723u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5481724u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5481728u:goto L53a500;
default:goto out_flags;}
L53a500:steps+=5;
r2=LD(u32,4,(4u+r1),5481728u);
r1=LD(u32,4,(0u+r1),5481731u);
ST(u32,4,(4u+r0),r2,5481733u);
ST(u32,4,(0u+r0),r1,5481736u);
{pc=LD(u32,4,r4,5481738u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5481744u:goto L53a510;
default:goto out_flags;}
L53a510:steps+=5;
r2=LD(u32,4,(4u+r1),5481744u);
r1=LD(u32,4,(8u+r1),5481747u);
ST(u32,4,(0u+r0),r2,5481750u);
ST(u32,4,(4u+r0),r1,5481752u);
{pc=LD(u32,4,r4,5481755u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a520(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5481760u:goto L53a520;
default:goto out_flags;}
L53a520:steps+=3;
ST(u32,4,(4u+r0),r1,5481760u);
ST(u32,4,(0u+r0),r2,5481763u);
{pc=LD(u32,4,r4,5481765u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5481776u:goto L53a530;
default:goto out_flags;}
L53a530:steps+=3;
ST(u32,4,(4u+r0),r1,5481776u);
ST(u32,4,(0u+r0),r2,5481779u);
{pc=LD(u32,4,r4,5481781u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5481792u:goto L53a540;
case 5481856u:goto L53a580;
case 5481860u:goto L53a584;
case 5481865u:goto L53a589;
case 5481870u:goto L53a58e;
case 5481879u:goto L53a597;
case 5481883u:goto L53a59b;
case 5481888u:goto L53a5a0;
case 5481893u:goto L53a5a5;
case 5481898u:goto L53a5aa;
case 5481915u:goto L53a5bb;
case 5481925u:goto L53a5c5;
case 5481941u:goto L53a5d5;
case 5481946u:goto L53a5da;
case 5481953u:goto L53a5e1;
case 5481964u:goto L53a5ec;
case 5481968u:goto L53a5f0;
case 5481971u:goto L53a5f3;
case 5481991u:goto L53a607;
case 5482007u:goto L53a617;
case 5482015u:goto L53a61f;
case 5482026u:goto L53a62a;
case 5482030u:goto L53a62e;
case 5482039u:goto L53a637;
default:goto out_flags;}
L53a540:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5481792u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5481795u);r4=p;}
{u32 x=7846800u,p=r4-4;ST(u32,4,p,x,5481797u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5481802u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5481808u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5481812u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5481813u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5481814u);r4=p;}
r0=LD(u32,4,(8474856u),5481815u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5481822u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5481826u);
ST(u32,4,(4294967280u+r5),r4,5481832u);
r3=LD(u32,4,(24u+r5),5481835u);
r7=LD(u32,4,(28u+r5),5481838u);
ST(u32,4,(4294967272u+r5),r3,5481841u);
ST(u32,4,(4294967276u+r5),r7,5481844u);
ST(u32,4,(4294967292u+r5),0u,5481847u);
r7=r7;
L53a580:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53a589;
L53a584:steps+=2;
{u32 x=r3,y=(LD(u32,4,(32u+r5),5481860u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53a58e;
L53a589:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5481870u,5481865u);r4=p;pc=t;goto out;}
L53a58e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r5),5481870u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53a637;
L53a597:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53a5a0;
L53a59b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5481888u,5481883u);r4=p;pc=t;goto out;}
L53a5a0:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5481888u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53a5aa;
L53a5a5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5481898u,5481893u);r4=p;pc=t;goto out;}
L53a5aa:steps+=7;
r0=(8u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5481901u);r4=p;}
r0=LD(u32,4,(20u+r5),5481902u);
r1=LD(u32,4,(4u+r0),5481905u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5481908u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5481909u);r4=p;}
{u32 t=5449168u,p=r4-4;ST(u32,4,p,5481915u,5481910u);r4=p;pc=t;goto out;}
L53a5bb:steps+=3;
r1=LD(u32,4,(8u+r5),5481915u);
r6=r0;
{u32 t=5449232u,p=r4-4;ST(u32,4,p,5481925u,5481920u);r4=p;pc=t;goto out;}
L53a5c5:steps+=6;
r2=LD(u32,4,(20u+r5),5481925u);
ST(u32,4,(4u+r2),r6,5481928u);
r0=LD(u32,4,(4u+r6),5481931u);
ST(u32,4,(0u+r0),r6,5481934u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),5481936u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53a5da;
L53a5d5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5481946u,5481941u);r4=p;pc=t;goto out;}
L53a5da:steps+=3;
r7=LD(u32,4,(0u+r7),5481946u);
ST(u32,4,(28u+r5),r7,5481948u);
{if(steps>=X->end){pc=5481856u;goto out_flags;}goto L53a580;}
L53a5e1:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=5434608u,p=r4-4;ST(u32,4,p,5481964u,5481959u);r4=p;pc=t;goto out;}
L53a5ec:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53a62e;
L53a5f0:steps+=1;
r3=LD(u32,4,(8u+r5),5481968u);
L53a5f3:steps+=6;
r1=LD(u32,4,(16u+r5),5481971u);
r2=LD(u32,4,(20u+r5),5481974u);
r6=(32u+r5);
ST(u32,4,(32u+r5),r1,5481980u);
ST(u32,4,(36u+r5),r2,5481983u);
{u32 t=5434480u,p=r4-4;ST(u32,4,p,5481991u,5481986u);r4=p;pc=t;goto out;}
L53a607:steps+=7;
r1=LD(u32,4,(4u+r0),5481991u);
r2=LD(u32,4,(0u+r0),5481994u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5481996u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5481997u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5482001u);r4=p;}
{u32 t=5434240u,p=r4-4;ST(u32,4,p,5482007u,5482002u);r4=p;pc=t;goto out;}
L53a617:steps+=2;
r6=(4294967272u+r5);
{u32 t=5441120u,p=r4-4;ST(u32,4,p,5482015u,5482010u);r4=p;pc=t;goto out;}
L53a61f:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=5434608u,p=r4-4;ST(u32,4,p,5482026u,5482021u);r4=p;pc=t;goto out;}
L53a62a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5481971u;goto out_flags;}goto L53a5f3;}
L53a62e:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5482030u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5482032u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5482039u,5482034u);r4=p;pc=t;goto out;}
L53a637:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5482039u);
ST(u32,4,(0u+X->fs),r1,5482042u);
{u32 x=LD(u32,4,r4,5482049u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5482050u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5482051u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5482052u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5482055u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5482056u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5482064u:goto L53a650;
case 5482128u:goto L53a690;
case 5482132u:goto L53a694;
case 5482137u:goto L53a699;
case 5482142u:goto L53a69e;
case 5482151u:goto L53a6a7;
case 5482155u:goto L53a6ab;
case 5482160u:goto L53a6b0;
case 5482165u:goto L53a6b5;
case 5482170u:goto L53a6ba;
case 5482187u:goto L53a6cb;
case 5482197u:goto L53a6d5;
case 5482213u:goto L53a6e5;
case 5482218u:goto L53a6ea;
case 5482225u:goto L53a6f1;
case 5482236u:goto L53a6fc;
case 5482240u:goto L53a700;
case 5482243u:goto L53a703;
case 5482263u:goto L53a717;
case 5482280u:goto L53a728;
case 5482288u:goto L53a730;
case 5482299u:goto L53a73b;
case 5482303u:goto L53a73f;
case 5482312u:goto L53a748;
case 5482341u:goto L53a765;
case 5482374u:goto L53a786;
case 5482375u:goto L53a787;
default:goto out_flags;}
L53a650:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5482064u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5482067u);r4=p;}
{u32 x=7846768u,p=r4-4;ST(u32,4,p,x,5482069u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5482074u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5482080u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5482084u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5482085u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5482086u);r4=p;}
r0=LD(u32,4,(8474856u),5482087u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5482094u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5482098u);
ST(u32,4,(4294967280u+r5),r4,5482104u);
r3=LD(u32,4,(24u+r5),5482107u);
r7=LD(u32,4,(28u+r5),5482110u);
ST(u32,4,(4294967272u+r5),r3,5482113u);
ST(u32,4,(4294967276u+r5),r7,5482116u);
ST(u32,4,(4294967292u+r5),0u,5482119u);
r7=r7;
L53a690:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53a699;
L53a694:steps+=2;
{u32 x=r3,y=(LD(u32,4,(32u+r5),5482132u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53a69e;
L53a699:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5482142u,5482137u);r4=p;pc=t;goto out;}
L53a69e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r5),5482142u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53a748;
L53a6a7:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53a6b0;
L53a6ab:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5482160u,5482155u);r4=p;pc=t;goto out;}
L53a6b0:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5482160u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53a6ba;
L53a6b5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5482170u,5482165u);r4=p;pc=t;goto out;}
L53a6ba:steps+=7;
r0=(8u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5482173u);r4=p;}
r0=LD(u32,4,(20u+r5),5482174u);
r1=LD(u32,4,(4u+r0),5482177u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5482180u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5482181u);r4=p;}
{u32 t=5458272u,p=r4-4;ST(u32,4,p,5482187u,5482182u);r4=p;pc=t;goto out;}
L53a6cb:steps+=3;
r1=LD(u32,4,(8u+r5),5482187u);
r6=r0;
{u32 t=5458432u,p=r4-4;ST(u32,4,p,5482197u,5482192u);r4=p;pc=t;goto out;}
L53a6d5:steps+=6;
r2=LD(u32,4,(20u+r5),5482197u);
ST(u32,4,(4u+r2),r6,5482200u);
r0=LD(u32,4,(4u+r6),5482203u);
ST(u32,4,(0u+r0),r6,5482206u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),5482208u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53a6ea;
L53a6e5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5482218u,5482213u);r4=p;pc=t;goto out;}
L53a6ea:steps+=3;
r7=LD(u32,4,(0u+r7),5482218u);
ST(u32,4,(28u+r5),r7,5482220u);
{if(steps>=X->end){pc=5482128u;goto out_flags;}goto L53a690;}
L53a6f1:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=5439088u,p=r4-4;ST(u32,4,p,5482236u,5482231u);r4=p;pc=t;goto out;}
L53a6fc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53a73f;
L53a700:steps+=1;
r3=LD(u32,4,(8u+r5),5482240u);
L53a703:steps+=6;
r1=LD(u32,4,(16u+r5),5482243u);
r2=LD(u32,4,(20u+r5),5482246u);
r6=(32u+r5);
ST(u32,4,(32u+r5),r1,5482252u);
ST(u32,4,(36u+r5),r2,5482255u);
{u32 t=5483344u,p=r4-4;ST(u32,4,p,5482263u,5482258u);r4=p;pc=t;goto out;}
L53a717:steps+=8;
r1=LD(u32,4,(4u+r0),5482263u);
r2=LD(u32,4,(0u+r0),5482266u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5482268u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5482269u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5482273u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5482274u);r4=p;}
{u32 t=5483232u,p=r4-4;ST(u32,4,p,5482280u,5482275u);r4=p;pc=t;goto out;}
L53a728:steps+=2;
r6=(4294967272u+r5);
{u32 t=5447776u,p=r4-4;ST(u32,4,p,5482288u,5482283u);r4=p;pc=t;goto out;}
L53a730:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=5439088u,p=r4-4;ST(u32,4,p,5482299u,5482294u);r4=p;pc=t;goto out;}
L53a73b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5482243u;goto out_flags;}goto L53a703;}
L53a73f:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5482303u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5482305u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5482312u,5482307u);r4=p;pc=t;goto out;}
L53a748:steps+=9;
r1=LD(u32,4,(4294967284u+r5),5482312u);
ST(u32,4,(0u+X->fs),r1,5482315u);
{u32 x=LD(u32,4,r4,5482322u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5482323u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5482324u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5482325u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5482328u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5482329u);r4+=36;goto out;}
L53a765:steps+=12;
r6=LD(u32,4,(4294967280u+r1),5482341u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),r6,5482352u);
r6=LD(u32,4,(4u+r1),5482354u);
ST(u32,4,(4u+r0),r6,5482357u);
r6=LD(u32,4,(8u+r1),5482360u);
ST(u32,4,(8u+r0),r6,5482363u);
r6=LD(u32,4,(12u+r1),5482366u);
ST(u32,4,(12u+r0),r6,5482369u);
if(!zf){if(steps>=X->end){pc=5482341u;goto out_flags;}goto L53a765;}
L53a786:steps+=1;
{u32 x=LD(u32,4,r4,5482374u);r4+=4;r6=x;}
L53a787:steps+=1;
{pc=LD(u32,4,r4,5482375u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5482384u:goto L53a790;
case 5482411u:goto L53a7ab;
case 5482421u:goto L53a7b5;
case 5482442u:goto L53a7ca;
case 5482443u:goto L53a7cb;
default:goto out_flags;}
L53a790:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5482384u);r4=p;}
r1=LD(u32,4,(8u+r4),5482385u);
ST(u8,1,(0u+r4),0u,5482389u);
r0=LD(u32,4,(0u+r4),5482393u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5482396u);r4=p;}
r0=LD(u32,4,(16u+r4),5482397u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5482401u);r4=p;}
r1=LD(u32,4,(16u+r4),5482402u);
{u32 t=5483552u,p=r4-4;ST(u32,4,p,5482411u,5482406u);r4=p;pc=t;goto out;}
L53a7ab:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5482414u);r4+=4;goto out;}
L53a7b5:steps+=8;
r6=LD(u32,4,(4294967288u+r1),5482421u);
{u32 x=r1,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r0),r6,5482432u);
r6=LD(u32,4,(4u+r1),5482434u);
ST(u32,4,(4u+r0),r6,5482437u);
if(!zf){if(steps>=X->end){pc=5482421u;goto out_flags;}goto L53a7b5;}
L53a7ca:steps+=1;
{u32 x=LD(u32,4,r4,5482442u);r4+=4;r6=x;}
L53a7cb:steps+=1;
{pc=LD(u32,4,r4,5482443u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a7d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5482448u:goto L53a7d0;
case 5482477u:goto L53a7ed;
case 5482502u:goto L53a806;
case 5482523u:goto L53a81b;
case 5482525u:goto L53a81d;
default:goto out_flags;}
L53a7d0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5482448u);r4=p;}
r1=LD(u32,4,(8u+r4),5482449u);
ST(u8,1,(0u+r4),0u,5482453u);
r0=LD(u32,4,(0u+r4),5482457u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5482460u);r4=p;}
r0=LD(u32,4,(12u+r4),5482461u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5482465u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5482466u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5482467u);r4=p;}
r0=LD(u32,4,(28u+r4),5482468u);
{u32 t=5483584u,p=r4-4;ST(u32,4,p,5482477u,5482472u);r4=p;pc=t;goto out;}
L53a7ed:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5482480u);r4+=4;goto out;}
L53a806:steps+=8;
{u32 x=r2,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=21u;
r6=r2;
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5482519u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5482519u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=5482502u;goto out_flags;}goto L53a806;}
L53a81b:steps+=2;
{u32 x=LD(u32,4,r4,5482523u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5482524u);r4+=4;r6=x;}
L53a81d:steps+=1;
{pc=LD(u32,4,r4,5482525u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5482528u:goto L53a820;
case 5482557u:goto L53a83d;
default:goto out_flags;}
L53a820:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5482528u);r4=p;}
r1=LD(u32,4,(12u+r4),5482529u);
ST(u8,1,(0u+r4),0u,5482533u);
r0=LD(u32,4,(0u+r4),5482537u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5482540u);r4=p;}
r0=LD(u32,4,(16u+r4),5482541u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5482545u);r4=p;}
r1=LD(u32,4,(16u+r4),5482546u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5482550u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5482551u);r4=p;}
{u32 t=5483728u,p=r4-4;ST(u32,4,p,5482557u,5482552u);r4=p;pc=t;goto out;}
L53a83d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5482560u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5482576u:goto L53a850;
case 5482586u:goto L53a85a;
case 5482592u:goto L53a860;
case 5482610u:goto L53a872;
case 5482626u:goto L53a882;
case 5482630u:goto L53a886;
case 5482632u:goto L53a888;
default:goto out_flags;}
L53a850:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5482576u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5482581u);r4=p;}
r7=r0;
if(zf)goto L53a888;
L53a85a:steps+=1;
r3=(0u+r3);
L53a860:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5482592u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5482594u);r4=p;}
{u32 x=r6,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5482602u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5482610u,5482605u);r4=p;pc=t;goto out;}
L53a872:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5482610u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5482612u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5482617u);r4=p;}
r1=(28u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5482626u,5482621u);r4=p;pc=t;goto out;}
L53a882:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5482592u;goto out_flags;}goto L53a860;}
L53a886:steps+=1;
r0=r7;
L53a888:steps+=3;
{u32 x=LD(u32,4,r4,5482632u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5482633u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5482634u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5482640u:goto L53a890;
case 5482669u:goto L53a8ad;
default:goto out_flags;}
L53a890:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5482640u);r4=p;}
r1=LD(u32,4,(12u+r4),5482641u);
ST(u8,1,(0u+r4),0u,5482645u);
r0=LD(u32,4,(0u+r4),5482649u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5482652u);r4=p;}
r0=LD(u32,4,(16u+r4),5482653u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5482657u);r4=p;}
r1=LD(u32,4,(16u+r4),5482658u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5482662u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5482663u);r4=p;}
{u32 t=5483888u,p=r4-4;ST(u32,4,p,5482669u,5482664u);r4=p;pc=t;goto out;}
L53a8ad:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5482672u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a8c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5482688u:goto L53a8c0;
case 5482705u:goto L53a8d1;
case 5482719u:goto L53a8df;
case 5482737u:goto L53a8f1;
case 5482741u:goto L53a8f5;
case 5482743u:goto L53a8f7;
case 5482782u:goto L53a91e;
case 5482830u:goto L53a94e;
default:goto out_flags;}
L53a8c0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5482688u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5482689u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5482690u);r4=p;}
r5=LD(u32,4,(16u+r4),5482691u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5482695u);r4=p;}
r6=r1;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5482700u);r4=p;}
r7=r0;
if(zf)goto L53a8f7;
L53a8d1:steps+=5;
{u32 x=r6,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5482711u);r4=p;}
r0=r7;
{u32 t=5476208u,p=r4-4;ST(u32,4,p,5482719u,5482714u);r4=p;pc=t;goto out;}
L53a8df:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r6),5482719u)))<<0)&255u);
r1=(20u+r7);
r3=(20u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5482728u);r4=p;}
ST(u8,1,(16u+r7),((r0>>0)&255u),5482729u);
{u32 t=5476608u,p=r4-4;ST(u32,4,p,5482737u,5482732u);r4=p;pc=t;goto out;}
L53a8f1:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5482705u;goto out_flags;}goto L53a8d1;}
L53a8f5:steps+=1;
r0=r7;
L53a8f7:steps+=6;
{u32 x=LD(u32,4,r4,5482743u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5482744u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5482745u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5482746u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5482747u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5482748u);r4+=4;goto out;}
L53a91e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5482784u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5482785u);r4+=4;goto out;}
L53a94e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5482832u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5482833u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5482848u:goto L53a960;
case 5482877u:goto L53a97d;
default:goto out_flags;}
L53a960:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5482848u);r4=p;}
r1=LD(u32,4,(12u+r4),5482849u);
ST(u8,1,(0u+r4),0u,5482853u);
r0=LD(u32,4,(0u+r4),5482857u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5482860u);r4=p;}
r0=LD(u32,4,(16u+r4),5482861u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5482865u);r4=p;}
r1=LD(u32,4,(16u+r4),5482866u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5482870u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5482871u);r4=p;}
{u32 t=5484112u,p=r4-4;ST(u32,4,p,5482877u,5482872u);r4=p;pc=t;goto out;}
L53a97d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5482880u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53a990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5482896u:goto L53a990;
case 5482913u:goto L53a9a1;
case 5482923u:goto L53a9ab;
case 5482950u:goto L53a9c6;
case 5482954u:goto L53a9ca;
case 5482973u:goto L53a9dd;
case 5482982u:goto L53a9e6;
case 5482994u:goto L53a9f2;
case 5483000u:goto L53a9f8;
default:goto out_flags;}
L53a990:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5482899u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5482900u);r4=p;}
r5=LD(u32,4,(28u+r4),5482901u);
{u32 x=LD(u32,4,(24u+r4),5482905u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5482909u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5482910u);r4=p;}
if(zf)goto L53a9f8;
L53a9a1:steps+=3;
r7=LD(u32,4,(40u+r4),5482913u);
{u32 x=r7,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=(16u+r5);
L53a9ab:steps+=9;
r0=LD(u32,4,(40u+r4),5482923u);
{u32 x=r5,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5482933u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5482934u);r4=p;}
{u32 x=r6,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(48u+r4),r0,5482938u);
{u32 x=r7,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=5477072u,p=r4-4;ST(u32,4,p,5482950u,5482945u);r4=p;pc=t;goto out;}
L53a9c6:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53a9e6;
L53a9ca:steps+=9;
r0=LD(u32,4,(4u+r7),5482954u);
r1=LD(u32,4,(0u+r0),5482957u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5482959u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5482960u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5482961u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5482962u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5482967u);r4=p;}
{u32 t=4953552u,p=r4-4;ST(u32,4,p,5482973u,5482968u);r4=p;pc=t;goto out;}
L53a9dd:steps+=3;
r3=r6;
r0=r7;
{u32 t=5465344u,p=r4-4;ST(u32,4,p,5482982u,5482977u);r4=p;pc=t;goto out;}
L53a9e6:steps+=4;
r1=(12u+r7);
r3=(12u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5482988u);r4=p;}
{u32 t=5477488u,p=r4-4;ST(u32,4,p,5482994u,5482989u);r4=p;pc=t;goto out;}
L53a9f2:steps+=2;
{u32 x=r5,y=(LD(u32,4,(32u+r4),5482994u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5482923u;goto out_flags;}goto L53a9ab;}
L53a9f8:steps+=7;
r0=LD(u32,4,(40u+r4),5483000u);
{u32 x=LD(u32,4,r4,5483004u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5483005u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5483006u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5483007u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5483011u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53aa10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5483024u:goto L53aa10;
case 5483038u:goto L53aa1e;
case 5483040u:goto L53aa20;
case 5483054u:goto L53aa2e;
case 5483070u:goto L53aa3e;
case 5483095u:goto L53aa57;
case 5483097u:goto L53aa59;
default:goto out_flags;}
L53aa10:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5483024u);r4=p;}
r3=r0;
{u32 x=LD(u32,4,(8u+r4),5483027u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5483031u);r4=p;}
r5=LD(u32,4,(16u+r4),5483032u);
if(zf)goto L53aa59;
L53aa1e:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5483038u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5483039u);r4=p;}
L53aa20:steps+=5;
{u32 x=r3,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5483046u);r4=p;}
r0=r5;
{u32 t=5276928u,p=r4-4;ST(u32,4,p,5483054u,5483049u);r4=p;pc=t;goto out;}
L53aa2e:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5483054u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5483056u);r4=p;}
r0=(12u+r3);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5483061u);r4=p;}
r1=(12u+r5);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5483070u,5483065u);r4=p;pc=t;goto out;}
L53aa3e:steps+=8;
{u32 x=r3,y=(LD(u32,4,(20u+r4),5483070u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(40u+r3),5483074u);
ST(u32,4,(40u+r5),r1,5483077u);
r6=(44u+r3);
r7=(44u+r5);
r1=9u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5483091u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5483091u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=5483040u;goto out_flags;}goto L53aa20;}
L53aa57:steps+=2;
{u32 x=LD(u32,4,r4,5483095u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5483096u);r4+=4;r6=x;}
L53aa59:steps+=4;
r0=r5;
{u32 x=LD(u32,4,r4,5483099u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5483100u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5483101u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53aa60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5483104u:goto L53aa60;
default:goto out_flags;}
L53aa60:steps+=2;
r0=LD(u32,4,(4u+r0),5483104u);
{pc=LD(u32,4,r4,5483107u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53aa70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5483120u:goto L53aa70;
default:goto out_flags;}
L53aa70:steps+=2;
r0=LD(u32,4,(4u+r0),5483120u);
{pc=LD(u32,4,r4,5483123u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53aa80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5483136u:goto L53aa80;
default:goto out_flags;}
L53aa80:steps+=2;
r0=LD(u32,4,(4u+r0),5483136u);
{pc=LD(u32,4,r4,5483139u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53aa90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5483152u:goto L53aa90;
case 5483196u:goto L53aabc;
case 5483228u:goto L53aadc;
default:goto out_flags;}
L53aa90:steps+=2;
r0=LD(u32,4,(4u+r0),5483152u);
{pc=LD(u32,4,r4,5483155u);r4+=4;goto out;}
L53aabc:steps+=1;
{pc=LD(u32,4,r4,5483196u);r4+=4;goto out;}
L53aadc:steps+=1;
{pc=LD(u32,4,r4,5483228u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53aae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5483232u:goto L53aae0;
case 5483259u:goto L53aafb;
case 5483264u:goto L53ab00;
case 5483269u:goto L53ab05;
case 5483274u:goto L53ab0a;
case 5483285u:goto L53ab15;
case 5483308u:goto L53ab2c;
case 5483314u:goto L53ab32;
case 5483321u:goto L53ab39;
default:goto out_flags;}
L53aae0:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5483235u);r4=p;}
r3=LD(u32,4,(24u+r4),5483236u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5483242u);r4=p;}
r5=LD(u32,4,(20u+r4),5483243u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5483247u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5483248u);r4=p;}
r7=LD(u32,4,(40u+r4),5483249u);
ST(u32,4,(16u+r4),r3,5483253u);
if(!zf)goto L53ab00;
L53aafb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5483264u,5483259u);r4=p;pc=t;goto out;}
L53ab00:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),5483264u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ab0a;
L53ab05:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5483274u,5483269u);r4=p;pc=t;goto out;}
L53ab0a:steps+=4;
{u32 x=r7,y=(LD(u32,4,(4u+r5),5483274u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r7),5483277u);
ST(u32,4,(40u+r4),r0,5483279u);
if(zf)goto L53ab39;
L53ab15:steps+=8;
r1=LD(u32,4,(4u+r7),5483285u);
r2=r0;
ST(u32,4,(0u+r1),r2,5483290u);
r0=LD(u32,4,(0u+r7),5483292u);
r1=LD(u32,4,(4u+r7),5483294u);
r6=(8u+r7);
ST(u32,4,(4u+r0),r1,5483300u);
{u32 t=4484224u,p=r4-4;ST(u32,4,p,5483308u,5483303u);r4=p;pc=t;goto out;}
L53ab2c:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5483308u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5483314u,5483309u);r4=p;pc=t;goto out;}
L53ab32:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r5),5483317u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,5483317u);}
L53ab39:steps+=10;
r0=LD(u32,4,(32u+r4),5483321u);
r2=LD(u32,4,(40u+r4),5483325u);
{u32 x=LD(u32,4,r4,5483329u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5483330u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5483331u);r4+=4;r5=x;}
ST(u32,4,(0u+r0),r3,5483332u);
ST(u32,4,(4u+r0),r2,5483334u);
{u32 x=LD(u32,4,r4,5483337u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5483341u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53ab50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5483344u:goto L53ab50;
case 5483349u:goto L53ab55;
case 5483354u:goto L53ab5a;
case 5483370u:goto L53ab6a;
case 5483375u:goto L53ab6f;
default:goto out_flags;}
L53ab50:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5483344u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ab5a;
L53ab55:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5483354u,5483349u);r4=p;pc=t;goto out;}
L53ab5a:steps+=6;
r0=LD(u32,4,(4u+r6),5483354u);
r0=LD(u32,4,(4u+r0),5483357u);
r1=LD(u32,4,(0u+r6),5483360u);
ST(u32,4,(4u+r6),r0,5483362u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5483365u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ab6f;
L53ab6a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5483375u,5483370u);r4=p;pc=t;goto out;}
L53ab6f:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5483377u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53ab80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5483392u:goto L53ab80;
default:goto out_flags;}
L53ab80:steps+=2;
r0=LD(u32,4,(4u+r0),5483392u);
{pc=LD(u32,4,r4,5483395u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53ab90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5483408u:goto L53ab90;
default:goto out_flags;}
L53ab90:steps+=2;
r0=LD(u32,4,(4u+r0),5483408u);
{pc=LD(u32,4,r4,5483411u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53aba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5483424u:goto L53aba0;
default:goto out_flags;}
L53aba0:steps+=2;
r0=LD(u32,4,(4u+r0),5483424u);
{pc=LD(u32,4,r4,5483427u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53abb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5483440u:goto L53abb0;
case 5483475u:goto L53abd3;
case 5483485u:goto L53abdd;
case 5483490u:goto L53abe2;
case 5483514u:goto L53abfa;
case 5483530u:goto L53ac0a;
case 5483535u:goto L53ac0f;
default:goto out_flags;}
L53abb0:steps+=2;
r0=LD(u32,4,(4u+r0),5483440u);
{pc=LD(u32,4,r4,5483443u);r4+=4;goto out;}
L53abd3:steps+=4;
r2=LD(u32,4,(0u+r6),5483475u);
r0=LD(u32,4,(4u+r6),5483477u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),5483480u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53abe2;
L53abdd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5483490u,5483485u);r4=p;pc=t;goto out;}
L53abe2:steps+=5;
r1=LD(u32,4,(4u+r6),5483490u);
r2=LD(u32,4,(0u+r1),5483493u);
ST(u32,4,(4u+r6),r2,5483495u);
r0=r7;
{pc=LD(u32,4,r4,5483500u);r4+=4;goto out;}
L53abfa:steps+=6;
r0=LD(u32,4,(4u+r6),5483514u);
r0=LD(u32,4,(4u+r0),5483517u);
r1=LD(u32,4,(0u+r6),5483520u);
ST(u32,4,(4u+r6),r0,5483522u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5483525u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53ac0f;
L53ac0a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,5483535u,5483530u);r4=p;pc=t;goto out;}
L53ac0f:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5483537u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53ac20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5483552u:goto L53ac20;
case 5483556u:goto L53ac24;
case 5483557u:goto L53ac25;
case 5483561u:goto L53ac29;
case 5483571u:goto L53ac33;
case 5483581u:goto L53ac3d;
case 5483582u:goto L53ac3e;
default:goto out_flags;}
L53ac20:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ac3e;
L53ac24:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5483556u);r4=p;}
L53ac25:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ac33;
L53ac29:steps+=4;
r6=LD(u32,4,(0u+r1),5483561u);
ST(u32,4,(0u+r0),r6,5483563u);
r6=LD(u32,4,(4u+r1),5483565u);
ST(u32,4,(4u+r0),r6,5483568u);
L53ac33:steps+=4;
{u32 x=r1,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5483557u;goto out_flags;}goto L53ac25;}
L53ac3d:steps+=1;
{u32 x=LD(u32,4,r4,5483581u);r4+=4;r6=x;}
L53ac3e:steps+=1;
{pc=LD(u32,4,r4,5483582u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53ac40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5483584u:goto L53ac40;
case 5483595u:goto L53ac4b;
case 5483604u:goto L53ac54;
case 5483608u:goto L53ac58;
case 5483692u:goto L53acac;
case 5483710u:goto L53acbe;
case 5483713u:goto L53acc1;
default:goto out_flags;}
L53ac40:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5483584u);r4=p;}
r5=LD(u32,4,(8u+r4),5483585u);
{u32 x=r5,y=(LD(u32,4,(12u+r4),5483589u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53acc1;
L53ac4b:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5483595u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5483596u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5483597u);r4=p;}
r2=(60u+r0);
r3=(60u+r5);
L53ac54:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53acac;
L53ac58:steps+=28;
r1=LD(u32,4,(0u+r5),5483608u);
ST(u32,4,(0u+r0),r1,5483611u);
r1=LD(u8,1,(4294967240u+r3),5483613u);
ST(u8,1,(4294967240u+r2),((r1>>0)&255u),5483617u);
r1=LD(u32,4,(4294967244u+r3),5483620u);
ST(u32,4,(4294967244u+r2),r1,5483623u);
r6=(4294967248u+r3);
r7=(4294967248u+r2);
r1=9u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5483637u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5483637u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967284u+r3),5483639u);
ST(u8,1,(4294967284u+r2),((r1>>0)&255u),5483643u);
r1=LD(u32,4,(4294967288u+r3),5483646u);
ST(u32,4,(4294967288u+r2),r1,5483649u);
r1=LD(u32,4,(4294967292u+r3),5483652u);
ST(u32,4,(4294967292u+r2),r1,5483655u);
r1=LD(u32,4,(0u+r3),5483658u);
ST(u32,4,(0u+r2),r1,5483660u);
r1=LD(u32,4,(4u+r3),5483662u);
ST(u32,4,(4u+r2),r1,5483665u);
r1=LD(u32,4,(8u+r3),5483668u);
ST(u32,4,(8u+r2),r1,5483671u);
r1=LD(u32,4,(12u+r3),5483674u);
ST(u32,4,(12u+r2),r1,5483677u);
r1=LD(u32,4,(16u+r3),5483680u);
ST(u32,4,(16u+r2),r1,5483683u);
r1=LD(u32,4,(20u+r3),5483686u);
ST(u32,4,(20u+r2),r1,5483689u);
L53acac:steps+=6;
{u32 x=r5,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(LD(u32,4,(24u+r4),5483704u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5483604u;goto out_flags;}goto L53ac54;}
L53acbe:steps+=3;
{u32 x=LD(u32,4,r4,5483710u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5483711u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5483712u);r4+=4;r3=x;}
L53acc1:steps+=2;
{u32 x=LD(u32,4,r4,5483713u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5483714u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53acd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5483728u:goto L53acd0;
case 5483784u:goto L53ad08;
case 5483789u:goto L53ad0d;
case 5483803u:goto L53ad1b;
case 5483811u:goto L53ad23;
case 5483825u:goto L53ad31;
case 5483835u:goto L53ad3b;
case 5483840u:goto L53ad40;
case 5483845u:goto L53ad45;
case 5483852u:goto L53ad4c;
case 5483861u:goto L53ad55;
default:goto out_flags;}
L53acd0:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5483728u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5483731u);r4=p;}
{u32 x=7826113u,p=r4-4;ST(u32,4,p,x,5483733u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5483738u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5483744u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5483748u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5483749u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5483750u);r4=p;}
r0=LD(u32,4,(8474856u),5483751u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5483758u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5483762u);
ST(u32,4,(4294967280u+r5),r4,5483768u);
r6=LD(u32,4,(12u+r5),5483771u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,5483778u);
ST(u32,4,(4294967292u+r5),r3,5483781u);
L53ad08:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),5483784u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ad55;
L53ad0d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,5483789u);
ST(u32,4,(4294967268u+r5),r6,5483792u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5483797u);
if(zf)goto L53ad23;
L53ad1b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5483803u);r4=p;}
r1=r7;
{u32 t=5461232u,p=r4-4;ST(u32,4,p,5483811u,5483806u);r4=p;pc=t;goto out;}
L53ad23:steps+=5;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),5483814u);
ST(u32,4,(12u+r5),r6,5483817u);
{u32 x=r7,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5483784u;goto out_flags;}goto L53ad08;}
L53ad31:steps+=4;
r6=LD(u32,4,(4294967276u+r5),5483825u);
r7=LD(u32,4,(12u+r5),5483828u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53ad4c;
L53ad3b:steps+=1;
goto L53ad40;
L53ad40:steps+=1;
{u32 t=5440448u,p=r4-4;ST(u32,4,p,5483845u,5483840u);r4=p;pc=t;goto out;}
L53ad45:steps+=3;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5483840u;goto out_flags;}goto L53ad40;}
L53ad4c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5483854u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5483855u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5483861u,5483856u);r4=p;pc=t;goto out;}
L53ad55:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5483863u);
ST(u32,4,(0u+X->fs),r1,5483866u);
{u32 x=LD(u32,4,r4,5483873u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5483874u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5483875u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5483876u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5483879u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5483880u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53ad70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5483888u:goto L53ad70;
case 5483944u:goto L53ada8;
case 5483949u:goto L53adad;
case 5483963u:goto L53adbb;
case 5483969u:goto L53adc1;
case 5483983u:goto L53adcf;
case 5483993u:goto L53add9;
case 5484000u:goto L53ade0;
case 5484005u:goto L53ade5;
case 5484012u:goto L53adec;
case 5484021u:goto L53adf5;
default:goto out_flags;}
L53ad70:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5483888u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5483891u);r4=p;}
{u32 x=7868433u,p=r4-4;ST(u32,4,p,x,5483893u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5483898u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5483904u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5483908u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5483909u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5483910u);r4=p;}
r0=LD(u32,4,(8474856u),5483911u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5483918u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5483922u);
ST(u32,4,(4294967280u+r5),r4,5483928u);
r6=LD(u32,4,(12u+r5),5483931u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,5483938u);
ST(u32,4,(4294967292u+r5),r3,5483941u);
L53ada8:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),5483944u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53adf5;
L53adad:steps+=5;
ST(u32,4,(4294967272u+r5),r6,5483949u);
ST(u32,4,(4294967268u+r5),r6,5483952u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5483957u);
if(zf)goto L53adc1;
L53adbb:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5483963u);r4=p;}
{u32 t=5461360u,p=r4-4;ST(u32,4,p,5483969u,5483964u);r4=p;pc=t;goto out;}
L53adc1:steps+=5;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),5483972u);
ST(u32,4,(12u+r5),r6,5483975u);
{u32 x=r7,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5483944u;goto out_flags;}goto L53ada8;}
L53adcf:steps+=4;
r6=LD(u32,4,(4294967276u+r5),5483983u);
r7=LD(u32,4,(12u+r5),5483986u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53adec;
L53add9:steps+=1;
r4=(0u+r4);
L53ade0:steps+=1;
{u32 t=5440528u,p=r4-4;ST(u32,4,p,5484005u,5484000u);r4=p;pc=t;goto out;}
L53ade5:steps+=3;
{u32 x=r6,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5484000u;goto out_flags;}goto L53ade0;}
L53adec:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5484014u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5484015u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5484021u,5484016u);r4=p;pc=t;goto out;}
L53adf5:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5484023u);
ST(u32,4,(0u+X->fs),r1,5484026u);
{u32 x=LD(u32,4,r4,5484033u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5484034u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5484035u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5484036u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5484039u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5484040u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53ae50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5484112u:goto L53ae50;
case 5484168u:goto L53ae88;
case 5484173u:goto L53ae8d;
case 5484187u:goto L53ae9b;
case 5484195u:goto L53aea3;
case 5484209u:goto L53aeb1;
case 5484219u:goto L53aebb;
case 5484224u:goto L53aec0;
case 5484230u:goto L53aec6;
case 5484237u:goto L53aecd;
case 5484246u:goto L53aed6;
case 5484284u:goto L53aefc;
case 5484300u:goto L53af0c;
default:goto out_flags;}
L53ae50:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5484112u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5484115u);r4=p;}
{u32 x=7889969u,p=r4-4;ST(u32,4,p,x,5484117u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5484122u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5484128u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5484132u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5484133u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5484134u);r4=p;}
r0=LD(u32,4,(8474856u),5484135u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5484142u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5484146u);
ST(u32,4,(4294967280u+r5),r4,5484152u);
r6=LD(u32,4,(12u+r5),5484155u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,5484162u);
ST(u32,4,(4294967292u+r5),r3,5484165u);
L53ae88:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),5484168u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53aed6;
L53ae8d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,5484173u);
ST(u32,4,(4294967268u+r5),r6,5484176u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,5484181u);
if(zf)goto L53aea3;
L53ae9b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5484187u);r4=p;}
r1=r7;
{u32 t=5461456u,p=r4-4;ST(u32,4,p,5484195u,5484190u);r4=p;pc=t;goto out;}
L53aea3:steps+=5;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),5484198u);
ST(u32,4,(12u+r5),r6,5484201u);
{u32 x=r7,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=5484168u;goto out_flags;}goto L53ae88;}
L53aeb1:steps+=4;
r6=LD(u32,4,(4294967276u+r5),5484209u);
r7=LD(u32,4,(12u+r5),5484212u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53aecd;
L53aebb:steps+=1;
goto L53aec0;
L53aec0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5484224u);r4=p;}
{u32 t=5411072u,p=r4-4;ST(u32,4,p,5484230u,5484225u);r4=p;pc=t;goto out;}
L53aec6:steps+=3;
{u32 x=r6,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5484224u;goto out_flags;}goto L53aec0;}
L53aecd:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5484239u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5484240u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,5484246u,5484241u);r4=p;pc=t;goto out;}
L53aed6:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),5484248u);
ST(u32,4,(0u+X->fs),r1,5484251u);
{u32 x=LD(u32,4,r4,5484258u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5484259u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5484260u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5484261u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5484264u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5484265u);r4+=4;goto out;}
L53aefc:steps+=1;
{pc=LD(u32,4,r4,5484284u);r4+=4;goto out;}
L53af0c:steps+=1;
{pc=LD(u32,4,r4,5484300u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53af10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5484304u:goto L53af10;
default:goto out_flags;}
L53af10:steps+=2;
{u32 x=LD(u32,4,(4u+r4),5484304u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r4),z,5484304u);}
{pc=5404448u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53af20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5484320u:goto L53af20;
default:goto out_flags;}
L53af20:steps+=2;
{u32 x=LD(u32,4,(4u+r4),5484320u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r4),z,5484320u);}
{pc=5404224u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53af30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5484336u:goto L53af30;
case 5484375u:goto L53af57;
case 5484386u:goto L53af62;
default:goto out_flags;}
L53af30:steps+=2;
{u32 x=LD(u32,4,(4u+r4),5484336u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r4),z,5484336u);}
{pc=5404464u;goto out_flags;}
L53af57:steps+=4;
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(0u+r0),5484375u)))<<0)&65535u);
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x&y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5484375u;goto out_flags;}goto L53af57;}
L53af62:steps+=3;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,5484390u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53afa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5484448u:goto L53afa0;
default:goto out_flags;}
L53afa0:steps+=2;
r0=8102420u;
{pc=LD(u32,4,r4,5484453u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53afb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5484464u:goto L53afb0;
default:goto out_flags;}
L53afb0:steps+=2;
r0=8102428u;
{pc=LD(u32,4,r4,5484469u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53afc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5484480u:goto L53afc0;
case 5484544u:goto L53b000;
case 5484551u:goto L53b007;
default:goto out_flags;}
L53afc0:steps+=2;
r0=LD(u32,4,(20u+r1),5484480u);
{pc=LD(u32,4,r4,5484483u);r4+=4;goto out;}
L53b000:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5484544u);r4=p;}
{u32 t=5664192u,p=r4-4;ST(u32,4,p,5484551u,5484546u);r4=p;pc=t;goto out;}
L53b007:steps+=2;
{u32 x=LD(u32,4,r4,5484551u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5484552u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53b030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5484592u:goto L53b030;
case 5484621u:goto L53b04d;
case 5484627u:goto L53b053;
case 5484643u:goto L53b063;
case 5484666u:goto L53b07a;
case 5484689u:goto L53b091;
case 5484710u:goto L53b0a6;
case 5484717u:goto L53b0ad;
case 5484739u:goto L53b0c3;
default:goto out_flags;}
L53b030:steps+=6;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5484598u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,5484605u);
{u32 x=LD(u32,4,(8546712u),5484612u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53b0ad;
L53b04d:steps+=1;
{u32 t=LD(u32,4,(7962816u),5484621u),p=r4-4;ST(u32,4,p,5484627u,5484621u);r4=p;pc=t;goto out;}
L53b053:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5484627u);r4=p;}
r0=(4u+r4);
{u32 x=8084252u,p=r4-4;ST(u32,4,p,x,5484632u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5484637u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,5484643u,5484638u);r4=p;pc=t;goto out;}
L53b063:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(0u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5484649u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5484650u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5484652u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5484654u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5484656u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5484658u);r4=p;}
{u32 t=LD(u32,4,(7962820u),5484660u),p=r4-4;ST(u32,4,p,5484666u,5484660u);r4=p;pc=t;goto out;}
L53b07a:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5484666u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5484668u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5484670u);r4=p;}
{u32 x=983071u,p=r4-4;ST(u32,4,p,x,5484672u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5484677u);r4=p;}
ST(u32,4,(8546712u),r0,5484678u);
{u32 t=LD(u32,4,(7962828u),5484683u),p=r4-4;ST(u32,4,p,5484689u,5484683u);r4=p;pc=t;goto out;}
L53b091:steps+=5;
ST(u32,4,(8546716u),r0,5484689u);
r0=LD(u32,4,(0u+r0),5484694u);
r1=LD(u32,4,(256u+r4),5484696u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5484710u,5484705u);r4=p;pc=t;goto out;}
L53b0a6:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5484716u);r4+=4;goto out;}
L53b0ad:steps+=5;
r1=LD(u32,4,(256u+r4),5484717u);
r2=LD(u32,4,(8546716u),5484724u);
r0=LD(u32,4,(0u+r2),5484730u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5484739u,5484734u);r4=p;pc=t;goto out;}
L53b0c3:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5484745u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53b0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5484752u:goto L53b0d0;
case 5484760u:goto L53b0d8;
case 5484770u:goto L53b0e2;
case 5484784u:goto L53b0f0;
case 5484786u:goto L53b0f2;
case 5484791u:goto L53b0f7;
case 5484800u:goto L53b100;
case 5484802u:goto L53b102;
case 5484809u:goto L53b109;
case 5484816u:goto L53b110;
case 5484836u:goto L53b124;
default:goto out_flags;}
L53b0d0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5484752u);r4=p;}
r6=r0;
{u32 t=5484592u,p=r4-4;ST(u32,4,p,5484760u,5484755u);r4=p;pc=t;goto out;}
L53b0d8:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=8093940u,p=r4-4;ST(u32,4,p,x,5484762u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5484767u);r4=p;}
if(zf)goto L53b0f2;
L53b0e2:steps+=5;
r0=LD(u32,4,(8546716u),5484770u);
r1=LD(u32,4,(0u+r0),5484775u);
r2=LD(u32,4,(0u+r1),5484777u);
r0=LD(u32,4,(4u+r2),5484779u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5484784u,5484782u);r4=p;pc=t;goto out;}
L53b0f0:steps+=2;
{u32 x=LD(u32,4,r4,5484784u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5484785u);r4+=4;goto out;}
L53b0f2:steps+=1;
{u32 t=7560181u,p=r4-4;ST(u32,4,p,5484791u,5484786u);r4=p;pc=t;goto out;}
L53b0f7:steps+=4;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53b102;
L53b100:steps+=2;
{u32 x=LD(u32,4,r4,5484800u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5484801u);r4+=4;goto out;}
L53b102:steps+=2;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5484802u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5484809u,5484804u);r4=p;pc=t;goto out;}
L53b109:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b124;
L53b110:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),r1,5484818u);
ST(u32,4,(4u+r0),r1,5484820u);
ST(u32,4,(8u+r0),r1,5484823u);
ST(u32,4,(8u+r0),r6,5484826u);
ST(u32,4,(0u+r0),r1,5484829u);
ST(u32,4,(4u+r0),r1,5484831u);
{u32 x=LD(u32,4,r4,5484834u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5484835u);r4+=4;goto out;}
L53b124:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r0),r6,5484838u);
ST(u32,4,(0u+r0),r0,5484841u);
ST(u32,4,(4u+r0),r0,5484843u);
{u32 x=LD(u32,4,r4,5484846u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5484847u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53b130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5484848u:goto L53b130;
case 5484853u:goto L53b135;
case 5484857u:goto L53b139;
case 5484872u:goto L53b148;
case 5484873u:goto L53b149;
case 5484883u:goto L53b153;
case 5484891u:goto L53b15b;
default:goto out_flags;}
L53b130:steps+=1;
{u32 t=5484592u,p=r4-4;ST(u32,4,p,5484853u,5484848u);r4=p;pc=t;goto out;}
L53b135:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b149;
L53b139:steps+=6;
r0=LD(u32,4,(8546716u),5484857u);
r1=LD(u32,4,(0u+r0),5484862u);
r2=LD(u32,4,(0u+r1),5484864u);
r0=LD(u32,4,(8u+r2),5484866u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5484869u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5484872u,5484870u);r4=p;pc=t;goto out;}
L53b148:steps+=1;
{pc=LD(u32,4,r4,5484872u);r4+=4;goto out;}
L53b149:steps+=4;
r1=LD(u32,4,(8u+r6),5484873u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5484876u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5484877u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,5484883u,5484878u);r4=p;pc=t;goto out;}
L53b153:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5484883u);r4=p;}
r7=r0;
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5484891u,5484886u);r4=p;pc=t;goto out;}
L53b15b:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,5484896u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5484897u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53b170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5484912u:goto L53b170;
case 5484917u:goto L53b175;
case 5484924u:goto L53b17c;
case 5484939u:goto L53b18b;
case 5484940u:goto L53b18c;
case 5484949u:goto L53b195;
default:goto out_flags;}
L53b170:steps+=1;
{u32 t=5484592u,p=r4-4;ST(u32,4,p,5484917u,5484912u);r4=p;pc=t;goto out;}
L53b175:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5484919u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5484920u);r4=p;}
if(zf)goto L53b18c;
L53b17c:steps+=6;
r0=LD(u32,4,(8546716u),5484924u);
r1=LD(u32,4,(0u+r0),5484929u);
r2=LD(u32,4,(0u+r1),5484931u);
r0=LD(u32,4,(12u+r2),5484933u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5484936u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5484939u,5484937u);r4=p;pc=t;goto out;}
L53b18b:steps+=1;
{pc=LD(u32,4,r4,5484939u);r4+=4;goto out;}
L53b18c:steps+=3;
r1=LD(u32,4,(8u+r7),5484940u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5484943u);r4=p;}
{u32 t=7572931u,p=r4-4;ST(u32,4,p,5484949u,5484944u);r4=p;pc=t;goto out;}
L53b195:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5484952u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53b1a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5484960u:goto L53b1a0;
case 5484965u:goto L53b1a5;
case 5484969u:goto L53b1a9;
case 5484984u:goto L53b1b8;
case 5484985u:goto L53b1b9;
case 5484994u:goto L53b1c2;
default:goto out_flags;}
L53b1a0:steps+=1;
{u32 t=5484592u,p=r4-4;ST(u32,4,p,5484965u,5484960u);r4=p;pc=t;goto out;}
L53b1a5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b1b9;
L53b1a9:steps+=6;
r0=LD(u32,4,(8546716u),5484969u);
r1=LD(u32,4,(0u+r0),5484974u);
r2=LD(u32,4,(0u+r1),5484976u);
r0=LD(u32,4,(16u+r2),5484978u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5484981u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5484984u,5484982u);r4=p;pc=t;goto out;}
L53b1b8:steps+=1;
{pc=LD(u32,4,r4,5484984u);r4+=4;goto out;}
L53b1b9:steps+=3;
r1=LD(u32,4,(8u+r6),5484985u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5484988u);r4=p;}
{u32 t=7575684u,p=r4-4;ST(u32,4,p,5484994u,5484989u);r4=p;pc=t;goto out;}
L53b1c2:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5484997u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53b1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5485008u:goto L53b1d0;
case 5485013u:goto L53b1d5;
case 5485017u:goto L53b1d9;
case 5485036u:goto L53b1ec;
case 5485037u:goto L53b1ed;
case 5485050u:goto L53b1fa;
default:goto out_flags;}
L53b1d0:steps+=1;
{u32 t=5484592u,p=r4-4;ST(u32,4,p,5485013u,5485008u);r4=p;pc=t;goto out;}
L53b1d5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b1ed;
L53b1d9:steps+=9;
r0=LD(u32,4,(8546716u),5485017u);
r1=LD(u32,4,(0u+r0),5485022u);
r2=LD(u32,4,(0u+r1),5485024u);
r0=LD(u32,4,(20u+r2),5485026u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5485029u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5485030u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5485031u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5485033u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5485036u,5485034u);r4=p;pc=t;goto out;}
L53b1ec:steps+=1;
{pc=LD(u32,4,r4,5485036u);r4+=4;goto out;}
L53b1ed:steps+=6;
r1=LD(u32,4,(8u+r6),5485037u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5485040u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5485041u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5485042u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5485044u);r4=p;}
{u32 t=7572346u,p=r4-4;ST(u32,4,p,5485050u,5485045u);r4=p;pc=t;goto out;}
L53b1fa:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5485053u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53b200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5485056u:goto L53b200;
case 5485064u:goto L53b208;
case 5485072u:goto L53b210;
case 5485085u:goto L53b21d;
case 5485091u:goto L53b223;
case 5485098u:goto L53b22a;
case 5485107u:goto L53b233;
case 5485112u:goto L53b238;
default:goto out_flags;}
L53b200:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5485056u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5485057u);r4=p;}
{u32 t=LD(u32,4,(7962948u),5485058u),p=r4-4;ST(u32,4,p,5485064u,5485058u);r4=p;pc=t;goto out;}
L53b208:steps+=4;
r6=r0;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53b238;
L53b210:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5485072u);r4=p;}
{u32 x=8102436u,p=r4-4;ST(u32,4,p,x,5485073u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5485078u);r4=p;}
{u32 t=LD(u32,4,(7962944u),5485079u),p=r4-4;ST(u32,4,p,5485085u,5485079u);r4=p;pc=t;goto out;}
L53b21d:steps+=3;
r7=r0;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53b233;
L53b223:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5485091u);r4=p;}
{u32 t=LD(u32,4,(7962932u),5485092u),p=r4-4;ST(u32,4,p,5485098u,5485092u);r4=p;pc=t;goto out;}
L53b22a:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r3),r0,5485100u);
r0=r7;
{u32 x=LD(u32,4,r4,5485104u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5485105u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5485106u);r4+=4;goto out;}
L53b233:steps+=4;
{u32 x=LD(u32,4,r4,5485107u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,5485108u);
{u32 x=LD(u32,4,r4,5485110u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5485111u);r4+=4;goto out;}
L53b238:steps+=3;
ST(u32,4,(0u+r3),r6,5485112u);
{u32 x=LD(u32,4,r4,5485114u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5485115u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f53b240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5485120u:goto L53b240;
case 5485308u:goto L53b2fc;
case 5485321u:goto L53b309;
case 5485376u:goto L53b340;
case 5485401u:goto L53b359;
case 5485477u:goto L53b3a5;
case 5485532u:goto L53b3dc;
case 5485587u:goto L53b413;
case 5485654u:goto L53b456;
case 5485667u:goto L53b463;
case 5485722u:goto L53b49a;
case 5485777u:goto L53b4d1;
case 5485782u:goto L53b4d6;
case 5485837u:goto L53b50d;
case 5485892u:goto L53b544;
case 5485947u:goto L53b57b;
case 5486002u:goto L53b5b2;
case 5486069u:goto L53b5f5;
case 5486085u:goto L53b605;
case 5486101u:goto L53b615;
case 5486122u:goto L53b62a;
case 5486129u:goto L53b631;
case 5486139u:goto L53b63b;
case 5486175u:goto L53b65f;
case 5486194u:goto L53b672;
case 5486203u:goto L53b67b;
case 5486220u:goto L53b68c;
case 5486245u:goto L53b6a5;
case 5486264u:goto L53b6b8;
case 5486275u:goto L53b6c3;
case 5486285u:goto L53b6cd;
case 5486288u:goto L53b6d0;
case 5486314u:goto L53b6ea;
case 5486324u:goto L53b6f4;
case 5486327u:goto L53b6f7;
case 5486352u:goto L53b710;
case 5486361u:goto L53b719;
case 5486378u:goto L53b72a;
case 5486399u:goto L53b73f;
case 5486422u:goto L53b756;
case 5486433u:goto L53b761;
case 5486443u:goto L53b76b;
case 5486446u:goto L53b76e;
case 5486472u:goto L53b788;
case 5486482u:goto L53b792;
case 5486485u:goto L53b795;
case 5486506u:goto L53b7aa;
case 5486533u:goto L53b7c5;
case 5486548u:goto L53b7d4;
case 5486895u:goto L53b92f;
case 5486907u:goto L53b93b;
case 5487129u:goto L53ba19;
case 5487342u:goto L53baee;
case 5487440u:goto L53bb50;
case 5487457u:goto L53bb61;
case 5487479u:goto L53bb77;
case 5487515u:goto L53bb9b;
case 5487551u:goto L53bbbf;
case 5487574u:goto L53bbd6;
case 5487581u:goto L53bbdd;
case 5487591u:goto L53bbe7;
case 5487594u:goto L53bbea;
case 5487621u:goto L53bc05;
case 5487631u:goto L53bc0f;
case 5487634u:goto L53bc12;
case 5487667u:goto L53bc33;
case 5487703u:goto L53bc57;
case 5487726u:goto L53bc6e;
case 5487733u:goto L53bc75;
case 5487743u:goto L53bc7f;
case 5487746u:goto L53bc82;
case 5487773u:goto L53bc9d;
case 5487783u:goto L53bca7;
case 5487786u:goto L53bcaa;
case 5487819u:goto L53bccb;
case 5487855u:goto L53bcef;
case 5487878u:goto L53bd06;
case 5487885u:goto L53bd0d;
case 5487895u:goto L53bd17;
case 5487898u:goto L53bd1a;
case 5487925u:goto L53bd35;
case 5487935u:goto L53bd3f;
case 5487938u:goto L53bd42;
case 5487971u:goto L53bd63;
case 5488006u:goto L53bd86;
case 5488029u:goto L53bd9d;
case 5488036u:goto L53bda4;
case 5488046u:goto L53bdae;
case 5488049u:goto L53bdb1;
case 5488076u:goto L53bdcc;
case 5488086u:goto L53bdd6;
case 5488089u:goto L53bdd9;
case 5488122u:goto L53bdfa;
case 5488158u:goto L53be1e;
case 5488181u:goto L53be35;
case 5488188u:goto L53be3c;
case 5488198u:goto L53be46;
case 5488201u:goto L53be49;
case 5488228u:goto L53be64;
case 5488238u:goto L53be6e;
case 5488241u:goto L53be71;
case 5488274u:goto L53be92;
case 5488310u:goto L53beb6;
case 5488333u:goto L53becd;
case 5488340u:goto L53bed4;
case 5488350u:goto L53bede;
case 5488353u:goto L53bee1;
case 5488380u:goto L53befc;
case 5488390u:goto L53bf06;
case 5488393u:goto L53bf09;
case 5488413u:goto L53bf1d;
case 5488428u:goto L53bf2c;
case 5488454u:goto L53bf46;
case 5488469u:goto L53bf55;
case 5488479u:goto L53bf5f;
case 5488482u:goto L53bf62;
case 5488569u:goto L53bfb9;
case 5488588u:goto L53bfcc;
case 5488595u:goto L53bfd3;
case 5488597u:goto L53bfd5;
case 5488599u:goto L53bfd7;
case 5488623u:goto L53bfef;
case 5488642u:goto L53c002;
case 5488649u:goto L53c009;
case 5488651u:goto L53c00b;
case 5488653u:goto L53c00d;
case 5488673u:goto L53c021;
case 5488685u:goto L53c02d;
case 5488700u:goto L53c03c;
case 5488706u:goto L53c042;
case 5488739u:goto L53c063;
default:goto out_flags;}
L53b240:steps+=45;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5485120u);r4=p;}
{u32 x=7859957u,p=r4-4;ST(u32,4,p,x,5485122u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5485127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5485133u);r4=p;}
{u32 x=r4,y=(328u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),5485140u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(324u+r4),r0,5485147u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5485154u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5485155u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5485156u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5485157u);r4=p;}
r0=LD(u32,4,(8474856u),5485158u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5485165u);r4=p;}
r0=(348u+r4);
ST(u32,4,(0u+X->fs),r0,5485173u);
r5=LD(u32,4,(364u+r4),5485179u);
ST(u32,4,(4u+r5),8060676u,5485186u);
ST(u32,4,(0u+r5),8106380u,5485193u);
ST(u32,4,(4u+r5),8106776u,5485200u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=15u;
ST(u32,4,(36u+r5),r7,5485214u);
ST(u32,4,(32u+r5),r3,5485217u);
ST(u32,4,(80u+r4),r5,5485220u);
ST(u8,1,(16u+r5),((r3>>0)&255u),5485224u);
ST(u32,4,(356u+r4),r3,5485227u);
ST(u32,4,(64u+r5),r7,5485234u);
ST(u32,4,(60u+r5),r3,5485237u);
ST(u8,1,(44u+r5),((r3>>0)&255u),5485240u);
ST(u32,4,(92u+r5),r7,5485243u);
ST(u32,4,(88u+r5),r3,5485246u);
ST(u8,1,(72u+r5),((r3>>0)&255u),5485249u);
ST(u32,4,(120u+r5),r7,5485252u);
ST(u32,4,(116u+r5),r3,5485255u);
ST(u8,1,(100u+r5),((r3>>0)&255u),5485258u);
ST(u32,4,(148u+r5),r7,5485261u);
ST(u32,4,(144u+r5),r3,5485267u);
ST(u8,1,(128u+r5),((r3>>0)&255u),5485273u);
ST(u32,4,(176u+r5),r7,5485279u);
ST(u32,4,(172u+r5),r3,5485285u);
ST(u8,1,(156u+r5),((r3>>0)&255u),5485291u);
r6=(260u+r5);
{u32 t=5687088u,p=r4-4;ST(u32,4,p,5485308u,5485303u);r4=p;pc=t;goto out;}
L53b2fc:steps+=2;
ST(u8,1,(356u+r4),6u,5485308u);
{u32 t=5604160u,p=r4-4;ST(u32,4,p,5485321u,5485316u);r4=p;pc=t;goto out;}
L53b309:steps+=11;
ST(u32,4,(808u+r5),r0,5485321u);
ST(u8,1,(21u+r0),1u,5485327u);
r0=LD(u32,4,(808u+r5),5485331u);
ST(u32,4,(4u+r0),r0,5485337u);
r0=LD(u32,4,(808u+r5),5485340u);
ST(u32,4,(0u+r0),r0,5485346u);
r0=LD(u32,4,(808u+r5),5485348u);
ST(u32,4,(8u+r0),r0,5485354u);
ST(u32,4,(812u+r5),r3,5485357u);
ST(u8,1,(356u+r4),7u,5485363u);
{u32 t=5576176u,p=r4-4;ST(u32,4,p,5485376u,5485371u);r4=p;pc=t;goto out;}
L53b340:steps+=4;
ST(u32,4,(820u+r5),r0,5485376u);
ST(u32,4,(824u+r5),r3,5485382u);
ST(u8,1,(356u+r4),8u,5485388u);
{u32 t=5576464u,p=r4-4;ST(u32,4,p,5485401u,5485396u);r4=p;pc=t;goto out;}
L53b359:steps+=14;
ST(u32,4,(864u+r5),r0,5485401u);
ST(u32,4,(868u+r5),r3,5485407u);
ST(u32,4,(916u+r5),r7,5485413u);
ST(u32,4,(912u+r5),r3,5485419u);
ST(u8,1,(896u+r5),((r3>>0)&255u),5485425u);
r6=(920u+r5);
ST(u32,4,(24u+r6),r7,5485437u);
ST(u32,4,(20u+r6),r3,5485440u);
ST(u8,1,(4u+r6),((r3>>0)&255u),5485443u);
ST(u32,4,(1032u+r5),r7,5485446u);
ST(u32,4,(1028u+r5),r3,5485452u);
ST(u8,1,(1012u+r5),((r3>>0)&255u),5485458u);
ST(u8,1,(356u+r4),12u,5485464u);
{u32 t=5299664u,p=r4-4;ST(u32,4,p,5485477u,5485472u);r4=p;pc=t;goto out;}
L53b3a5:steps+=11;
ST(u32,4,(1080u+r5),r0,5485477u);
ST(u8,1,(17u+r0),1u,5485483u);
r0=LD(u32,4,(1080u+r5),5485487u);
ST(u32,4,(4u+r0),r0,5485493u);
r0=LD(u32,4,(1080u+r5),5485496u);
ST(u32,4,(0u+r0),r0,5485502u);
r0=LD(u32,4,(1080u+r5),5485504u);
ST(u32,4,(8u+r0),r0,5485510u);
ST(u32,4,(1084u+r5),r3,5485513u);
ST(u8,1,(356u+r4),13u,5485519u);
{u32 t=5604448u,p=r4-4;ST(u32,4,p,5485532u,5485527u);r4=p;pc=t;goto out;}
L53b3dc:steps+=11;
ST(u32,4,(1092u+r5),r0,5485532u);
ST(u8,1,(77u+r0),1u,5485538u);
r0=LD(u32,4,(1092u+r5),5485542u);
ST(u32,4,(4u+r0),r0,5485548u);
r0=LD(u32,4,(1092u+r5),5485551u);
ST(u32,4,(0u+r0),r0,5485557u);
r0=LD(u32,4,(1092u+r5),5485559u);
ST(u32,4,(8u+r0),r0,5485565u);
ST(u32,4,(1096u+r5),r3,5485568u);
ST(u8,1,(356u+r4),14u,5485574u);
{u32 t=5577632u,p=r4-4;ST(u32,4,p,5485587u,5485582u);r4=p;pc=t;goto out;}
L53b413:steps+=11;
ST(u32,4,(1220u+r5),r0,5485587u);
ST(u32,4,(1224u+r5),r3,5485593u);
ST(u32,4,(1324u+r5),r7,5485599u);
ST(u32,4,(1320u+r5),r3,5485605u);
ST(u8,1,(1304u+r5),((r3>>0)&255u),5485611u);
ST(u32,4,(1352u+r5),r7,5485617u);
ST(u32,4,(1348u+r5),r3,5485623u);
ST(u8,1,(1332u+r5),((r3>>0)&255u),5485629u);
r0=(1356u+r5);
ST(u8,1,(356u+r4),17u,5485641u);
{u32 t=5702592u,p=r4-4;ST(u32,4,p,5485654u,5485649u);r4=p;pc=t;goto out;}
L53b456:steps+=2;
ST(u8,1,(356u+r4),18u,5485654u);
{u32 t=5604656u,p=r4-4;ST(u32,4,p,5485667u,5485662u);r4=p;pc=t;goto out;}
L53b463:steps+=11;
ST(u32,4,(1428u+r5),r0,5485667u);
ST(u8,1,(21u+r0),1u,5485673u);
r0=LD(u32,4,(1428u+r5),5485677u);
ST(u32,4,(4u+r0),r0,5485683u);
r0=LD(u32,4,(1428u+r5),5485686u);
ST(u32,4,(0u+r0),r0,5485692u);
r0=LD(u32,4,(1428u+r5),5485694u);
ST(u32,4,(8u+r0),r0,5485700u);
ST(u32,4,(1432u+r5),r3,5485703u);
ST(u8,1,(356u+r4),19u,5485709u);
{u32 t=5578912u,p=r4-4;ST(u32,4,p,5485722u,5485717u);r4=p;pc=t;goto out;}
L53b49a:steps+=9;
ST(u32,4,(1444u+r5),r0,5485722u);
ST(u32,4,(1448u+r5),r3,5485728u);
ST(u8,1,(356u+r4),20u,5485734u);
r0=(1520u+r5);
ST(u32,4,(1500u+r5),r3,5485748u);
ST(u32,4,(1504u+r5),r3,5485754u);
ST(u32,4,(1508u+r5),r3,5485760u);
ST(u32,4,(1512u+r5),r3,5485766u);
{u32 t=5758288u,p=r4-4;ST(u32,4,p,5485777u,5485772u);r4=p;pc=t;goto out;}
L53b4d1:steps+=1;
{u32 t=5605712u,p=r4-4;ST(u32,4,p,5485782u,5485777u);r4=p;pc=t;goto out;}
L53b4d6:steps+=11;
ST(u32,4,(1532u+r5),r0,5485782u);
ST(u8,1,(69u+r0),1u,5485788u);
r0=LD(u32,4,(1532u+r5),5485792u);
ST(u32,4,(4u+r0),r0,5485798u);
r0=LD(u32,4,(1532u+r5),5485801u);
ST(u32,4,(0u+r0),r0,5485807u);
r0=LD(u32,4,(1532u+r5),5485809u);
ST(u32,4,(8u+r0),r0,5485815u);
ST(u32,4,(1536u+r5),r3,5485818u);
ST(u8,1,(356u+r4),21u,5485824u);
{u32 t=5606624u,p=r4-4;ST(u32,4,p,5485837u,5485832u);r4=p;pc=t;goto out;}
L53b50d:steps+=11;
ST(u32,4,(1544u+r5),r0,5485837u);
ST(u8,1,(45u+r0),1u,5485843u);
r0=LD(u32,4,(1544u+r5),5485847u);
ST(u32,4,(4u+r0),r0,5485853u);
r0=LD(u32,4,(1544u+r5),5485856u);
ST(u32,4,(0u+r0),r0,5485862u);
r0=LD(u32,4,(1544u+r5),5485864u);
ST(u32,4,(8u+r0),r0,5485870u);
ST(u32,4,(1548u+r5),r3,5485873u);
ST(u8,1,(356u+r4),22u,5485879u);
{u32 t=4955968u,p=r4-4;ST(u32,4,p,5485892u,5485887u);r4=p;pc=t;goto out;}
L53b544:steps+=11;
ST(u32,4,(1556u+r5),r0,5485892u);
ST(u8,1,(45u+r0),1u,5485898u);
r0=LD(u32,4,(1556u+r5),5485902u);
ST(u32,4,(4u+r0),r0,5485908u);
r0=LD(u32,4,(1556u+r5),5485911u);
ST(u32,4,(0u+r0),r0,5485917u);
r0=LD(u32,4,(1556u+r5),5485919u);
ST(u32,4,(8u+r0),r0,5485925u);
ST(u32,4,(1560u+r5),r3,5485928u);
ST(u8,1,(356u+r4),23u,5485934u);
{u32 t=5607536u,p=r4-4;ST(u32,4,p,5485947u,5485942u);r4=p;pc=t;goto out;}
L53b57b:steps+=11;
ST(u32,4,(1568u+r5),r0,5485947u);
ST(u8,1,(57u+r0),1u,5485953u);
r0=LD(u32,4,(1568u+r5),5485957u);
ST(u32,4,(4u+r0),r0,5485963u);
r0=LD(u32,4,(1568u+r5),5485966u);
ST(u32,4,(0u+r0),r0,5485972u);
r0=LD(u32,4,(1568u+r5),5485974u);
ST(u32,4,(8u+r0),r0,5485980u);
ST(u32,4,(1572u+r5),r3,5485983u);
ST(u8,1,(356u+r4),24u,5485989u);
{u32 t=5608560u,p=r4-4;ST(u32,4,p,5486002u,5485997u);r4=p;pc=t;goto out;}
L53b5b2:steps+=13;
ST(u32,4,(1580u+r5),r0,5486002u);
ST(u8,1,(57u+r0),1u,5486008u);
r0=LD(u32,4,(1580u+r5),5486012u);
ST(u32,4,(4u+r0),r0,5486018u);
r0=LD(u32,4,(1580u+r5),5486021u);
ST(u32,4,(0u+r0),r0,5486027u);
r0=LD(u32,4,(1580u+r5),5486029u);
ST(u32,4,(8u+r0),r0,5486035u);
ST(u32,4,(1584u+r5),r3,5486038u);
ST(u8,1,(356u+r4),25u,5486044u);
{u32 x=8102456u,p=r4-4;ST(u32,4,p,x,5486052u);r4=p;}
ST(u32,4,(8546724u),r5,5486057u);
{u32 t=LD(u32,4,(7962948u),5486063u),p=r4-4;ST(u32,4,p,5486069u,5486063u);r4=p;pc=t;goto out;}
L53b5f5:steps+=3;
{u32 x=8102468u,p=r4-4;ST(u32,4,p,x,5486069u);r4=p;}
ST(u32,4,(8546736u),r0,5486074u);
{u32 t=LD(u32,4,(7962948u),5486079u),p=r4-4;ST(u32,4,p,5486085u,5486079u);r4=p;pc=t;goto out;}
L53b605:steps+=3;
{u32 x=8102480u,p=r4-4;ST(u32,4,p,x,5486085u);r4=p;}
ST(u32,4,(8546728u),r0,5486090u);
{u32 t=LD(u32,4,(7962948u),5486095u),p=r4-4;ST(u32,4,p,5486101u,5486095u);r4=p;pc=t;goto out;}
L53b615:steps+=4;
{u32 x=8102492u,p=r4-4;ST(u32,4,p,x,5486101u);r4=p;}
{u32 x=8102512u,p=r4-4;ST(u32,4,p,x,5486106u);r4=p;}
ST(u32,4,(8546732u),r0,5486111u);
{u32 t=LD(u32,4,(7962784u),5486116u),p=r4-4;ST(u32,4,p,5486122u,5486116u);r4=p;pc=t;goto out;}
L53b62a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5486122u);r4=p;}
{u32 t=LD(u32,4,(7962944u),5486123u),p=r4-4;ST(u32,4,p,5486129u,5486123u);r4=p;pc=t;goto out;}
L53b631:steps+=2;
ST(u32,4,(8546740u),r0,5486129u);
{u32 t=6447440u,p=r4-4;ST(u32,4,p,5486139u,5486134u);r4=p;pc=t;goto out;}
L53b63b:steps+=8;
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5486139u);r4=p;}
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5486148u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5486149u);r4=p;}
ST(u32,4,(248u+r5),r3,5486150u);
ST(u32,4,(256u+r5),r3,5486156u);
ST(u8,1,(252u+r5),1u,5486162u);
{u32 t=LD(u32,4,(7963000u),5486169u),p=r4-4;ST(u32,4,p,5486175u,5486169u);r4=p;pc=t;goto out;}
L53b65f:steps+=5;
r0=(84u+r4);
ST(u32,4,(44u+r4),r7,5486179u);
ST(u32,4,(40u+r4),r3,5486183u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5486187u);
r1=(1u+r0);
L53b672:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5486194u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5486194u;goto out_flags;}goto L53b672;}
L53b67b:steps+=6;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5486205u);r4=p;}
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5486210u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5486220u,5486215u);r4=p;pc=t;goto out;}
L53b68c:steps+=7;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5486224u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5486229u);r4=p;}
r1=r5;
ST(u8,1,(364u+r4),26u,5486232u);
{u32 t=5497008u,p=r4-4;ST(u32,4,p,5486245u,5486240u);r4=p;pc=t;goto out;}
L53b6a5:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5486245u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5486247u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5486248u);r4=p;}
r1=r6;
ST(u8,1,(368u+r4),27u,5486251u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5486264u,5486259u);r4=p;pc=t;goto out;}
L53b6b8:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(72u+r4),5486269u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53b6d0;
L53b6c3:steps+=3;
r1=LD(u32,4,(52u+r4),5486275u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5486279u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5486285u,5486280u);r4=p;pc=t;goto out;}
L53b6cd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53b6d0:steps+=6;
ST(u8,1,(356u+r4),25u,5486288u);
{u32 x=LD(u32,4,(44u+r4),5486296u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r7,5486300u);
ST(u32,4,(68u+r4),r3,5486304u);
ST(u8,1,(52u+r4),((r3>>0)&255u),5486308u);
if(cf)goto L53b6f7;
L53b6ea:steps+=3;
r2=LD(u32,4,(24u+r4),5486314u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5486318u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5486324u,5486319u);r4=p;pc=t;goto out;}
L53b6f4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53b6f7:steps+=6;
r0=(84u+r4);
ST(u32,4,(44u+r4),r7,5486331u);
ST(u32,4,(40u+r4),r3,5486335u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5486339u);
r2=(1u+r0);
r3=(0u+r3);
L53b710:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5486352u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5486352u;goto out_flags;}goto L53b710;}
L53b719:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5486363u);r4=p;}
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5486368u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5486378u,5486373u);r4=p;pc=t;goto out;}
L53b72a:steps+=4;
r0=(20u+r4);
r6=(48u+r4);
ST(u8,1,(356u+r4),28u,5486386u);
{u32 t=5695280u,p=r4-4;ST(u32,4,p,5486399u,5486394u);r4=p;pc=t;goto out;}
L53b73f:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5486399u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5486401u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5486402u);r4=p;}
r1=(152u+r5);
ST(u8,1,(368u+r4),29u,5486409u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5486422u,5486417u);r4=p;pc=t;goto out;}
L53b756:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(72u+r4),5486427u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53b76e;
L53b761:steps+=3;
r1=LD(u32,4,(52u+r4),5486433u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5486437u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5486443u,5486438u);r4=p;pc=t;goto out;}
L53b76b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53b76e:steps+=6;
ST(u8,1,(356u+r4),25u,5486446u);
{u32 x=LD(u32,4,(44u+r4),5486454u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r7,5486458u);
ST(u32,4,(68u+r4),r3,5486462u);
ST(u8,1,(52u+r4),((r3>>0)&255u),5486466u);
if(cf)goto L53b795;
L53b788:steps+=3;
r2=LD(u32,4,(24u+r4),5486472u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5486476u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5486482u,5486477u);r4=p;pc=t;goto out;}
L53b792:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53b795:steps+=4;
r6=LD(u32,4,(7962824u),5486485u);
ST(u8,1,(872u+r5),((r3>>0)&255u),5486491u);
ST(u8,1,(873u+r5),1u,5486497u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5486506u,5486504u);r4=p;pc=t;goto out;}
L53b7aa:steps+=6;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5486506u);r4=p;}
{u32 x=8102524u,p=r4-4;ST(u32,4,p,x,5486508u);r4=p;}
r1=(68u+r5);
ST(u32,4,(844u+r5),r0,5486516u);
ST(u8,1,(832u+r5),((r3>>0)&255u),5486522u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5486533u,5486528u);r4=p;pc=t;goto out;}
L53b7c5:steps+=4;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5486533u);r4=p;}
{u32 x=8102532u,p=r4-4;ST(u32,4,p,x,5486535u);r4=p;}
r1=(96u+r5);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5486548u,5486543u);r4=p;pc=t;goto out;}
L53b7d4:steps+=56;
SAVE_REGS;SAVE_FLAGS;*X->eip=5486548u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5486548u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5486550u;if(X->exec(X->cpu,30,67491116090464ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5486550u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5486559u;if(X->exec(X->cpu,5,67491116090472ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5486559u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(833u+r5),((r3>>0)&255u),5486565u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5486571u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5486571u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(834u+r5),((r3>>0)&255u),5486573u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5486579u;if(X->exec(X->cpu,5,67491116090512ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5486579u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(192u+r5),640u,5486585u);
ST(u32,4,(196u+r5),480u,5486595u);
ST(u32,4,(200u+r5),16u,5486605u);
ST(u8,1,(835u+r5),1u,5486615u);
ST(u8,1,(836u+r5),1u,5486622u);
ST(u8,1,(837u+r5),((r3>>0)&255u),5486629u);
ST(u32,4,(184u+r5),r0,5486635u);
ST(u32,4,(188u+r5),r0,5486641u);
ST(u8,1,(856u+r5),((r3>>0)&255u),5486647u);
ST(u8,1,(857u+r5),1u,5486653u);
ST(u32,4,(848u+r5),r3,5486660u);
ST(u32,4,(876u+r5),r3,5486666u);
ST(u32,4,(884u+r5),r3,5486672u);
ST(u32,4,(852u+r5),r3,5486678u);
ST(u32,4,(1108u+r5),10u,5486684u);
ST(u32,4,(1104u+r5),r3,5486694u);
ST(u32,4,(1152u+r5),r3,5486700u);
ST(u32,4,(1148u+r5),r3,5486706u);
ST(u32,4,(1156u+r5),r3,5486712u);
ST(u32,4,(1160u+r5),r3,5486718u);
ST(u32,4,(1164u+r5),r3,5486724u);
ST(u8,1,(1114u+r5),1u,5486730u);
ST(u8,1,(1112u+r5),((r3>>0)&255u),5486737u);
ST(u8,1,(1113u+r5),((r3>>0)&255u),5486743u);
ST(u32,4,(1136u+r5),r3,5486749u);
ST(u8,1,(1176u+r5),((r3>>0)&255u),5486755u);
ST(u32,4,(1180u+r5),r3,5486761u);
ST(u8,1,(1184u+r5),((r3>>0)&255u),5486767u);
ST(u8,1,(1185u+r5),((r3>>0)&255u),5486773u);
ST(u32,4,(1204u+r5),r3,5486779u);
ST(u32,4,(1200u+r5),r3,5486785u);
ST(u8,1,(1228u+r5),((r3>>0)&255u),5486791u);
ST(u8,1,(1229u+r5),((r3>>0)&255u),5486797u);
ST(u8,1,(1230u+r5),1u,5486803u);
ST(u8,1,(841u+r5),((r3>>0)&255u),5486810u);
ST(u8,1,(1231u+r5),((r3>>0)&255u),5486816u);
ST(u8,1,(1232u+r5),((r3>>0)&255u),5486822u);
ST(u8,1,(1233u+r5),((r3>>0)&255u),5486828u);
ST(u8,1,(1275u+r5),((r3>>0)&255u),5486834u);
ST(u8,1,(1276u+r5),((r3>>0)&255u),5486840u);
ST(u8,1,(1277u+r5),((r3>>0)&255u),5486846u);
ST(u8,1,(1273u+r5),((r3>>0)&255u),5486852u);
ST(u8,1,(1272u+r5),1u,5486858u);
ST(u8,1,(1274u+r5),((r3>>0)&255u),5486865u);
ST(u8,1,(1278u+r5),((r3>>0)&255u),5486871u);
ST(u32,4,(1288u+r5),r3,5486877u);
ST(u32,4,(1292u+r5),r3,5486883u);
{u32 t=LD(u32,4,(7963840u),5486889u),p=r4-4;ST(u32,4,p,5486895u,5486889u);r4=p;pc=t;goto out;}
L53b92f:steps+=2;
ST(u32,4,(1188u+r5),r0,5486895u);
{u32 t=LD(u32,4,(7963840u),5486901u),p=r4-4;ST(u32,4,p,5486907u,5486901u);r4=p;pc=t;goto out;}
L53b93b:steps+=37;
ST(u32,4,(1192u+r5),r0,5486907u);
ST(u8,1,(1279u+r5),1u,5486913u);
ST(u8,1,(838u+r5),((r3>>0)&255u),5486920u);
ST(u8,1,(839u+r5),((r3>>0)&255u),5486926u);
ST(u8,1,(1234u+r5),1u,5486932u);
ST(u8,1,(1280u+r5),((r3>>0)&255u),5486939u);
ST(u8,1,(1281u+r5),((r3>>0)&255u),5486945u);
ST(u32,4,(1000u+r5),r3,5486951u);
ST(u8,1,(1004u+r5),((r3>>0)&255u),5486957u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5486963u;if(X->exec(X->cpu,4,70239903328592ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5486963u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(840u+r5),((r3>>0)&255u),5486969u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5486975u;if(X->exec(X->cpu,30,67491116089552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5486975u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(1282u+r5),1u,5486981u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5486988u;if(X->exec(X->cpu,5,67491116089560ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5486988u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(888u+r5),((r3>>0)&255u),5486994u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5487000u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5487000u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(242u+r5),((r3>>0)&255u),5487002u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5487008u;if(X->exec(X->cpu,30,67491116089576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5487008u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(243u+r5),((r3>>0)&255u),5487014u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5487020u;if(X->exec(X->cpu,5,67491116089568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5487020u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(1454u+r5),((r3>>0)&255u),5487026u);
ST(u8,1,(1455u+r5),((r3>>0)&255u),5487032u);
ST(u8,1,(1456u+r5),1u,5487038u);
ST(u32,4,(1196u+r5),r3,5487045u);
ST(u8,1,(1100u+r5),((r3>>0)&255u),5487051u);
ST(u8,1,(244u+r5),1u,5487057u);
ST(u8,1,(245u+r5),1u,5487064u);
ST(u8,1,(1453u+r5),((r3>>0)&255u),5487071u);
ST(u8,1,(1284u+r5),1u,5487077u);
ST(u8,1,(1285u+r5),((r3>>0)&255u),5487084u);
ST(u32,4,(1064u+r5),r3,5487090u);
ST(u32,4,(1068u+r5),r3,5487096u);
ST(u8,1,(1072u+r5),((r3>>0)&255u),5487102u);
ST(u8,1,(1073u+r5),1u,5487108u);
ST(u32,4,(1436u+r5),r3,5487115u);
ST(u32,4,(1252u+r5),r3,5487121u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5487129u,5487127u);r4=p;pc=t;goto out;}
L53ba19:steps+=35;
ST(u32,4,(1240u+r5),r0,5487129u);
ST(u32,4,(1244u+r5),r3,5487135u);
ST(u32,4,(1256u+r5),r3,5487141u);
ST(u32,4,(1248u+r5),r3,5487147u);
ST(u8,1,(1260u+r5),((r3>>0)&255u),5487153u);
ST(u32,4,(1264u+r5),r3,5487159u);
ST(u32,4,(1236u+r5),r3,5487165u);
ST(u32,4,(1268u+r5),r3,5487171u);
ST(u8,1,(880u+r5),((r3>>0)&255u),5487177u);
ST(u8,1,(1452u+r5),((r3>>0)&255u),5487183u);
ST(u32,4,(1592u+r5),r3,5487189u);
ST(u8,1,(240u+r5),((r3>>0)&255u),5487195u);
ST(u8,1,(241u+r5),((r3>>0)&255u),5487201u);
ST(u32,4,(1460u+r5),100u,5487207u);
ST(u8,1,(1464u+r5),((r3>>0)&255u),5487217u);
ST(u8,1,(1465u+r5),((r3>>0)&255u),5487223u);
ST(u32,4,(1468u+r5),r3,5487229u);
ST(u32,4,(1472u+r5),r3,5487235u);
ST(u32,4,(1476u+r5),r3,5487241u);
ST(u8,1,(1480u+r5),((r3>>0)&255u),5487247u);
ST(u8,1,(1481u+r5),1u,5487253u);
ST(u8,1,(1482u+r5),((r3>>0)&255u),5487260u);
ST(u8,1,(1483u+r5),((r3>>0)&255u),5487266u);
ST(u8,1,(1484u+r5),((r3>>0)&255u),5487272u);
ST(u32,4,(1488u+r5),6u,5487278u);
ST(u32,4,(1492u+r5),14u,5487288u);
ST(u32,4,(180u+r5),r3,5487298u);
ST(u8,1,(1496u+r5),((r3>>0)&255u),5487304u);
ST(u8,1,(1497u+r5),1u,5487310u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5487317u);r4=p;}
r0=(1520u+r5);
ST(u8,1,(1516u+r5),((r3>>0)&255u),5487325u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5487331u);r4=p;}
r3=3u;
{u32 t=5758320u,p=r4-4;ST(u32,4,p,5487342u,5487337u);r4=p;pc=t;goto out;}
L53baee:steps+=17;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(1283u+r5),((r3>>0)&255u),5487346u);
ST(u32,4,(948u+r5),r0,5487352u);
ST(u32,4,(952u+r5),r0,5487358u);
ST(u32,4,(956u+r5),r0,5487364u);
ST(u32,4,(960u+r5),r0,5487370u);
ST(u32,4,(964u+r5),r0,5487376u);
ST(u32,4,(968u+r5),r0,5487382u);
ST(u32,4,(972u+r5),r0,5487388u);
ST(u32,4,(976u+r5),r0,5487394u);
ST(u32,4,(980u+r5),r0,5487400u);
ST(u32,4,(984u+r5),r0,5487406u);
ST(u32,4,(988u+r5),r0,5487412u);
ST(u32,4,(992u+r5),r0,5487418u);
ST(u32,4,(996u+r5),r0,5487424u);
goto L53bb50;
L53bb50:steps+=4;
ST(u8,1,(285u+r0+(r5<<0)),((r0>>0)&255u),5487440u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5487440u;goto out_flags;}goto L53bb50;}
L53bb61:steps+=5;
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5487457u);r4=p;}
r0=(541u+r5);
{u32 x=255u,p=r4-4;ST(u32,4,p,x,5487468u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5487473u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,5487479u,5487474u);r4=p;pc=t;goto out;}
L53bb77:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5487482u);r4=p;}
{u32 x=8102540u,p=r4-4;ST(u32,4,p,x,5487484u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),7u,5487493u);
ST(u32,4,(76u+r4),r3,5487501u);
ST(u16,2,(60u+r4),((r3>>0)&65535u),5487505u);
{u32 t=5588384u,p=r4-4;ST(u32,4,p,5487515u,5487510u);r4=p;pc=t;goto out;}
L53bb9b:steps+=8;
ST(u8,1,(356u+r4),30u,5487515u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,5487523u);r4=p;}
{u32 x=8095848u,p=r4-4;ST(u32,4,p,x,5487525u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,5487534u);
ST(u32,4,(48u+r4),r3,5487538u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5487542u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5487551u,5487546u);r4=p;pc=t;goto out;}
L53bbbf:steps+=6;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5487555u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5487556u);r4=p;}
r6=(56u+r4);
ST(u8,1,(364u+r4),31u,5487561u);
{u32 t=5549792u,p=r4-4;ST(u32,4,p,5487574u,5487569u);r4=p;pc=t;goto out;}
L53bbd6:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5487574u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53bbea;
L53bbdd:steps+=3;
r1=LD(u32,4,(24u+r4),5487581u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5487585u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5487591u,5487586u);r4=p;pc=t;goto out;}
L53bbe7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53bbea:steps+=6;
ST(u8,1,(356u+r4),25u,5487594u);
{u32 x=LD(u32,4,(72u+r4),5487602u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,5487607u);
ST(u32,4,(40u+r4),r3,5487611u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5487615u);
if(cf)goto L53bc12;
L53bc05:steps+=3;
r2=LD(u32,4,(52u+r4),5487621u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5487625u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5487631u,5487626u);r4=p;pc=t;goto out;}
L53bc0f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53bc12:steps+=7;
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5487634u);r4=p;}
{u32 x=8102568u,p=r4-4;ST(u32,4,p,x,5487636u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),7u,5487645u);
ST(u32,4,(76u+r4),r3,5487653u);
ST(u16,2,(60u+r4),((r3>>0)&65535u),5487657u);
{u32 t=5588384u,p=r4-4;ST(u32,4,p,5487667u,5487662u);r4=p;pc=t;goto out;}
L53bc33:steps+=8;
ST(u8,1,(356u+r4),32u,5487667u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,5487675u);r4=p;}
{u32 x=8095828u,p=r4-4;ST(u32,4,p,x,5487677u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,5487686u);
ST(u32,4,(48u+r4),r3,5487690u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5487694u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5487703u,5487698u);r4=p;pc=t;goto out;}
L53bc57:steps+=6;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5487707u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5487708u);r4=p;}
r6=(56u+r4);
ST(u8,1,(364u+r4),33u,5487713u);
{u32 t=5549792u,p=r4-4;ST(u32,4,p,5487726u,5487721u);r4=p;pc=t;goto out;}
L53bc6e:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5487726u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53bc82;
L53bc75:steps+=3;
r1=LD(u32,4,(24u+r4),5487733u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5487737u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5487743u,5487738u);r4=p;pc=t;goto out;}
L53bc7f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53bc82:steps+=6;
ST(u8,1,(356u+r4),25u,5487746u);
{u32 x=LD(u32,4,(72u+r4),5487754u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,5487759u);
ST(u32,4,(40u+r4),r3,5487763u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5487767u);
if(cf)goto L53bcaa;
L53bc9d:steps+=3;
r2=LD(u32,4,(52u+r4),5487773u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5487777u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5487783u,5487778u);r4=p;pc=t;goto out;}
L53bca7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53bcaa:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5487786u);r4=p;}
{u32 x=8102700u,p=r4-4;ST(u32,4,p,x,5487788u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),7u,5487797u);
ST(u32,4,(76u+r4),r3,5487805u);
ST(u16,2,(60u+r4),((r3>>0)&65535u),5487809u);
{u32 t=5588384u,p=r4-4;ST(u32,4,p,5487819u,5487814u);r4=p;pc=t;goto out;}
L53bccb:steps+=8;
ST(u8,1,(356u+r4),34u,5487819u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5487827u);r4=p;}
{u32 x=8095904u,p=r4-4;ST(u32,4,p,x,5487829u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,5487838u);
ST(u32,4,(48u+r4),r3,5487842u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5487846u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5487855u,5487850u);r4=p;pc=t;goto out;}
L53bcef:steps+=6;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5487859u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5487860u);r4=p;}
r6=(56u+r4);
ST(u8,1,(364u+r4),35u,5487865u);
{u32 t=5549792u,p=r4-4;ST(u32,4,p,5487878u,5487873u);r4=p;pc=t;goto out;}
L53bd06:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5487878u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53bd1a;
L53bd0d:steps+=3;
r1=LD(u32,4,(24u+r4),5487885u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5487889u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5487895u,5487890u);r4=p;pc=t;goto out;}
L53bd17:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53bd1a:steps+=6;
ST(u8,1,(356u+r4),25u,5487898u);
{u32 x=LD(u32,4,(72u+r4),5487906u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,5487911u);
ST(u32,4,(40u+r4),r3,5487915u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5487919u);
if(cf)goto L53bd42;
L53bd35:steps+=3;
r2=LD(u32,4,(52u+r4),5487925u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5487929u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5487935u,5487930u);r4=p;pc=t;goto out;}
L53bd3f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53bd42:steps+=7;
{u32 x=61u,p=r4-4;ST(u32,4,p,x,5487938u);r4=p;}
{u32 x=8102728u,p=r4-4;ST(u32,4,p,x,5487940u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),7u,5487949u);
ST(u32,4,(76u+r4),r3,5487957u);
ST(u16,2,(60u+r4),((r3>>0)&65535u),5487961u);
{u32 t=5588384u,p=r4-4;ST(u32,4,p,5487971u,5487966u);r4=p;pc=t;goto out;}
L53bd63:steps+=8;
ST(u8,1,(356u+r4),36u,5487971u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5487979u);r4=p;}
{u32 x=8095888u,p=r4-4;ST(u32,4,p,x,5487980u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,5487989u);
ST(u32,4,(48u+r4),r3,5487993u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5487997u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5488006u,5488001u);r4=p;pc=t;goto out;}
L53bd86:steps+=6;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5488010u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5488011u);r4=p;}
r6=(56u+r4);
ST(u8,1,(364u+r4),37u,5488016u);
{u32 t=5549792u,p=r4-4;ST(u32,4,p,5488029u,5488024u);r4=p;pc=t;goto out;}
L53bd9d:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5488029u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53bdb1;
L53bda4:steps+=3;
r1=LD(u32,4,(24u+r4),5488036u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5488040u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5488046u,5488041u);r4=p;pc=t;goto out;}
L53bdae:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53bdb1:steps+=6;
ST(u8,1,(356u+r4),25u,5488049u);
{u32 x=LD(u32,4,(72u+r4),5488057u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,5488062u);
ST(u32,4,(40u+r4),r3,5488066u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5488070u);
if(cf)goto L53bdd9;
L53bdcc:steps+=3;
r2=LD(u32,4,(52u+r4),5488076u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5488080u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5488086u,5488081u);r4=p;pc=t;goto out;}
L53bdd6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53bdd9:steps+=7;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,5488089u);r4=p;}
{u32 x=8102852u,p=r4-4;ST(u32,4,p,x,5488091u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),7u,5488100u);
ST(u32,4,(76u+r4),r3,5488108u);
ST(u16,2,(60u+r4),((r3>>0)&65535u),5488112u);
{u32 t=5588384u,p=r4-4;ST(u32,4,p,5488122u,5488117u);r4=p;pc=t;goto out;}
L53bdfa:steps+=8;
ST(u8,1,(356u+r4),38u,5488122u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,5488130u);r4=p;}
{u32 x=8095944u,p=r4-4;ST(u32,4,p,x,5488132u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,5488141u);
ST(u32,4,(48u+r4),r3,5488145u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5488149u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5488158u,5488153u);r4=p;pc=t;goto out;}
L53be1e:steps+=6;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5488162u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5488163u);r4=p;}
r6=(56u+r4);
ST(u8,1,(364u+r4),39u,5488168u);
{u32 t=5549792u,p=r4-4;ST(u32,4,p,5488181u,5488176u);r4=p;pc=t;goto out;}
L53be35:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5488181u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53be49;
L53be3c:steps+=3;
r1=LD(u32,4,(24u+r4),5488188u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5488192u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5488198u,5488193u);r4=p;pc=t;goto out;}
L53be46:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53be49:steps+=6;
ST(u8,1,(356u+r4),25u,5488201u);
{u32 x=LD(u32,4,(72u+r4),5488209u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,5488214u);
ST(u32,4,(40u+r4),r3,5488218u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5488222u);
if(cf)goto L53be71;
L53be64:steps+=3;
r2=LD(u32,4,(52u+r4),5488228u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5488232u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5488238u,5488233u);r4=p;pc=t;goto out;}
L53be6e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53be71:steps+=7;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,5488241u);r4=p;}
{u32 x=8102880u,p=r4-4;ST(u32,4,p,x,5488243u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),7u,5488252u);
ST(u32,4,(76u+r4),r3,5488260u);
ST(u16,2,(60u+r4),((r3>>0)&65535u),5488264u);
{u32 t=5588384u,p=r4-4;ST(u32,4,p,5488274u,5488269u);r4=p;pc=t;goto out;}
L53be92:steps+=8;
ST(u8,1,(356u+r4),40u,5488274u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,5488282u);r4=p;}
{u32 x=8095924u,p=r4-4;ST(u32,4,p,x,5488284u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),r7,5488293u);
ST(u32,4,(48u+r4),r3,5488297u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5488301u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5488310u,5488305u);r4=p;pc=t;goto out;}
L53beb6:steps+=6;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5488314u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5488315u);r4=p;}
r6=(56u+r4);
ST(u8,1,(364u+r4),41u,5488320u);
{u32 t=5549792u,p=r4-4;ST(u32,4,p,5488333u,5488328u);r4=p;pc=t;goto out;}
L53becd:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5488333u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53bee1;
L53bed4:steps+=3;
r1=LD(u32,4,(24u+r4),5488340u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5488344u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5488350u,5488345u);r4=p;pc=t;goto out;}
L53bede:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53bee1:steps+=6;
ST(u8,1,(356u+r4),25u,5488353u);
{u32 x=LD(u32,4,(72u+r4),5488361u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,5488366u);
ST(u32,4,(40u+r4),r3,5488370u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5488374u);
if(cf)goto L53bf09;
L53befc:steps+=3;
r2=LD(u32,4,(52u+r4),5488380u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5488384u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5488390u,5488385u);r4=p;pc=t;goto out;}
L53bf06:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53bf09:steps+=5;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,5488393u);r4=p;}
r6=(1300u+r5);
{u32 x=8103084u,p=r4-4;ST(u32,4,p,x,5488401u);r4=p;}
r1=r6;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,5488413u,5488408u);r4=p;pc=t;goto out;}
L53bf1d:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5488413u);r4=p;}
r7=8093864u;
r6=(52u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,5488428u,5488423u);r4=p;pc=t;goto out;}
L53bf2c:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5488431u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5488433u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5488434u);r4=p;}
r1=(1328u+r5);
ST(u8,1,(368u+r4),42u,5488441u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,5488454u,5488449u);r4=p;pc=t;goto out;}
L53bf46:steps+=3;
ST(u8,1,(356u+r4),25u,5488454u);
{u32 x=LD(u32,4,(72u+r4),5488462u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53bf62;
L53bf55:steps+=3;
r0=LD(u32,4,(52u+r4),5488469u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5488473u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,5488479u,5488474u);r4=p;pc=t;goto out;}
L53bf5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53bf62:steps+=14;
ST(u8,1,(1297u+r5),((r3>>0)&255u),5488482u);
ST(u8,1,(1298u+r5),((r3>>0)&255u),5488488u);
ST(u8,1,(1296u+r5),((r3>>0)&255u),5488494u);
ST(u32,4,(1392u+r5),r3,5488500u);
ST(u32,4,(1396u+r5),r3,5488506u);
ST(u32,4,(1400u+r5),r3,5488512u);
ST(u8,1,(1404u+r5),1u,5488518u);
ST(u8,1,(1420u+r5),((r3>>0)&255u),5488525u);
ST(u32,4,(1388u+r5),r3,5488531u);
ST(u32,4,(1408u+r5),r3,5488537u);
ST(u32,4,(1412u+r5),4294967295u,5488543u);
{u32 x=508u,p=r4-4;ST(u32,4,p,x,5488553u);r4=p;}
ST(u32,4,(1416u+r5),r3,5488558u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5488569u,5488564u);r4=p;pc=t;goto out;}
L53bfb9:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(76u+r4),r0,5488572u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(356u+r4),43u,5488578u);
if(zf)goto L53bfd5;
L53bfcc:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5488588u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5488589u);r4=p;}
{u32 t=5350432u,p=r4-4;ST(u32,4,p,5488595u,5488590u);r4=p;pc=t;goto out;}
L53bfd3:steps+=1;
goto L53bfd7;
L53bfd5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53bfd7:steps+=4;
ST(u8,1,(356u+r4),25u,5488599u);
{u32 x=204u,p=r4-4;ST(u32,4,p,x,5488607u);r4=p;}
ST(u32,4,(800u+r5),r0,5488612u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,5488623u,5488618u);r4=p;pc=t;goto out;}
L53bfef:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(76u+r4),r0,5488626u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(356u+r4),44u,5488632u);
if(zf)goto L53c00b;
L53c002:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5488642u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5488643u);r4=p;}
{u32 t=5722160u,p=r4-4;ST(u32,4,p,5488649u,5488644u);r4=p;pc=t;goto out;}
L53c009:steps+=1;
goto L53c00d;
L53c00b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L53c00d:steps+=4;
ST(u32,4,(1588u+r5),r0,5488653u);
{u32 x=86u,p=r4-4;ST(u32,4,p,x,5488659u);r4=p;}
ST(u32,4,(828u+r5),r3,5488661u);
{u32 t=LD(u32,4,(7963456u),5488667u),p=r4-4;ST(u32,4,p,5488673u,5488667u);r4=p;pc=t;goto out;}
L53c021:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8546780u),r5,5488675u);
r0=r5;
if(zf)goto L53c03c;
L53c02d:steps+=3;
ST(u8,1,(874u+r5),1u,5488685u);
ST(u8,1,(873u+r5),((r3>>0)&255u),5488692u);
goto L53c042;
L53c03c:steps+=1;
ST(u8,1,(874u+r5),((r3>>0)&255u),5488700u);
L53c042:steps+=10;
r1=LD(u32,4,(348u+r4),5488706u);
ST(u32,4,(0u+X->fs),r1,5488713u);
{u32 x=LD(u32,4,r4,5488720u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5488721u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5488722u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5488723u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5488724u);r4+=4;r3=x;}
r1=LD(u32,4,(324u+r4),5488725u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,5488739u,5488734u);r4=p;pc=t;goto out;}
L53c063:steps+=2;
{u32 x=r4,y=(340u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5488745u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
