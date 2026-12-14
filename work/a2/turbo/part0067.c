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
u32 a2_f5259c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5396928u:goto L5259c0;
default:goto out_flags;}
L5259c0:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(92u+r0),5396928u)))<<0)&255u);
{pc=LD(u32,4,r4,5396931u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5259d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5396944u:goto L5259d0;
case 5396978u:goto L5259f2;
default:goto out_flags;}
L5259d0:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5396944u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5396947u);r4=p;}
ST(u32,4,(20u+r6),r1,5396949u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5396952u);r4=p;}
{u32 x=r0,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,5396956u);
ST(u32,4,(8u+r4),r1,5396963u);
ST(u8,1,(4u+r6),((r1>>0)&255u),5396967u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5396970u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5396978u,5396973u);r4=p;pc=t;goto out;}
L5259f2:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5396980u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5396981u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f525a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5396992u:goto L525a00;
default:goto out_flags;}
L525a00:steps+=2;
r0=LD(u32,4,(88u+r0),5396992u);
{pc=LD(u32,4,r4,5396995u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f525a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5397008u:goto L525a10;
case 5397042u:goto L525a32;
default:goto out_flags;}
L525a10:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5397008u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5397011u);r4=p;}
ST(u32,4,(20u+r6),r1,5397013u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5397016u);r4=p;}
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,5397020u);
ST(u32,4,(8u+r4),r1,5397027u);
ST(u8,1,(4u+r6),((r1>>0)&255u),5397031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5397034u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5397042u,5397037u);r4=p;pc=t;goto out;}
L525a32:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5397044u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5397045u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f525a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5397056u:goto L525a40;
case 5397064u:goto L525a48;
case 5397076u:goto L525a54;
default:goto out_flags;}
L525a40:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5397056u);r4=p;}
r6=r1;
{u32 t=5389824u,p=r4-4;ST(u32,4,p,5397064u,5397059u);r4=p;pc=t;goto out;}
L525a48:steps+=4;
r0=LD(u32,4,(8u+r4),5397064u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5397068u);r4=p;}
r1=r6;
{u32 t=5498208u,p=r4-4;ST(u32,4,p,5397076u,5397071u);r4=p;pc=t;goto out;}
L525a54:steps+=2;
{u32 x=LD(u32,4,r4,5397076u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5397077u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f525a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5397088u:goto L525a60;
default:goto out_flags;}
L525a60:steps+=12;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397088u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397088u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397090u;if(X->exec(X->cpu,20,66048007077916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397090u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397093u;if(X->exec(X->cpu,20,66048007077912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397093u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397096u;if(X->exec(X->cpu,20,66048007077908ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397096u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397099u;if(X->exec(X->cpu,20,66048007077900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397099u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397102u;if(X->exec(X->cpu,20,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397102u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397105u;if(X->exec(X->cpu,5,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397105u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397108u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397108u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397110u;if(X->exec(X->cpu,20,66048007077920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397110u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397113u;if(X->exec(X->cpu,20,66048007077904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397113u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397116u;if(X->exec(X->cpu,5,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397116u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5397118u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f525a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5397120u:goto L525a80;
case 5397143u:goto L525a97;
case 5397150u:goto L525a9e;
case 5397203u:goto L525ad3;
case 5397211u:goto L525adb;
default:goto out_flags;}
L525a80:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397120u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397120u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5397122u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5397123u);r4=p;}
r5=LD(u32,4,(12u+r4),5397124u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5397128u);r4=p;}
{u32 x=r5,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5397132u);r4=p;}
r6=r0;
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=3u;
L525a97:steps+=2;
r1=r5;
r7=3u;
L525a9e:steps+=18;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397150u;if(X->exec(X->cpu,3,66327179952104ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397150u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5397156u;if(X->exec(X->cpu,17,66602057859064ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397156u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5397165u;if(X->exec(X->cpu,8,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397165u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397167u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397167u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397171u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397171u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397175u;if(X->exec(X->cpu,3,66327179952112ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397175u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397178u;if(X->exec(X->cpu,17,66602057859068ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397178u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397181u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397181u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397183u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397183u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397187u;if(X->exec(X->cpu,3,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397187u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397191u;if(X->exec(X->cpu,3,66327179952124ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397191u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397194u;if(X->exec(X->cpu,17,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397194u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397196u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397196u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397198u;if(X->exec(X->cpu,5,67701569486844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397198u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=5397150u;goto out_flags;}goto L525a9e;}
L525ad3:steps+=3;
{u32 x=r2,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=5397143u;goto out_flags;}goto L525a97;}
L525adb:steps+=6;
{u32 x=LD(u32,4,r4,5397211u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5397212u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397212u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5397214u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5397215u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5397216u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5397217u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f525af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5397232u:goto L525af0;
default:goto out_flags;}
L525af0:steps+=15;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397232u;if(X->exec(X->cpu,3,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397232u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397235u;if(X->exec(X->cpu,17,66597762891780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397235u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397238u;if(X->exec(X->cpu,3,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397238u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397240u;if(X->exec(X->cpu,17,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397240u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397242u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397242u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397244u;if(X->exec(X->cpu,8,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397244u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397247u;if(X->exec(X->cpu,5,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397247u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397249u;if(X->exec(X->cpu,3,66322884984844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397249u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397252u;if(X->exec(X->cpu,17,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397252u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397254u;if(X->exec(X->cpu,3,66322884984848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397254u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397257u;if(X->exec(X->cpu,17,66597762891780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397257u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397260u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397260u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397262u;if(X->exec(X->cpu,8,66322884984852ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397262u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397265u;if(X->exec(X->cpu,5,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397265u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5397268u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f525b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5397280u:goto L525b20;
default:goto out_flags;}
L525b20:steps+=28;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397280u;if(X->exec(X->cpu,3,66597762891780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397280u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397283u;if(X->exec(X->cpu,17,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397283u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397286u;if(X->exec(X->cpu,3,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397286u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397288u;if(X->exec(X->cpu,17,66597762891776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397288u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397290u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397290u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397292u;if(X->exec(X->cpu,3,66597762891784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397292u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397295u;if(X->exec(X->cpu,17,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397295u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397298u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397298u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397300u;if(X->exec(X->cpu,5,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397300u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397302u;if(X->exec(X->cpu,3,66597762891788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397302u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397305u;if(X->exec(X->cpu,17,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397305u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397307u;if(X->exec(X->cpu,3,66597762891792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397307u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397310u;if(X->exec(X->cpu,17,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397310u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397313u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397313u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397315u;if(X->exec(X->cpu,3,66597762891796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397315u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397318u;if(X->exec(X->cpu,17,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397318u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397321u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397321u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397323u;if(X->exec(X->cpu,5,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397323u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397326u;if(X->exec(X->cpu,3,66597762891800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397326u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397329u;if(X->exec(X->cpu,17,66322884984832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397329u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397331u;if(X->exec(X->cpu,3,66597762891804ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397331u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397334u;if(X->exec(X->cpu,17,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397334u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397337u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397337u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397339u;if(X->exec(X->cpu,3,66597762891808ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397339u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397342u;if(X->exec(X->cpu,17,66322884984840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397342u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397345u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397345u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397347u;if(X->exec(X->cpu,5,66048007077896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397347u;}LOAD_REGS;LOAD_FLAGS;
{pc=LD(u32,4,r4,5397350u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f525b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5397360u:goto L525b70;
default:goto out_flags;}
L525b70:steps+=1;
{pc=5397088u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f525b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5397376u:goto L525b80;
default:goto out_flags;}
L525b80:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5397376u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5397377u);r4=p;}
r1=9u;
r6=r2;
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397387u;if(X->exec(X->cpu,43,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 5397387u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,5397389u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5397390u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5397391u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f525b90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5397392u:goto L525b90;
case 5397403u:goto L525b9b;
case 5397439u:goto L525bbf;
case 5397448u:goto L525bc8;
default:goto out_flags;}
L525b90:steps+=3;
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(0u+r4);
{u32 t=5397088u,p=r4-4;ST(u32,4,p,5397403u,5397398u);r4=p;pc=t;goto out;}
L525b9b:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397403u;if(X->exec(X->cpu,3,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397403u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397407u;if(X->exec(X->cpu,5,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397407u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5397411u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5397412u;if(X->exec(X->cpu,3,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397412u;}LOAD_REGS;LOAD_FLAGS;
r0=(40u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5397420u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397420u;}LOAD_REGS;LOAD_FLAGS;
r2=(4u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5397428u;if(X->exec(X->cpu,6,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397428u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397430u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397430u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5397120u,p=r4-4;ST(u32,4,p,5397439u,5397434u);r4=p;pc=t;goto out;}
L525bbf:steps+=3;
r2=r0;
r0=r6;
{u32 t=5397376u,p=r4-4;ST(u32,4,p,5397448u,5397443u);r4=p;pc=t;goto out;}
L525bc8:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5397451u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f525bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5397456u:goto L525bd0;
case 5397468u:goto L525bdc;
case 5397477u:goto L525be5;
case 5397500u:goto L525bfc;
case 5397554u:goto L525c32;
case 5397563u:goto L525c3b;
default:goto out_flags;}
L525bd0:steps+=3;
{u32 x=r4,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(8u+r4);
{u32 t=5397088u,p=r4-4;ST(u32,4,p,5397468u,5397463u);r4=p;pc=t;goto out;}
L525bdc:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397468u;if(X->exec(X->cpu,3,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397468u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7033184u,p=r4-4;ST(u32,4,p,5397477u,5397472u);r4=p;pc=t;goto out;}
L525be5:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397477u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397477u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397481u;if(X->exec(X->cpu,3,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397481u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397485u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397485u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397487u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397487u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397491u;if(X->exec(X->cpu,3,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397491u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7033488u,p=r4-4;ST(u32,4,p,5397500u,5397495u);r4=p;pc=t;goto out;}
L525bfc:steps+=15;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397500u;if(X->exec(X->cpu,5,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397500u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397504u;if(X->exec(X->cpu,3,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397504u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5397508u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5397509u;if(X->exec(X->cpu,5,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397509u;}LOAD_REGS;LOAD_FLAGS;
r0=(48u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5397517u;if(X->exec(X->cpu,3,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397517u;}LOAD_REGS;LOAD_FLAGS;
r2=(12u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5397525u;if(X->exec(X->cpu,20,67147518705676ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397525u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397529u;if(X->exec(X->cpu,3,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397529u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397533u;if(X->exec(X->cpu,3,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397533u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397535u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397535u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397537u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397537u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397541u;if(X->exec(X->cpu,5,67147518705688ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397541u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397545u;if(X->exec(X->cpu,5,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397545u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5397120u,p=r4-4;ST(u32,4,p,5397554u,5397549u);r4=p;pc=t;goto out;}
L525c32:steps+=3;
r2=r0;
r0=r6;
{u32 t=5397376u,p=r4-4;ST(u32,4,p,5397563u,5397558u);r4=p;pc=t;goto out;}
L525c3b:steps+=2;
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5397566u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f525c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5397584u:goto L525c50;
case 5397595u:goto L525c5b;
case 5397624u:goto L525c78;
case 5397633u:goto L525c81;
default:goto out_flags;}
L525c50:steps+=3;
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(0u+r4);
{u32 t=5397088u,p=r4-4;ST(u32,4,p,5397595u,5397590u);r4=p;pc=t;goto out;}
L525c5b:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397595u;if(X->exec(X->cpu,3,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397595u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5397599u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397599u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5397602u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5397603u;if(X->exec(X->cpu,3,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397603u;}LOAD_REGS;LOAD_FLAGS;
r0=(40u+r4);
r2=(4u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=5397615u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5397615u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5397120u,p=r4-4;ST(u32,4,p,5397624u,5397619u);r4=p;pc=t;goto out;}
L525c78:steps+=3;
r2=r0;
r0=r6;
{u32 t=5397376u,p=r4-4;ST(u32,4,p,5397633u,5397628u);r4=p;pc=t;goto out;}
L525c81:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5397636u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f525c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5397648u:goto L525c90;
case 5397659u:goto L525c9b;
default:goto out_flags;}
L525c90:steps+=2;
{u32 x=5397696u,p=r4-4;ST(u32,4,p,x,5397648u);r4=p;}
{u32 t=LD(u32,4,(7229836u),5397653u),p=r4-4;ST(u32,4,p,5397659u,5397653u);r4=p;pc=t;goto out;}
L525c9b:steps+=3;
ST(u32,4,(7789768u),r0,5397659u);
r0=8126808u;
{pc=LD(u32,4,r4,5397669u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f525cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5397680u:goto L525cb0;
case 5397692u:goto L525cbc;
case 5397696u:goto L525cc0;
case 5397706u:goto L525cca;
case 5397716u:goto L525cd4;
case 5397726u:goto L525cde;
case 5397738u:goto L525cea;
case 5397746u:goto L525cf2;
default:goto out_flags;}
L525cb0:steps+=3;
r0=LD(u32,4,(7789768u),5397680u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5397685u);r4=p;}
{u32 t=LD(u32,4,(7229836u),5397686u),p=r4-4;ST(u32,4,p,5397692u,5397686u);r4=p;pc=t;goto out;}
L525cbc:steps+=1;
{pc=LD(u32,4,r4,5397692u);r4+=4;goto out;}
L525cc0:steps+=3;
r1=LD(u32,4,(7893236u),5397696u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L525cd4;
L525cca:steps+=3;
r0=LD(u32,4,(0u+r1),5397706u);
r2=LD(u32,4,(156u+r0),5397708u);
{u32 t=r2,p=r4-4;ST(u32,4,p,5397716u,5397714u);r4=p;pc=t;goto out;}
L525cd4:steps+=3;
r0=LD(u32,4,(4u+r4),5397716u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5397720u);r4=p;}
{u32 t=5401536u,p=r4-4;ST(u32,4,p,5397726u,5397721u);r4=p;pc=t;goto out;}
L525cde:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(7893249u),5397729u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L525cf2;
L525cea:steps+=2;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5397738u);r4=p;}
{u32 t=LD(u32,4,(7229828u),5397740u),p=r4-4;ST(u32,4,p,5397746u,5397740u);r4=p;pc=t;goto out;}
L525cf2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,5397748u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f525d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5397760u:goto L525d00;
case 5397794u:goto L525d22;
case 5397803u:goto L525d2b;
case 5397810u:goto L525d32;
case 5397819u:goto L525d3b;
case 5397836u:goto L525d4c;
case 5397843u:goto L525d53;
case 5397857u:goto L525d61;
case 5397866u:goto L525d6a;
case 5397879u:goto L525d77;
case 5397888u:goto L525d80;
case 5397902u:goto L525d8e;
case 5397911u:goto L525d97;
case 5397925u:goto L525da5;
case 5397934u:goto L525dae;
case 5397947u:goto L525dbb;
case 5397960u:goto L525dc8;
case 5397974u:goto L525dd6;
case 5397987u:goto L525de3;
case 5398001u:goto L525df1;
case 5398014u:goto L525dfe;
case 5398027u:goto L525e0b;
case 5398040u:goto L525e18;
case 5398054u:goto L525e26;
case 5398067u:goto L525e33;
case 5398085u:goto L525e45;
case 5398097u:goto L525e51;
case 5398104u:goto L525e58;
case 5398116u:goto L525e64;
case 5398123u:goto L525e6b;
case 5398126u:goto L525e6e;
case 5398135u:goto L525e77;
case 5398144u:goto L525e80;
case 5398148u:goto L525e84;
case 5398150u:goto L525e86;
case 5398159u:goto L525e8f;
case 5398166u:goto L525e96;
case 5398186u:goto L525eaa;
default:goto out_flags;}
L525d00:steps+=8;
{u32 x=r4,y=(268u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5397766u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(264u+r4),r0,5397773u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5397780u);r4=p;}
r6=LD(u32,4,(7229772u),5397781u);
{u32 x=7371152u,p=r4-4;ST(u32,4,p,x,5397787u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5397794u,5397792u);r4=p;pc=t;goto out;}
L525d22:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893268u),r0,5397796u);
if(!zf)goto L525d53;
L525d2b:steps+=2;
{u32 x=7371164u,p=r4-4;ST(u32,4,p,x,5397803u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5397810u,5397808u);r4=p;pc=t;goto out;}
L525d32:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893268u),r0,5397812u);
if(!zf)goto L525d53;
L525d3b:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5397821u);r4+=4;r6=x;}
r1=LD(u32,4,(264u+r4),5397822u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5397836u,5397831u);r4=p;pc=t;goto out;}
L525d4c:steps+=2;
{u32 x=r4,y=(268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5397842u);r4+=4;goto out;}
L525d53:steps+=4;
r6=LD(u32,4,(7229788u),5397843u);
{u32 x=7371180u,p=r4-4;ST(u32,4,p,x,5397849u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5397854u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5397857u,5397855u);r4=p;pc=t;goto out;}
L525d61:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893272u),r0,5397859u);
if(zf){if(steps>=X->end){pc=5397819u;goto out_flags;}goto L525d3b;}
L525d6a:steps+=4;
r0=LD(u32,4,(7893268u),5397866u);
{u32 x=7371196u,p=r4-4;ST(u32,4,p,x,5397871u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5397876u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5397879u,5397877u);r4=p;pc=t;goto out;}
L525d77:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893276u),r0,5397881u);
if(zf){if(steps>=X->end){pc=5397819u;goto out_flags;}goto L525d3b;}
L525d80:steps+=4;
r1=LD(u32,4,(7893268u),5397888u);
{u32 x=7371212u,p=r4-4;ST(u32,4,p,x,5397894u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5397899u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5397902u,5397900u);r4=p;pc=t;goto out;}
L525d8e:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893284u),r0,5397904u);
if(zf){if(steps>=X->end){pc=5397819u;goto out_flags;}goto L525d3b;}
L525d97:steps+=4;
r2=LD(u32,4,(7893268u),5397911u);
{u32 x=7371224u,p=r4-4;ST(u32,4,p,x,5397917u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5397922u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5397925u,5397923u);r4=p;pc=t;goto out;}
L525da5:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893280u),r0,5397927u);
if(zf){if(steps>=X->end){pc=5397819u;goto out_flags;}goto L525d3b;}
L525dae:steps+=4;
r0=LD(u32,4,(7893268u),5397934u);
{u32 x=7371248u,p=r4-4;ST(u32,4,p,x,5397939u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5397944u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5397947u,5397945u);r4=p;pc=t;goto out;}
L525dbb:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893288u),r0,5397949u);
if(zf){if(steps>=X->end){pc=5397819u;goto out_flags;}goto L525d3b;}
L525dc8:steps+=4;
r1=LD(u32,4,(7893268u),5397960u);
{u32 x=7371260u,p=r4-4;ST(u32,4,p,x,5397966u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5397971u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5397974u,5397972u);r4=p;pc=t;goto out;}
L525dd6:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893292u),r0,5397976u);
if(zf){if(steps>=X->end){pc=5397819u;goto out_flags;}goto L525d3b;}
L525de3:steps+=4;
r2=LD(u32,4,(7893268u),5397987u);
{u32 x=7371284u,p=r4-4;ST(u32,4,p,x,5397993u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5397998u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5398001u,5397999u);r4=p;pc=t;goto out;}
L525df1:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893296u),r0,5398003u);
if(zf){if(steps>=X->end){pc=5397819u;goto out_flags;}goto L525d3b;}
L525dfe:steps+=4;
r0=LD(u32,4,(7893268u),5398014u);
{u32 x=7371304u,p=r4-4;ST(u32,4,p,x,5398019u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5398024u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5398027u,5398025u);r4=p;pc=t;goto out;}
L525e0b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893300u),r0,5398029u);
if(zf){if(steps>=X->end){pc=5397819u;goto out_flags;}goto L525d3b;}
L525e18:steps+=4;
r1=LD(u32,4,(7893268u),5398040u);
{u32 x=7371324u,p=r4-4;ST(u32,4,p,x,5398046u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5398051u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5398054u,5398052u);r4=p;pc=t;goto out;}
L525e26:steps+=3;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5398054u);r4=p;}
ST(u32,4,(7893304u),r0,5398056u);
{u32 t=LD(u32,4,(7893276u),5398061u),p=r4-4;ST(u32,4,p,5398067u,5398061u);r4=p;pc=t;goto out;}
L525e33:steps+=5;
{u32 x=260u,p=r4-4;ST(u32,4,p,x,5398067u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5398076u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5398077u);r4=p;}
{u32 t=LD(u32,4,(7229832u),5398079u),p=r4-4;ST(u32,4,p,5398085u,5398079u);r4=p;pc=t;goto out;}
L525e45:steps+=4;
r0=(8u+r4);
{u32 x=47u,p=r4-4;ST(u32,4,p,x,5398089u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5398091u);r4=p;}
{u32 t=6916608u,p=r4-4;ST(u32,4,p,5398097u,5398092u);r4=p;pc=t;goto out;}
L525e51:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L525e6b;
L525e58:steps+=4;
r1=(8u+r4);
{u32 x=92u,p=r4-4;ST(u32,4,p,x,5398108u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5398110u);r4=p;}
{u32 t=6916608u,p=r4-4;ST(u32,4,p,5398116u,5398111u);r4=p;pc=t;goto out;}
L525e64:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L525e6e;
L525e6b:steps+=1;
ST(u8,1,(0u+r0),0u,5398123u);
L525e6e:steps+=3;
r2=(8u+r4);
r0=r2;
r6=(1u+r0);
L525e77:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5398135u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5398135u;goto out_flags;}goto L525e77;}
L525e80:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L525e86;
L525e84:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L525e86:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5398150u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5398152u);r4=p;}
{u32 t=LD(u32,4,(7229852u),5398153u),p=r4-4;ST(u32,4,p,5398159u,5398153u);r4=p;pc=t;goto out;}
L525e8f:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5398159u);r4=p;}
{u32 t=LD(u32,4,(7893272u),5398160u),p=r4-4;ST(u32,4,p,5398166u,5398160u);r4=p;pc=t;goto out;}
L525e96:steps+=6;
r1=LD(u32,4,(268u+r4),5398166u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,5398178u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5398186u,5398181u);r4=p;pc=t;goto out;}
L525eaa:steps+=2;
{u32 x=r4,y=(268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5398192u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f525ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5398208u:goto L525ec0;
case 5398217u:goto L525ec9;
case 5398224u:goto L525ed0;
default:goto out_flags;}
L525ec0:steps+=3;
r0=LD(u32,4,(7893268u),5398208u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L525ed0;
L525ec9:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5398217u);r4=p;}
{u32 t=LD(u32,4,(7229784u),5398218u),p=r4-4;ST(u32,4,p,5398224u,5398218u);r4=p;pc=t;goto out;}
L525ed0:steps+=1;
{pc=LD(u32,4,r4,5398224u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f525ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5398240u:goto L525ee0;
case 5398256u:goto L525ef0;
case 5398258u:goto L525ef2;
case 5398260u:goto L525ef4;
case 5398265u:goto L525ef9;
case 5398271u:goto L525eff;
case 5398276u:goto L525f04;
case 5398279u:goto L525f07;
case 5398292u:goto L525f14;
case 5398300u:goto L525f1c;
case 5398310u:goto L525f26;
case 5398318u:goto L525f2e;
case 5398328u:goto L525f38;
case 5398334u:goto L525f3e;
case 5398360u:goto L525f58;
case 5398364u:goto L525f5c;
default:goto out_flags;}
L525ee0:steps+=6;
ST(u32,4,(0u+r3),0u,5398240u);
r0=LD(u32,4,(20u+r7),5398246u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5398249u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L525f58;
L525ef0:steps+=1;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L525ef2:steps+=1;
if((cf|zf))goto L525ef9;
L525ef4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5398265u,5398260u);r4=p;pc=t;goto out;}
L525ef9:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5398265u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L525f04;
L525eff:steps+=2;
r0=LD(u32,4,(4u+r7),5398271u);
goto L525f07;
L525f04:steps+=1;
r0=(4u+r7);
L525f07:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r6<<0)),5398279u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L525f1c;
L525f14:steps+=3;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L525f3e;
L525f1c:steps+=4;
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(5u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L525f2e;
L525f26:steps+=3;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(55u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L525f3e;
L525f2e:steps+=4;
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(5u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L525f5c;
L525f38:steps+=2;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(87u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L525f3e:steps+=9;
r1=LD(u32,4,(20u+r7),5398334u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(4294967292u+(r1<<2));
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(0u+r3),5398351u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,5398351u);}
r0=LD(u32,4,(20u+r7),5398353u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5398258u;goto out_flags;}goto L525ef2;}
L525f58:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5398362u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5398363u);r4+=4;goto out;}
L525f5c:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5398366u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5398367u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f525f60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5398368u:goto L525f60;
case 5398399u:goto L525f7f;
case 5398450u:goto L525fb2;
case 5398469u:goto L525fc5;
case 5398478u:goto L525fce;
case 5398485u:goto L525fd5;
case 5398490u:goto L525fda;
case 5398536u:goto L526008;
case 5398599u:goto L526047;
case 5398608u:goto L526050;
case 5398628u:goto L526064;
case 5398652u:goto L52607c;
case 5398671u:goto L52608f;
case 5398691u:goto L5260a3;
case 5398696u:goto L5260a8;
case 5398758u:goto L5260e6;
case 5398768u:goto L5260f0;
case 5398784u:goto L526100;
case 5398806u:goto L526116;
case 5398848u:goto L526140;
case 5398857u:goto L526149;
case 5398880u:goto L526160;
case 5398904u:goto L526178;
case 5398909u:goto L52617d;
case 5398914u:goto L526182;
case 5398931u:goto L526193;
case 5398938u:goto L52619a;
case 5398948u:goto L5261a4;
case 5398974u:goto L5261be;
case 5399008u:goto L5261e0;
case 5399032u:goto L5261f8;
case 5399040u:goto L526200;
case 5399051u:goto L52620b;
case 5399059u:goto L526213;
case 5399089u:goto L526231;
case 5399105u:goto L526241;
case 5399110u:goto L526246;
case 5399114u:goto L52624a;
case 5399139u:goto L526263;
case 5399188u:goto L526294;
case 5399200u:goto L5262a0;
case 5399209u:goto L5262a9;
case 5399223u:goto L5262b7;
case 5399236u:goto L5262c4;
case 5399239u:goto L5262c7;
case 5399279u:goto L5262ef;
case 5399292u:goto L5262fc;
case 5399300u:goto L526304;
case 5399323u:goto L52631b;
case 5399329u:goto L526321;
case 5399334u:goto L526326;
case 5399337u:goto L526329;
case 5399368u:goto L526348;
case 5399381u:goto L526355;
case 5399384u:goto L526358;
case 5399394u:goto L526362;
case 5399416u:goto L526378;
case 5399423u:goto L52637f;
case 5399430u:goto L526386;
case 5399457u:goto L5263a1;
case 5399485u:goto L5263bd;
case 5399509u:goto L5263d5;
case 5399523u:goto L5263e3;
case 5399536u:goto L5263f0;
case 5399544u:goto L5263f8;
case 5399557u:goto L526405;
case 5399571u:goto L526413;
case 5399584u:goto L526420;
case 5399588u:goto L526424;
case 5399614u:goto L52643e;
case 5399619u:goto L526443;
case 5399624u:goto L526448;
case 5399627u:goto L52644b;
case 5399633u:goto L526451;
case 5399646u:goto L52645e;
case 5399656u:goto L526468;
case 5399659u:goto L52646b;
case 5399683u:goto L526483;
case 5399714u:goto L5264a2;
case 5399738u:goto L5264ba;
case 5399746u:goto L5264c2;
case 5399757u:goto L5264cd;
case 5399765u:goto L5264d5;
case 5399806u:goto L5264fe;
case 5399852u:goto L52652c;
case 5399869u:goto L52653d;
case 5399887u:goto L52654f;
case 5399897u:goto L526559;
case 5399902u:goto L52655e;
case 5399909u:goto L526565;
case 5399918u:goto L52656e;
case 5399931u:goto L52657b;
case 5399934u:goto L52657e;
case 5399976u:goto L5265a8;
case 5399989u:goto L5265b5;
case 5399992u:goto L5265b8;
case 5400012u:goto L5265cc;
case 5400014u:goto L5265ce;
case 5400032u:goto L5265e0;
case 5400045u:goto L5265ed;
case 5400048u:goto L5265f0;
case 5400075u:goto L52660b;
case 5400090u:goto L52661a;
case 5400112u:goto L526630;
case 5400119u:goto L526637;
case 5400124u:goto L52663c;
case 5400138u:goto L52664a;
case 5400140u:goto L52664c;
case 5400150u:goto L526656;
case 5400168u:goto L526668;
case 5400195u:goto L526683;
case 5400219u:goto L52669b;
case 5400227u:goto L5266a3;
case 5400238u:goto L5266ae;
case 5400246u:goto L5266b6;
case 5400269u:goto L5266cd;
case 5400272u:goto L5266d0;
case 5400279u:goto L5266d7;
case 5400281u:goto L5266d9;
case 5400286u:goto L5266de;
case 5400291u:goto L5266e3;
case 5400295u:goto L5266e7;
case 5400301u:goto L5266ed;
case 5400317u:goto L5266fd;
case 5400321u:goto L526701;
case 5400326u:goto L526706;
case 5400335u:goto L52670f;
case 5400347u:goto L52671b;
case 5400353u:goto L526721;
case 5400361u:goto L526729;
case 5400366u:goto L52672e;
case 5400374u:goto L526736;
case 5400378u:goto L52673a;
case 5400383u:goto L52673f;
case 5400388u:goto L526744;
case 5400393u:goto L526749;
case 5400406u:goto L526756;
case 5400411u:goto L52675b;
case 5400416u:goto L526760;
case 5400432u:goto L526770;
case 5400437u:goto L526775;
case 5400442u:goto L52677a;
case 5400451u:goto L526783;
case 5400455u:goto L526787;
case 5400457u:goto L526789;
case 5400482u:goto L5267a2;
case 5400486u:goto L5267a6;
case 5400492u:goto L5267ac;
case 5400496u:goto L5267b0;
case 5400498u:goto L5267b2;
case 5400512u:goto L5267c0;
case 5400526u:goto L5267ce;
case 5400530u:goto L5267d2;
case 5400544u:goto L5267e0;
case 5400553u:goto L5267e9;
case 5400574u:goto L5267fe;
case 5400577u:goto L526801;
case 5400624u:goto L526830;
case 5400633u:goto L526839;
case 5400656u:goto L526850;
case 5400683u:goto L52686b;
case 5400688u:goto L526870;
case 5400695u:goto L526877;
case 5400697u:goto L526879;
case 5400702u:goto L52687e;
case 5400707u:goto L526883;
case 5400711u:goto L526887;
case 5400717u:goto L52688d;
case 5400733u:goto L52689d;
case 5400737u:goto L5268a1;
case 5400742u:goto L5268a6;
case 5400751u:goto L5268af;
case 5400763u:goto L5268bb;
case 5400769u:goto L5268c1;
case 5400777u:goto L5268c9;
case 5400782u:goto L5268ce;
case 5400790u:goto L5268d6;
case 5400794u:goto L5268da;
case 5400799u:goto L5268df;
case 5400804u:goto L5268e4;
case 5400809u:goto L5268e9;
case 5400818u:goto L5268f2;
case 5400823u:goto L5268f7;
case 5400828u:goto L5268fc;
case 5400833u:goto L526901;
case 5400838u:goto L526906;
case 5400846u:goto L52690e;
case 5400851u:goto L526913;
case 5400864u:goto L526920;
case 5400869u:goto L526925;
case 5400872u:goto L526928;
case 5400893u:goto L52693d;
case 5400912u:goto L526950;
case 5400921u:goto L526959;
case 5400944u:goto L526970;
case 5400962u:goto L526982;
case 5400979u:goto L526993;
case 5400986u:goto L52699a;
case 5400992u:goto L5269a0;
case 5401001u:goto L5269a9;
case 5401014u:goto L5269b6;
case 5401024u:goto L5269c0;
case 5401037u:goto L5269cd;
case 5401040u:goto L5269d0;
case 5401054u:goto L5269de;
case 5401067u:goto L5269eb;
case 5401070u:goto L5269ee;
case 5401117u:goto L526a1d;
case 5401130u:goto L526a2a;
case 5401133u:goto L526a2d;
case 5401139u:goto L526a33;
case 5401164u:goto L526a4c;
case 5401174u:goto L526a56;
case 5401187u:goto L526a63;
case 5401190u:goto L526a66;
case 5401235u:goto L526a93;
case 5401259u:goto L526aab;
case 5401297u:goto L526ad1;
case 5401307u:goto L526adb;
case 5401357u:goto L526b0d;
case 5401367u:goto L526b17;
case 5401370u:goto L526b1a;
case 5401402u:goto L526b3a;
default:goto out_flags;}
L525f60:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5398368u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5398374u);r4=p;}
{u32 x=7140277u,p=r4-4;ST(u32,4,p,x,5398376u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5398381u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5398387u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5398388u);r4=p;}
r0=8892u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,5398399u,5398394u);r4=p;pc=t;goto out;}
L525f7f:steps+=14;
r0=LD(u32,4,(7721152u),5398399u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8888u+r4),r0,5398406u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5398413u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5398414u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5398415u);r4=p;}
r0=LD(u32,4,(7721152u),5398416u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5398423u);r4=p;}
r0=(8912u+r4);
ST(u32,4,(0u+X->fs),r0,5398431u);
r0=LD(u32,4,(8u+r5),5398437u);
ST(u32,4,(36u+r4),r0,5398440u);
{u32 t=LD(u32,4,(7229568u),5398444u),p=r4-4;ST(u32,4,p,5398450u,5398444u);r4=p;pc=t;goto out;}
L525fb2:steps+=4;
r1=(388u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5398457u);r4=p;}
{u32 x=7371344u,p=r4-4;ST(u32,4,p,x,5398458u);r4=p;}
{u32 t=LD(u32,4,(7229664u),5398463u),p=r4-4;ST(u32,4,p,5398469u,5398463u);r4=p;pc=t;goto out;}
L525fc5:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526b1a;
L525fce:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5398478u);r4=p;}
{u32 t=LD(u32,4,(7229760u),5398479u),p=r4-4;ST(u32,4,p,5398485u,5398479u);r4=p;pc=t;goto out;}
L525fd5:steps+=1;
{u32 t=4946256u,p=r4-4;ST(u32,4,p,5398490u,5398485u);r4=p;pc=t;goto out;}
L525fda:steps+=12;
ST(u32,4,(56u+r4),r0,5398490u);
ST(u8,1,(49u+r0),1u,5398494u);
r0=LD(u32,4,(56u+r4),5398498u);
ST(u32,4,(4u+r0),r0,5398502u);
r0=LD(u32,4,(56u+r4),5398505u);
ST(u32,4,(0u+r0),r0,5398509u);
r0=LD(u32,4,(56u+r4),5398511u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(8u+r0),r0,5398517u);
ST(u32,4,(60u+r4),r3,5398520u);
ST(u32,4,(8920u+r4),r3,5398524u);
{u32 t=5525056u,p=r4-4;ST(u32,4,p,5398536u,5398531u);r4=p;pc=t;goto out;}
L526008:steps+=16;
ST(u32,4,(44u+r4),r0,5398536u);
ST(u8,1,(53u+r0),1u,5398540u);
r0=LD(u32,4,(44u+r4),5398544u);
ST(u32,4,(4u+r0),r0,5398548u);
r0=LD(u32,4,(44u+r4),5398551u);
ST(u32,4,(0u+r0),r0,5398555u);
r0=LD(u32,4,(44u+r4),5398557u);
ST(u32,4,(8u+r0),r0,5398561u);
ST(u32,4,(48u+r4),r3,5398564u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5398568u);r4=p;}
r2=(436u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5398577u);r4=p;}
r0=(140u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5398585u);r4=p;}
ST(u8,1,(8932u+r4),1u,5398586u);
{u32 t=5380400u,p=r4-4;ST(u32,4,p,5398599u,5398594u);r4=p;pc=t;goto out;}
L526047:steps+=2;
{u32 x=LD(u32,4,(220u+r4),5398599u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5260a8;
L526050:steps+=3;
r1=(224u+r4);
ST(u8,1,(8920u+r4),1u,5398615u);
{u32 t=5380624u,p=r4-4;ST(u32,4,p,5398628u,5398623u);r4=p;pc=t;goto out;}
L526064:steps+=4;
r1=(224u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5398635u);r4=p;}
ST(u32,4,(228u+r4),7231204u,5398636u);
{u32 t=6828955u,p=r4-4;ST(u32,4,p,5398652u,5398647u);r4=p;pc=t;goto out;}
L52607c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(40u+r4);
ST(u8,1,(8920u+r4),((r3>>0)&255u),5398659u);
{u32 t=5401472u,p=r4-4;ST(u32,4,p,5398671u,5398666u);r4=p;pc=t;goto out;}
L52608f:steps+=3;
r0=(52u+r4);
ST(u32,4,(8920u+r4),4294967295u,5398675u);
{u32 t=5401408u,p=r4-4;ST(u32,4,p,5398691u,5398686u);r4=p;pc=t;goto out;}
L5260a3:steps+=1;
goto L526b1a;
L5260a8:steps+=10;
ST(u32,4,(384u+r4),15u,5398696u);
ST(u32,4,(380u+r4),r3,5398707u);
ST(u8,1,(364u+r4),((r3>>0)&255u),5398714u);
ST(u8,1,(8920u+r4),3u,5398721u);
r0=LD(u32,4,(132u+r4),5398729u);
r2=LD(u32,4,(4u+r0),5398736u);
r1=LD(u32,4,(140u+r4+(r2<<0)),5398739u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52660b;
L5260e6:steps+=1;
goto L5260f0;
L5260f0:steps+=4;
r1=LD(u32,4,(0u+r0),5398768u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5398770u);r4=p;}
r1=(136u+r4+(r1<<0));
{u32 t=5384032u,p=r4-4;ST(u32,4,p,5398784u,5398779u);r4=p;pc=t;goto out;}
L526100:steps+=6;
r1=(132u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5398791u);r4=p;}
r0=(712u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5398799u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5398800u);r4=p;}
{u32 t=5384304u,p=r4-4;ST(u32,4,p,5398806u,5398801u);r4=p;pc=t;goto out;}
L526116:steps+=6;
r0=(708u+r4);
ST(u32,4,(300u+r4),15u,5398813u);
ST(u32,4,(296u+r4),r3,5398824u);
ST(u8,1,(280u+r4),((r3>>0)&255u),5398831u);
r2=(1u+r0);
r4=(0u+r4);
L526140:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5398848u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5398848u;goto out_flags;}goto L526140;}
L526149:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5398859u);r4=p;}
r2=(712u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5398867u);r4=p;}
r1=(284u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5398880u,5398875u);r4=p;pc=t;goto out;}
L526160:steps+=4;
ST(u8,1,(8920u+r4),4u,5398880u);
r0=LD(u32,4,(296u+r4),5398888u);
{u32 x=r0,y=(22u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L526304;
L526178:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L526182;
L52617d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5398914u,5398909u);r4=p;pc=t;goto out;}
L526182:steps+=3;
{u32 x=LD(u32,4,(300u+r4),5398914u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(280u+r4),5398922u);
if(!cf)goto L52619a;
L526193:steps+=1;
r0=(280u+r4);
L52619a:steps+=2;
{u32 x=LD(u8,1,(5u+r0),5398938u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L526304;
L5261a4:steps+=5;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5398948u);r4=p;}
r1=1u;
r6=(336u+r4);
r2=(280u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5398974u,5398969u);r4=p;pc=t;goto out;}
L5261be:steps+=6;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5398974u);r4=p;}
r1=6u;
r6=(308u+r4);
r2=(280u+r4);
ST(u8,1,(8924u+r4),5u,5398995u);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5399008u,5399003u);r4=p;pc=t;goto out;}
L5261e0:steps+=4;
r3=(64u+r4);
r7=(332u+r4);
ST(u8,1,(8920u+r4),6u,5399019u);
{u32 t=5398240u,p=r4-4;ST(u32,4,p,5399032u,5399027u);r4=p;pc=t;goto out;}
L5261f8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5262a9;
L526200:steps+=3;
r3=(32u+r4);
r7=r6;
{u32 t=5398240u,p=r4-4;ST(u32,4,p,5399051u,5399046u);r4=p;pc=t;goto out;}
L52620b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5262a9;
L526213:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5399059u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5399065u);r4=p;}
r1=(284u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5399073u);r4=p;}
r0=21u;
ST(u8,1,(32u+r4),32u,5399079u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5399089u,5399084u);r4=p;pc=t;goto out;}
L526231:steps+=4;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5399089u);r4=p;}
r1=(280u+r4);
r6=r0;
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5399105u,5399100u);r4=p;pc=t;goto out;}
L526241:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5399105u),y=(32u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5262a9;
L526246:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5262a9;
L52624a:steps+=6;
{u32 x=r6,y=(4294967275u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5399117u);r4=p;}
r1=21u;
r6=(96u+r4);
r2=(280u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5399139u,5399134u);r4=p;pc=t;goto out;}
L526263:steps+=10;
r6=r0;
ST(u8,1,(8920u+r4),7u,5399141u);
r2=LD(u32,4,(64u+r4),5399149u);
r0=LD(u32,4,(32u+r4),5399153u);
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5399161u);r4=p;}
r1=(128u+r4);
ST(u32,4,(128u+r4),r2,5399169u);
ST(u32,4,(132u+r4),r0,5399176u);
{u32 t=5499776u,p=r4-4;ST(u32,4,p,5399188u,5399183u);r4=p;pc=t;goto out;}
L526294:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5399188u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5399190u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5399192u);r4=p;}
r1=r0;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5399200u,5399195u);r4=p;pc=t;goto out;}
L5262a0:steps+=2;
r1=(92u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5399209u,5399204u);r4=p;pc=t;goto out;}
L5262a9:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(328u+r4),5399214u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5262c7;
L5262b7:steps+=3;
r2=LD(u32,4,(308u+r4),5399223u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5399230u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5399236u,5399231u);r4=p;pc=t;goto out;}
L5262c4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5262c7:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(356u+r4),5399241u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(328u+r4),15u,5399248u);
ST(u32,4,(324u+r4),r0,5399259u);
ST(u8,1,(308u+r4),((r0>>0)&255u),5399266u);
if(cf)goto L5265cc;
L5262ef:steps+=3;
r0=LD(u32,4,(336u+r4),5399279u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5399286u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5399292u,5399287u);r4=p;pc=t;goto out;}
L5262fc:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5265cc;
L526304:steps+=5;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,5399300u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(336u+r4);
r2=(280u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5399323u,5399318u);r4=p;pc=t;goto out;}
L52631b:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5399323u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L526326;
L526321:steps+=2;
r0=LD(u32,4,(4u+r0),5399329u);
goto L526329;
L526326:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L526329:steps+=8;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=7371352u;
r6=r0;
r1=13u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5399351u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 5399351u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(20u+r4),zf,5399353u);
{u32 x=LD(u32,4,(356u+r4),5399358u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L526358;
L526348:steps+=3;
r0=LD(u32,4,(336u+r4),5399368u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5399375u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5399381u,5399376u);r4=p;pc=t;goto out;}
L526355:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L526358:steps+=2;
{u32 x=LD(u8,1,(20u+r4),5399384u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5263f8;
L526362:steps+=5;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5399398u);r4=p;}
r7=(280u+r4);
ST(u8,1,(24u+r4),41u,5399406u);
{u32 t=4902416u,p=r4-4;ST(u32,4,p,5399416u,5399411u);r4=p;pc=t;goto out;}
L526378:steps+=3;
r6=r0;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L526386;
L52637f:steps+=1;
r6=LD(u32,4,(296u+r4),5399423u);
L526386:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5399430u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5399436u);r4=p;}
r0=(284u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5399444u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(32u+r4),40u,5399447u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5399457u,5399452u);r4=p;pc=t;goto out;}
L5263a1:steps+=7;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5399462u);r4=p;}
r1=(1u+r0);
r6=(336u+r4);
r2=(280u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5399485u,5399480u);r4=p;pc=t;goto out;}
L5263bd:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5399485u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5399487u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5399488u);r4=p;}
r1=(372u+r4);
ST(u8,1,(8932u+r4),8u,5399496u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5399509u,5399504u);r4=p;pc=t;goto out;}
L5263d5:steps+=2;
{u32 x=LD(u32,4,(356u+r4),5399509u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5265ce;
L5263e3:steps+=3;
r1=LD(u32,4,(336u+r4),5399523u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5399530u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5399536u,5399531u);r4=p;pc=t;goto out;}
L5263f0:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5265ce;
L5263f8:steps+=2;
{u32 x=LD(u32,4,(380u+r4),5399544u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5265ce;
L526405:steps+=2;
{u32 x=LD(u32,4,(296u+r4),5399557u),y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5265ce;
L526413:steps+=3;
r7=12u;
ST(u32,4,(24u+r4),r7,5399576u);
goto L526424;
L526420:steps+=1;
r7=LD(u32,4,(24u+r4),5399584u);
L526424:steps+=6;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5399588u);r4=p;}
r1=(4294967284u+r7);
r6=(96u+r4);
r2=(280u+r4);
r3=16u;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5399614u,5399609u);r4=p;pc=t;goto out;}
L52643e:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5399614u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L526448;
L526443:steps+=2;
r0=LD(u32,4,(4u+r0),5399619u);
goto L52644b;
L526448:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L52644b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5399627u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,5399633u,5399628u);r4=p;pc=t;goto out;}
L526451:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(116u+r4),5399636u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,5399640u);
if(cf)goto L52646b;
L52645e:steps+=3;
r2=LD(u32,4,(96u+r4),5399646u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5399650u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5399656u,5399651u);r4=p;pc=t;goto out;}
L526468:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52646b:steps+=5;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5399659u);r4=p;}
r1=(4294967291u+r7);
r6=(336u+r4);
r2=(280u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5399683u,5399678u);r4=p;pc=t;goto out;}
L526483:steps+=6;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5399683u);r4=p;}
r1=r7;
r6=(308u+r4);
r2=(280u+r4);
ST(u8,1,(8924u+r4),9u,5399701u);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5399714u,5399709u);r4=p;pc=t;goto out;}
L5264a2:steps+=4;
r3=(68u+r4);
r7=(332u+r4);
ST(u8,1,(8920u+r4),10u,5399725u);
{u32 t=5398240u,p=r4-4;ST(u32,4,p,5399738u,5399733u);r4=p;pc=t;goto out;}
L5264ba:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52655e;
L5264c2:steps+=3;
r3=(76u+r4);
r7=r6;
{u32 t=5398240u,p=r4-4;ST(u32,4,p,5399757u,5399752u);r4=p;pc=t;goto out;}
L5264cd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52655e;
L5264d5:steps+=10;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5399767u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5399769u);r4=p;}
r0=(368u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5399777u);r4=p;}
r1=(104u+r4);
ST(u32,4,(128u+r4),15u,5399782u);
ST(u32,4,(124u+r4),r3,5399793u);
ST(u8,1,(108u+r4),((r3>>0)&255u),5399797u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5399806u,5399801u);r4=p;pc=t;goto out;}
L5264fe:steps+=11;
r1=LD(u32,4,(28u+r4),5399806u);
ST(u32,4,(120u+r4),r1,5399810u);
ST(u8,1,(8920u+r4),11u,5399814u);
r2=LD(u32,4,(68u+r4),5399822u);
r0=LD(u32,4,(76u+r4),5399826u);
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5399834u);r4=p;}
r1=(88u+r4);
ST(u32,4,(88u+r4),r2,5399839u);
ST(u32,4,(92u+r4),r0,5399843u);
{u32 t=5500096u,p=r4-4;ST(u32,4,p,5399852u,5399847u);r4=p;pc=t;goto out;}
L52652c:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5399852u);r4=p;}
r6=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5399856u);r4=p;}
r2=(100u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5399861u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5399869u,5399864u);r4=p;pc=t;goto out;}
L52653d:steps+=5;
r0=LD(u32,4,(120u+r4),5399869u);
ST(u32,4,(28u+r6),r0,5399873u);
r6=16u;
{u32 x=LD(u32,4,(116u+r4),5399881u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L526565;
L52654f:steps+=3;
r1=LD(u32,4,(96u+r4),5399887u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5399891u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5399897u,5399892u);r4=p;pc=t;goto out;}
L526559:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L526565;
L52655e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=16u;
L526565:steps+=2;
{u32 x=LD(u32,4,(328u+r4),5399909u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52657e;
L52656e:steps+=3;
r2=LD(u32,4,(308u+r4),5399918u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5399925u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5399931u,5399926u);r4=p;pc=t;goto out;}
L52657b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52657e:steps+=6;
ST(u8,1,(8920u+r4),4u,5399934u);
{u32 x=LD(u32,4,(356u+r4),5399942u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(328u+r4),15u,5399949u);
ST(u32,4,(324u+r4),r3,5399960u);
ST(u8,1,(308u+r4),((r3>>0)&255u),5399967u);
if(cf)goto L5265b8;
L5265a8:steps+=3;
r0=LD(u32,4,(336u+r4),5399976u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5399983u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5399989u,5399984u);r4=p;pc=t;goto out;}
L5265b5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5265b8:steps+=5;
r0=LD(u32,4,(24u+r4),5399992u);
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,5400002u);
if((sf^of)){if(steps>=X->end){pc=5399584u;goto out_flags;}goto L526420;}
L5265cc:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5265ce:steps+=3;
ST(u8,1,(8920u+r4),3u,5400014u);
{u32 x=LD(u32,4,(300u+r4),5400022u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5265f0;
L5265e0:steps+=3;
r1=LD(u32,4,(280u+r4),5400032u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5400039u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5400045u,5400040u);r4=p;pc=t;goto out;}
L5265ed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5265f0:steps+=5;
r0=LD(u32,4,(132u+r4),5400048u);
r2=LD(u32,4,(4u+r0),5400055u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(140u+r4+(r2<<0)),5400061u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5398768u;goto out_flags;}goto L5260f0;}
L52660b:steps+=4;
r0=LD(u32,4,(36u+r4),5400075u);
r0=LD(u32,4,(20u+r0),5400079u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L526a4c;
L52661a:steps+=6;
r1=LD(u32,4,(36u+r4),5400090u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=4294967292u;
ST(u32,4,(64u+r4),r1,5400102u);
ST(u32,4,(24u+r4),r7,5400106u);
r7=r7;
L526630:steps+=3;
r6=(4u+r7);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L52663c;
L526637:steps+=1;
{u32 t=6826613u,p=r4-4;ST(u32,4,p,5400124u,5400119u);r4=p;pc=t;goto out;}
L52663c:steps+=4;
r2=LD(u32,4,(36u+r4),5400124u);
{u32 x=LD(u32,4,(24u+r2),5400128u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(64u+r4),5400132u);
if(cf)goto L52664c;
L52664a:steps+=1;
r0=LD(u32,4,(0u+r0),5400138u);
L52664c:steps+=2;
{u32 x=LD(u8,1,(0u+r6+(r0<<0)),5400140u),y=(58u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L526a33;
L526656:steps+=5;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5400150u);r4=p;}
r1=r7;
r6=(336u+r4);
r3=r2;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5400168u,5400163u);r4=p;pc=t;goto out;}
L526668:steps+=6;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5400168u);r4=p;}
r1=(5u+r7);
r6=(308u+r4);
r2=r3;
ST(u8,1,(8924u+r4),12u,5400182u);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5400195u,5400190u);r4=p;pc=t;goto out;}
L526683:steps+=4;
r3=(32u+r4);
r7=(332u+r4);
ST(u8,1,(8920u+r4),13u,5400206u);
{u32 t=5398240u,p=r4-4;ST(u32,4,p,5400219u,5400214u);r4=p;pc=t;goto out;}
L52669b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5269d0;
L5266a3:steps+=3;
r3=(28u+r4);
r7=r6;
{u32 t=5398240u,p=r4-4;ST(u32,4,p,5400238u,5400233u);r4=p;pc=t;goto out;}
L5266ae:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5269d0;
L5266b6:steps+=7;
r2=LD(u32,4,(56u+r4),5400246u);
r0=LD(u32,4,(4u+r2),5400250u);
{u32 x=LD(u8,1,(49u+r0),5400253u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r4),5400257u);
r3=LD(u32,4,(28u+r4),5400261u);
r6=r2;
if(!zf)goto L5266ed;
L5266cd:steps+=1;
r1=(0u+r1);
L5266d0:steps+=3;
r1=LD(u32,4,(12u+r0),5400272u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5266de;
L5266d7:steps+=1;
if(cf)goto L5266e3;
L5266d9:steps+=2;
{u32 x=LD(u32,4,(16u+r0),5400281u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5266e3;
L5266de:steps+=2;
r0=LD(u32,4,(8u+r0),5400286u);
goto L5266e7;
L5266e3:steps+=2;
r6=r0;
r0=LD(u32,4,(0u+r0),5400293u);
L5266e7:steps+=2;
{u32 x=LD(u8,1,(49u+r0),5400295u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5400272u;goto out_flags;}goto L5266d0;}
L5266ed:steps+=5;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(52u+r4);
ST(u32,4,(80u+r4),r6,5400307u);
ST(u32,4,(76u+r4),r7,5400311u);
if(zf)goto L52671b;
L5266fd:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r2),5400317u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52671b;
L526701:steps+=2;
{u32 x=LD(u32,4,(16u+r6),5400321u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52671b;
L526706:steps+=2;
r6=(76u+r4);
{u32 t=4897824u,p=r4-4;ST(u32,4,p,5400335u,5400330u);r4=p;pc=t;goto out;}
L52670f:steps+=3;
r2=LD(u32,4,(56u+r4),5400335u);
r6=LD(u32,4,(80u+r4),5400339u);
r7=LD(u32,4,(76u+r4),5400343u);
L52671b:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r2;
if(zf)goto L526729;
L526721:steps+=3;
r1=(52u+r4);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52672e;
L526729:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5400366u,5400361u);r4=p;pc=t;goto out;}
L52672e:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5269d0;
L526736:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52673f;
L52673a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5400383u,5400378u);r4=p;pc=t;goto out;}
L52673f:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5400383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L526749;
L526744:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5400393u,5400388u);r4=p;pc=t;goto out;}
L526749:steps+=3;
r2=LD(u32,4,(32u+r4),5400393u);
{u32 x=LD(u32,4,(12u+r6),5400397u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5269d0;
L526756:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5400406u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L526760;
L52675b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5400416u,5400411u);r4=p;pc=t;goto out;}
L526760:steps+=4;
r3=LD(u32,4,(28u+r4),5400416u);
{u32 x=r3,y=(LD(u32,4,(16u+r6),5400420u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5269d0;
L526770:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5400432u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52677a;
L526775:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5400442u,5400437u);r4=p;pc=t;goto out;}
L52677a:steps+=3;
{u32 x=LD(u32,4,(44u+r6),5400442u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(24u+r6);
if(cf)goto L526787;
L526783:steps+=2;
r0=LD(u32,4,(0u+r7),5400451u);
goto L526789;
L526787:steps+=1;
r0=r7;
L526789:steps+=6;
{u32 x=904u,p=r4-4;ST(u32,4,p,x,5400457u);r4=p;}
{u32 x=4096u,p=r4-4;ST(u32,4,p,x,5400462u);r4=p;}
r1=(716u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5400474u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5400475u);r4=p;}
{u32 t=LD(u32,4,(7893280u),5400476u),p=r4-4;ST(u32,4,p,5400482u,5400476u);r4=p;pc=t;goto out;}
L5267a2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5267ce;
L5267a6:steps+=2;
{u32 x=LD(u32,4,(44u+r6),5400486u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5267b0;
L5267ac:steps+=2;
r1=LD(u32,4,(0u+r7),5400492u);
goto L5267b2;
L5267b0:steps+=1;
r1=r7;
L5267b2:steps+=2;
r2=(708u+r4);
r4=(0u+r4);
L5267c0:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5400512u)))<<0)&255u);
ST(u8,1,(0u+r2),((r0>>0)&255u),5400514u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5400512u;goto out_flags;}goto L5267c0;}
L5267ce:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526801;
L5267d2:steps+=3;
r0=(708u+r4);
r2=(1u+r0);
r4=(0u+r4);
L5267e0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5400544u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5400544u;goto out_flags;}goto L5267e0;}
L5267e9:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5400555u);r4=p;}
r2=(712u+r4+(r0<<0));
{u32 x=7371368u,p=r4-4;ST(u32,4,p,x,5400563u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5400568u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5400574u,5400569u);r4=p;pc=t;goto out;}
L5267fe:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L526801:steps+=6;
r0=(708u+r4);
ST(u32,4,(300u+r4),15u,5400584u);
ST(u32,4,(296u+r4),0u,5400595u);
ST(u8,1,(280u+r4),0u,5400606u);
r2=(1u+r0);
r4=(0u+r4);
L526830:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5400624u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5400624u;goto out_flags;}goto L526830;}
L526839:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5400635u);r4=p;}
r0=(712u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5400643u);r4=p;}
r1=(284u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5400656u,5400651u);r4=p;pc=t;goto out;}
L526850:steps+=7;
ST(u8,1,(8920u+r4),14u,5400656u);
r2=LD(u32,4,(44u+r4),5400664u);
r0=LD(u32,4,(4u+r2),5400668u);
{u32 x=LD(u8,1,(53u+r0),5400671u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(28u+r4),5400675u);
r6=r2;
if(!zf)goto L52688d;
L52686b:steps+=2;
r7=LD(u32,4,(32u+r4),5400683u);

L526870:steps+=3;
r1=LD(u32,4,(12u+r0),5400688u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L52687e;
L526877:steps+=1;
if(cf)goto L526883;
L526879:steps+=2;
{u32 x=LD(u32,4,(16u+r0),5400697u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L526883;
L52687e:steps+=2;
r0=LD(u32,4,(8u+r0),5400702u);
goto L526887;
L526883:steps+=2;
r6=r0;
r0=LD(u32,4,(0u+r0),5400709u);
L526887:steps+=2;
{u32 x=LD(u8,1,(53u+r0),5400711u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5400688u;goto out_flags;}goto L526870;}
L52688d:steps+=5;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(40u+r4);
ST(u32,4,(72u+r4),r6,5400723u);
ST(u32,4,(68u+r4),r7,5400727u);
if(zf)goto L5268bb;
L52689d:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r2),5400733u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5268bb;
L5268a1:steps+=2;
{u32 x=LD(u32,4,(16u+r6),5400737u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5268bb;
L5268a6:steps+=2;
r6=(68u+r4);
{u32 t=5517280u,p=r4-4;ST(u32,4,p,5400751u,5400746u);r4=p;pc=t;goto out;}
L5268af:steps+=3;
r2=LD(u32,4,(44u+r4),5400751u);
r6=LD(u32,4,(72u+r4),5400755u);
r7=LD(u32,4,(68u+r4),5400759u);
L5268bb:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r2;
if(zf)goto L5268c9;
L5268c1:steps+=3;
r1=(40u+r4);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5268ce;
L5268c9:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5400782u,5400777u);r4=p;pc=t;goto out;}
L5268ce:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526970;
L5268d6:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5268df;
L5268da:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5400799u,5400794u);r4=p;pc=t;goto out;}
L5268df:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5400799u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5268e9;
L5268e4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5400809u,5400804u);r4=p;pc=t;goto out;}
L5268e9:steps+=3;
r2=LD(u32,4,(32u+r4),5400809u);
{u32 x=LD(u32,4,(12u+r6),5400813u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L526970;
L5268f2:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5400818u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L526906;
L5268f7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5400828u,5400823u);r4=p;pc=t;goto out;}
L5268fc:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5400828u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L526906;
L526901:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5400838u,5400833u);r4=p;pc=t;goto out;}
L526906:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5400838u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(48u+r6),5400841u);
if(!zf)goto L526913;
L52690e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5400851u,5400846u);r4=p;pc=t;goto out;}
L526913:steps+=4;
r0=LD(u32,4,(28u+r4),5400851u);
{u32 x=r0,y=(LD(u32,4,(16u+r6),5400855u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(44u+r6),5400858u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L526925;
L526920:steps+=2;
r6=LD(u32,4,(24u+r6),5400864u);
goto L526928;
L526925:steps+=1;
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L526928:steps+=7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5400872u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5400873u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5400874u);r4=p;}
r0=(4816u+r4);
{u32 x=7371376u,p=r4-4;ST(u32,4,p,x,5400882u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5400887u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5400893u,5400888u);r4=p;pc=t;goto out;}
L52693d:steps+=4;
r0=(4824u+r4);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
r3=(0u+r3);
L526950:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5400912u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5400912u;goto out_flags;}goto L526950;}
L526959:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5400923u);r4=p;}
r1=(4808u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5400931u);r4=p;}
r1=(284u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5400944u,5400939u);r4=p;pc=t;goto out;}
L526970:steps+=6;
r7=LD(u32,4,(24u+r4),5400944u);
r3=LD(u32,4,(36u+r4),5400948u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,5400952u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5400954u);r4=p;}
r1=r3;
{u32 t=4200832u,p=r4-4;ST(u32,4,p,5400962u,5400957u);r4=p;pc=t;goto out;}
L526982:steps+=3;
{u32 x=LD(u32,4,(300u+r4),5400962u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(280u+r4),5400970u);
if(!cf)goto L52699a;
L526993:steps+=1;
r2=(280u+r4);
L52699a:steps+=3;
r0=r2;
r6=(1u+r0);

L5269a0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5400992u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5400992u;goto out_flags;}goto L5269a0;}
L5269a9:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401003u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5401004u);r4=p;}
r0=r7;
r1=r3;
{u32 t=5505584u,p=r4-4;ST(u32,4,p,5401014u,5401009u);r4=p;pc=t;goto out;}
L5269b6:steps+=2;
{u32 x=LD(u32,4,(300u+r4),5401014u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5269d0;
L5269c0:steps+=3;
r2=LD(u32,4,(280u+r4),5401024u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5401031u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5401037u,5401032u);r4=p;pc=t;goto out;}
L5269cd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5269d0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(328u+r4),5401045u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5269ee;
L5269de:steps+=3;
r0=LD(u32,4,(308u+r4),5401054u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401061u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5401067u,5401062u);r4=p;pc=t;goto out;}
L5269eb:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5269ee:steps+=6;
ST(u8,1,(8920u+r4),3u,5401070u);
{u32 x=LD(u32,4,(356u+r4),5401078u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(328u+r4),15u,5401085u);
ST(u32,4,(324u+r4),0u,5401096u);
ST(u8,1,(308u+r4),0u,5401107u);
if(cf)goto L526a2d;
L526a1d:steps+=3;
r1=LD(u32,4,(336u+r4),5401117u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5401124u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5401130u,5401125u);r4=p;pc=t;goto out;}
L526a2a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L526a2d:steps+=2;
r7=LD(u32,4,(24u+r4),5401133u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L526a33:steps+=7;
r2=LD(u32,4,(36u+r4),5401139u);
r0=LD(u32,4,(20u+r2),5401143u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(4u+r7);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,5401154u);
if((sf^of)){if(steps>=X->end){pc=5400112u;goto out_flags;}goto L526630;}
L526a4c:steps+=2;
{u32 x=LD(u32,4,(384u+r4),5401164u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L526a66;
L526a56:steps+=3;
r2=LD(u32,4,(364u+r4),5401174u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5401181u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5401187u,5401182u);r4=p;pc=t;goto out;}
L526a63:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L526a66:steps+=6;
r1=(224u+r4);
ST(u32,4,(384u+r4),15u,5401197u);
ST(u32,4,(380u+r4),r3,5401208u);
ST(u8,1,(364u+r4),((r3>>0)&255u),5401215u);
ST(u8,1,(8920u+r4),1u,5401222u);
{u32 t=5380624u,p=r4-4;ST(u32,4,p,5401235u,5401230u);r4=p;pc=t;goto out;}
L526a93:steps+=4;
r0=(224u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401242u);r4=p;}
ST(u32,4,(228u+r4),7231204u,5401243u);
{u32 t=6828955u,p=r4-4;ST(u32,4,p,5401259u,5401254u);r4=p;pc=t;goto out;}
L526aab:steps+=14;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(8920u+r4),((r3>>0)&255u),5401262u);
r0=LD(u32,4,(44u+r4),5401269u);
r2=LD(u32,4,(0u+r0),5401273u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401275u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5401280u);r4=p;}
r6=r1;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5401283u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5401284u);r4=p;}
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5401289u);r4=p;}
r7=r6;
{u32 t=5516576u,p=r4-4;ST(u32,4,p,5401297u,5401292u);r4=p;pc=t;goto out;}
L526ad1:steps+=3;
r2=LD(u32,4,(44u+r4),5401297u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5401301u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5401307u,5401302u);r4=p;pc=t;goto out;}
L526adb:steps+=16;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8920u+r4),4294967295u,5401310u);
r0=LD(u32,4,(56u+r4),5401321u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401325u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5401330u);r4=p;}
ST(u32,4,(52u+r4),r3,5401331u);
ST(u32,4,(56u+r4),r3,5401335u);
r2=LD(u32,4,(0u+r0),5401339u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5401341u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5401344u);r4=p;}
r0=(100u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401349u);r4=p;}
r7=r1;
{u32 t=5515648u,p=r4-4;ST(u32,4,p,5401357u,5401352u);r4=p;pc=t;goto out;}
L526b0d:steps+=3;
r1=LD(u32,4,(56u+r4),5401357u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5401361u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5401367u,5401362u);r4=p;pc=t;goto out;}
L526b17:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L526b1a:steps+=9;
r1=LD(u32,4,(8912u+r4),5401370u);
ST(u32,4,(0u+X->fs),r1,5401377u);
{u32 x=LD(u32,4,r4,5401384u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5401385u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5401386u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5401387u);r4+=4;r3=x;}
r1=LD(u32,4,(8888u+r4),5401388u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5401402u,5401397u);r4=p;pc=t;goto out;}
L526b3a:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5401404u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5401405u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f526b40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5401408u:goto L526b40;
case 5401439u:goto L526b5f;
case 5401448u:goto L526b68;
default:goto out_flags;}
L526b40:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5401408u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5401417u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5401420u);
r1=LD(u32,4,(0u+r0),5401423u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401425u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5401426u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5401427u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5401428u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401433u);r4=p;}
{u32 t=5515648u,p=r4-4;ST(u32,4,p,5401439u,5401434u);r4=p;pc=t;goto out;}
L526b5f:steps+=3;
r1=LD(u32,4,(4u+r7),5401439u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5401442u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5401448u,5401443u);r4=p;pc=t;goto out;}
L526b68:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5401453u);
ST(u32,4,(8u+r7),r0,5401456u);
{u32 x=LD(u32,4,r4,5401459u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5401462u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5401463u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f526b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5401472u:goto L526b80;
case 5401503u:goto L526b9f;
case 5401512u:goto L526ba8;
default:goto out_flags;}
L526b80:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5401472u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5401481u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),5401484u);
r1=LD(u32,4,(0u+r0),5401487u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401489u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5401490u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5401491u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5401492u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401497u);r4=p;}
{u32 t=5516576u,p=r4-4;ST(u32,4,p,5401503u,5401498u);r4=p;pc=t;goto out;}
L526b9f:steps+=3;
r1=LD(u32,4,(4u+r7),5401503u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5401506u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5401512u,5401507u);r4=p;pc=t;goto out;}
L526ba8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,5401517u);
ST(u32,4,(8u+r7),r0,5401520u);
{u32 x=LD(u32,4,r4,5401523u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5401526u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5401527u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f526bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5401536u:goto L526bc0;
case 5401607u:goto L526c07;
case 5401685u:goto L526c55;
case 5401696u:goto L526c60;
case 5401704u:goto L526c68;
case 5401719u:goto L526c77;
case 5401728u:goto L526c80;
case 5401754u:goto L526c9a;
case 5401757u:goto L526c9d;
case 5401767u:goto L526ca7;
case 5401776u:goto L526cb0;
case 5401796u:goto L526cc4;
case 5401830u:goto L526ce6;
case 5401856u:goto L526d00;
case 5401865u:goto L526d09;
case 5401885u:goto L526d1d;
case 5401906u:goto L526d32;
case 5401932u:goto L526d4c;
case 5401955u:goto L526d63;
case 5401982u:goto L526d7e;
case 5401993u:goto L526d89;
case 5402003u:goto L526d93;
case 5402006u:goto L526d96;
case 5402032u:goto L526db0;
case 5402045u:goto L526dbd;
case 5402048u:goto L526dc0;
case 5402075u:goto L526ddb;
case 5402085u:goto L526de5;
case 5402088u:goto L526de8;
case 5402114u:goto L526e02;
case 5402124u:goto L526e0c;
case 5402127u:goto L526e0f;
case 5402155u:goto L526e2b;
case 5402168u:goto L526e38;
case 5402177u:goto L526e41;
case 5402197u:goto L526e55;
case 5402213u:goto L526e65;
case 5402229u:goto L526e75;
case 5402256u:goto L526e90;
case 5402263u:goto L526e97;
case 5402273u:goto L526ea1;
case 5402276u:goto L526ea4;
case 5402315u:goto L526ecb;
case 5402327u:goto L526ed7;
case 5402351u:goto L526eef;
case 5402366u:goto L526efe;
case 5402376u:goto L526f08;
case 5402379u:goto L526f0b;
case 5402392u:goto L526f18;
case 5402405u:goto L526f25;
case 5402432u:goto L526f40;
case 5402451u:goto L526f53;
case 5402461u:goto L526f5d;
case 5402466u:goto L526f62;
case 5402481u:goto L526f71;
case 5402490u:goto L526f7a;
case 5402517u:goto L526f95;
case 5402530u:goto L526fa2;
case 5402535u:goto L526fa7;
case 5402558u:goto L526fbe;
case 5402574u:goto L526fce;
case 5402637u:goto L52700d;
case 5402656u:goto L527020;
case 5402665u:goto L527029;
case 5402685u:goto L52703d;
case 5402727u:goto L527067;
case 5402740u:goto L527074;
case 5402749u:goto L52707d;
case 5402769u:goto L527091;
case 5402832u:goto L5270d0;
case 5402848u:goto L5270e0;
case 5402857u:goto L5270e9;
case 5402877u:goto L5270fd;
case 5402905u:goto L527119;
case 5402918u:goto L527126;
case 5402927u:goto L52712f;
case 5402947u:goto L527143;
case 5402963u:goto L527153;
case 5402973u:goto L52715d;
case 5403000u:goto L527178;
case 5403014u:goto L527186;
case 5403024u:goto L527190;
case 5403027u:goto L527193;
case 5403054u:goto L5271ae;
case 5403072u:goto L5271c0;
case 5403089u:goto L5271d1;
case 5403105u:goto L5271e1;
case 5403128u:goto L5271f8;
case 5403142u:goto L527206;
case 5403159u:goto L527217;
case 5403172u:goto L527224;
case 5403175u:goto L527227;
case 5403181u:goto L52722d;
case 5403191u:goto L527237;
case 5403194u:goto L52723a;
case 5403203u:goto L527243;
case 5403217u:goto L527251;
case 5403225u:goto L527259;
case 5403232u:goto L527260;
case 5403252u:goto L527274;
case 5403273u:goto L527289;
case 5403284u:goto L527294;
case 5403308u:goto L5272ac;
case 5403319u:goto L5272b7;
case 5403346u:goto L5272d2;
case 5403360u:goto L5272e0;
case 5403378u:goto L5272f2;
case 5403385u:goto L5272f9;
case 5403416u:goto L527318;
case 5403426u:goto L527322;
case 5403429u:goto L527325;
case 5403446u:goto L527336;
case 5403454u:goto L52733e;
case 5403463u:goto L527347;
case 5403476u:goto L527354;
case 5403479u:goto L527357;
case 5403509u:goto L527375;
case 5403519u:goto L52737f;
case 5403522u:goto L527382;
case 5403549u:goto L52739d;
case 5403562u:goto L5273aa;
case 5403565u:goto L5273ad;
case 5403598u:goto L5273ce;
default:goto out_flags;}
L526bc0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5401536u);r4=p;}
{u32 x=7172207u,p=r4-4;ST(u32,4,p,x,5401538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5401543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401549u);r4=p;}
{u32 x=r4,y=(2260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5401556u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(2256u+r4),r0,5401563u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5401570u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5401571u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5401572u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5401573u);r4=p;}
r0=LD(u32,4,(7721152u),5401574u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401581u);r4=p;}
r0=(2280u+r4);
ST(u32,4,(0u+X->fs),r0,5401589u);
r5=LD(u32,4,(2296u+r4),5401595u);
{u32 t=5397760u,p=r4-4;ST(u32,4,p,5401607u,5401602u);r4=p;pc=t;goto out;}
L526c07:steps+=15;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=15u;
ST(u8,1,(23u+r4),((r0>>0)&255u),5401614u);
ST(u32,4,(224u+r4),r6,5401618u);
ST(u32,4,(220u+r4),r3,5401625u);
ST(u8,1,(204u+r4),((r3>>0)&255u),5401632u);
ST(u32,4,(2288u+r4),r3,5401639u);
ST(u32,4,(140u+r4),r6,5401646u);
ST(u32,4,(136u+r4),r3,5401653u);
ST(u8,1,(120u+r4),((r3>>0)&255u),5401660u);
ST(u8,1,(2288u+r4),1u,5401664u);
r1=LD(u32,4,(7734456u),5401672u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526c77;
L526c55:steps+=3;
r2=LD(u32,4,(0u+r5),5401685u);
r2=LD(u32,4,(0u+r2),5401688u);
r3=(0u+r3);
L526c60:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L526f62;
L526c68:steps+=4;
r1=LD(u32,4,(7734464u+(r0<<3)),5401704u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5401696u;goto out_flags;}goto L526c60;}
L526c77:steps+=2;
r7=LD(u32,4,(0u+r5),5401719u);
{u32 t=LD(u32,4,(7229604u),5401722u),p=r4-4;ST(u32,4,p,5401728u,5401722u);r4=p;pc=t;goto out;}
L526c80:steps+=9;
r1=LD(u32,4,(0u+r7),5401728u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401730u);r4=p;}
r0=LD(u32,4,(12u+r7),5401731u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401734u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5401735u);r4=p;}
r2=(240u+r4);
{u32 x=7371460u,p=r4-4;ST(u32,4,p,x,5401743u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5401748u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5401754u,5401749u);r4=p;pc=t;goto out;}
L526c9a:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L526c9d:steps+=2;
r0=(228u+r4);
r2=(1u+r0);
L526ca7:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5401767u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5401767u;goto out_flags;}goto L526ca7;}
L526cb0:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401778u);r4=p;}
r0=(232u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401786u);r4=p;}
r1=(124u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5401796u,5401791u);r4=p;pc=t;goto out;}
L526cc4:steps+=10;
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5401800u);r4=p;}
r1=LD(u32,4,(0u+r5),5401801u);
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5401808u);r4=p;}
r0=(236u+r4);
{u32 x=2048u,p=r4-4;ST(u32,4,p,x,5401816u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401821u);r4=p;}
r0=LD(u32,4,(12u+r1),5401822u);
{u32 t=5405152u,p=r4-4;ST(u32,4,p,5401830u,5401825u);r4=p;pc=t;goto out;}
L526ce6:steps+=7;
r0=(244u+r4);
ST(u32,4,(72u+r4),r6,5401837u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(52u+r4),r3,5401844u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5401848u);
r6=(1u+r0);

L526d00:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5401856u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5401856u;goto out_flags;}goto L526d00;}
L526d09:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401867u);r4=p;}
r2=(232u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5401875u);r4=p;}
r1=(40u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5401885u,5401880u);r4=p;pc=t;goto out;}
L526d1d:steps+=4;
r0=(32u+r4);
r1=(88u+r4);
ST(u8,1,(2288u+r4),2u,5401893u);
{u32 t=5405328u,p=r4-4;ST(u32,4,p,5401906u,5401901u);r4=p;pc=t;goto out;}
L526d32:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401906u);r4=p;}
r7=7371524u;
r6=(176u+r4);
ST(u8,1,(2292u+r4),3u,5401919u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5401932u,5401927u);r4=p;pc=t;goto out;}
L526d4c:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401932u);r4=p;}
r7=7322784u;
r6=(68u+r4);
ST(u8,1,(2296u+r4),4u,5401942u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5401955u,5401950u);r4=p;pc=t;goto out;}
L526d63:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5401958u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5401960u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401961u);r4=p;}
r1=(128u+r4);
ST(u8,1,(2300u+r4),5u,5401969u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5401982u,5401977u);r4=p;pc=t;goto out;}
L526d7e:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(84u+r4),5401987u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L526d96;
L526d89:steps+=3;
r0=LD(u32,4,(64u+r4),5401993u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5401997u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5402003u,5401998u);r4=p;pc=t;goto out;}
L526d93:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L526d96:steps+=6;
{u32 x=LD(u32,4,(196u+r4),5402006u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(84u+r4),r7,5402018u);
ST(u32,4,(80u+r4),r3,5402022u);
ST(u8,1,(64u+r4),((r3>>0)&255u),5402026u);
if(cf)goto L526dc0;
L526db0:steps+=3;
r1=LD(u32,4,(176u+r4),5402032u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5402039u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5402045u,5402040u);r4=p;pc=t;goto out;}
L526dbd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L526dc0:steps+=5;
{u32 x=LD(u32,4,(112u+r4),5402048u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(196u+r4),r7,5402052u);
ST(u32,4,(192u+r4),r3,5402059u);
ST(u8,1,(176u+r4),((r3>>0)&255u),5402066u);
if(cf)goto L526de8;
L526ddb:steps+=3;
r2=LD(u32,4,(92u+r4),5402075u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5402079u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5402085u,5402080u);r4=p;pc=t;goto out;}
L526de5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L526de8:steps+=6;
ST(u8,1,(2288u+r4),1u,5402088u);
{u32 x=LD(u32,4,(56u+r4),5402096u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),r7,5402100u);
ST(u32,4,(108u+r4),r3,5402104u);
ST(u8,1,(92u+r4),((r3>>0)&255u),5402108u);
if(cf)goto L526e0f;
L526e02:steps+=3;
r0=LD(u32,4,(36u+r4),5402114u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402118u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5402124u,5402119u);r4=p;pc=t;goto out;}
L526e0c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L526e0f:steps+=8;
r6=LD(u32,4,(24u+r4),5402127u);
r7=LD(u32,4,(28u+r4),5402131u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5402135u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5402136u);r4=p;}
r1=(236u+r4);
{u32 x=7371536u,p=r4-4;ST(u32,4,p,x,5402144u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5402149u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5402155u,5402150u);r4=p;pc=t;goto out;}
L526e2b:steps+=3;
r0=(244u+r4);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
L526e38:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5402168u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5402168u;goto out_flags;}goto L526e38;}
L526e41:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402179u);r4=p;}
r2=(232u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5402187u);r4=p;}
r1=(124u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5402197u,5402192u);r4=p;pc=t;goto out;}
L526e55:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5402197u);r4=p;}
{u32 x=7322784u,p=r4-4;ST(u32,4,p,x,5402199u);r4=p;}
r1=(124u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5402213u,5402208u);r4=p;pc=t;goto out;}
L526e65:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5402213u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5402214u);r4=p;}
{u32 x=7371568u,p=r4-4;ST(u32,4,p,x,5402215u);r4=p;}
r6=(100u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5402229u,5402224u);r4=p;pc=t;goto out;}
L526e75:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5402232u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5402234u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402235u);r4=p;}
r1=(212u+r4);
ST(u8,1,(2300u+r4),6u,5402243u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5402256u,5402251u);r4=p;pc=t;goto out;}
L526e90:steps+=2;
{u32 x=LD(u32,4,(112u+r4),5402256u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L526ea4;
L526e97:steps+=3;
r0=LD(u32,4,(92u+r4),5402263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402267u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5402273u,5402268u);r4=p;pc=t;goto out;}
L526ea1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L526ea4:steps+=6;
ST(u32,4,(168u+r4),15u,5402276u);
ST(u32,4,(164u+r4),r3,5402287u);
ST(u8,1,(148u+r4),((r3>>0)&255u),5402294u);
{u32 x=LD(u8,1,(23u+r4),5402301u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(2288u+r4),7u,5402305u);
if(zf)goto L526f18;
L526ecb:steps+=3;
r1=LD(u32,4,(4u+r5),5402315u);
r7=(88u+r4);
{u32 t=5404096u,p=r4-4;ST(u32,4,p,5402327u,5402322u);r4=p;pc=t;goto out;}
L526ed7:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5402327u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5402329u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402330u);r4=p;}
r1=(156u+r4);
ST(u8,1,(2300u+r4),8u,5402338u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5402351u,5402346u);r4=p;pc=t;goto out;}
L526eef:steps+=3;
ST(u8,1,(2288u+r4),7u,5402351u);
{u32 x=LD(u32,4,(112u+r4),5402359u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L526f0b;
L526efe:steps+=3;
r1=LD(u32,4,(92u+r4),5402366u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5402370u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5402376u,5402371u);r4=p;pc=t;goto out;}
L526f08:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L526f0b:steps+=2;
{u32 x=LD(u32,4,(164u+r4),5402379u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L526fa2;
L526f18:steps+=4;
r2=LD(u32,4,(4u+r5),5402392u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5402395u);r4=p;}
r7=(92u+r4);
{u32 t=5403616u,p=r4-4;ST(u32,4,p,5402405u,5402400u);r4=p;pc=t;goto out;}
L526f25:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5402408u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5402410u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402411u);r4=p;}
r1=(156u+r4);
ST(u8,1,(2300u+r4),9u,5402419u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5402432u,5402427u);r4=p;pc=t;goto out;}
L526f40:steps+=4;
r7=16u;
ST(u8,1,(2288u+r4),7u,5402437u);
{u32 x=LD(u32,4,(112u+r4),5402445u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L526fa7;
L526f53:steps+=3;
r0=LD(u32,4,(92u+r4),5402451u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402455u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5402461u,5402456u);r4=p;pc=t;goto out;}
L526f5d:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L526fa7;
L526f62:steps+=3;
r7=LD(u32,4,(7734460u+(r0<<3)),5402466u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5401719u;goto out_flags;}goto L526c77;}
L526f71:steps+=2;
r6=LD(u32,4,(0u+r5),5402481u);
{u32 t=LD(u32,4,(7229604u),5402484u),p=r4-4;ST(u32,4,p,5402490u,5402484u);r4=p;pc=t;goto out;}
L526f7a:steps+=10;
r1=LD(u32,4,(0u+r6),5402490u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402492u);r4=p;}
r0=LD(u32,4,(12u+r6),5402493u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402496u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5402497u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5402498u);r4=p;}
r2=(244u+r4);
{u32 x=7371400u,p=r4-4;ST(u32,4,p,x,5402506u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5402511u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5402517u,5402512u);r4=p;pc=t;goto out;}
L526f95:steps+=3;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=15u;
{if(steps>=X->end){pc=5401757u;goto out_flags;}goto L526c9d;}
L526fa2:steps+=1;
r7=16u;
L526fa7:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5402535u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5402537u);r4=p;}
r1=(152u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5402545u);r4=p;}
r1=(128u+r4);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5402558u,5402553u);r4=p;pc=t;goto out;}
L526fbe:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5402558u);r4=p;}
{u32 x=7322784u,p=r4-4;ST(u32,4,p,x,5402560u);r4=p;}
r1=(124u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5402574u,5402569u);r4=p;pc=t;goto out;}
L526fce:steps+=17;
r0=LD(u32,4,(4u+r5),5402574u);
r2=LD(u32,4,(156u+r0),5402577u);
r1=LD(u32,4,(160u+r0),5402583u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5402589u);r4=p;}
r2=LD(u32,4,(168u+r0),5402590u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5402596u);r4=p;}
r1=LD(u32,4,(172u+r0),5402597u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5402603u);r4=p;}
r2=LD(u32,4,(164u+r0),5402604u);
r0=LD(u32,4,(176u+r0),5402610u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5402616u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5402617u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402618u);r4=p;}
r1=(252u+r4);
{u32 x=7371592u,p=r4-4;ST(u32,4,p,x,5402626u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5402631u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5402637u,5402632u);r4=p;pc=t;goto out;}
L52700d:steps+=4;
r0=(260u+r4);
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
r3=(0u+r3);
L527020:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5402656u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5402656u;goto out_flags;}goto L527020;}
L527029:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402667u);r4=p;}
r2=(232u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5402675u);r4=p;}
r1=(124u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5402685u,5402680u);r4=p;pc=t;goto out;}
L52703d:steps+=11;
r0=LD(u32,4,(4u+r5),5402685u);
r1=LD(u32,4,(180u+r0),5402688u);
r2=LD(u32,4,(196u+r0),5402694u);
r0=LD(u32,4,(184u+r0),5402700u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5402706u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5402707u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402708u);r4=p;}
r1=(240u+r4);
{u32 x=7371648u,p=r4-4;ST(u32,4,p,x,5402716u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5402721u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5402727u,5402722u);r4=p;pc=t;goto out;}
L527067:steps+=3;
r0=(248u+r4);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
L527074:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5402740u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5402740u;goto out_flags;}goto L527074;}
L52707d:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402751u);r4=p;}
r2=(232u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5402759u);r4=p;}
r1=(124u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5402769u,5402764u);r4=p;pc=t;goto out;}
L527091:steps+=17;
r0=LD(u32,4,(4u+r5),5402769u);
r1=LD(u32,4,(140u+r0),5402772u);
r2=LD(u32,4,(144u+r0),5402778u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5402784u);r4=p;}
r1=LD(u32,4,(148u+r0),5402785u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5402791u);r4=p;}
r2=LD(u32,4,(152u+r0),5402792u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5402798u);r4=p;}
r1=LD(u32,4,(200u+r0),5402799u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5402805u);r4=p;}
r2=LD(u32,4,(188u+r0),5402806u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5402812u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5402813u);r4=p;}
r0=(252u+r4);
{u32 x=7371680u,p=r4-4;ST(u32,4,p,x,5402821u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402826u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5402832u,5402827u);r4=p;pc=t;goto out;}
L5270d0:steps+=4;
r0=(260u+r4);
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
r1=(0u+r1);
L5270e0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5402848u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5402848u;goto out_flags;}goto L5270e0;}
L5270e9:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402859u);r4=p;}
r1=(232u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5402867u);r4=p;}
r1=(124u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5402877u,5402872u);r4=p;pc=t;goto out;}
L5270fd:steps+=7;
r2=LD(u32,4,(4u+r5),5402877u);
r0=LD(u32,4,(192u+r2),5402880u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402886u);r4=p;}
r1=(232u+r4);
{u32 x=7371732u,p=r4-4;ST(u32,4,p,x,5402894u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5402899u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5402905u,5402900u);r4=p;pc=t;goto out;}
L527119:steps+=3;
r0=(240u+r4);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(1u+r0);
L527126:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5402918u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5402918u;goto out_flags;}goto L527126;}
L52712f:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402929u);r4=p;}
r2=(232u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5402937u);r4=p;}
r1=(124u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5402947u,5402942u);r4=p;pc=t;goto out;}
L527143:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5402947u);r4=p;}
{u32 x=7322784u,p=r4-4;ST(u32,4,p,x,5402949u);r4=p;}
r1=(124u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5402963u,5402958u);r4=p;pc=t;goto out;}
L527153:steps+=3;
r0=(88u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402967u);r4=p;}
{u32 t=5413344u,p=r4-4;ST(u32,4,p,5402973u,5402968u);r4=p;pc=t;goto out;}
L52715d:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5402976u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5402978u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5402979u);r4=p;}
r1=(128u+r4);
ST(u8,1,(2300u+r4),10u,5402987u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5403000u,5402995u);r4=p;pc=t;goto out;}
L527178:steps+=3;
ST(u8,1,(2288u+r4),7u,5403000u);
{u32 x=LD(u32,4,(112u+r4),5403008u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L527193;
L527186:steps+=3;
r1=LD(u32,4,(92u+r4),5403014u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5403018u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5403024u,5403019u);r4=p;pc=t;goto out;}
L527190:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L527193:steps+=7;
r1=LD(u32,4,(7893236u),5403027u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=15u;
ST(u32,4,(112u+r4),r5,5403040u);
ST(u32,4,(108u+r4),r3,5403044u);
ST(u8,1,(92u+r4),((r3>>0)&255u),5403048u);
if(zf)goto L527227;
L5271ae:steps+=5;
r2=LD(u32,4,(0u+r1),5403054u);
r2=LD(u32,4,(160u+r2),5403056u);
r0=(172u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403069u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5403072u,5403070u);r4=p;pc=t;goto out;}
L5271c0:steps+=3;
ST(u8,1,(2288u+r4),11u,5403072u);
{u32 x=LD(u32,4,(192u+r4),5403080u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5271f8;
L5271d1:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5403089u);r4=p;}
{u32 x=7322784u,p=r4-4;ST(u32,4,p,x,5403091u);r4=p;}
r1=(124u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5403105u,5403100u);r4=p;pc=t;goto out;}
L5271e1:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5403105u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5403107u);r4=p;}
r0=(180u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403115u);r4=p;}
r1=(128u+r4);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5403128u,5403123u);r4=p;pc=t;goto out;}
L5271f8:steps+=3;
r0=LD(u32,4,(7893236u),5403128u);
r6=(116u+r4);
{u32 t=5610752u,p=r4-4;ST(u32,4,p,5403142u,5403137u);r4=p;pc=t;goto out;}
L527206:steps+=3;
ST(u8,1,(2288u+r4),7u,5403142u);
{u32 x=LD(u32,4,(196u+r4),5403150u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L527227;
L527217:steps+=3;
r1=LD(u32,4,(176u+r4),5403159u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5403166u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5403172u,5403167u);r4=p;pc=t;goto out;}
L527224:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L527227:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5403175u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52723a;
L52722d:steps+=3;
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5403185u);r4=p;}
{u32 t=5398368u,p=r4-4;ST(u32,4,p,5403191u,5403186u);r4=p;pc=t;goto out;}
L527237:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52723a:steps+=2;
r1=(116u+r4);
{u32 t=5406768u,p=r4-4;ST(u32,4,p,5403203u,5403198u);r4=p;pc=t;goto out;}
L527243:steps+=3;
r1=LD(u32,4,(7893236u),5403203u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L527325;
L527251:steps+=2;
{u32 x=LD(u8,1,(1296u+r1),5403217u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5272b7;
L527259:steps+=2;
r7=r1;
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5403232u,5403227u);r4=p;pc=t;goto out;}
L527260:steps+=5;
r6=LD(u32,4,(7893236u),5403232u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5403238u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5403240u);r4=p;}
{u32 x=r6,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5403252u,5403247u);r4=p;pc=t;goto out;}
L527274:steps+=5;
r6=LD(u32,4,(7893236u),5403252u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5403258u);r4=p;}
{u32 x=31u,p=r4-4;ST(u32,4,p,x,5403260u);r4=p;}
{u32 x=r6,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5403273u,5403268u);r4=p;pc=t;goto out;}
L527289:steps+=3;
r0=LD(u32,4,(7893236u),5403273u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403278u);r4=p;}
{u32 t=5547696u,p=r4-4;ST(u32,4,p,5403284u,5403279u);r4=p;pc=t;goto out;}
L527294:steps+=7;
r0=LD(u32,4,(7893236u),5403284u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5403289u);r4=p;}
{u32 x=r0,y=(1328u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5403296u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403297u);r4=p;}
r1=7741428u;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5403308u,5403303u);r4=p;pc=t;goto out;}
L5272ac:steps+=2;
r1=LD(u32,4,(7893236u),5403308u);
r7=16u;
L5272b7:steps+=7;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(1296u+r1),5403319u)))<<0)&255u);
r0=LD(u32,4,(0u+r1),5403325u);
r0=LD(u32,4,(356u+r0),5403327u);
ST(u8,1,(7893248u),((r2>>0)&255u),5403333u);
r2=(88u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5403343u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5403346u,5403344u);r4=p;pc=t;goto out;}
L5272d2:steps+=3;
ST(u8,1,(2288u+r4),12u,5403346u);
{u32 x=LD(u32,4,(108u+r4),5403354u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5272f9;
L5272e0:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5403360u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5403362u);r4=p;}
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5403367u);r4=p;}
r1=7741428u;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5403378u,5403373u);r4=p;pc=t;goto out;}
L5272f2:steps+=1;
ST(u8,1,(7893248u),1u,5403378u);
L5272f9:steps+=6;
r0=LD(u32,4,(7893236u),5403385u);
ST(u8,1,(1296u+r0),((r3>>0)&255u),5403390u);
ST(u8,1,(1297u+r0),((r3>>0)&255u),5403396u);
ST(u8,1,(2288u+r4),7u,5403402u);
{u32 x=LD(u32,4,(112u+r4),5403410u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L527325;
L527318:steps+=3;
r2=LD(u32,4,(92u+r4),5403416u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5403420u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5403426u,5403421u);r4=p;pc=t;goto out;}
L527322:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L527325:steps+=4;
r0=(200u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403436u);r4=p;}
r1=(120u+r4);
{u32 t=5412304u,p=r4-4;ST(u32,4,p,5403446u,5403441u);r4=p;pc=t;goto out;}
L527336:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=5398208u,p=r4-4;ST(u32,4,p,5403454u,5403449u);r4=p;pc=t;goto out;}
L52733e:steps+=2;
{u32 x=LD(u32,4,(168u+r4),5403454u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L527357;
L527347:steps+=3;
r1=LD(u32,4,(148u+r4),5403463u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5403470u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5403476u,5403471u);r4=p;pc=t;goto out;}
L527354:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L527357:steps+=5;
{u32 x=LD(u32,4,(140u+r4),5403479u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(168u+r4),r5,5403486u);
ST(u32,4,(164u+r4),r3,5403493u);
ST(u8,1,(148u+r4),((r3>>0)&255u),5403500u);
if(cf)goto L527382;
L527375:steps+=3;
r2=LD(u32,4,(120u+r4),5403509u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5403513u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5403519u,5403514u);r4=p;pc=t;goto out;}
L52737f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L527382:steps+=5;
{u32 x=LD(u32,4,(224u+r4),5403522u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(140u+r4),r5,5403529u);
ST(u32,4,(136u+r4),r3,5403536u);
ST(u8,1,(120u+r4),((r3>>0)&255u),5403543u);
if(cf)goto L5273ad;
L52739d:steps+=3;
r0=LD(u32,4,(204u+r4),5403549u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403556u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5403562u,5403557u);r4=p;pc=t;goto out;}
L5273aa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5273ad:steps+=10;
r1=LD(u32,4,(2280u+r4),5403565u);
ST(u32,4,(0u+X->fs),r1,5403572u);
{u32 x=LD(u32,4,r4,5403579u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5403580u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5403581u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5403582u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5403583u);r4+=4;r3=x;}
r1=LD(u32,4,(2256u+r4),5403584u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5403598u,5403593u);r4=p;pc=t;goto out;}
L5273ce:steps+=2;
{u32 x=r4,y=(2272u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5403604u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5273e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5403616u:goto L5273e0;
case 5403732u:goto L527454;
case 5403753u:goto L527469;
case 5403788u:goto L52748c;
case 5403815u:goto L5274a7;
case 5403824u:goto L5274b0;
case 5403841u:goto L5274c1;
case 5403865u:goto L5274d9;
case 5403871u:goto L5274df;
case 5403876u:goto L5274e4;
case 5403879u:goto L5274e7;
case 5403910u:goto L527506;
case 5403924u:goto L527514;
case 5403934u:goto L52751e;
case 5403937u:goto L527521;
case 5403968u:goto L527540;
case 5403978u:goto L52754a;
case 5403981u:goto L52754d;
case 5403991u:goto L527557;
case 5404000u:goto L527560;
case 5404018u:goto L527572;
case 5404030u:goto L52757e;
case 5404034u:goto L527582;
case 5404043u:goto L52758b;
case 5404051u:goto L527593;
case 5404085u:goto L5275b5;
default:goto out_flags;}
L5273e0:steps+=27;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5403616u);r4=p;}
{u32 x=7093613u,p=r4-4;ST(u32,4,p,x,5403618u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5403623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403629u);r4=p;}
{u32 x=r4,y=(2384u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5403636u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(2380u+r4),r0,5403643u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5403650u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5403651u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5403652u);r4=p;}
r0=LD(u32,4,(7721152u),5403653u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403660u);r4=p;}
r0=(2400u+r4);
ST(u32,4,(0u+X->fs),r0,5403668u);
r0=LD(u32,4,(2416u+r4),5403674u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(24u+r4),r5,5403683u);
ST(u32,4,(24u+r7),15u,5403687u);
ST(u32,4,(20u+r7),r5,5403694u);
ST(u32,4,(28u+r4),r7,5403697u);
ST(u8,1,(4u+r7),0u,5403701u);
ST(u32,4,(2408u+r4),r5,5403705u);
r6=LD(u32,4,(184u+r0),5403712u);
r3=LD(u32,4,(180u+r0),5403718u);
ST(u32,4,(24u+r4),1u,5403724u);
L527454:steps+=6;
{u32 x=259u,p=r4-4;ST(u32,4,p,x,5403732u);r4=p;}
r0=(93u+r4);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5403741u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403742u);r4=p;}
ST(u8,1,(100u+r4),0u,5403743u);
{u32 t=6940160u,p=r4-4;ST(u32,4,p,5403753u,5403748u);r4=p;pc=t;goto out;}
L527469:steps+=11;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5403757u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5403762u);r4=p;}
r0=(108u+r4);
{u32 x=260u,p=r4-4;ST(u32,4,p,x,5403767u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403772u);r4=p;}
r0=r6;
ST(u32,4,(44u+r4),r5,5403775u);
ST(u32,4,(48u+r4),r5,5403779u);
{u32 t=5405152u,p=r4-4;ST(u32,4,p,5403788u,5403783u);r4=p;pc=t;goto out;}
L52748c:steps+=6;
r0=(116u+r4);
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(56u+r4),15u,5403795u);
ST(u32,4,(52u+r4),r5,5403803u);
ST(u8,1,(36u+r4),0u,5403807u);
r2=(1u+r0);
L5274a7:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5403815u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5403815u;goto out_flags;}goto L5274a7;}
L5274b0:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403826u);r4=p;}
r1=(92u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5403831u);r4=p;}
r1=(40u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5403841u,5403836u);r4=p;pc=t;goto out;}
L5274c1:steps+=4;
r0=(32u+r4);
r1=(60u+r4);
ST(u32,4,(2408u+r4),1u,5403849u);
{u32 t=5405328u,p=r4-4;ST(u32,4,p,5403865u,5403860u);r4=p;pc=t;goto out;}
L5274d9:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5403865u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5274e4;
L5274df:steps+=2;
r0=LD(u32,4,(4u+r0),5403871u);
goto L5274e7;
L5274e4:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5274e7:steps+=11;
r2=LD(u32,4,(20u+r4),5403879u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403883u);r4=p;}
r0=LD(u32,4,(20u+r4),5403884u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5403888u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403889u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5403890u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5403891u);r4=p;}
r1=(368u+r4);
{u32 x=7371748u,p=r4-4;ST(u32,4,p,x,5403899u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5403904u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5403910u,5403905u);r4=p;pc=t;goto out;}
L527506:steps+=4;
r6=16u;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(84u+r4),5403918u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L527521;
L527514:steps+=3;
r2=LD(u32,4,(64u+r4),5403924u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5403928u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5403934u,5403929u);r4=p;pc=t;goto out;}
L52751e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L527521:steps+=6;
ST(u8,1,(2408u+r4),0u,5403937u);
{u32 x=LD(u32,4,(56u+r4),5403945u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),15u,5403949u);
ST(u32,4,(80u+r4),r5,5403957u);
ST(u8,1,(64u+r4),0u,5403961u);
if(cf)goto L52754d;
L527540:steps+=3;
r0=LD(u32,4,(36u+r4),5403968u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5403972u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5403978u,5403973u);r4=p;pc=t;goto out;}
L52754a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52754d:steps+=2;
r0=(348u+r4);
r2=(1u+r0);
L527557:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5403991u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5403991u;goto out_flags;}goto L527557;}
L527560:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5404002u);r4=p;}
r1=(352u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5404010u);r4=p;}
r1=r7;
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5404018u,5404013u);r4=p;pc=t;goto out;}
L527572:steps+=5;
r6=LD(u32,4,(4u+r3),5404018u);
r0=r3;
r3=LD(u32,4,(0u+r3),5404023u);
{u32 x=((r3>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L527593;
L52757e:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L527593;
L527582:steps+=3;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5404034u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5404036u);r4=p;}
{u32 t=LD(u32,4,(7229820u),5404037u),p=r4-4;ST(u32,4,p,5404043u,5404037u);r4=p;pc=t;goto out;}
L52758b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5403732u;goto out_flags;}goto L527454;}
L527593:steps+=10;
r0=r7;
r1=LD(u32,4,(2400u+r4),5404053u);
ST(u32,4,(0u+X->fs),r1,5404060u);
{u32 x=LD(u32,4,r4,5404067u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5404068u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5404069u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5404070u);r4+=4;r3=x;}
r1=LD(u32,4,(2380u+r4),5404071u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5404085u,5404080u);r4=p;pc=t;goto out;}
L5275b5:steps+=2;
{u32 x=r4,y=(2396u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5404091u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5275c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5404096u:goto L5275c0;
case 5404214u:goto L527636;
case 5404305u:goto L527691;
case 5404314u:goto L52769a;
case 5404326u:goto L5276a6;
case 5404334u:goto L5276ae;
case 5404336u:goto L5276b0;
case 5404348u:goto L5276bc;
case 5404358u:goto L5276c6;
case 5404364u:goto L5276cc;
case 5404374u:goto L5276d6;
case 5404378u:goto L5276da;
case 5404385u:goto L5276e1;
case 5404427u:goto L52770b;
case 5404434u:goto L527712;
case 5404442u:goto L52771a;
case 5404474u:goto L52773a;
case 5404482u:goto L527742;
case 5404507u:goto L52775b;
case 5404514u:goto L527762;
case 5404518u:goto L527766;
case 5404534u:goto L527776;
case 5404593u:goto L5277b1;
case 5404601u:goto L5277b9;
case 5404645u:goto L5277e5;
case 5404653u:goto L5277ed;
case 5404693u:goto L527815;
case 5404722u:goto L527832;
case 5404731u:goto L52783b;
case 5404751u:goto L52784f;
case 5404775u:goto L527867;
case 5404781u:goto L52786d;
case 5404786u:goto L527872;
case 5404789u:goto L527875;
case 5404831u:goto L52789f;
case 5404841u:goto L5278a9;
case 5404851u:goto L5278b3;
case 5404854u:goto L5278b6;
case 5404884u:goto L5278d4;
case 5404894u:goto L5278de;
case 5404897u:goto L5278e1;
case 5404912u:goto L5278f0;
case 5404921u:goto L5278f9;
case 5404939u:goto L52790b;
case 5404989u:goto L52793d;
case 5405008u:goto L527950;
case 5405017u:goto L527959;
case 5405035u:goto L52796b;
case 5405049u:goto L527979;
case 5405052u:goto L52797c;
case 5405079u:goto L527997;
case 5405082u:goto L52799a;
case 5405094u:goto L5279a6;
case 5405102u:goto L5279ae;
case 5405136u:goto L5279d0;
default:goto out_flags;}
L5275c0:steps+=31;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5404096u);r4=p;}
{u32 x=7093517u,p=r4-4;ST(u32,4,p,x,5404098u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5404103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5404109u);r4=p;}
{u32 x=r4,y=(3096u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5404116u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(3092u+r4),r0,5404123u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5404130u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5404131u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5404132u);r4=p;}
r0=LD(u32,4,(7721152u),5404133u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5404140u);r4=p;}
r0=(3112u+r4);
ST(u32,4,(0u+X->fs),r0,5404148u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(36u+r4),r3,5404156u);
ST(u32,4,(24u+r7),15u,5404160u);
ST(u32,4,(20u+r7),r3,5404167u);
ST(u32,4,(68u+r4),r7,5404170u);
r6=r1;
ST(u32,4,(16u+r4),r3,5404176u);
ST(u8,1,(4u+r7),((r3>>0)&255u),5404180u);
{u32 x=164u,p=r4-4;ST(u32,4,p,x,5404183u);r4=p;}
r0=(104u+r4);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5404192u);r4=p;}
ST(u32,4,(3128u+r4),r3,5404193u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5404200u);r4=p;}
ST(u32,4,(48u+r4),1u,5404201u);
{u32 t=6940160u,p=r4-4;ST(u32,4,p,5404214u,5404209u);r4=p;pc=t;goto out;}
L527636:steps+=22;
r2=LD(u32,4,(196u+r6),5404214u);
r1=LD(u32,4,(184u+r6),5404220u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5404229u);r4=p;}
r0=3u;
ST(u32,4,(140u+r4),r2,5404235u);
r2=LD(u32,4,(7893296u),5404242u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5404248u);r4=p;}
ST(u32,4,(116u+r4),r0,5404249u);
ST(u32,4,(152u+r4),r0,5404253u);
ST(u32,4,(140u+r4),r0,5404260u);
r0=LD(u32,4,(7893292u),5404267u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5404272u);r4=p;}
ST(u32,4,(112u+r4),r1,5404273u);
r1=LD(u32,4,(180u+r6),5404277u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5404283u);r4=p;}
ST(u32,4,(140u+r4),r1,5404284u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5404291u);r4=p;}
r1=(120u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5404296u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=LD(u32,4,(7229660u),5404299u),p=r4-4;ST(u32,4,p,5404305u,5404299u);r4=p;pc=t;goto out;}
L527691:steps+=3;
r6=LD(u32,4,(7229852u),5404305u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5404311u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5404314u,5404312u);r4=p;pc=t;goto out;}
L52769a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5404314u);r4=p;}
{u32 x=332u,p=r4-4;ST(u32,4,p,x,5404315u);r4=p;}
{u32 t=LD(u32,4,(7893288u),5404320u),p=r4-4;ST(u32,4,p,5404326u,5404320u);r4=p;pc=t;goto out;}
L5276a6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5279ae;
L5276ae:steps+=1;
r7=r7;
L5276b0:steps+=3;
r0=LD(u32,4,(100u+r4),5404336u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52797c;
L5276bc:steps+=2;
{u32 x=LD(u32,4,(124u+r4),5404348u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5279ae;
L5276c6:steps+=2;
{u32 x=LD(u32,4,(16u+r4),5404358u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5276d6;
L5276cc:steps+=2;
{u32 x=LD(u32,4,(16u+r4),5404364u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5404364u);}
goto L52797c;
L5276d6:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5276e1;
L5276da:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(100u+r4),r0,5404381u);
L5276e1:steps+=9;
r2=(524u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5404392u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5404397u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5404398u);r4=p;}
ST(u32,4,(536u+r4),536u,5404399u);
ST(u32,4,(552u+r4),512u,5404410u);
ST(u32,4,(32u+r4),r3,5404421u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5404427u,5404425u);r4=p;pc=t;goto out;}
L52770b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5404427u);r4=p;}
{u32 t=LD(u32,4,(7893300u),5404428u),p=r4-4;ST(u32,4,p,5404434u,5404428u);r4=p;pc=t;goto out;}
L527712:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5277ed;
L52771a:steps+=7;
{u32 x=18424u,p=r4-4;ST(u32,4,p,x,5404442u);r4=p;}
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5404447u);r4=p;}
r2=(272u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5404459u);r4=p;}
r0=(556u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5404467u);r4=p;}
{u32 t=LD(u32,4,(7893280u),5404468u),p=r4-4;ST(u32,4,p,5404474u,5404468u);r4=p;pc=t;goto out;}
L52773a:steps+=2;
{u32 x=LD(u32,4,(7893304u),5404474u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5277b9;
L527742:steps+=8;
r0=LD(u32,4,(100u+r4),5404482u);
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5404490u);r4=p;}
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5404495u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5404496u);r4=p;}
ST(u32,4,(52u+r4),20u,5404497u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5404507u,5404505u);r4=p;pc=t;goto out;}
L52775b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5404507u);r4=p;}
{u32 t=LD(u32,4,(7893304u),5404508u),p=r4-4;ST(u32,4,p,5404514u,5404508u);r4=p;pc=t;goto out;}
L527762:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L527776;
L527766:steps+=3;
ST(u32,4,(52u+r4),7371776u,5404518u);
ST(u32,4,(48u+r4),r3,5404526u);
ST(u32,4,(32u+r4),r3,5404530u);
L527776:steps+=18;
r1=LD(u32,4,(32u+r4),5404534u);
r2=LD(u32,4,(48u+r4),5404538u);
r0=LD(u32,4,(52u+r4),5404542u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5404546u);r4=p;}
r1=LD(u32,4,(24u+r4),5404547u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5404551u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5404552u);r4=p;}
r0=LD(u32,4,(112u+r4),5404553u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5404557u);r4=p;}
r1=LD(u32,4,(140u+r4),5404558u);
r2=(280u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5404572u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5404573u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5404574u);r4=p;}
r2=(1088u+r4);
{u32 x=7371796u,p=r4-4;ST(u32,4,p,x,5404582u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5404587u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5404593u,5404588u);r4=p;pc=t;goto out;}
L5277b1:steps+=2;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5278e1;
L5277b9:steps+=12;
r0=LD(u32,4,(20u+r4),5404601u);
r2=LD(u32,4,(100u+r4),5404605u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5404609u);r4=p;}
r0=LD(u32,4,(128u+r4),5404610u);
r1=(268u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5404624u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5404625u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5404626u);r4=p;}
r1=(1076u+r4);
{u32 x=7371832u,p=r4-4;ST(u32,4,p,x,5404634u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5404639u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5404645u,5404640u);r4=p;pc=t;goto out;}
L5277e5:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5278e1;
L5277ed:steps+=11;
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5404657u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5404662u);r4=p;}
r0=LD(u32,4,(108u+r4),5404663u);
r1=(272u+r4);
{u32 x=260u,p=r4-4;ST(u32,4,p,x,5404674u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5404679u);r4=p;}
ST(u32,4,(44u+r4),r3,5404680u);
ST(u32,4,(40u+r4),r3,5404684u);
{u32 t=5405152u,p=r4-4;ST(u32,4,p,5404693u,5404688u);r4=p;pc=t;goto out;}
L527815:steps+=6;
r0=(280u+r4);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r4),15u,5404703u);
ST(u32,4,(60u+r4),r3,5404711u);
ST(u8,1,(44u+r4),((r3>>0)&255u),5404715u);
r2=(1u+r0);
L527832:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5404722u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5404722u;goto out_flags;}goto L527832;}
L52783b:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5404733u);r4=p;}
r2=(268u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5404741u);r4=p;}
r1=(48u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5404751u,5404746u);r4=p;pc=t;goto out;}
L52784f:steps+=4;
r0=(40u+r4);
r1=(72u+r4);
ST(u32,4,(3120u+r4),1u,5404759u);
{u32 t=5405328u,p=r4-4;ST(u32,4,p,5404775u,5404770u);r4=p;pc=t;goto out;}
L527867:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5404775u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L527872;
L52786d:steps+=2;
r0=LD(u32,4,(4u+r0),5404781u);
goto L527875;
L527872:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L527875:steps+=13;
r1=LD(u32,4,(28u+r4),5404789u);
r2=LD(u32,4,(100u+r4),5404793u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5404797u);r4=p;}
r0=LD(u32,4,(28u+r4),5404798u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5404802u);r4=p;}
r0=LD(u32,4,(132u+r4),5404803u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5404810u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5404811u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5404812u);r4=p;}
r1=(1080u+r4);
{u32 x=7371852u,p=r4-4;ST(u32,4,p,x,5404820u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5404825u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5404831u,5404826u);r4=p;pc=t;goto out;}
L52789f:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(96u+r4),5404834u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5278b6;
L5278a9:steps+=3;
r2=LD(u32,4,(76u+r4),5404841u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5404845u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5404851u,5404846u);r4=p;pc=t;goto out;}
L5278b3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5278b6:steps+=6;
ST(u8,1,(3120u+r4),((r3>>0)&255u),5404854u);
{u32 x=LD(u32,4,(64u+r4),5404861u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),15u,5404866u);
ST(u32,4,(92u+r4),r3,5404874u);
ST(u8,1,(76u+r4),((r3>>0)&255u),5404878u);
if(cf)goto L5278e1;
L5278d4:steps+=3;
r0=LD(u32,4,(44u+r4),5404884u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5404888u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5404894u,5404889u);r4=p;pc=t;goto out;}
L5278de:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5278e1:steps+=3;
r0=(1060u+r4);
r2=(1u+r0);
goto L5278f0;
L5278f0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5404912u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5404912u;goto out_flags;}goto L5278f0;}
L5278f9:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5404923u);r4=p;}
r1=(1064u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5404931u);r4=p;}
r1=r7;
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5404939u,5404934u);r4=p;pc=t;goto out;}
L52790b:steps+=12;
r2=LD(u32,4,(164u+r4),5404939u);
r0=LD(u32,4,(160u+r4),5404946u);
r1=LD(u32,4,(156u+r4),5404953u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5404960u);r4=p;}
r2=LD(u32,4,(156u+r4),5404961u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5404968u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5404969u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5404970u);r4=p;}
r0=(1076u+r4);
{u32 x=7371880u,p=r4-4;ST(u32,4,p,x,5404978u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5404983u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5404989u,5404984u);r4=p;pc=t;goto out;}
L52793d:steps+=4;
r0=(1084u+r4);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
r3=(0u+r3);
L527950:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5405008u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5405008u;goto out_flags;}goto L527950;}
L527959:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5405019u);r4=p;}
r1=(1064u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5405027u);r4=p;}
r1=r7;
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5405035u,5405030u);r4=p;pc=t;goto out;}
L52796b:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5405035u);r4=p;}
{u32 x=7322784u,p=r4-4;ST(u32,4,p,x,5405037u);r4=p;}
r1=r7;
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5405049u,5405044u);r4=p;pc=t;goto out;}
L527979:steps+=1;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L52797c:steps+=10;
r2=LD(u32,4,(7893296u),5405052u);
r0=LD(u32,4,(7893292u),5405058u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5405063u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5405064u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5405065u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5405066u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5405067u);r4=p;}
r1=(120u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5405072u);r4=p;}
{u32 t=LD(u32,4,(7229660u),5405073u),p=r4-4;ST(u32,4,p,5405079u,5405073u);r4=p;pc=t;goto out;}
L527997:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5405079u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5405082u,5405080u);r4=p;pc=t;goto out;}
L52799a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5405082u);r4=p;}
{u32 x=332u,p=r4-4;ST(u32,4,p,x,5405083u);r4=p;}
{u32 t=LD(u32,4,(7893288u),5405088u),p=r4-4;ST(u32,4,p,5405094u,5405088u);r4=p;pc=t;goto out;}
L5279a6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5404336u;goto out_flags;}goto L5276b0;}
L5279ae:steps+=10;
r0=r7;
r1=LD(u32,4,(3112u+r4),5405104u);
ST(u32,4,(0u+X->fs),r1,5405111u);
{u32 x=LD(u32,4,r4,5405118u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5405119u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5405120u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5405121u);r4+=4;r3=x;}
r1=LD(u32,4,(3092u+r4),5405122u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5405136u,5405131u);r4=p;pc=t;goto out;}
L5279d0:steps+=2;
{u32 x=r4,y=(3108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5405142u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5279e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5405152u:goto L5279e0;
case 5405172u:goto L5279f4;
case 5405176u:goto L5279f8;
case 5405183u:goto L5279ff;
case 5405205u:goto L527a15;
case 5405209u:goto L527a19;
case 5405217u:goto L527a21;
case 5405245u:goto L527a3d;
case 5405248u:goto L527a40;
case 5405260u:goto L527a4c;
case 5405262u:goto L527a4e;
case 5405266u:goto L527a52;
case 5405272u:goto L527a58;
case 5405282u:goto L527a62;
case 5405292u:goto L527a6c;
default:goto out_flags;}
L5279e0:steps+=8;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5405155u);r4=p;}
r7=r0;
{u32 x=28u,p=r4-4;ST(u32,4,p,x,5405158u);r4=p;}
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5405164u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5405165u);r4=p;}
{u32 t=LD(u32,4,(7229824u),5405166u),p=r4-4;ST(u32,4,p,5405172u,5405166u);r4=p;pc=t;goto out;}
L5279f4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5279ff;
L5279f8:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5405178u);r4+=4;r7=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5405182u);r4+=4;goto out;}
L5279ff:steps+=8;
r1=LD(u32,4,(40u+r4),5405183u);
r2=LD(u32,4,(36u+r4),5405187u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5405191u);r4=p;}
r6=LD(u32,4,(12u+r4),5405192u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5405196u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5405197u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5405198u);r4=p;}
{u32 t=LD(u32,4,(7229832u),5405199u),p=r4-4;ST(u32,4,p,5405205u,5405199u);r4=p;pc=t;goto out;}
L527a15:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L527a21;
L527a19:steps+=5;
{u32 x=LD(u32,4,r4,5405209u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5405212u);r4+=4;r7=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5405216u);r4+=4;goto out;}
L527a21:steps+=11;
r0=LD(u32,4,(60u+r6),5405217u);
r1=LD(u16,2,(20u+r0+(r6<<0)),5405220u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5405227u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5405228u);r4=p;}
r5=LD(u16,2,(6u+r0),5405229u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(24u+r1+(r0<<0));
if((cf|zf))goto L527a62;
L527a3d:steps+=1;
r0=(16u+r1);
L527a40:steps+=5;
r2=LD(u32,4,(0u+r0),5405248u);
r6=LD(u32,4,(4294967288u+r0),5405250u);
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(4294967292u+r0),5405255u);
if(!(cf|zf))goto L527a4e;
L527a4c:steps+=1;
r2=r6;
L527a4e:steps+=2;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L527a58;
L527a52:steps+=3;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L527a6c;
L527a58:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5405248u;goto out_flags;}goto L527a40;}
L527a62:steps+=7;
{u32 x=LD(u32,4,r4,5405282u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5405283u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5405284u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5405287u);r4+=4;r7=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5405291u);r4+=4;goto out;}
L527a6c:steps+=13;
r2=LD(u32,4,(56u+r4),5405292u);
r0=LD(u32,4,(60u+r4),5405296u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,r4,5405303u);r4+=4;r5=x;}
ST(u32,4,(0u+r2),r3,5405304u);
{u32 x=LD(u32,4,r4,5405306u);r4+=4;r3=x;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r0),r7,5405309u);
{u32 x=LD(u32,4,r4,5405311u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5405314u);r4+=4;r7=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5405318u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f527a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5405328u:goto L527a90;
case 5405366u:goto L527ab6;
case 5405378u:goto L527ac2;
case 5405382u:goto L527ac6;
case 5405394u:goto L527ad2;
case 5405404u:goto L527adc;
case 5405409u:goto L527ae1;
case 5405415u:goto L527ae7;
case 5405425u:goto L527af1;
case 5405434u:goto L527afa;
case 5405462u:goto L527b16;
default:goto out_flags;}
L527a90:steps+=12;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5405331u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5405332u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5405333u);r4=p;}
r7=r0;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5405340u);r4=p;}
r6=r1;
ST(u32,4,(24u+r4),0u,5405343u);
ST(u8,1,(20u+r4),92u,5405351u);
ST(u8,1,(16u+r4),47u,5405356u);
{u32 t=4902416u,p=r4-4;ST(u32,4,p,5405366u,5405361u);r4=p;pc=t;goto out;}
L527ab6:steps+=4;
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5405370u);r4=p;}
r5=r0;
{u32 t=4902416u,p=r4-4;ST(u32,4,p,5405378u,5405373u);r4=p;pc=t;goto out;}
L527ac2:steps+=2;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L527ad2;
L527ac6:steps+=4;
r2=(16u+r4);
ST(u8,1,(16u+r4),92u,5405386u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5405391u);r4=p;}
goto L527adc;
L527ad2:steps+=3;
r0=(16u+r4);
ST(u8,1,(16u+r4),47u,5405398u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5405403u);r4=p;}
L527adc:steps+=1;
{u32 t=4902416u,p=r4-4;ST(u32,4,p,5405409u,5405404u);r4=p;pc=t;goto out;}
L527ae1:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5405411u);r4=p;}
if((sf^of))goto L527afa;
L527ae7:steps+=3;
r1=(1u+r0);
r2=r7;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5405425u,5405420u);r4=p;pc=t;goto out;}
L527af1:steps+=6;
{u32 x=LD(u32,4,r4,5405425u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5405428u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5405429u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5405433u);r4+=4;goto out;}
L527afa:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5405434u);r4=p;}
ST(u32,4,(24u+r6),15u,5405436u);
ST(u32,4,(20u+r6),0u,5405443u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5405450u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,5405453u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5405462u,5405457u);r4=p;pc=t;goto out;}
L527b16:steps+=6;
{u32 x=LD(u32,4,r4,5405462u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,5405465u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5405466u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5405470u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f527b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5405472u:goto L527b20;
case 5405546u:goto L527b6a;
case 5405561u:goto L527b79;
case 5405570u:goto L527b82;
case 5405576u:goto L527b88;
case 5405586u:goto L527b92;
case 5405595u:goto L527b9b;
case 5405604u:goto L527ba4;
case 5405608u:goto L527ba8;
case 5405613u:goto L527bad;
case 5405620u:goto L527bb4;
case 5405634u:goto L527bc2;
case 5405639u:goto L527bc7;
case 5405654u:goto L527bd6;
case 5405659u:goto L527bdb;
case 5405673u:goto L527be9;
case 5405681u:goto L527bf1;
case 5405693u:goto L527bfd;
case 5405702u:goto L527c06;
case 5405722u:goto L527c1a;
case 5405760u:goto L527c40;
case 5405776u:goto L527c50;
case 5405813u:goto L527c75;
case 5405824u:goto L527c80;
case 5405828u:goto L527c84;
case 5405841u:goto L527c91;
case 5405848u:goto L527c98;
case 5405858u:goto L527ca2;
case 5405863u:goto L527ca7;
case 5405871u:goto L527caf;
case 5405881u:goto L527cb9;
case 5405899u:goto L527ccb;
case 5405901u:goto L527ccd;
case 5405911u:goto L527cd7;
case 5405913u:goto L527cd9;
case 5405939u:goto L527cf3;
default:goto out_flags;}
L527b20:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5405472u);r4=p;}
{u32 x=7147944u,p=r4-4;ST(u32,4,p,x,5405474u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5405479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5405485u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5405489u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r0,5405496u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5405500u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5405501u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5405502u);r4=p;}
r0=LD(u32,4,(7721152u),5405503u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5405510u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,5405515u);
r0=LD(u32,4,(76u+r4),5405521u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),5405528u);
r7=LD(u32,4,(72u+r4),5405532u);
ST(u32,4,(20u+r4),r1,5405536u);
if(zf)goto L527ccd;
L527b6a:steps+=3;
{u32 x=r0,y=(257u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=LD(u32,4,(80u+r4),5405551u);
if(zf)goto L527ca7;
L527b79:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L527cb9;
L527b82:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L527bfd;
L527b88:steps+=2;
r6=8126528u;
{u32 t=5436864u,p=r4-4;ST(u32,4,p,5405586u,5405581u);r4=p;pc=t;goto out;}
L527b92:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L527cb9;
L527b9b:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L527cb9;
L527ba4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L527bf1;
L527ba8:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L527bf1;
L527bad:steps+=2;
r0=r6;
{u32 t=5436192u,p=r4-4;ST(u32,4,p,5405620u,5405615u);r4=p;pc=t;goto out;}
L527bb4:steps+=3;
{u32 x=LD(u32,4,(7741564u),5405620u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(7741544u),5405627u);
if(!cf)goto L527bc7;
L527bc2:steps+=1;
r0=7741544u;
L527bc7:steps+=5;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5405639u);r4=p;}
{u32 x=7371912u,p=r4-4;ST(u32,4,p,x,5405641u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5405646u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5405647u);r4=p;}
{u32 t=LD(u32,4,(7230416u),5405648u),p=r4-4;ST(u32,4,p,5405654u,5405648u);r4=p;pc=t;goto out;}
L527bd6:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L527bf1;
L527bdb:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5405659u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5405661u);r4=p;}
{u32 x=5406960u,p=r4-4;ST(u32,4,p,x,5405663u);r4=p;}
{u32 t=6916945u,p=r4-4;ST(u32,4,p,5405673u,5405668u);r4=p;pc=t;goto out;}
L527be9:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L527cd7;
L527bf1:steps+=2;
ST(u8,1,(7893250u),1u,5405681u);
goto L527cb9;
L527bfd:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L527cb9;
L527c06:steps+=4;
{u32 x=LD(u32,4,(7893312u),5405702u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(7893312u),z,5405702u);}
{u32 x=7371948u,p=r4-4;ST(u32,4,p,x,5405708u);r4=p;}
r1=(28u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5405722u,5405717u);r4=p;pc=t;goto out;}
L527c1a:steps+=13;
ST(u32,4,(64u+r4),r6,5405722u);
r1=LD(u32,4,(7893312u),5405726u);
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5405737u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5405737u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r0+(r0<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L527c75;
L527c40:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5405760u);r4=p;}
{u32 x=7371960u,p=r4-4;ST(u32,4,p,x,5405762u);r4=p;}
r1=(32u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5405776u,5405771u);r4=p;pc=t;goto out;}
L527c50:steps+=13;
r1=LD(u32,4,(7893312u),5405776u);
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5405787u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5405787u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(0u+r0+(r0<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5405760u;goto out_flags;}goto L527c40;}
L527c75:steps+=3;
{u32 x=LD(u32,4,(48u+r4),5405813u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(28u+r4),5405818u);
if(!cf)goto L527c84;
L527c80:steps+=1;
r0=(28u+r4);
L527c84:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5405828u);r4=p;}
r0=LD(u32,4,(7893308u),5405829u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5405834u);r4=p;}
{u32 t=LD(u32,4,(7230392u),5405835u),p=r4-4;ST(u32,4,p,5405841u,5405835u);r4=p;pc=t;goto out;}
L527c91:steps+=2;
{u32 x=LD(u32,4,(48u+r4),5405841u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L527cb9;
L527c98:steps+=3;
r1=LD(u32,4,(28u+r4),5405848u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5405852u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5405858u,5405853u);r4=p;pc=t;goto out;}
L527ca2:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L527cb9;
L527ca7:steps+=2;
{u32 x=r1,y=(LD(u32,4,(7893256u),5405863u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L527cb9;
L527caf:steps+=2;
r0=8126528u;
{u32 t=5436176u,p=r4-4;ST(u32,4,p,5405881u,5405876u);r4=p;pc=t;goto out;}
L527cb9:steps+=7;
r2=LD(u32,4,(20u+r4),5405881u);
r0=LD(u32,4,(76u+r4),5405885u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5405889u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5405890u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5405891u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5405892u);r4=p;}
{u32 t=LD(u32,4,(7230252u),5405893u),p=r4-4;ST(u32,4,p,5405899u,5405893u);r4=p;pc=t;goto out;}
L527ccb:steps+=1;
goto L527cd9;
L527ccd:steps+=2;
r0=8126528u;
{u32 t=5436176u,p=r4-4;ST(u32,4,p,5405911u,5405906u);r4=p;pc=t;goto out;}
L527cd7:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L527cd9:steps+=9;
r1=LD(u32,4,(56u+r4),5405913u);
ST(u32,4,(0u+X->fs),r1,5405917u);
{u32 x=LD(u32,4,r4,5405924u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5405925u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5405926u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5405927u);r4+=4;r5=x;}
r1=LD(u32,4,(36u+r4),5405928u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5405939u,5405934u);r4=p;pc=t;goto out;}
L527cf3:steps+=2;
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5405942u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f527d00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5405952u:goto L527d00;
case 5405987u:goto L527d23;
case 5406003u:goto L527d33;
case 5406019u:goto L527d43;
case 5406063u:goto L527d6f;
case 5406104u:goto L527d98;
case 5406159u:goto L527dcf;
case 5406174u:goto L527dde;
case 5406185u:goto L527de9;
case 5406223u:goto L527e0f;
case 5406242u:goto L527e22;
case 5406255u:goto L527e2f;
case 5406291u:goto L527e53;
case 5406304u:goto L527e60;
case 5406317u:goto L527e6d;
case 5406326u:goto L527e76;
default:goto out_flags;}
L527d00:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5405952u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5405961u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5405962u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5405963u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5405964u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=15u,p=r4-4;ST(u32,4,p,x,5405967u);r4=p;}
ST(u32,4,(36u+r4),r3,5405969u);
ST(u32,4,(44u+r4),r3,5405973u);
ST(u32,4,(48u+r4),r3,5405977u);
{u32 t=LD(u32,4,(7230400u),5405981u),p=r4-4;ST(u32,4,p,5405987u,5405981u);r4=p;pc=t;goto out;}
L527d23:steps+=4;
{u32 x=32512u,p=r4-4;ST(u32,4,p,x,5405987u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5405992u);r4=p;}
ST(u32,4,(68u+r4),r0,5405993u);
{u32 t=LD(u32,4,(7230328u),5405997u),p=r4-4;ST(u32,4,p,5406003u,5405997u);r4=p;pc=t;goto out;}
L527d33:steps+=4;
{u32 x=32513u,p=r4-4;ST(u32,4,p,x,5406003u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5406008u);r4=p;}
ST(u32,4,(64u+r4),r0,5406009u);
{u32 t=LD(u32,4,(7230360u),5406013u),p=r4-4;ST(u32,4,p,5406019u,5406013u);r4=p;pc=t;goto out;}
L527d43:steps+=9;
ST(u32,4,(52u+r4),r0,5406019u);
r0=LD(u32,4,(7789764u),5406023u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5406032u);r4=p;}
ST(u32,4,(52u+r4),r0,5406033u);
ST(u32,4,(40u+r4),5405472u,5406037u);
ST(u32,4,(72u+r4),7371964u,5406045u);
ST(u32,4,(68u+r4),r3,5406053u);
{u32 t=LD(u32,4,(7230584u),5406057u),p=r4-4;ST(u32,4,p,5406063u,5406057u);r4=p;pc=t;goto out;}
L527d6f:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5406063u);r4=p;}
{u32 x=2194276352u,p=r4-4;ST(u32,4,p,x,5406064u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5406073u);r4=p;}
ST(u32,4,(28u+r4),r3,5406074u);
ST(u32,4,(32u+r4),r3,5406078u);
ST(u32,4,(36u+r4),240u,5406082u);
ST(u32,4,(40u+r4),64u,5406090u);
{u32 t=LD(u32,4,(7230368u),5406098u),p=r4-4;ST(u32,4,p,5406104u,5406098u);r4=p;pc=t;goto out;}
L527d98:steps+=19;
r0=LD(u32,4,(7789764u),5406104u);
r1=LD(u32,4,(28u+r4),5406109u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),5406113u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(24u+r4),5406117u);
{u32 x=r2,y=(LD(u32,4,(16u+r4),5406121u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5406125u);r4=p;}
r7=LD(u32,4,(7230560u),5406126u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406132u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5406133u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5406134u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5406135u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5406136u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5406137u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5406139u);r4=p;}
{u32 x=2194276352u,p=r4-4;ST(u32,4,p,x,5406141u);r4=p;}
{u32 x=7371984u,p=r4-4;ST(u32,4,p,x,5406146u);r4=p;}
{u32 x=7371964u,p=r4-4;ST(u32,4,p,x,5406151u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5406156u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5406159u,5406157u);r4=p;pc=t;goto out;}
L527dcf:steps+=7;
r5=LD(u32,4,(7230348u),5406159u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5406165u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5406166u);r4=p;}
r6=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5406170u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5406171u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5406174u,5406172u);r4=p;pc=t;goto out;}
L527dde:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5406174u);r4=p;}
{u32 x=1000u,p=r4-4;ST(u32,4,p,x,5406175u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5406180u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5406182u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5406185u,5406183u);r4=p;pc=t;goto out;}
L527de9:steps+=14;
r0=LD(u32,4,(7789764u),5406185u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5406190u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406191u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5406192u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5406193u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5406194u);r4=p;}
{u32 x=224u,p=r4-4;ST(u32,4,p,x,5406196u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5406201u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5406203u);r4=p;}
{u32 x=1342179328u,p=r4-4;ST(u32,4,p,x,5406205u);r4=p;}
{u32 x=7371948u,p=r4-4;ST(u32,4,p,x,5406210u);r4=p;}
{u32 x=7372004u,p=r4-4;ST(u32,4,p,x,5406215u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5406220u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5406223u,5406221u);r4=p;pc=t;goto out;}
L527e0f:steps+=4;
{u32 x=LD(u8,1,(7732549u),5406223u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(7230484u),5406229u);
ST(u32,4,(7893308u),r0,5406235u);
if(!zf)goto L527e2f;
L527e22:steps+=6;
r1=LD(u32,4,(7893244u),5406242u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5406248u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5406249u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5406250u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406252u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5406255u,5406253u);r4=p;pc=t;goto out;}
L527e2f:steps+=14;
r2=LD(u32,4,(7789764u),5406255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5406261u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5406262u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5406263u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5406264u);r4=p;}
{u32 x=22u,p=r4-4;ST(u32,4,p,x,5406265u);r4=p;}
{u32 x=96u,p=r4-4;ST(u32,4,p,x,5406267u);r4=p;}
{u32 x=36u,p=r4-4;ST(u32,4,p,x,5406269u);r4=p;}
{u32 x=72u,p=r4-4;ST(u32,4,p,x,5406271u);r4=p;}
{u32 x=1342177281u,p=r4-4;ST(u32,4,p,x,5406273u);r4=p;}
{u32 x=7372012u,p=r4-4;ST(u32,4,p,x,5406278u);r4=p;}
{u32 x=7372020u,p=r4-4;ST(u32,4,p,x,5406283u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5406288u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5406291u,5406289u);r4=p;pc=t;goto out;}
L527e53:steps+=3;
{u32 x=LD(u8,1,(7732549u),5406291u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893256u),r0,5406297u);
if(!zf)goto L527e6d;
L527e60:steps+=6;
r1=LD(u32,4,(7893240u),5406304u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5406310u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5406311u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5406312u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406314u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5406317u,5406315u);r4=p;pc=t;goto out;}
L527e6d:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5406317u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5406319u);r4=p;}
{u32 t=LD(u32,4,(7230264u),5406320u),p=r4-4;ST(u32,4,p,5406326u,5406320u);r4=p;pc=t;goto out;}
L527e76:steps+=7;
{u32 x=LD(u32,4,r4,5406326u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5406327u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5406328u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5406329u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5406332u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5406333u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f527e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5406336u:goto L527e80;
case 5406352u:goto L527e90;
case 5406368u:goto L527ea0;
case 5406376u:goto L527ea8;
case 5406385u:goto L527eb1;
case 5406390u:goto L527eb6;
case 5406404u:goto L527ec4;
case 5406410u:goto L527eca;
case 5406418u:goto L527ed2;
case 5406439u:goto L527ee7;
case 5406445u:goto L527eed;
case 5406453u:goto L527ef5;
case 5406465u:goto L527f01;
case 5406479u:goto L527f0f;
case 5406485u:goto L527f15;
default:goto out_flags;}
L527e80:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5406336u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5406337u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5406338u);r4=p;}
r7=LD(u32,4,(20u+r4),5406339u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L527f15;
L527e90:steps+=4;
{u32 x=r7,y=(273u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(16u+r4),5406358u);
r6=LD(u32,4,(28u+r4),5406362u);
if(!zf)goto L527f01;
L527ea0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(7893252u),5406368u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L527eca;
L527ea8:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5406376u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5406378u);r4=p;}
{u32 t=LD(u32,4,(7230264u),5406379u),p=r4-4;ST(u32,4,p,5406385u,5406379u);r4=p;pc=t;goto out;}
L527eb1:steps+=1;
{u32 t=5411568u,p=r4-4;ST(u32,4,p,5406390u,5406385u);r4=p;pc=t;goto out;}
L527eb6:steps+=6;
r0=LD(u32,4,(24u+r4),5406390u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5406394u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406395u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5406396u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5406397u);r4=p;}
{u32 t=LD(u32,4,(7230252u),5406398u),p=r4-4;ST(u32,4,p,5406404u,5406398u);r4=p;pc=t;goto out;}
L527ec4:steps+=4;
{u32 x=LD(u32,4,r4,5406404u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5406405u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5406406u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5406407u);r4+=20;goto out;}
L527eca:steps+=2;
{u32 x=r6,y=(LD(u32,4,(7893256u),5406410u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L527eed;
L527ed2:steps+=7;
r0=LD(u32,4,(24u+r4),5406418u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5406422u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406423u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5406424u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5406425u);r4=p;}
ST(u8,1,(7893250u),1u,5406426u);
{u32 t=LD(u32,4,(7230252u),5406433u),p=r4-4;ST(u32,4,p,5406439u,5406433u);r4=p;pc=t;goto out;}
L527ee7:steps+=4;
{u32 x=LD(u32,4,r4,5406439u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5406440u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5406441u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5406442u);r4+=20;goto out;}
L527eed:steps+=2;
{u32 x=r6,y=(LD(u32,4,(7893260u),5406445u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L527f01;
L527ef5:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(7893249u),((r0>>0)&255u),5406455u);
ST(u8,1,(7893250u),((r0>>0)&255u),5406460u);
L527f01:steps+=6;
r0=LD(u32,4,(24u+r4),5406465u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5406469u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406470u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5406471u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5406472u);r4=p;}
{u32 t=LD(u32,4,(7230252u),5406473u),p=r4-4;ST(u32,4,p,5406479u,5406473u);r4=p;pc=t;goto out;}
L527f0f:steps+=4;
{u32 x=LD(u32,4,r4,5406479u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5406480u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5406481u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5406482u);r4+=20;goto out;}
L527f15:steps+=6;
{u32 x=LD(u32,4,r4,5406485u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5406486u);r4+=4;r6=x;}
ST(u8,1,(7893250u),1u,5406487u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,5406496u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5406497u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f527f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5406512u:goto L527f30;
case 5406522u:goto L527f3a;
case 5406569u:goto L527f69;
case 5406581u:goto L527f75;
case 5406589u:goto L527f7d;
case 5406598u:goto L527f86;
case 5406621u:goto L527f9d;
case 5406628u:goto L527fa4;
case 5406637u:goto L527fad;
case 5406655u:goto L527fbf;
case 5406660u:goto L527fc4;
case 5406674u:goto L527fd2;
case 5406694u:goto L527fe6;
case 5406696u:goto L527fe8;
case 5406704u:goto L527ff0;
case 5406711u:goto L527ff7;
case 5406728u:goto L528008;
case 5406730u:goto L52800a;
case 5406739u:goto L528013;
case 5406756u:goto L528024;
default:goto out_flags;}
L527f30:steps+=2;
r0=8208u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,5406522u,5406517u);r4=p;pc=t;goto out;}
L527f3a:steps+=11;
r0=LD(u32,4,(7721152u),5406522u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8200u+r4),r0,5406529u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5406536u);r4=p;}
r3=LD(u32,4,(8220u+r4),5406537u);
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5406547u);r4=p;}
r6=LD(u32,4,(8220u+r4),5406548u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5406555u);r4=p;}
r7=LD(u32,4,(8236u+r4),5406556u);
if(zf)goto L52800a;
L527f69:steps+=2;
{u32 x=r3,y=(273u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L527ff7;
L527f75:steps+=2;
{u32 x=r7,y=(LD(u32,4,(7893252u),5406581u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L527fe8;
L527f7d:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5406589u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5406591u);r4=p;}
{u32 t=LD(u32,4,(7230264u),5406592u),p=r4-4;ST(u32,4,p,5406598u,5406592u);r4=p;pc=t;goto out;}
L527f86:steps+=6;
r1=LD(u32,4,(7893264u),5406598u);
{u32 x=8192u,p=r4-4;ST(u32,4,p,x,5406604u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406613u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5406614u);r4=p;}
{u32 t=LD(u32,4,(7230380u),5406615u),p=r4-4;ST(u32,4,p,5406621u,5406615u);r4=p;pc=t;goto out;}
L527f9d:steps+=2;
r0=(16u+r4);
r2=(1u+r0);
L527fa4:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5406628u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5406628u;goto out_flags;}goto L527fa4;}
L527fad:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406639u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5406644u);r4=p;}
r1=7741400u;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5406655u,5406650u);r4=p;pc=t;goto out;}
L527fbf:steps+=1;
{u32 t=5405952u,p=r4-4;ST(u32,4,p,5406660u,5406655u);r4=p;pc=t;goto out;}
L527fc4:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5406660u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5406662u);r4=p;}
{u32 x=5406960u,p=r4-4;ST(u32,4,p,x,5406664u);r4=p;}
{u32 t=6916945u,p=r4-4;ST(u32,4,p,5406674u,5406669u);r4=p;pc=t;goto out;}
L527fd2:steps+=7;
r0=LD(u32,4,(8244u+r4),5406674u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5406684u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406685u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5406686u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5406687u);r4=p;}
{u32 t=LD(u32,4,(7230252u),5406688u),p=r4-4;ST(u32,4,p,5406694u,5406688u);r4=p;pc=t;goto out;}
L527fe6:steps+=1;
goto L528013;
L527fe8:steps+=2;
{u32 x=r7,y=(LD(u32,4,(7893256u),5406696u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L527ff7;
L527ff0:steps+=1;
ST(u8,1,(7893250u),1u,5406704u);
L527ff7:steps+=6;
r0=LD(u32,4,(8232u+r4),5406711u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5406718u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406719u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5406720u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5406721u);r4=p;}
{u32 t=LD(u32,4,(7230252u),5406722u),p=r4-4;ST(u32,4,p,5406728u,5406722u);r4=p;pc=t;goto out;}
L528008:steps+=1;
goto L528013;
L52800a:steps+=2;
ST(u8,1,(7893250u),1u,5406730u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L528013:steps+=6;
r1=LD(u32,4,(8212u+r4),5406739u);
{u32 x=LD(u32,4,r4,5406746u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5406747u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5406748u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5406756u,5406751u);r4=p;pc=t;goto out;}
L528024:steps+=2;
{u32 x=r4,y=(8208u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5406762u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f528030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5406768u:goto L528030;
case 5406835u:goto L528073;
case 5406852u:goto L528084;
case 5406857u:goto L528089;
case 5406860u:goto L52808c;
case 5406871u:goto L528097;
case 5406885u:goto L5280a5;
case 5406892u:goto L5280ac;
case 5406912u:goto L5280c0;
case 5406930u:goto L5280d2;
default:goto out_flags;}
L528030:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5406768u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5406774u);r4=p;}
{u32 x=7140075u,p=r4-4;ST(u32,4,p,x,5406776u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5406781u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406787u);r4=p;}
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5406794u);r4=p;}
r0=LD(u32,4,(7721152u),5406795u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406802u);r4=p;}
r0=(160u+r4);
ST(u32,4,(0u+X->fs),r0,5406810u);
r6=r1;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5406818u);r4=p;}
{u32 x=7372028u,p=r4-4;ST(u32,4,p,x,5406820u);r4=p;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406829u);r4=p;}
{u32 t=5380400u,p=r4-4;ST(u32,4,p,5406835u,5406830u);r4=p;pc=t;goto out;}
L528073:steps+=3;
ST(u32,4,(168u+r4),0u,5406835u);
{u32 x=LD(u32,4,(24u+r6),5406846u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L528089;
L528084:steps+=2;
r0=LD(u32,4,(4u+r6),5406852u);
goto L52808c;
L528089:steps+=1;
r0=(4u+r6);
L52808c:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406860u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5406865u);r4=p;}
{u32 t=4844928u,p=r4-4;ST(u32,4,p,5406871u,5406866u);r4=p;pc=t;goto out;}
L528097:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5406876u);r4=p;}
r1=r6;
{u32 t=5379136u,p=r4-4;ST(u32,4,p,5406885u,5406880u);r4=p;pc=t;goto out;}
L5280a5:steps+=2;
r1=r6;
{u32 t=4840640u,p=r4-4;ST(u32,4,p,5406892u,5406887u);r4=p;pc=t;goto out;}
L5280ac:steps+=3;
r1=(104u+r4);
ST(u32,4,(168u+r4),4294967295u,5406896u);
{u32 t=5380624u,p=r4-4;ST(u32,4,p,5406912u,5406907u);r4=p;pc=t;goto out;}
L5280c0:steps+=4;
r2=(104u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5406916u);r4=p;}
ST(u32,4,(108u+r4),7231204u,5406917u);
{u32 t=6828955u,p=r4-4;ST(u32,4,p,5406930u,5406925u);r4=p;pc=t;goto out;}
L5280d2:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(160u+r4),5406933u);
ST(u32,4,(0u+X->fs),r1,5406940u);
{u32 x=LD(u32,4,r4,5406947u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5406948u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5406951u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5406952u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5280f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5406960u:goto L5280f0;
case 5407071u:goto L52815f;
case 5407083u:goto L52816b;
case 5407144u:goto L5281a8;
case 5407191u:goto L5281d7;
case 5407199u:goto L5281df;
case 5407207u:goto L5281e7;
case 5407212u:goto L5281ec;
case 5407227u:goto L5281fb;
case 5407244u:goto L52820c;
case 5407273u:goto L528229;
case 5407292u:goto L52823c;
case 5407297u:goto L528241;
case 5407310u:goto L52824e;
case 5407315u:goto L528253;
case 5407340u:goto L52826c;
case 5407366u:goto L528286;
case 5407395u:goto L5282a3;
case 5407421u:goto L5282bd;
case 5407426u:goto L5282c2;
case 5407447u:goto L5282d7;
case 5407473u:goto L5282f1;
case 5407500u:goto L52830c;
case 5407510u:goto L528316;
case 5407523u:goto L528323;
case 5407526u:goto L528326;
case 5407566u:goto L52834e;
case 5407579u:goto L52835b;
case 5407582u:goto L52835e;
case 5407612u:goto L52837c;
case 5407625u:goto L528389;
case 5407628u:goto L52838c;
case 5407658u:goto L5283aa;
case 5407671u:goto L5283b7;
case 5407674u:goto L5283ba;
case 5407704u:goto L5283d8;
case 5407717u:goto L5283e5;
case 5407720u:goto L5283e8;
case 5407750u:goto L528406;
case 5407763u:goto L528413;
case 5407766u:goto L528416;
case 5407801u:goto L528439;
case 5407811u:goto L528443;
case 5407814u:goto L528446;
case 5407823u:goto L52844f;
case 5407832u:goto L528458;
case 5407852u:goto L52846c;
case 5407878u:goto L528486;
case 5407904u:goto L5284a0;
case 5407935u:goto L5284bf;
case 5407956u:goto L5284d4;
case 5407985u:goto L5284f1;
case 5408017u:goto L528511;
case 5408043u:goto L52852b;
case 5408072u:goto L528548;
case 5408109u:goto L52856d;
case 5408130u:goto L528582;
case 5408159u:goto L52859f;
case 5408191u:goto L5285bf;
case 5408217u:goto L5285d9;
case 5408246u:goto L5285f6;
case 5408275u:goto L528613;
case 5408296u:goto L528628;
case 5408325u:goto L528645;
case 5408357u:goto L528665;
case 5408383u:goto L52867f;
case 5408412u:goto L52869c;
case 5408441u:goto L5286b9;
case 5408462u:goto L5286ce;
case 5408491u:goto L5286eb;
case 5408523u:goto L52870b;
case 5408549u:goto L528725;
case 5408578u:goto L528742;
case 5408607u:goto L52875f;
case 5408628u:goto L528774;
case 5408655u:goto L52878f;
case 5408665u:goto L528799;
case 5408678u:goto L5287a6;
case 5408681u:goto L5287a9;
case 5408721u:goto L5287d1;
case 5408734u:goto L5287de;
case 5408737u:goto L5287e1;
case 5408767u:goto L5287ff;
case 5408780u:goto L52880c;
case 5408783u:goto L52880f;
case 5408813u:goto L52882d;
case 5408826u:goto L52883a;
case 5408829u:goto L52883d;
case 5408859u:goto L52885b;
case 5408872u:goto L528868;
case 5408875u:goto L52886b;
case 5408905u:goto L528889;
case 5408918u:goto L528896;
case 5408921u:goto L528899;
case 5408951u:goto L5288b7;
case 5408964u:goto L5288c4;
case 5408967u:goto L5288c7;
case 5408997u:goto L5288e5;
case 5409010u:goto L5288f2;
case 5409013u:goto L5288f5;
case 5409043u:goto L528913;
case 5409056u:goto L528920;
case 5409059u:goto L528923;
case 5409089u:goto L528941;
case 5409102u:goto L52894e;
case 5409105u:goto L528951;
case 5409135u:goto L52896f;
case 5409148u:goto L52897c;
case 5409151u:goto L52897f;
case 5409181u:goto L52899d;
case 5409194u:goto L5289aa;
case 5409197u:goto L5289ad;
case 5409227u:goto L5289cb;
case 5409240u:goto L5289d8;
case 5409243u:goto L5289db;
case 5409273u:goto L5289f9;
case 5409286u:goto L528a06;
case 5409289u:goto L528a09;
case 5409319u:goto L528a27;
case 5409332u:goto L528a34;
case 5409335u:goto L528a37;
case 5409365u:goto L528a55;
case 5409378u:goto L528a62;
case 5409381u:goto L528a65;
case 5409411u:goto L528a83;
case 5409424u:goto L528a90;
case 5409427u:goto L528a93;
case 5409457u:goto L528ab1;
case 5409470u:goto L528abe;
case 5409473u:goto L528ac1;
case 5409503u:goto L528adf;
case 5409516u:goto L528aec;
case 5409519u:goto L528aef;
case 5409549u:goto L528b0d;
case 5409562u:goto L528b1a;
case 5409565u:goto L528b1d;
case 5409595u:goto L528b3b;
case 5409608u:goto L528b48;
case 5409611u:goto L528b4b;
case 5409641u:goto L528b69;
case 5409654u:goto L528b76;
case 5409657u:goto L528b79;
case 5409687u:goto L528b97;
case 5409700u:goto L528ba4;
case 5409703u:goto L528ba7;
case 5409733u:goto L528bc5;
case 5409746u:goto L528bd2;
case 5409749u:goto L528bd5;
case 5409779u:goto L528bf3;
case 5409792u:goto L528c00;
case 5409795u:goto L528c03;
case 5409822u:goto L528c1e;
case 5409832u:goto L528c28;
case 5409835u:goto L528c2b;
case 5409853u:goto L528c3d;
case 5409863u:goto L528c47;
case 5409866u:goto L528c4a;
case 5409884u:goto L528c5c;
case 5409894u:goto L528c66;
case 5409897u:goto L528c69;
case 5409926u:goto L528c86;
case 5409939u:goto L528c93;
case 5409942u:goto L528c96;
case 5409954u:goto L528ca2;
case 5409966u:goto L528cae;
case 5409995u:goto L528ccb;
case 5410020u:goto L528ce4;
case 5410046u:goto L528cfe;
case 5410072u:goto L528d18;
case 5410098u:goto L528d32;
case 5410125u:goto L528d4d;
case 5410132u:goto L528d54;
case 5410142u:goto L528d5e;
case 5410145u:goto L528d61;
case 5410173u:goto L528d7d;
case 5410183u:goto L528d87;
case 5410186u:goto L528d8a;
case 5410204u:goto L528d9c;
case 5410214u:goto L528da6;
case 5410217u:goto L528da9;
case 5410246u:goto L528dc6;
case 5410259u:goto L528dd3;
case 5410262u:goto L528dd6;
case 5410278u:goto L528de6;
case 5410285u:goto L528ded;
case 5410312u:goto L528e08;
case 5410324u:goto L528e14;
case 5410333u:goto L528e1d;
case 5410340u:goto L528e24;
case 5410373u:goto L528e45;
case 5410387u:goto L528e53;
case 5410407u:goto L528e67;
case 5410432u:goto L528e80;
case 5410458u:goto L528e9a;
case 5410485u:goto L528eb5;
case 5410492u:goto L528ebc;
case 5410502u:goto L528ec6;
case 5410505u:goto L528ec9;
case 5410539u:goto L528eeb;
case 5410552u:goto L528ef8;
case 5410555u:goto L528efb;
case 5410580u:goto L528f14;
case 5410617u:goto L528f39;
case 5410646u:goto L528f56;
case 5410675u:goto L528f73;
case 5410704u:goto L528f90;
case 5410730u:goto L528faa;
case 5410759u:goto L528fc7;
case 5410788u:goto L528fe4;
case 5410811u:goto L528ffb;
case 5410837u:goto L529015;
case 5410863u:goto L52902f;
case 5410895u:goto L52904f;
case 5410905u:goto L529059;
case 5410915u:goto L529063;
case 5410918u:goto L529066;
case 5410946u:goto L529082;
case 5410956u:goto L52908c;
case 5410959u:goto L52908f;
case 5410977u:goto L5290a1;
case 5410987u:goto L5290ab;
case 5410990u:goto L5290ae;
case 5411011u:goto L5290c3;
case 5411024u:goto L5290d0;
case 5411027u:goto L5290d3;
case 5411057u:goto L5290f1;
case 5411070u:goto L5290fe;
case 5411073u:goto L529101;
case 5411103u:goto L52911f;
case 5411116u:goto L52912c;
case 5411119u:goto L52912f;
case 5411149u:goto L52914d;
case 5411162u:goto L52915a;
case 5411165u:goto L52915d;
case 5411195u:goto L52917b;
case 5411208u:goto L529188;
case 5411211u:goto L52918b;
case 5411241u:goto L5291a9;
case 5411254u:goto L5291b6;
case 5411257u:goto L5291b9;
case 5411287u:goto L5291d7;
case 5411300u:goto L5291e4;
case 5411303u:goto L5291e7;
case 5411341u:goto L52920d;
case 5411354u:goto L52921a;
case 5411357u:goto L52921d;
case 5411391u:goto L52923f;
case 5411400u:goto L529248;
case 5411413u:goto L529255;
case 5411416u:goto L529258;
case 5411446u:goto L529276;
case 5411459u:goto L529283;
case 5411462u:goto L529286;
case 5411499u:goto L5292ab;
case 5411508u:goto L5292b4;
case 5411521u:goto L5292c1;
case 5411524u:goto L5292c4;
case 5411556u:goto L5292e4;
default:goto out_flags;}
L5280f0:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5406960u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5406966u);r4=p;}
{u32 x=7147877u,p=r4-4;ST(u32,4,p,x,5406968u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5406973u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5406979u);r4=p;}
{u32 x=r4,y=(936u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5406986u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(928u+r4),r0,5406993u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5407000u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5407001u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5407002u);r4=p;}
r0=LD(u32,4,(7721152u),5407003u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407010u);r4=p;}
r0=(952u+r4);
ST(u32,4,(0u+X->fs),r0,5407018u);
{u32 x=38u,p=r4-4;ST(u32,4,p,x,5407024u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=15u;
{u32 x=7372040u,p=r4-4;ST(u32,4,p,x,5407033u);r4=p;}
r1=(896u+r4);
ST(u32,4,(920u+r4),r6,5407045u);
ST(u32,4,(916u+r4),r3,5407052u);
ST(u8,1,(900u+r4),((r3>>0)&255u),5407059u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5407071u,5407066u);r4=p;pc=t;goto out;}
L52815f:steps+=2;
ST(u32,4,(960u+r4),r3,5407071u);
{u32 t=4732192u,p=r4-4;ST(u32,4,p,5407083u,5407078u);r4=p;pc=t;goto out;}
L52816b:steps+=16;
ST(u32,4,(64u+r4),r0,5407083u);
ST(u8,1,(69u+r0),1u,5407087u);
r0=LD(u32,4,(64u+r4),5407091u);
ST(u32,4,(4u+r0),r0,5407095u);
r0=LD(u32,4,(64u+r4),5407098u);
ST(u32,4,(0u+r0),r0,5407102u);
r0=LD(u32,4,(64u+r4),5407104u);
ST(u32,4,(8u+r0),r0,5407108u);
ST(u32,4,(68u+r4),r3,5407111u);
ST(u8,1,(960u+r4),1u,5407115u);
r1=LD(u32,4,(7893236u),5407123u);
r0=LD(u32,4,(0u+r1),5407129u);
r0=LD(u32,4,(164u+r0),5407131u);
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5407141u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5407144u,5407142u);r4=p;pc=t;goto out;}
L5281a8:steps+=9;
ST(u32,4,(884u+r4),r6,5407144u);
ST(u32,4,(880u+r4),r3,5407151u);
ST(u8,1,(864u+r4),((r3>>0)&255u),5407158u);
ST(u8,1,(960u+r4),2u,5407165u);
r1=LD(u32,4,(64u+r4),5407173u);
r2=LD(u32,4,(0u+r1),5407177u);
r0=(60u+r4);
ST(u32,4,(24u+r4),r2,5407183u);
ST(u32,4,(20u+r4),r0,5407187u);
L5281d7:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(64u+r4),5407193u);
if(zf)goto L5281e7;
L5281df:steps+=3;
r1=(60u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5281ec;
L5281e7:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5407212u,5407207u);r4=p;pc=t;goto out;}
L5281ec:steps+=3;
{u32 x=LD(u32,4,(24u+r4),5407212u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=7372128u;
if(zf)goto L528458;
L5281fb:steps+=4;
r2=(888u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5407234u);r4=p;}
r6=(36u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5407244u,5407239u);r4=p;pc=t;goto out;}
L52820c:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407247u);r4=p;}
r7=7372084u;
r6=(220u+r4);
ST(u8,1,(964u+r4),3u,5407260u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5407273u,5407268u);r4=p;pc=t;goto out;}
L528229:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(960u+r4),4u,5407278u);
{u32 x=LD(u32,4,(20u+r4),5407286u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L528241;
L52823c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5407297u,5407292u);r4=p;pc=t;goto out;}
L528241:steps+=4;
r0=LD(u32,4,(24u+r4),5407297u);
r1=LD(u32,4,(20u+r4),5407301u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),5407305u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L528253;
L52824e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5407315u,5407310u);r4=p;pc=t;goto out;}
L528253:steps+=7;
r0=LD(u32,4,(24u+r4),5407315u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407322u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5407323u);r4=p;}
r6=(308u+r4);
ST(u32,4,(36u+r4),r0,5407331u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5407340u,5407335u);r4=p;pc=t;goto out;}
L52826c:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407340u);r4=p;}
r7=7372080u;
r6=(508u+r4);
ST(u8,1,(972u+r4),5u,5407353u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5407366u,5407361u);r4=p;pc=t;goto out;}
L528286:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407369u);r4=p;}
r7=7322784u;
r6=(444u+r4);
ST(u8,1,(964u+r4),6u,5407382u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5407395u,5407390u);r4=p;pc=t;goto out;}
L5282a3:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
ST(u8,1,(960u+r4),7u,5407400u);
r2=LD(u32,4,(24u+r4),5407408u);
r0=LD(u32,4,(20u+r4),5407412u);
{u32 x=r2,y=(LD(u32,4,(4u+r0),5407416u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5282c2;
L5282bd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5407426u,5407421u);r4=p;pc=t;goto out;}
L5282c2:steps+=6;
r1=LD(u32,4,(28u+r4),5407426u);
{u32 x=r1,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5407433u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5407434u);r4=p;}
r6=(392u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5407447u,5407442u);r4=p;pc=t;goto out;}
L5282d7:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407447u);r4=p;}
r7=7322784u;
r6=(480u+r4);
ST(u8,1,(972u+r4),8u,5407460u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5407473u,5407468u);r4=p;pc=t;goto out;}
L5282f1:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5407476u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5407478u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407479u);r4=p;}
r1=(872u+r4);
ST(u8,1,(972u+r4),9u,5407487u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5407500u,5407495u);r4=p;pc=t;goto out;}
L52830c:steps+=2;
{u32 x=LD(u32,4,(492u+r4),5407500u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L528326;
L528316:steps+=3;
r2=LD(u32,4,(472u+r4),5407510u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5407517u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5407523u,5407518u);r4=p;pc=t;goto out;}
L528323:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L528326:steps+=7;
r6=16u;
{u32 x=LD(u32,4,(408u+r4),5407531u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(492u+r4),r7,5407543u);
ST(u32,4,(488u+r4),r3,5407550u);
ST(u8,1,(472u+r4),((r3>>0)&255u),5407557u);
if(cf)goto L52835e;
L52834e:steps+=3;
r0=LD(u32,4,(388u+r4),5407566u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407573u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5407579u,5407574u);r4=p;pc=t;goto out;}
L52835b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52835e:steps+=5;
{u32 x=LD(u32,4,(464u+r4),5407582u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(408u+r4),r7,5407589u);
ST(u32,4,(404u+r4),r3,5407596u);
ST(u8,1,(388u+r4),((r3>>0)&255u),5407603u);
if(cf)goto L52838c;
L52837c:steps+=3;
r1=LD(u32,4,(444u+r4),5407612u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5407619u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5407625u,5407620u);r4=p;pc=t;goto out;}
L528389:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52838c:steps+=5;
{u32 x=LD(u32,4,(520u+r4),5407628u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(464u+r4),r7,5407635u);
ST(u32,4,(460u+r4),r3,5407642u);
ST(u8,1,(444u+r4),((r3>>0)&255u),5407649u);
if(cf)goto L5283ba;
L5283aa:steps+=3;
r2=LD(u32,4,(500u+r4),5407658u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5407665u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5407671u,5407666u);r4=p;pc=t;goto out;}
L5283b7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5283ba:steps+=5;
{u32 x=LD(u32,4,(324u+r4),5407674u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(520u+r4),r7,5407681u);
ST(u32,4,(516u+r4),r3,5407688u);
ST(u8,1,(500u+r4),((r3>>0)&255u),5407695u);
if(cf)goto L5283e8;
L5283d8:steps+=3;
r0=LD(u32,4,(304u+r4),5407704u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407711u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5407717u,5407712u);r4=p;pc=t;goto out;}
L5283e5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5283e8:steps+=5;
{u32 x=LD(u32,4,(240u+r4),5407720u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(324u+r4),r7,5407727u);
ST(u32,4,(320u+r4),r3,5407734u);
ST(u8,1,(304u+r4),((r3>>0)&255u),5407741u);
if(cf)goto L528416;
L528406:steps+=3;
r1=LD(u32,4,(220u+r4),5407750u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5407757u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5407763u,5407758u);r4=p;pc=t;goto out;}
L528413:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L528416:steps+=6;
ST(u8,1,(960u+r4),2u,5407766u);
{u32 x=LD(u32,4,(56u+r4),5407774u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(240u+r4),r7,5407778u);
ST(u32,4,(236u+r4),r3,5407785u);
ST(u8,1,(220u+r4),((r3>>0)&255u),5407792u);
if(cf)goto L528446;
L528439:steps+=3;
r2=LD(u32,4,(36u+r4),5407801u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5407805u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5407811u,5407806u);r4=p;pc=t;goto out;}
L528443:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L528446:steps+=2;
r6=(20u+r4);
{u32 t=4732592u,p=r4-4;ST(u32,4,p,5407823u,5407818u);r4=p;pc=t;goto out;}
L52844f:steps+=2;
r0=LD(u32,4,(20u+r4),5407823u);
{if(steps>=X->end){pc=5407191u;goto out_flags;}goto L5281d7;}
L528458:steps+=4;
r0=(888u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407839u);r4=p;}
r6=(528u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5407852u,5407847u);r4=p;pc=t;goto out;}
L52846c:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407855u);r4=p;}
r7=7372348u;
r6=(36u+r4);
ST(u8,1,(964u+r4),10u,5407865u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5407878u,5407873u);r4=p;pc=t;goto out;}
L528486:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407881u);r4=p;}
r7=7322784u;
r6=(76u+r4);
ST(u8,1,(964u+r4),11u,5407891u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5407904u,5407899u);r4=p;pc=t;goto out;}
L5284a0:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(960u+r4),12u,5407907u);
r1=LD(u32,4,(7893236u),5407915u);
{u32 x=r1,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5407924u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407925u);r4=p;}
r6=(108u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5407935u,5407930u);r4=p;pc=t;goto out;}
L5284bf:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407935u);r4=p;}
r6=(140u+r4);
ST(u8,1,(972u+r4),13u,5407943u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5407956u,5407951u);r4=p;pc=t;goto out;}
L5284d4:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407959u);r4=p;}
r7=7372128u;
r6=(332u+r4);
ST(u8,1,(964u+r4),14u,5407972u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5407985u,5407980u);r4=p;pc=t;goto out;}
L5284f1:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(888u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5407995u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5407996u);r4=p;}
r6=(252u+r4);
ST(u8,1,(968u+r4),15u,5408004u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5408017u,5408012u);r4=p;pc=t;goto out;}
L528511:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408017u);r4=p;}
r7=7372296u;
r6=(200u+r4);
ST(u8,1,(972u+r4),16u,5408030u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5408043u,5408038u);r4=p;pc=t;goto out;}
L52852b:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408046u);r4=p;}
r7=7322784u;
r6=(360u+r4);
ST(u8,1,(964u+r4),17u,5408059u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5408072u,5408067u);r4=p;pc=t;goto out;}
L528548:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(960u+r4),18u,5408075u);
r1=LD(u32,4,(7893236u),5408083u);
{u32 x=r1,y=(920u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5408095u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408096u);r4=p;}
r6=(420u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5408109u,5408104u);r4=p;pc=t;goto out;}
L52856d:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408109u);r4=p;}
r6=(284u+r4);
ST(u8,1,(972u+r4),19u,5408117u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5408130u,5408125u);r4=p;pc=t;goto out;}
L528582:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408133u);r4=p;}
r7=7372128u;
r6=(164u+r4);
ST(u8,1,(964u+r4),20u,5408146u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5408159u,5408154u);r4=p;pc=t;goto out;}
L52859f:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(888u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5408169u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408170u);r4=p;}
r6=(616u+r4);
ST(u8,1,(968u+r4),21u,5408178u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5408191u,5408186u);r4=p;pc=t;goto out;}
L5285bf:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408191u);r4=p;}
r7=7372244u;
r6=(704u+r4);
ST(u8,1,(972u+r4),22u,5408204u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5408217u,5408212u);r4=p;pc=t;goto out;}
L5285d9:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408220u);r4=p;}
r7=7322784u;
r6=(752u+r4);
ST(u8,1,(964u+r4),23u,5408233u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5408246u,5408241u);r4=p;pc=t;goto out;}
L5285f6:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7741400u,p=r4-4;ST(u32,4,p,x,5408249u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408254u);r4=p;}
r6=(840u+r4);
ST(u8,1,(968u+r4),24u,5408262u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5408275u,5408270u);r4=p;pc=t;goto out;}
L528613:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408275u);r4=p;}
r6=(788u+r4);
ST(u8,1,(972u+r4),25u,5408283u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5408296u,5408291u);r4=p;pc=t;goto out;}
L528628:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408299u);r4=p;}
r7=7372128u;
r6=(556u+r4);
ST(u8,1,(964u+r4),26u,5408312u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5408325u,5408320u);r4=p;pc=t;goto out;}
L528645:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(888u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5408335u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408336u);r4=p;}
r6=(644u+r4);
ST(u8,1,(968u+r4),27u,5408344u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5408357u,5408352u);r4=p;pc=t;goto out;}
L528665:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408357u);r4=p;}
r7=7372188u;
r6=(592u+r4);
ST(u8,1,(972u+r4),28u,5408370u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5408383u,5408378u);r4=p;pc=t;goto out;}
L52867f:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408386u);r4=p;}
r7=7322784u;
r6=(724u+r4);
ST(u8,1,(964u+r4),29u,5408399u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5408412u,5408407u);r4=p;pc=t;goto out;}
L52869c:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7741344u,p=r4-4;ST(u32,4,p,x,5408415u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408420u);r4=p;}
r6=(812u+r4);
ST(u8,1,(968u+r4),30u,5408428u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5408441u,5408436u);r4=p;pc=t;goto out;}
L5286b9:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408441u);r4=p;}
r6=(676u+r4);
ST(u8,1,(972u+r4),31u,5408449u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5408462u,5408457u);r4=p;pc=t;goto out;}
L5286ce:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408465u);r4=p;}
r7=7372128u;
r6=(472u+r4);
ST(u8,1,(964u+r4),32u,5408478u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5408491u,5408486u);r4=p;pc=t;goto out;}
L5286eb:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(888u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5408501u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408502u);r4=p;}
r6=(392u+r4);
ST(u8,1,(968u+r4),33u,5408510u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5408523u,5408518u);r4=p;pc=t;goto out;}
L52870b:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408523u);r4=p;}
r7=7372132u;
r6=(452u+r4);
ST(u8,1,(972u+r4),34u,5408536u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5408549u,5408544u);r4=p;pc=t;goto out;}
L528725:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408552u);r4=p;}
r7=7322784u;
r6=(500u+r4);
ST(u8,1,(964u+r4),35u,5408565u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5408578u,5408573u);r4=p;pc=t;goto out;}
L528742:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7741372u,p=r4-4;ST(u32,4,p,x,5408581u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408586u);r4=p;}
r6=(308u+r4);
ST(u8,1,(968u+r4),36u,5408594u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5408607u,5408602u);r4=p;pc=t;goto out;}
L52875f:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408607u);r4=p;}
r6=(228u+r4);
ST(u8,1,(972u+r4),37u,5408615u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5408628u,5408623u);r4=p;pc=t;goto out;}
L528774:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5408631u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5408633u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408634u);r4=p;}
r1=(872u+r4);
ST(u8,1,(972u+r4),38u,5408642u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5408655u,5408650u);r4=p;pc=t;goto out;}
L52878f:steps+=2;
{u32 x=LD(u32,4,(240u+r4),5408655u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5287a9;
L528799:steps+=3;
r0=LD(u32,4,(220u+r4),5408665u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408672u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5408678u,5408673u);r4=p;pc=t;goto out;}
L5287a6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5287a9:steps+=7;
r7=16u;
{u32 x=LD(u32,4,(324u+r4),5408686u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=15u;
ST(u32,4,(240u+r4),r6,5408698u);
ST(u32,4,(236u+r4),r3,5408705u);
ST(u8,1,(220u+r4),((r3>>0)&255u),5408712u);
if(cf)goto L5287e1;
L5287d1:steps+=3;
r1=LD(u32,4,(304u+r4),5408721u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5408728u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5408734u,5408729u);r4=p;pc=t;goto out;}
L5287de:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5287e1:steps+=5;
{u32 x=LD(u32,4,(520u+r4),5408737u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(324u+r4),r6,5408744u);
ST(u32,4,(320u+r4),r3,5408751u);
ST(u8,1,(304u+r4),((r3>>0)&255u),5408758u);
if(cf)goto L52880f;
L5287ff:steps+=3;
r2=LD(u32,4,(500u+r4),5408767u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5408774u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5408780u,5408775u);r4=p;pc=t;goto out;}
L52880c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52880f:steps+=5;
{u32 x=LD(u32,4,(464u+r4),5408783u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(520u+r4),r6,5408790u);
ST(u32,4,(516u+r4),r3,5408797u);
ST(u8,1,(500u+r4),((r3>>0)&255u),5408804u);
if(cf)goto L52883d;
L52882d:steps+=3;
r0=LD(u32,4,(444u+r4),5408813u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408820u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5408826u,5408821u);r4=p;pc=t;goto out;}
L52883a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52883d:steps+=5;
{u32 x=LD(u32,4,(408u+r4),5408829u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(464u+r4),r6,5408836u);
ST(u32,4,(460u+r4),r3,5408843u);
ST(u8,1,(444u+r4),((r3>>0)&255u),5408850u);
if(cf)goto L52886b;
L52885b:steps+=3;
r1=LD(u32,4,(388u+r4),5408859u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5408866u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5408872u,5408867u);r4=p;pc=t;goto out;}
L528868:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52886b:steps+=5;
{u32 x=LD(u32,4,(492u+r4),5408875u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(408u+r4),r6,5408882u);
ST(u32,4,(404u+r4),r3,5408889u);
ST(u8,1,(388u+r4),((r3>>0)&255u),5408896u);
if(cf)goto L528899;
L528889:steps+=3;
r2=LD(u32,4,(472u+r4),5408905u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5408912u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5408918u,5408913u);r4=p;pc=t;goto out;}
L528896:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L528899:steps+=5;
{u32 x=LD(u32,4,(688u+r4),5408921u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(492u+r4),r6,5408928u);
ST(u32,4,(488u+r4),r3,5408935u);
ST(u8,1,(472u+r4),((r3>>0)&255u),5408942u);
if(cf)goto L5288c7;
L5288b7:steps+=3;
r0=LD(u32,4,(668u+r4),5408951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5408958u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5408964u,5408959u);r4=p;pc=t;goto out;}
L5288c4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5288c7:steps+=5;
{u32 x=LD(u32,4,(828u+r4),5408967u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(688u+r4),r6,5408974u);
ST(u32,4,(684u+r4),r3,5408981u);
ST(u8,1,(668u+r4),((r3>>0)&255u),5408988u);
if(cf)goto L5288f5;
L5288e5:steps+=3;
r1=LD(u32,4,(808u+r4),5408997u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5409004u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5409010u,5409005u);r4=p;pc=t;goto out;}
L5288f2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5288f5:steps+=5;
{u32 x=LD(u32,4,(744u+r4),5409013u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(828u+r4),r6,5409020u);
ST(u32,4,(824u+r4),r3,5409027u);
ST(u8,1,(808u+r4),((r3>>0)&255u),5409034u);
if(cf)goto L528923;
L528913:steps+=3;
r2=LD(u32,4,(724u+r4),5409043u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5409050u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5409056u,5409051u);r4=p;pc=t;goto out;}
L528920:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L528923:steps+=5;
{u32 x=LD(u32,4,(604u+r4),5409059u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(744u+r4),r6,5409066u);
ST(u32,4,(740u+r4),r3,5409073u);
ST(u8,1,(724u+r4),((r3>>0)&255u),5409080u);
if(cf)goto L528951;
L528941:steps+=3;
r0=LD(u32,4,(584u+r4),5409089u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5409096u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5409102u,5409097u);r4=p;pc=t;goto out;}
L52894e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L528951:steps+=5;
{u32 x=LD(u32,4,(660u+r4),5409105u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(604u+r4),r6,5409112u);
ST(u32,4,(600u+r4),r3,5409119u);
ST(u8,1,(584u+r4),((r3>>0)&255u),5409126u);
if(cf)goto L52897f;
L52896f:steps+=3;
r1=LD(u32,4,(640u+r4),5409135u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5409142u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5409148u,5409143u);r4=p;pc=t;goto out;}
L52897c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52897f:steps+=5;
{u32 x=LD(u32,4,(576u+r4),5409151u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(660u+r4),r6,5409158u);
ST(u32,4,(656u+r4),r3,5409165u);
ST(u8,1,(640u+r4),((r3>>0)&255u),5409172u);
if(cf)goto L5289ad;
L52899d:steps+=3;
r2=LD(u32,4,(556u+r4),5409181u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5409188u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5409194u,5409189u);r4=p;pc=t;goto out;}
L5289aa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5289ad:steps+=5;
{u32 x=LD(u32,4,(800u+r4),5409197u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(576u+r4),r6,5409204u);
ST(u32,4,(572u+r4),r3,5409211u);
ST(u8,1,(556u+r4),((r3>>0)&255u),5409218u);
if(cf)goto L5289db;
L5289cb:steps+=3;
r0=LD(u32,4,(780u+r4),5409227u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5409234u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5409240u,5409235u);r4=p;pc=t;goto out;}
L5289d8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5289db:steps+=5;
{u32 x=LD(u32,4,(856u+r4),5409243u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(800u+r4),r6,5409250u);
ST(u32,4,(796u+r4),r3,5409257u);
ST(u8,1,(780u+r4),((r3>>0)&255u),5409264u);
if(cf)goto L528a09;
L5289f9:steps+=3;
r1=LD(u32,4,(836u+r4),5409273u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5409280u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5409286u,5409281u);r4=p;pc=t;goto out;}
L528a06:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L528a09:steps+=5;
{u32 x=LD(u32,4,(772u+r4),5409289u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(856u+r4),r6,5409296u);
ST(u32,4,(852u+r4),r3,5409303u);
ST(u8,1,(836u+r4),((r3>>0)&255u),5409310u);
if(cf)goto L528a37;
L528a27:steps+=3;
r2=LD(u32,4,(752u+r4),5409319u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5409326u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5409332u,5409327u);r4=p;pc=t;goto out;}
L528a34:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L528a37:steps+=5;
{u32 x=LD(u32,4,(716u+r4),5409335u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(772u+r4),r6,5409342u);
ST(u32,4,(768u+r4),r3,5409349u);
ST(u8,1,(752u+r4),((r3>>0)&255u),5409356u);
if(cf)goto L528a65;
L528a55:steps+=3;
r0=LD(u32,4,(696u+r4),5409365u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5409372u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5409378u,5409373u);r4=p;pc=t;goto out;}
L528a62:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L528a65:steps+=5;
{u32 x=LD(u32,4,(632u+r4),5409381u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(716u+r4),r6,5409388u);
ST(u32,4,(712u+r4),r3,5409395u);
ST(u8,1,(696u+r4),((r3>>0)&255u),5409402u);
if(cf)goto L528a93;
L528a83:steps+=3;
r1=LD(u32,4,(612u+r4),5409411u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5409418u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5409424u,5409419u);r4=p;pc=t;goto out;}
L528a90:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L528a93:steps+=5;
{u32 x=LD(u32,4,(184u+r4),5409427u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(632u+r4),r6,5409434u);
ST(u32,4,(628u+r4),r3,5409441u);
ST(u8,1,(612u+r4),((r3>>0)&255u),5409448u);
if(cf)goto L528ac1;
L528ab1:steps+=3;
r2=LD(u32,4,(164u+r4),5409457u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5409464u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5409470u,5409465u);r4=p;pc=t;goto out;}
L528abe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L528ac1:steps+=5;
{u32 x=LD(u32,4,(296u+r4),5409473u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(184u+r4),r6,5409480u);
ST(u32,4,(180u+r4),r3,5409487u);
ST(u8,1,(164u+r4),((r3>>0)&255u),5409494u);
if(cf)goto L528aef;
L528adf:steps+=3;
r0=LD(u32,4,(276u+r4),5409503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5409510u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5409516u,5409511u);r4=p;pc=t;goto out;}
L528aec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L528aef:steps+=5;
{u32 x=LD(u32,4,(436u+r4),5409519u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(296u+r4),r6,5409526u);
ST(u32,4,(292u+r4),r3,5409533u);
ST(u8,1,(276u+r4),((r3>>0)&255u),5409540u);
if(cf)goto L528b1d;
L528b0d:steps+=3;
r1=LD(u32,4,(416u+r4),5409549u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5409556u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5409562u,5409557u);r4=p;pc=t;goto out;}
L528b1a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L528b1d:steps+=5;
{u32 x=LD(u32,4,(380u+r4),5409565u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(436u+r4),r6,5409572u);
ST(u32,4,(432u+r4),r3,5409579u);
ST(u8,1,(416u+r4),((r3>>0)&255u),5409586u);
if(cf)goto L528b4b;
L528b3b:steps+=3;
r2=LD(u32,4,(360u+r4),5409595u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5409602u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5409608u,5409603u);r4=p;pc=t;goto out;}
L528b48:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L528b4b:steps+=5;
{u32 x=LD(u32,4,(212u+r4),5409611u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(380u+r4),r6,5409618u);
ST(u32,4,(376u+r4),r3,5409625u);
ST(u8,1,(360u+r4),((r3>>0)&255u),5409632u);
if(cf)goto L528b79;
L528b69:steps+=3;
r0=LD(u32,4,(192u+r4),5409641u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5409648u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5409654u,5409649u);r4=p;pc=t;goto out;}
L528b76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L528b79:steps+=5;
{u32 x=LD(u32,4,(268u+r4),5409657u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(212u+r4),r6,5409664u);
ST(u32,4,(208u+r4),r3,5409671u);
ST(u8,1,(192u+r4),((r3>>0)&255u),5409678u);
if(cf)goto L528ba7;
L528b97:steps+=3;
r1=LD(u32,4,(248u+r4),5409687u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5409694u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5409700u,5409695u);r4=p;pc=t;goto out;}
L528ba4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L528ba7:steps+=5;
{u32 x=LD(u32,4,(352u+r4),5409703u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(268u+r4),r6,5409710u);
ST(u32,4,(264u+r4),r3,5409717u);
ST(u8,1,(248u+r4),((r3>>0)&255u),5409724u);
if(cf)goto L528bd5;
L528bc5:steps+=3;
r2=LD(u32,4,(332u+r4),5409733u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5409740u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5409746u,5409741u);r4=p;pc=t;goto out;}
L528bd2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L528bd5:steps+=5;
{u32 x=LD(u32,4,(152u+r4),5409749u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(352u+r4),r6,5409756u);
ST(u32,4,(348u+r4),r3,5409763u);
ST(u8,1,(332u+r4),((r3>>0)&255u),5409770u);
if(cf)goto L528c03;
L528bf3:steps+=3;
r0=LD(u32,4,(132u+r4),5409779u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5409786u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5409792u,5409787u);r4=p;pc=t;goto out;}
L528c00:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L528c03:steps+=5;
{u32 x=LD(u32,4,(124u+r4),5409795u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(152u+r4),r6,5409799u);
ST(u32,4,(148u+r4),r3,5409806u);
ST(u8,1,(132u+r4),((r3>>0)&255u),5409813u);
if(cf)goto L528c2b;
L528c1e:steps+=3;
r1=LD(u32,4,(104u+r4),5409822u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5409826u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5409832u,5409827u);r4=p;pc=t;goto out;}
L528c28:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L528c2b:steps+=5;
{u32 x=LD(u32,4,(96u+r4),5409835u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),r6,5409839u);
ST(u32,4,(120u+r4),r3,5409843u);
ST(u8,1,(104u+r4),((r3>>0)&255u),5409847u);
if(cf)goto L528c4a;
L528c3d:steps+=3;
r2=LD(u32,4,(76u+r4),5409853u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5409857u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5409863u,5409858u);r4=p;pc=t;goto out;}
L528c47:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L528c4a:steps+=5;
{u32 x=LD(u32,4,(56u+r4),5409866u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r6,5409870u);
ST(u32,4,(92u+r4),r3,5409874u);
ST(u8,1,(76u+r4),((r3>>0)&255u),5409878u);
if(cf)goto L528c69;
L528c5c:steps+=3;
r0=LD(u32,4,(36u+r4),5409884u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5409888u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5409894u,5409889u);r4=p;pc=t;goto out;}
L528c66:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L528c69:steps+=6;
ST(u8,1,(960u+r4),2u,5409897u);
{u32 x=LD(u32,4,(548u+r4),5409905u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r6,5409912u);
ST(u32,4,(52u+r4),r3,5409916u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5409920u);
if(cf)goto L528c96;
L528c86:steps+=3;
r1=LD(u32,4,(528u+r4),5409926u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5409933u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5409939u,5409934u);r4=p;pc=t;goto out;}
L528c93:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L528c96:steps+=2;
{u32 x=LD(u8,1,(7893248u),5409942u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L528e67;
L528ca2:steps+=2;
r0=(128u+r4);
{u32 t=5678080u,p=r4-4;ST(u32,4,p,5409966u,5409961u);r4=p;pc=t;goto out;}
L528cae:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5409966u);r4=p;}
r2=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5409970u);r4=p;}
ST(u8,1,(968u+r4),39u,5409971u);
r0=LD(u32,4,(7893236u),5409979u);
{u32 x=7741428u,p=r4-4;ST(u32,4,p,x,5409984u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5409989u);r4=p;}
{u32 t=5570272u,p=r4-4;ST(u32,4,p,5409995u,5409990u);r4=p;pc=t;goto out;}
L528ccb:steps+=5;
r1=(888u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5410002u);r4=p;}
r7=7372128u;
r6=(528u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5410020u,5410015u);r4=p;pc=t;goto out;}
L528ce4:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410023u);r4=p;}
r7=7372440u;
r6=(104u+r4);
ST(u8,1,(964u+r4),40u,5410033u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5410046u,5410041u);r4=p;pc=t;goto out;}
L528cfe:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410049u);r4=p;}
r7=7372396u;
r6=(76u+r4);
ST(u8,1,(964u+r4),41u,5410059u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5410072u,5410067u);r4=p;pc=t;goto out;}
L528d18:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410075u);r4=p;}
r7=7322784u;
r6=(36u+r4);
ST(u8,1,(964u+r4),42u,5410085u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5410098u,5410093u);r4=p;pc=t;goto out;}
L528d32:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5410101u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5410103u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410104u);r4=p;}
r1=(872u+r4);
ST(u8,1,(972u+r4),43u,5410112u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5410125u,5410120u);r4=p;pc=t;goto out;}
L528d4d:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5410125u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L528d61;
L528d54:steps+=3;
r2=LD(u32,4,(36u+r4),5410132u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5410136u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5410142u,5410137u);r4=p;pc=t;goto out;}
L528d5e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L528d61:steps+=7;
r6=16u;
{u32 x=LD(u32,4,(96u+r4),5410150u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(56u+r4),r7,5410159u);
ST(u32,4,(52u+r4),r3,5410163u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5410167u);
if(cf)goto L528d8a;
L528d7d:steps+=3;
r0=LD(u32,4,(76u+r4),5410173u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410177u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5410183u,5410178u);r4=p;pc=t;goto out;}
L528d87:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L528d8a:steps+=5;
{u32 x=LD(u32,4,(124u+r4),5410186u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(96u+r4),r7,5410190u);
ST(u32,4,(92u+r4),r3,5410194u);
ST(u8,1,(76u+r4),((r3>>0)&255u),5410198u);
if(cf)goto L528da9;
L528d9c:steps+=3;
r1=LD(u32,4,(104u+r4),5410204u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5410208u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5410214u,5410209u);r4=p;pc=t;goto out;}
L528da6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L528da9:steps+=6;
ST(u8,1,(960u+r4),39u,5410217u);
{u32 x=LD(u32,4,(548u+r4),5410225u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(124u+r4),r7,5410232u);
ST(u32,4,(120u+r4),r3,5410236u);
ST(u8,1,(104u+r4),((r3>>0)&255u),5410240u);
if(cf)goto L528dd6;
L528dc6:steps+=3;
r2=LD(u32,4,(528u+r4),5410246u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5410253u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5410259u,5410254u);r4=p;pc=t;goto out;}
L528dd3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L528dd6:steps+=3;
{u32 x=LD(u32,4,(884u+r4),5410262u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(864u+r4),5410269u);
if(!cf)goto L528ded;
L528de6:steps+=1;
r0=(864u+r4);
L528ded:steps+=7;
r1=LD(u32,4,(880u+r4),5410285u);
r2=(860u+r4);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5410301u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410302u);r4=p;}
r1=(28u+r4);
{u32 t=4308192u,p=r4-4;ST(u32,4,p,5410312u,5410307u);r4=p;pc=t;goto out;}
L528e08:steps+=2;
r6=(128u+r4);
{u32 t=6654096u,p=r4-4;ST(u32,4,p,5410324u,5410319u);r4=p;pc=t;goto out;}
L528e14:steps+=3;
r7=r0;
r0=r6;
{u32 t=5679824u,p=r4-4;ST(u32,4,p,5410333u,5410328u);r4=p;pc=t;goto out;}
L528e1d:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6654096u,p=r4-4;ST(u32,4,p,5410340u,5410335u);r4=p;pc=t;goto out;}
L528e24:steps+=12;
r1=LD(u32,4,(24u+r4),5410340u);
r2=LD(u32,4,(20u+r4),5410344u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5410348u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5410349u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5410350u);r4=p;}
r1=LD(u32,4,(40u+r4),5410351u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5410355u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5410356u);r4=p;}
r2=r7;
r1=r0;
r6=(880u+r4);
{u32 t=5536688u,p=r4-4;ST(u32,4,p,5410373u,5410368u);r4=p;pc=t;goto out;}
L528e45:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5410373u);r4=p;}
{u32 x=7322784u,p=r4-4;ST(u32,4,p,x,5410375u);r4=p;}
r1=r6;
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5410387u,5410382u);r4=p;pc=t;goto out;}
L528e53:steps+=3;
r1=(128u+r4);
ST(u8,1,(960u+r4),2u,5410394u);
{u32 t=5678112u,p=r4-4;ST(u32,4,p,5410407u,5410402u);r4=p;pc=t;goto out;}
L528e67:steps+=5;
r2=(888u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5410414u);r4=p;}
r7=7372128u;
r6=(528u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5410432u,5410427u);r4=p;pc=t;goto out;}
L528e80:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410435u);r4=p;}
r7=7372516u;
r6=(36u+r4);
ST(u8,1,(964u+r4),44u,5410445u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5410458u,5410453u);r4=p;pc=t;goto out;}
L528e9a:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5410461u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5410463u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410464u);r4=p;}
r1=(872u+r4);
ST(u8,1,(972u+r4),45u,5410472u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5410485u,5410480u);r4=p;pc=t;goto out;}
L528eb5:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5410485u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L528ec9;
L528ebc:steps+=3;
r0=LD(u32,4,(36u+r4),5410492u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410496u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5410502u,5410497u);r4=p;pc=t;goto out;}
L528ec6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L528ec9:steps+=6;
ST(u8,1,(960u+r4),2u,5410505u);
{u32 x=LD(u32,4,(548u+r4),5410513u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),15u,5410521u);
ST(u32,4,(52u+r4),r3,5410529u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5410533u);
if(cf)goto L528efb;
L528eeb:steps+=3;
r1=LD(u32,4,(528u+r4),5410539u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5410546u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5410552u,5410547u);r4=p;pc=t;goto out;}
L528ef8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L528efb:steps+=5;
r2=LD(u32,4,(880u+r4),5410555u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5410562u);r4=p;}
{u32 x=7324264u,p=r4-4;ST(u32,4,p,x,5410563u);r4=p;}
r6=(168u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5410580u,5410575u);r4=p;pc=t;goto out;}
L528f14:steps+=7;
ST(u32,4,(36u+r4),r0,5410580u);
r0=(896u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410591u);r4=p;}
r7=7372624u;
r6=(284u+r4);
ST(u8,1,(972u+r4),46u,5410604u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5410617u,5410612u);r4=p;pc=t;goto out;}
L528f39:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410620u);r4=p;}
r7=7372572u;
r6=(416u+r4);
ST(u8,1,(964u+r4),47u,5410633u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5410646u,5410641u);r4=p;pc=t;goto out;}
L528f56:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410649u);r4=p;}
r7=7372564u;
r6=(360u+r4);
ST(u8,1,(964u+r4),48u,5410662u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5410675u,5410670u);r4=p;pc=t;goto out;}
L528f73:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7741484u,p=r4-4;ST(u32,4,p,x,5410678u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410683u);r4=p;}
r6=(196u+r4);
ST(u8,1,(968u+r4),49u,5410691u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5410704u,5410699u);r4=p;pc=t;goto out;}
L528f90:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410704u);r4=p;}
r7=7322784u;
r6=(256u+r4);
ST(u8,1,(972u+r4),50u,5410717u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5410730u,5410725u);r4=p;pc=t;goto out;}
L528faa:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410733u);r4=p;}
r7=7372544u;
r6=(332u+r4);
ST(u8,1,(964u+r4),51u,5410746u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5410759u,5410754u);r4=p;pc=t;goto out;}
L528fc7:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(960u+r4),52u,5410762u);
r1=LD(u32,4,(28u+r4),5410770u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5410774u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410775u);r4=p;}
r6=(136u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5410788u,5410783u);r4=p;pc=t;goto out;}
L528fe4:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410788u);r4=p;}
r7=7322784u;
r6=(112u+r4);
ST(u8,1,(972u+r4),53u,5410798u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5410811u,5410806u);r4=p;pc=t;goto out;}
L528ffb:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410814u);r4=p;}
r7=7372524u;
r6=(76u+r4);
ST(u8,1,(964u+r4),54u,5410824u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5410837u,5410832u);r4=p;pc=t;goto out;}
L529015:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410840u);r4=p;}
r7=7322784u;
r6=(36u+r4);
ST(u8,1,(964u+r4),55u,5410850u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5410863u,5410858u);r4=p;pc=t;goto out;}
L52902f:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(860u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5410873u);r4=p;}
ST(u8,1,(964u+r4),56u,5410874u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410882u);r4=p;}
r6=(924u+r4);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5410895u,5410890u);r4=p;pc=t;goto out;}
L52904f:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(56u+r4),5410898u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L529066;
L529059:steps+=3;
r0=LD(u32,4,(36u+r4),5410905u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5410909u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5410915u,5410910u);r4=p;pc=t;goto out;}
L529063:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L529066:steps+=7;
r6=15u;
ST(u32,4,(56u+r4),r6,5410923u);
ST(u32,4,(52u+r4),r3,5410927u);
ST(u8,1,(36u+r4),((r3>>0)&255u),5410931u);
r7=16u;
{u32 x=LD(u32,4,(96u+r4),5410940u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52908f;
L529082:steps+=3;
r1=LD(u32,4,(76u+r4),5410946u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5410950u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5410956u,5410951u);r4=p;pc=t;goto out;}
L52908c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52908f:steps+=5;
ST(u32,4,(96u+r4),r6,5410959u);
ST(u32,4,(92u+r4),r3,5410963u);
ST(u8,1,(76u+r4),((r3>>0)&255u),5410967u);
{u32 x=LD(u32,4,(124u+r4),5410971u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5290ae;
L5290a1:steps+=3;
r2=LD(u32,4,(104u+r4),5410977u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5410981u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5410987u,5410982u);r4=p;pc=t;goto out;}
L5290ab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5290ae:steps+=5;
ST(u32,4,(124u+r4),r6,5410990u);
ST(u32,4,(120u+r4),r3,5410994u);
ST(u8,1,(104u+r4),((r3>>0)&255u),5410998u);
{u32 x=LD(u32,4,(152u+r4),5411002u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5290d3;
L5290c3:steps+=3;
r0=LD(u32,4,(132u+r4),5411011u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5411018u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5411024u,5411019u);r4=p;pc=t;goto out;}
L5290d0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5290d3:steps+=5;
ST(u32,4,(152u+r4),r6,5411027u);
ST(u32,4,(148u+r4),r3,5411034u);
ST(u8,1,(132u+r4),((r3>>0)&255u),5411041u);
{u32 x=LD(u32,4,(352u+r4),5411048u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L529101;
L5290f1:steps+=3;
r1=LD(u32,4,(332u+r4),5411057u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5411064u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5411070u,5411065u);r4=p;pc=t;goto out;}
L5290fe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L529101:steps+=5;
ST(u32,4,(352u+r4),r6,5411073u);
ST(u32,4,(348u+r4),r3,5411080u);
ST(u8,1,(332u+r4),((r3>>0)&255u),5411087u);
{u32 x=LD(u32,4,(268u+r4),5411094u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52912f;
L52911f:steps+=3;
r2=LD(u32,4,(248u+r4),5411103u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5411110u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5411116u,5411111u);r4=p;pc=t;goto out;}
L52912c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52912f:steps+=5;
ST(u32,4,(268u+r4),r6,5411119u);
ST(u32,4,(264u+r4),r3,5411126u);
ST(u8,1,(248u+r4),((r3>>0)&255u),5411133u);
{u32 x=LD(u32,4,(212u+r4),5411140u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52915d;
L52914d:steps+=3;
r0=LD(u32,4,(192u+r4),5411149u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5411156u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5411162u,5411157u);r4=p;pc=t;goto out;}
L52915a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52915d:steps+=5;
ST(u32,4,(212u+r4),r6,5411165u);
ST(u32,4,(208u+r4),r3,5411172u);
ST(u8,1,(192u+r4),((r3>>0)&255u),5411179u);
{u32 x=LD(u32,4,(380u+r4),5411186u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52918b;
L52917b:steps+=3;
r1=LD(u32,4,(360u+r4),5411195u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5411202u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5411208u,5411203u);r4=p;pc=t;goto out;}
L529188:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52918b:steps+=5;
ST(u32,4,(380u+r4),r6,5411211u);
ST(u32,4,(376u+r4),r3,5411218u);
ST(u8,1,(360u+r4),((r3>>0)&255u),5411225u);
{u32 x=LD(u32,4,(436u+r4),5411232u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5291b9;
L5291a9:steps+=3;
r2=LD(u32,4,(416u+r4),5411241u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5411248u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5411254u,5411249u);r4=p;pc=t;goto out;}
L5291b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5291b9:steps+=5;
ST(u32,4,(436u+r4),r6,5411257u);
ST(u32,4,(432u+r4),r3,5411264u);
ST(u8,1,(416u+r4),((r3>>0)&255u),5411271u);
{u32 x=LD(u32,4,(296u+r4),5411278u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5291e7;
L5291d7:steps+=3;
r0=LD(u32,4,(276u+r4),5411287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5411294u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5411300u,5411295u);r4=p;pc=t;goto out;}
L5291e4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5291e7:steps+=6;
ST(u32,4,(296u+r4),r6,5411303u);
ST(u32,4,(292u+r4),r3,5411310u);
ST(u8,1,(276u+r4),((r3>>0)&255u),5411317u);
ST(u8,1,(960u+r4),68u,5411324u);
{u32 x=LD(u32,4,(184u+r4),5411332u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52921d;
L52920d:steps+=3;
r1=LD(u32,4,(164u+r4),5411341u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5411348u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5411354u,5411349u);r4=p;pc=t;goto out;}
L52921a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52921d:steps+=6;
r2=(916u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5411364u);r4=p;}
ST(u32,4,(188u+r4),r6,5411365u);
ST(u32,4,(184u+r4),r3,5411372u);
ST(u8,1,(168u+r4),((r3>>0)&255u),5411379u);
{u32 t=5436096u,p=r4-4;ST(u32,4,p,5411391u,5411386u);r4=p;pc=t;goto out;}
L52923f:steps+=2;
{u32 x=LD(u32,4,(940u+r4),5411391u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L529258;
L529248:steps+=3;
r0=LD(u32,4,(920u+r4),5411400u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5411407u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5411413u,5411408u);r4=p;pc=t;goto out;}
L529255:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L529258:steps+=5;
{u32 x=LD(u32,4,(884u+r4),5411416u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(940u+r4),r6,5411423u);
ST(u32,4,(936u+r4),r3,5411430u);
ST(u8,1,(920u+r4),((r3>>0)&255u),5411437u);
if(cf)goto L529286;
L529276:steps+=3;
r1=LD(u32,4,(864u+r4),5411446u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5411453u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5411459u,5411454u);r4=p;pc=t;goto out;}
L529283:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L529286:steps+=6;
r0=(60u+r4);
ST(u32,4,(884u+r4),r6,5411466u);
ST(u32,4,(880u+r4),r3,5411473u);
ST(u8,1,(864u+r4),((r3>>0)&255u),5411480u);
ST(u8,1,(960u+r4),((r3>>0)&255u),5411487u);
{u32 t=4730144u,p=r4-4;ST(u32,4,p,5411499u,5411494u);r4=p;pc=t;goto out;}
L5292ab:steps+=2;
{u32 x=LD(u32,4,(912u+r4),5411499u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5292c4;
L5292b4:steps+=3;
r2=LD(u32,4,(892u+r4),5411508u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5411515u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5411521u,5411516u);r4=p;pc=t;goto out;}
L5292c1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5292c4:steps+=9;
r1=LD(u32,4,(952u+r4),5411524u);
ST(u32,4,(0u+X->fs),r1,5411531u);
{u32 x=LD(u32,4,r4,5411538u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5411539u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5411540u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5411541u);r4+=4;r3=x;}
r1=LD(u32,4,(928u+r4),5411542u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5411556u,5411551u);r4=p;pc=t;goto out;}
L5292e4:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5411558u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5411559u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5292f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5411568u:goto L5292f0;
case 5411603u:goto L529313;
case 5411619u:goto L529323;
case 5411635u:goto L529333;
case 5411679u:goto L52935f;
case 5411720u:goto L529388;
case 5411773u:goto L5293bd;
case 5411789u:goto L5293cd;
case 5411794u:goto L5293d2;
case 5411833u:goto L5293f9;
case 5411842u:goto L529402;
case 5411856u:goto L529410;
case 5411870u:goto L52941e;
case 5411909u:goto L529445;
case 5411922u:goto L529452;
case 5411934u:goto L52945e;
case 5411983u:goto L52948f;
case 5411995u:goto L52949b;
case 5412009u:goto L5294a9;
case 5412022u:goto L5294b6;
case 5412061u:goto L5294dd;
case 5412076u:goto L5294ec;
case 5412096u:goto L529500;
case 5412108u:goto L52950c;
case 5412122u:goto L52951a;
case 5412127u:goto L52951f;
case 5412174u:goto L52954e;
case 5412188u:goto L52955c;
case 5412200u:goto L529568;
case 5412247u:goto L529597;
case 5412261u:goto L5295a5;
case 5412273u:goto L5295b1;
case 5412282u:goto L5295ba;
default:goto out_flags;}
L5292f0:steps+=14;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5411568u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5411577u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5411578u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5411579u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5411580u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=15u,p=r4-4;ST(u32,4,p,x,5411583u);r4=p;}
ST(u32,4,(44u+r4),r6,5411585u);
ST(u32,4,(52u+r4),r6,5411589u);
ST(u32,4,(56u+r4),r6,5411593u);
{u32 t=LD(u32,4,(7230400u),5411597u),p=r4-4;ST(u32,4,p,5411603u,5411597u);r4=p;pc=t;goto out;}
L529313:steps+=4;
{u32 x=32512u,p=r4-4;ST(u32,4,p,x,5411603u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5411608u);r4=p;}
ST(u32,4,(76u+r4),r0,5411609u);
{u32 t=LD(u32,4,(7230328u),5411613u),p=r4-4;ST(u32,4,p,5411619u,5411613u);r4=p;pc=t;goto out;}
L529323:steps+=4;
{u32 x=32513u,p=r4-4;ST(u32,4,p,x,5411619u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5411624u);r4=p;}
ST(u32,4,(72u+r4),r0,5411625u);
{u32 t=LD(u32,4,(7230360u),5411629u),p=r4-4;ST(u32,4,p,5411635u,5411629u);r4=p;pc=t;goto out;}
L529333:steps+=9;
ST(u32,4,(60u+r4),r0,5411635u);
r0=LD(u32,4,(7789764u),5411639u);
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5411648u);r4=p;}
ST(u32,4,(60u+r4),r0,5411649u);
ST(u32,4,(48u+r4),5406512u,5411653u);
ST(u32,4,(80u+r4),7372704u,5411661u);
ST(u32,4,(76u+r4),r6,5411669u);
{u32 t=LD(u32,4,(7230584u),5411673u),p=r4-4;ST(u32,4,p,5411679u,5411673u);r4=p;pc=t;goto out;}
L52935f:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5411679u);r4=p;}
{u32 x=2194276352u,p=r4-4;ST(u32,4,p,x,5411680u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5411689u);r4=p;}
ST(u32,4,(36u+r4),r6,5411690u);
ST(u32,4,(40u+r4),r6,5411694u);
ST(u32,4,(44u+r4),400u,5411698u);
ST(u32,4,(48u+r4),300u,5411706u);
{u32 t=LD(u32,4,(7230368u),5411714u),p=r4-4;ST(u32,4,p,5411720u,5411714u);r4=p;pc=t;goto out;}
L529388:steps+=18;
r0=LD(u32,4,(7789764u),5411720u);
r1=LD(u32,4,(36u+r4),5411725u);
{u32 x=r1,y=(LD(u32,4,(28u+r4),5411729u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(32u+r4),5411733u);
{u32 x=r2,y=(LD(u32,4,(24u+r4),5411737u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5411741u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5411742u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5411743u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5411744u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5411745u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5411746u);r4=p;}
{u32 x=80u,p=r4-4;ST(u32,4,p,x,5411747u);r4=p;}
{u32 x=80u,p=r4-4;ST(u32,4,p,x,5411749u);r4=p;}
{u32 x=2194276352u,p=r4-4;ST(u32,4,p,x,5411751u);r4=p;}
{u32 x=7372724u,p=r4-4;ST(u32,4,p,x,5411756u);r4=p;}
{u32 x=7372704u,p=r4-4;ST(u32,4,p,x,5411761u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5411766u);r4=p;}
{u32 t=LD(u32,4,(7230560u),5411767u),p=r4-4;ST(u32,4,p,5411773u,5411767u);r4=p;pc=t;goto out;}
L5293bd:steps+=4;
{u32 x=LD(u32,4,(7741536u),5411773u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r0;
r0=LD(u32,4,(7741516u),5411782u);
if(!cf)goto L5293d2;
L5293cd:steps+=1;
r0=7741516u;
L5293d2:steps+=14;
r1=LD(u32,4,(7789764u),5411794u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5411800u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5411801u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5411802u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5411803u);r4=p;}
{u32 x=84u,p=r4-4;ST(u32,4,p,x,5411804u);r4=p;}
{u32 x=384u,p=r4-4;ST(u32,4,p,x,5411806u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5411811u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5411813u);r4=p;}
{u32 x=1342179332u,p=r4-4;ST(u32,4,p,x,5411815u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5411820u);r4=p;}
{u32 x=7372740u,p=r4-4;ST(u32,4,p,x,5411821u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5411826u);r4=p;}
{u32 t=LD(u32,4,(7230364u),5411827u),p=r4-4;ST(u32,4,p,5411833u,5411827u);r4=p;pc=t;goto out;}
L5293f9:steps+=3;
r7=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5411835u);r4=p;}
{u32 t=LD(u32,4,(7230312u),5411836u),p=r4-4;ST(u32,4,p,5411842u,5411836u);r4=p;pc=t;goto out;}
L529402:steps+=5;
{u32 x=72u,p=r4-4;ST(u32,4,p,x,5411842u);r4=p;}
{u32 x=96u,p=r4-4;ST(u32,4,p,x,5411844u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5411846u);r4=p;}
r3=r0;
{u32 t=LD(u32,4,(7229776u),5411850u),p=r4-4;ST(u32,4,p,5411856u,5411850u);r4=p;pc=t;goto out;}
L529410:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5411856u);r4=p;}
r3=LD(u32,4,(7230292u),5411857u);
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5411865u);r4=p;}
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5411870u,5411868u);r4=p;pc=t;goto out;}
L52941e:steps+=15;
{u32 x=7372752u,p=r4-4;ST(u32,4,p,x,5411870u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5411875u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5411877u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5411879u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5411881u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5411883u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5411885u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5411887u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5411889u);r4=p;}
{u32 x=700u,p=r4-4;ST(u32,4,p,x,5411891u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5411896u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5411898u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5411900u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5411902u);r4=p;}
{u32 t=LD(u32,4,(7229484u),5411903u),p=r4-4;ST(u32,4,p,5411909u,5411903u);r4=p;pc=t;goto out;}
L529445:steps+=3;
{u32 x=LD(u8,1,(7732549u),5411909u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5411916u);
if(!zf)goto L52945e;
L529452:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5411922u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5411924u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5411925u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5411927u);r4=p;}
{u32 t=LD(u32,4,(7230484u),5411928u),p=r4-4;ST(u32,4,p,5411934u,5411928u);r4=p;pc=t;goto out;}
L52945e:steps+=14;
r2=LD(u32,4,(7789764u),5411934u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5411940u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5411942u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5411943u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5411945u);r4=p;}
{u32 x=168u,p=r4-4;ST(u32,4,p,x,5411946u);r4=p;}
{u32 x=384u,p=r4-4;ST(u32,4,p,x,5411951u);r4=p;}
{u32 x=92u,p=r4-4;ST(u32,4,p,x,5411956u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5411958u);r4=p;}
{u32 x=1352663044u,p=r4-4;ST(u32,4,p,x,5411960u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5411965u);r4=p;}
{u32 x=7372004u,p=r4-4;ST(u32,4,p,x,5411970u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5411975u);r4=p;}
{u32 t=LD(u32,4,(7230560u),5411977u),p=r4-4;ST(u32,4,p,5411983u,5411977u);r4=p;pc=t;goto out;}
L52948f:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5411983u);r4=p;}
ST(u32,4,(7893264u),r0,5411984u);
{u32 t=LD(u32,4,(7230312u),5411989u),p=r4-4;ST(u32,4,p,5411995u,5411989u);r4=p;pc=t;goto out;}
L52949b:steps+=5;
{u32 x=72u,p=r4-4;ST(u32,4,p,x,5411995u);r4=p;}
{u32 x=96u,p=r4-4;ST(u32,4,p,x,5411997u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5411999u);r4=p;}
r7=r0;
{u32 t=LD(u32,4,(7229776u),5412003u),p=r4-4;ST(u32,4,p,5412009u,5412003u);r4=p;pc=t;goto out;}
L5294a9:steps+=6;
r6=r0;
r0=LD(u32,4,(7893264u),5412011u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5412016u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412017u);r4=p;}
{u32 y=r6,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5412022u,5412020u);r4=p;pc=t;goto out;}
L5294b6:steps+=15;
{u32 x=7372760u,p=r4-4;ST(u32,4,p,x,5412022u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5412027u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5412029u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5412031u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5412033u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5412035u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5412037u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5412039u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5412041u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,5412043u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5412048u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5412050u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5412052u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5412054u);r4=p;}
{u32 t=LD(u32,4,(7229484u),5412055u),p=r4-4;ST(u32,4,p,5412061u,5412055u);r4=p;pc=t;goto out;}
L5294dd:steps+=3;
{u32 x=LD(u8,1,(7732549u),5412061u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(7230484u),5412068u);
if(!zf)goto L529500;
L5294ec:steps+=7;
r1=LD(u32,4,(7893240u),5412076u);
r2=LD(u32,4,(7893264u),5412082u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5412088u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5412090u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5412091u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5412093u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5412096u,5412094u);r4=p;pc=t;goto out;}
L529500:steps+=3;
r0=LD(u32,4,(7893264u),5412096u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412101u);r4=p;}
{u32 t=LD(u32,4,(7230420u),5412102u),p=r4-4;ST(u32,4,p,5412108u,5412102u);r4=p;pc=t;goto out;}
L52950c:steps+=3;
{u32 x=LD(u32,4,(7893236u),5412108u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=1342177281u;
if(!zf)goto L52951f;
L52951a:steps+=1;
r0=1476395009u;
L52951f:steps+=15;
r1=LD(u32,4,(7789764u),5412127u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5412133u);r4=p;}
r6=LD(u32,4,(7230560u),5412135u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5412141u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5412142u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5412144u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5412145u);r4=p;}
{u32 x=188u,p=r4-4;ST(u32,4,p,x,5412147u);r4=p;}
{u32 x=268u,p=r4-4;ST(u32,4,p,x,5412152u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5412157u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412159u);r4=p;}
{u32 x=7301816u,p=r4-4;ST(u32,4,p,x,5412160u);r4=p;}
{u32 x=7372020u,p=r4-4;ST(u32,4,p,x,5412165u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5412170u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5412174u,5412172u);r4=p;pc=t;goto out;}
L52954e:steps+=3;
{u32 x=LD(u8,1,(7732549u),5412174u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893252u),r0,5412181u);
if(!zf)goto L529568;
L52955c:steps+=6;
r2=LD(u32,4,(20u+r4),5412188u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5412192u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5412194u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5412195u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412197u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5412200u,5412198u);r4=p;pc=t;goto out;}
L529568:steps+=14;
r0=LD(u32,4,(7789764u),5412200u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5412205u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412207u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5412208u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5412210u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5412211u);r4=p;}
{u32 x=188u,p=r4-4;ST(u32,4,p,x,5412213u);r4=p;}
{u32 x=268u,p=r4-4;ST(u32,4,p,x,5412218u);r4=p;}
{u32 x=204u,p=r4-4;ST(u32,4,p,x,5412223u);r4=p;}
{u32 x=1342177281u,p=r4-4;ST(u32,4,p,x,5412228u);r4=p;}
{u32 x=7372012u,p=r4-4;ST(u32,4,p,x,5412233u);r4=p;}
{u32 x=7372020u,p=r4-4;ST(u32,4,p,x,5412238u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5412243u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5412247u,5412245u);r4=p;pc=t;goto out;}
L529597:steps+=3;
{u32 x=LD(u8,1,(7732549u),5412247u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893256u),r0,5412254u);
if(!zf)goto L5295b1;
L5295a5:steps+=6;
r1=LD(u32,4,(20u+r4),5412261u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5412265u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5412267u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5412268u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412270u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5412273u,5412271u);r4=p;pc=t;goto out;}
L5295b1:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5412273u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5412275u);r4=p;}
{u32 t=LD(u32,4,(7230264u),5412276u),p=r4-4;ST(u32,4,p,5412282u,5412276u);r4=p;pc=t;goto out;}
L5295ba:steps+=7;
{u32 x=LD(u32,4,r4,5412282u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5412283u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5412284u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5412285u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5412288u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5412289u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5295d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5412304u:goto L5295d0;
case 5412363u:goto L52960b;
case 5412393u:goto L529629;
case 5412427u:goto L52964b;
case 5412440u:goto L529658;
case 5412466u:goto L529672;
case 5412483u:goto L529683;
case 5412490u:goto L52968a;
case 5412508u:goto L52969c;
case 5412526u:goto L5296ae;
case 5412546u:goto L5296c2;
case 5412562u:goto L5296d2;
case 5412578u:goto L5296e2;
case 5412622u:goto L52970e;
case 5412663u:goto L529737;
case 5412716u:goto L52976c;
case 5412735u:goto L52977f;
case 5412740u:goto L529784;
case 5412779u:goto L5297ab;
case 5412791u:goto L5297b7;
case 5412817u:goto L5297d1;
case 5412829u:goto L5297dd;
case 5412844u:goto L5297ec;
case 5412854u:goto L5297f6;
case 5412859u:goto L5297fb;
case 5412862u:goto L5297fe;
case 5412908u:goto L52982c;
case 5412920u:goto L529838;
case 5412946u:goto L529852;
case 5412958u:goto L52985e;
case 5412973u:goto L52986d;
case 5412989u:goto L52987d;
case 5412997u:goto L529885;
case 5413049u:goto L5298b9;
case 5413090u:goto L5298e2;
case 5413103u:goto L5298ef;
case 5413118u:goto L5298fe;
case 5413121u:goto L529901;
case 5413162u:goto L52992a;
case 5413175u:goto L529937;
case 5413190u:goto L529946;
case 5413199u:goto L52994f;
case 5413215u:goto L52995f;
case 5413219u:goto L529963;
case 5413227u:goto L52996b;
case 5413238u:goto L529976;
case 5413249u:goto L529981;
case 5413259u:goto L52998b;
case 5413263u:goto L52998f;
case 5413270u:goto L529996;
case 5413285u:goto L5299a5;
case 5413294u:goto L5299ae;
case 5413301u:goto L5299b5;
case 5413308u:goto L5299bc;
case 5413325u:goto L5299cd;
default:goto out_flags;}
L5295d0:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5412304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(268u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5412316u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(264u+r4),r0,5412323u);
r0=LD(u32,4,(8u+r5),5412330u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412333u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5412334u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5412335u);r4=p;}
r2=(120u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5412340u);r4=p;}
ST(u32,4,(24u+r4),r0,5412341u);
ST(u32,4,(20u+r4),r1,5412345u);
ST(u32,4,(124u+r4),148u,5412349u);
{u32 t=LD(u32,4,(7229808u),5412357u),p=r4-4;ST(u32,4,p,5412363u,5412357u);r4=p;pc=t;goto out;}
L52960b:steps+=8;
{u32 x=LD(u32,4,(136u+r4),5412363u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(7229776u),5412371u);
{u32 x=72u,p=r4-4;ST(u32,4,p,x,5412377u);r4=p;}
{u32 x=96u,p=r4-4;ST(u32,4,p,x,5412379u);r4=p;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5412384u);r4=p;}
ST(u8,1,(7732549u),((r0>>0)&255u),5412386u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5412393u,5412391u);r4=p;pc=t;goto out;}
L529629:steps+=18;
{u32 x=7372772u,p=r4-4;ST(u32,4,p,x,5412393u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412400u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412401u);r4=p;}
r7=LD(u32,4,(7229484u),5412402u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412408u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412409u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412410u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412411u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412412u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412413u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,5412414u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412419u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412420u);r4=p;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412423u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412424u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5412427u,5412425u);r4=p;pc=t;goto out;}
L52964b:steps+=5;
{u32 x=72u,p=r4-4;ST(u32,4,p,x,5412427u);r4=p;}
{u32 x=96u,p=r4-4;ST(u32,4,p,x,5412429u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,5412431u);r4=p;}
ST(u32,4,(7893240u),r0,5412433u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5412440u,5412438u);r4=p;pc=t;goto out;}
L529658:steps+=16;
{u32 x=7372772u,p=r4-4;ST(u32,4,p,x,5412440u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412445u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412446u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412447u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412448u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412449u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412450u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412451u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412452u);r4=p;}
{u32 x=700u,p=r4-4;ST(u32,4,p,x,5412453u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412458u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412459u);r4=p;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412462u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412463u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5412466u,5412464u);r4=p;pc=t;goto out;}
L529672:steps+=4;
{u32 x=32512u,p=r4-4;ST(u32,4,p,x,5412466u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412471u);r4=p;}
ST(u32,4,(7893244u),r0,5412472u);
{u32 t=LD(u32,4,(7230328u),5412477u),p=r4-4;ST(u32,4,p,5412483u,5412477u);r4=p;pc=t;goto out;}
L529683:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412483u);r4=p;}
{u32 t=LD(u32,4,(7230388u),5412484u),p=r4-4;ST(u32,4,p,5412490u,5412484u);r4=p;pc=t;goto out;}
L52968a:steps+=6;
r1=LD(u32,4,(20u+r4),5412490u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5412494u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412496u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5412497u);r4=p;}
r1=7741344u;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5412508u,5412503u);r4=p;pc=t;goto out;}
L52969c:steps+=6;
r2=LD(u32,4,(16u+r4),5412508u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5412512u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412514u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5412515u);r4=p;}
r1=7741372u;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5412526u,5412521u);r4=p;pc=t;goto out;}
L5296ae:steps+=5;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,5412526u);r4=p;}
ST(u32,4,(56u+r4),r3,5412528u);
ST(u32,4,(64u+r4),r3,5412532u);
ST(u32,4,(68u+r4),r3,5412536u);
{u32 t=LD(u32,4,(7230400u),5412540u),p=r4-4;ST(u32,4,p,5412546u,5412540u);r4=p;pc=t;goto out;}
L5296c2:steps+=4;
ST(u32,4,(80u+r4),r0,5412546u);
{u32 x=32512u,p=r4-4;ST(u32,4,p,x,5412550u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412555u);r4=p;}
{u32 t=LD(u32,4,(7230328u),5412556u),p=r4-4;ST(u32,4,p,5412562u,5412556u);r4=p;pc=t;goto out;}
L5296d2:steps+=4;
{u32 x=32513u,p=r4-4;ST(u32,4,p,x,5412562u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412567u);r4=p;}
ST(u32,4,(84u+r4),r0,5412568u);
{u32 t=LD(u32,4,(7230360u),5412572u),p=r4-4;ST(u32,4,p,5412578u,5412572u);r4=p;pc=t;goto out;}
L5296e2:steps+=9;
ST(u32,4,(72u+r4),r0,5412578u);
r0=LD(u32,4,(7789764u),5412582u);
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5412591u);r4=p;}
ST(u32,4,(72u+r4),r0,5412592u);
ST(u32,4,(60u+r4),5406336u,5412596u);
ST(u32,4,(92u+r4),7372780u,5412604u);
ST(u32,4,(88u+r4),r3,5412612u);
{u32 t=LD(u32,4,(7230584u),5412616u),p=r4-4;ST(u32,4,p,5412622u,5412616u);r4=p;pc=t;goto out;}
L52970e:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412622u);r4=p;}
{u32 x=2194276352u,p=r4-4;ST(u32,4,p,x,5412623u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5412632u);r4=p;}
ST(u32,4,(44u+r4),r3,5412633u);
ST(u32,4,(48u+r4),r3,5412637u);
ST(u32,4,(52u+r4),400u,5412641u);
ST(u32,4,(56u+r4),300u,5412649u);
{u32 t=LD(u32,4,(7230368u),5412657u),p=r4-4;ST(u32,4,p,5412663u,5412657u);r4=p;pc=t;goto out;}
L529737:steps+=18;
r0=LD(u32,4,(7789764u),5412663u);
r1=LD(u32,4,(44u+r4),5412668u);
{u32 x=r1,y=(LD(u32,4,(36u+r4),5412672u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(40u+r4),5412676u);
{u32 x=r2,y=(LD(u32,4,(32u+r4),5412680u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412684u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412685u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412686u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412687u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5412688u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5412689u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5412690u);r4=p;}
{u32 x=64u,p=r4-4;ST(u32,4,p,x,5412692u);r4=p;}
{u32 x=2194276352u,p=r4-4;ST(u32,4,p,x,5412694u);r4=p;}
{u32 x=7372792u,p=r4-4;ST(u32,4,p,x,5412699u);r4=p;}
{u32 x=7372820u,p=r4-4;ST(u32,4,p,x,5412704u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412709u);r4=p;}
{u32 t=LD(u32,4,(7230364u),5412710u),p=r4-4;ST(u32,4,p,5412716u,5412710u);r4=p;pc=t;goto out;}
L52976c:steps+=4;
{u32 x=LD(u32,4,(7741480u),5412716u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(7741460u),5412723u);
ST(u32,4,(24u+r4),r0,5412729u);
if(!cf)goto L529784;
L52977f:steps+=1;
r1=7741460u;
L529784:steps+=14;
r2=LD(u32,4,(7789764u),5412740u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412746u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5412747u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412748u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412749u);r4=p;}
{u32 x=84u,p=r4-4;ST(u32,4,p,x,5412750u);r4=p;}
{u32 x=384u,p=r4-4;ST(u32,4,p,x,5412752u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5412757u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5412759u);r4=p;}
{u32 x=1342179332u,p=r4-4;ST(u32,4,p,x,5412761u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5412766u);r4=p;}
{u32 x=7372740u,p=r4-4;ST(u32,4,p,x,5412767u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412772u);r4=p;}
{u32 t=LD(u32,4,(7230364u),5412773u),p=r4-4;ST(u32,4,p,5412779u,5412773u);r4=p;pc=t;goto out;}
L5297ab:steps+=5;
{u32 x=72u,p=r4-4;ST(u32,4,p,x,5412779u);r4=p;}
{u32 x=96u,p=r4-4;ST(u32,4,p,x,5412781u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,5412783u);r4=p;}
ST(u32,4,(40u+r4),r0,5412785u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5412791u,5412789u);r4=p;pc=t;goto out;}
L5297b7:steps+=16;
{u32 x=7372752u,p=r4-4;ST(u32,4,p,x,5412791u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412796u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412797u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412798u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412799u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412800u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412801u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412802u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412803u);r4=p;}
{u32 x=700u,p=r4-4;ST(u32,4,p,x,5412804u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412809u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412810u);r4=p;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412813u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412814u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5412817u,5412815u);r4=p;pc=t;goto out;}
L5297d1:steps+=3;
{u32 x=LD(u8,1,(7732549u),5412817u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5412823u);
if(!zf)goto L5297ec;
L5297dd:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412829u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412830u);r4=p;}
r0=LD(u32,4,(36u+r4),5412831u);
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5412835u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412837u);r4=p;}
{u32 t=LD(u32,4,(7230484u),5412838u),p=r4-4;ST(u32,4,p,5412844u,5412838u);r4=p;pc=t;goto out;}
L5297ec:steps+=3;
r0=LD(u32,4,(16u+r4),5412844u);
{u32 x=LD(u32,4,(24u+r0),5412848u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5297fb;
L5297f6:steps+=2;
r0=LD(u32,4,(4u+r0),5412854u);
goto L5297fe;
L5297fb:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5297fe:steps+=15;
r1=LD(u32,4,(7789764u),5412862u);
r2=LD(u32,4,(24u+r4),5412868u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412872u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5412873u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412874u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5412875u);r4=p;}
{u32 x=168u,p=r4-4;ST(u32,4,p,x,5412876u);r4=p;}
{u32 x=384u,p=r4-4;ST(u32,4,p,x,5412881u);r4=p;}
{u32 x=92u,p=r4-4;ST(u32,4,p,x,5412886u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5412888u);r4=p;}
{u32 x=1352665092u,p=r4-4;ST(u32,4,p,x,5412890u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412895u);r4=p;}
{u32 x=7372004u,p=r4-4;ST(u32,4,p,x,5412896u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412901u);r4=p;}
{u32 t=LD(u32,4,(7230560u),5412902u),p=r4-4;ST(u32,4,p,5412908u,5412902u);r4=p;pc=t;goto out;}
L52982c:steps+=5;
{u32 x=72u,p=r4-4;ST(u32,4,p,x,5412908u);r4=p;}
{u32 x=96u,p=r4-4;ST(u32,4,p,x,5412910u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5412912u);r4=p;}
ST(u32,4,(40u+r4),r0,5412914u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5412920u,5412918u);r4=p;pc=t;goto out;}
L529838:steps+=16;
{u32 x=7372760u,p=r4-4;ST(u32,4,p,x,5412920u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412925u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412926u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412927u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412928u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412929u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412930u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412931u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412932u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,5412933u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412938u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412939u);r4=p;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412942u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412943u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5412946u,5412944u);r4=p;pc=t;goto out;}
L529852:steps+=3;
{u32 x=LD(u8,1,(7732549u),5412946u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r0,5412952u);
if(!zf)goto L52986d;
L52985e:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5412958u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412959u);r4=p;}
r0=LD(u32,4,(36u+r4),5412960u);
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5412964u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5412966u);r4=p;}
{u32 t=LD(u32,4,(7230484u),5412967u),p=r4-4;ST(u32,4,p,5412973u,5412967u);r4=p;pc=t;goto out;}
L52986d:steps+=3;
{u32 x=LD(u32,4,(7893236u),5412973u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),1342177281u,5412979u);
if(!zf)goto L529885;
L52987d:steps+=1;
ST(u32,4,(16u+r4),1476395009u,5412989u);
L529885:steps+=19;
{u32 x=LD(u32,4,(7741504u),5412997u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=49u;
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r7=LD(u32,4,(24u+r4),5413018u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=r2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=5413036u;if(X->exec(X->cpu,21,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5413036u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
r0=8u;
if(zf)goto L529901;
L5298b9:steps+=15;
r0=LD(u32,4,(7789764u),5413049u);
r1=LD(u32,4,(16u+r4),5413054u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5413058u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5413059u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5413060u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5413061u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5413062u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5413064u);r4=p;}
{u32 x=268u,p=r4-4;ST(u32,4,p,x,5413065u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,5413070u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5413072u);r4=p;}
{u32 x=7372840u,p=r4-4;ST(u32,4,p,x,5413073u);r4=p;}
{u32 x=7372020u,p=r4-4;ST(u32,4,p,x,5413078u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5413083u);r4=p;}
{u32 t=LD(u32,4,(7230560u),5413084u),p=r4-4;ST(u32,4,p,5413090u,5413084u);r4=p;pc=t;goto out;}
L5298e2:steps+=3;
{u32 x=LD(u8,1,(7732549u),5413090u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893252u),r0,5413096u);
if(!zf)goto L5298fe;
L5298ef:steps+=6;
r2=LD(u32,4,(20u+r4),5413103u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5413107u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5413108u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5413109u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5413111u);r4=p;}
{u32 t=LD(u32,4,(7230484u),5413112u),p=r4-4;ST(u32,4,p,5413118u,5413112u);r4=p;pc=t;goto out;}
L5298fe:steps+=1;
r0=(16u+r6);
L529901:steps+=14;
r1=LD(u32,4,(7789764u),5413121u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5413127u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5413128u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5413129u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5413130u);r4=p;}
{u32 x=24u,p=r4-4;ST(u32,4,p,x,5413131u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5413133u);r4=p;}
{u32 x=268u,p=r4-4;ST(u32,4,p,x,5413134u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5413139u);r4=p;}
{u32 x=1342177281u,p=r4-4;ST(u32,4,p,x,5413140u);r4=p;}
{u32 x=7372852u,p=r4-4;ST(u32,4,p,x,5413145u);r4=p;}
{u32 x=7372020u,p=r4-4;ST(u32,4,p,x,5413150u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5413155u);r4=p;}
{u32 t=LD(u32,4,(7230560u),5413156u),p=r4-4;ST(u32,4,p,5413162u,5413156u);r4=p;pc=t;goto out;}
L52992a:steps+=3;
{u32 x=LD(u8,1,(7732549u),5413162u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(7893256u),r0,5413168u);
if(!zf)goto L529946;
L529937:steps+=6;
r2=LD(u32,4,(20u+r4),5413175u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5413179u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5413180u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,5413181u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5413183u);r4=p;}
{u32 t=LD(u32,4,(7230484u),5413184u),p=r4-4;ST(u32,4,p,5413190u,5413184u);r4=p;pc=t;goto out;}
L529946:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5413190u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5413192u);r4=p;}
{u32 t=LD(u32,4,(7230264u),5413193u),p=r4-4;ST(u32,4,p,5413199u,5413193u);r4=p;pc=t;goto out;}
L52994f:steps+=7;
r6=LD(u32,4,(7230580u),5413199u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5413205u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5413206u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5413207u);r4=p;}
r0=(104u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5413212u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5413215u,5413213u);r4=p;pc=t;goto out;}
L52995f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L52998f;
L529963:steps+=2;
{u32 x=LD(u8,1,(7893250u),5413219u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52998f;
L52996b:steps+=3;
r1=(92u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5413231u);r4=p;}
{u32 t=LD(u32,4,(7230572u),5413232u),p=r4-4;ST(u32,4,p,5413238u,5413232u);r4=p;pc=t;goto out;}
L529976:steps+=3;
r2=(92u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5413242u);r4=p;}
{u32 t=LD(u32,4,(7230268u),5413243u),p=r4-4;ST(u32,4,p,5413249u,5413243u);r4=p;pc=t;goto out;}
L529981:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5413249u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5413250u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5413251u);r4=p;}
r0=(104u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5413256u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5413259u,5413257u);r4=p;pc=t;goto out;}
L52998b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=5413219u;goto out_flags;}goto L529963;}
L52998f:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5413263u);r4=p;}
{u32 t=LD(u32,4,(7230244u),5413264u),p=r4-4;ST(u32,4,p,5413270u,5413264u);r4=p;pc=t;goto out;}
L529996:steps+=4;
r1=LD(u32,4,(7893240u),5413270u);
r6=LD(u32,4,(7229504u),5413276u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5413282u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5413285u,5413283u);r4=p;pc=t;goto out;}
L5299a5:steps+=3;
r2=LD(u32,4,(7893244u),5413285u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5413291u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5413294u,5413292u);r4=p;pc=t;goto out;}
L5299ae:steps+=3;
r0=LD(u32,4,(20u+r4),5413294u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5413298u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5413301u,5413299u);r4=p;pc=t;goto out;}
L5299b5:steps+=3;
r1=LD(u32,4,(48u+r4),5413301u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5413305u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5413308u,5413306u);r4=p;pc=t;goto out;}
L5299bc:steps+=6;
r1=LD(u32,4,(276u+r4),5413308u);
{u32 x=LD(u32,4,r4,5413315u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5413316u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5413317u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5413325u,5413320u);r4=p;pc=t;goto out;}
L5299cd:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5413327u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5413328u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5299e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5413344u:goto L5299e0;
case 5413477u:goto L529a65;
case 5413491u:goto L529a73;
case 5413505u:goto L529a81;
case 5413512u:goto L529a88;
case 5413517u:goto L529a8d;
case 5413522u:goto L529a92;
case 5413556u:goto L529ab4;
case 5413569u:goto L529ac1;
case 5413578u:goto L529aca;
case 5413596u:goto L529adc;
case 5413609u:goto L529ae9;
case 5413619u:goto L529af3;
case 5413628u:goto L529afc;
case 5413646u:goto L529b0e;
case 5413659u:goto L529b1b;
case 5413685u:goto L529b35;
case 5413702u:goto L529b46;
case 5413712u:goto L529b50;
case 5413721u:goto L529b59;
case 5413739u:goto L529b6b;
case 5413753u:goto L529b79;
case 5413765u:goto L529b85;
case 5413776u:goto L529b90;
case 5413788u:goto L529b9c;
case 5413808u:goto L529bb0;
case 5413840u:goto L529bd0;
case 5413849u:goto L529bd9;
case 5413869u:goto L529bed;
case 5413902u:goto L529c0e;
case 5413925u:goto L529c25;
case 5413948u:goto L529c3c;
case 5413970u:goto L529c52;
case 5413981u:goto L529c5d;
case 5413991u:goto L529c67;
case 5413994u:goto L529c6a;
case 5414017u:goto L529c81;
case 5414027u:goto L529c8b;
case 5414030u:goto L529c8e;
case 5414051u:goto L529ca3;
case 5414061u:goto L529cad;
case 5414064u:goto L529cb0;
case 5414095u:goto L529ccf;
case 5414105u:goto L529cd9;
case 5414108u:goto L529cdc;
case 5414119u:goto L529ce7;
case 5414130u:goto L529cf2;
case 5414142u:goto L529cfe;
case 5414162u:goto L529d12;
case 5414192u:goto L529d30;
case 5414201u:goto L529d39;
case 5414221u:goto L529d4d;
case 5414258u:goto L529d72;
case 5414281u:goto L529d89;
case 5414304u:goto L529da0;
case 5414326u:goto L529db6;
case 5414340u:goto L529dc4;
case 5414350u:goto L529dce;
case 5414353u:goto L529dd1;
case 5414382u:goto L529dee;
case 5414392u:goto L529df8;
case 5414395u:goto L529dfb;
case 5414413u:goto L529e0d;
case 5414423u:goto L529e17;
case 5414426u:goto L529e1a;
case 5414444u:goto L529e2c;
case 5414454u:goto L529e36;
case 5414457u:goto L529e39;
case 5414468u:goto L529e44;
case 5414503u:goto L529e67;
default:goto out_flags;}
L5299e0:steps+=31;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5413344u);r4=p;}
{u32 x=7113034u,p=r4-4;ST(u32,4,p,x,5413346u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5413351u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5413357u);r4=p;}
{u32 x=r4,y=(552u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5413364u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(548u+r4),r0,5413371u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5413378u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5413379u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5413380u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5413381u);r4=p;}
r0=LD(u32,4,(7721152u),5413382u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5413389u);r4=p;}
r0=(572u+r4);
ST(u32,4,(0u+X->fs),r0,5413397u);
r5=LD(u32,4,(588u+r4),5413403u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(52u+r4),r3,5413412u);
ST(u32,4,(24u+r5),15u,5413416u);
ST(u32,4,(20u+r5),r3,5413423u);
ST(u32,4,(140u+r4),r5,5413426u);
ST(u8,1,(4u+r5),((r3>>0)&255u),5413433u);
r0=(144u+r4);
ST(u32,4,(580u+r4),r3,5413443u);
r7=1u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5413455u);r4=p;}
ST(u32,4,(56u+r4),r7,5413456u);
ST(u32,4,(148u+r4),148u,5413460u);
{u32 t=LD(u32,4,(7229808u),5413471u),p=r4-4;ST(u32,4,p,5413477u,5413471u);r4=p;pc=t;goto out;}
L529a65:steps+=4;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,5413477u);r4=p;}
{u32 x=7372864u,p=r4-4;ST(u32,4,p,x,5413479u);r4=p;}
r1=r5;
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5413491u,5413486u);r4=p;pc=t;goto out;}
L529a73:steps+=4;
{u32 x=LD(u32,4,(160u+r4),5413491u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5413499u);r4=p;}
r1=r5;
if(!zf)goto L529a88;
L529a81:steps+=2;
{u32 x=7372880u,p=r4-4;ST(u32,4,p,x,5413505u);r4=p;}
goto L529a8d;
L529a88:steps+=1;
{u32 x=7372884u,p=r4-4;ST(u32,4,p,x,5413512u);r4=p;}
L529a8d:steps+=1;
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5413522u,5413517u);r4=p;pc=t;goto out;}
L529a92:steps+=8;
r1=LD(u32,4,(152u+r4),5413522u);
r2=LD(u32,4,(148u+r4),5413529u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5413536u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5413537u);r4=p;}
r0=(300u+r4);
{u32 x=7356768u,p=r4-4;ST(u32,4,p,x,5413545u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5413550u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5413556u,5413551u);r4=p;pc=t;goto out;}
L529ab4:steps+=3;
r0=(308u+r4);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
L529ac1:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5413569u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5413569u;goto out_flags;}goto L529ac1;}
L529aca:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5413580u);r4=p;}
r1=(296u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5413588u);r4=p;}
r1=r5;
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5413596u,5413591u);r4=p;pc=t;goto out;}
L529adc:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5413596u);r4=p;}
{u32 x=7314436u,p=r4-4;ST(u32,4,p,x,5413597u);r4=p;}
r1=r5;
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5413609u,5413604u);r4=p;pc=t;goto out;}
L529ae9:steps+=2;
r0=(164u+r4);
r6=(1u+r0);
L529af3:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5413619u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5413619u;goto out_flags;}goto L529af3;}
L529afc:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5413630u);r4=p;}
r2=(168u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5413638u);r4=p;}
r1=r5;
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5413646u,5413641u);r4=p;pc=t;goto out;}
L529b0e:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5413646u);r4=p;}
{u32 x=7314436u,p=r4-4;ST(u32,4,p,x,5413647u);r4=p;}
r1=r5;
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5413659u,5413654u);r4=p;pc=t;goto out;}
L529b1b:steps+=6;
r0=LD(u32,4,(156u+r4),5413659u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5413666u);r4=p;}
r1=(296u+r4);
{u32 x=7324264u,p=r4-4;ST(u32,4,p,x,5413674u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5413679u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5413685u,5413680u);r4=p;pc=t;goto out;}
L529b35:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,5413688u);r4=p;}
{u32 x=7372888u,p=r4-4;ST(u32,4,p,x,5413690u);r4=p;}
r1=r5;
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5413702u,5413697u);r4=p;pc=t;goto out;}
L529b46:steps+=2;
r0=(292u+r4);
r6=(1u+r0);
L529b50:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5413712u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5413712u;goto out_flags;}goto L529b50;}
L529b59:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5413723u);r4=p;}
r2=(296u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5413731u);r4=p;}
r1=r5;
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5413739u,5413734u);r4=p;pc=t;goto out;}
L529b6b:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5413739u);r4=p;}
{u32 x=7322784u,p=r4-4;ST(u32,4,p,x,5413741u);r4=p;}
r1=r5;
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5413753u,5413748u);r4=p;pc=t;goto out;}
L529b79:steps+=2;
{u32 x=LD(u32,4,(7893236u),5413753u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L529e44;
L529b85:steps+=2;
{u32 x=7372896u,p=r4-4;ST(u32,4,p,x,5413765u);r4=p;}
{u32 t=LD(u32,4,(7229772u),5413770u),p=r4-4;ST(u32,4,p,5413776u,5413770u);r4=p;pc=t;goto out;}
L529b90:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5413778u);
if(zf)goto L529ce7;
L529b9c:steps+=5;
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5413788u);r4=p;}
r1=(316u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5413800u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5413801u);r4=p;}
{u32 t=LD(u32,4,(7229832u),5413802u),p=r4-4;ST(u32,4,p,5413808u,5413802u);r4=p;pc=t;goto out;}
L529bb0:steps+=6;
r0=(312u+r4);
ST(u32,4,(48u+r4),15u,5413815u);
ST(u32,4,(44u+r4),r3,5413823u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5413827u);
r6=(1u+r0);
r3=(0u+r3);
L529bd0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5413840u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5413840u;goto out_flags;}goto L529bd0;}
L529bd9:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5413851u);r4=p;}
r2=(316u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5413859u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5413869u,5413864u);r4=p;pc=t;goto out;}
L529bed:steps+=9;
ST(u32,4,(580u+r4),r7,5413869u);
r1=LD(u32,4,(7893236u),5413876u);
r0=LD(u32,4,(0u+r1),5413882u);
r0=LD(u32,4,(152u+r0),5413884u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5413894u);r4=p;}
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5413899u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5413902u,5413900u);r4=p;pc=t;goto out;}
L529c0e:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5413902u);r4=p;}
r7=7372908u;
r6=(88u+r4);
ST(u8,1,(584u+r4),2u,5413912u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5413925u,5413920u);r4=p;pc=t;goto out;}
L529c25:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5413925u);r4=p;}
r7=7322784u;
r6=(64u+r4);
ST(u8,1,(588u+r4),3u,5413935u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5413948u,5413943u);r4=p;pc=t;goto out;}
L529c3c:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5413951u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5413953u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5413954u);r4=p;}
r1=r5;
ST(u8,1,(592u+r4),4u,5413957u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5413970u,5413965u);r4=p;pc=t;goto out;}
L529c52:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(80u+r4),5413975u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L529c6a;
L529c5d:steps+=3;
r1=LD(u32,4,(60u+r4),5413981u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5413985u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5413991u,5413986u);r4=p;pc=t;goto out;}
L529c67:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L529c6a:steps+=6;
{u32 x=LD(u32,4,(108u+r4),5413994u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(80u+r4),r7,5414003u);
ST(u32,4,(76u+r4),r3,5414007u);
ST(u8,1,(60u+r4),((r3>>0)&255u),5414011u);
if(cf)goto L529c8e;
L529c81:steps+=3;
r2=LD(u32,4,(88u+r4),5414017u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5414021u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5414027u,5414022u);r4=p;pc=t;goto out;}
L529c8b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L529c8e:steps+=5;
{u32 x=LD(u32,4,(136u+r4),5414030u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r7,5414037u);
ST(u32,4,(104u+r4),r3,5414041u);
ST(u8,1,(88u+r4),((r3>>0)&255u),5414045u);
if(cf)goto L529cb0;
L529ca3:steps+=3;
r0=LD(u32,4,(116u+r4),5414051u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414055u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5414061u,5414056u);r4=p;pc=t;goto out;}
L529cad:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L529cb0:steps+=6;
ST(u8,1,(580u+r4),((r3>>0)&255u),5414064u);
{u32 x=LD(u32,4,(48u+r4),5414071u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r7,5414075u);
ST(u32,4,(132u+r4),r3,5414082u);
ST(u8,1,(116u+r4),((r3>>0)&255u),5414089u);
if(cf)goto L529cdc;
L529ccf:steps+=3;
r1=LD(u32,4,(28u+r4),5414095u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5414099u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5414105u,5414100u);r4=p;pc=t;goto out;}
L529cd9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L529cdc:steps+=3;
r2=LD(u32,4,(20u+r4),5414108u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5414112u);r4=p;}
{u32 t=LD(u32,4,(7229784u),5414113u),p=r4-4;ST(u32,4,p,5414119u,5414113u);r4=p;pc=t;goto out;}
L529ce7:steps+=2;
{u32 x=7372920u,p=r4-4;ST(u32,4,p,x,5414119u);r4=p;}
{u32 t=LD(u32,4,(7229772u),5414124u),p=r4-4;ST(u32,4,p,5414130u,5414124u);r4=p;pc=t;goto out;}
L529cf2:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5414132u);
if(zf)goto L529e44;
L529cfe:steps+=5;
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5414142u);r4=p;}
r1=(316u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5414154u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414155u);r4=p;}
{u32 t=LD(u32,4,(7229832u),5414156u),p=r4-4;ST(u32,4,p,5414162u,5414156u);r4=p;pc=t;goto out;}
L529d12:steps+=6;
r0=(312u+r4);
ST(u32,4,(48u+r4),15u,5414169u);
ST(u32,4,(44u+r4),r3,5414177u);
ST(u8,1,(28u+r4),((r3>>0)&255u),5414181u);
r6=(1u+r0);
r4=(0u+r4);
L529d30:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5414192u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5414192u;goto out_flags;}goto L529d30;}
L529d39:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414203u);r4=p;}
r2=(316u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5414211u);r4=p;}
r1=(32u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5414221u,5414216u);r4=p;pc=t;goto out;}
L529d4d:steps+=9;
ST(u32,4,(580u+r4),5u,5414221u);
r1=LD(u32,4,(7893236u),5414232u);
r0=LD(u32,4,(0u+r1),5414238u);
r0=LD(u32,4,(152u+r0),5414240u);
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5414250u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5414255u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5414258u,5414256u);r4=p;pc=t;goto out;}
L529d72:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414258u);r4=p;}
r7=7372932u;
r6=(88u+r4);
ST(u8,1,(584u+r4),6u,5414268u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5414281u,5414276u);r4=p;pc=t;goto out;}
L529d89:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414281u);r4=p;}
r7=7322784u;
r6=(120u+r4);
ST(u8,1,(588u+r4),7u,5414291u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5414304u,5414299u);r4=p;pc=t;goto out;}
L529da0:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5414307u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5414309u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414310u);r4=p;}
r1=r5;
ST(u8,1,(592u+r4),8u,5414313u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5414326u,5414321u);r4=p;pc=t;goto out;}
L529db6:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(136u+r4),5414331u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L529dd1;
L529dc4:steps+=3;
r1=LD(u32,4,(116u+r4),5414340u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5414344u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5414350u,5414345u);r4=p;pc=t;goto out;}
L529dce:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L529dd1:steps+=6;
{u32 x=LD(u32,4,(108u+r4),5414353u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(136u+r4),r7,5414362u);
ST(u32,4,(132u+r4),r3,5414369u);
ST(u8,1,(116u+r4),((r3>>0)&255u),5414376u);
if(cf)goto L529dfb;
L529dee:steps+=3;
r2=LD(u32,4,(88u+r4),5414382u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5414386u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5414392u,5414387u);r4=p;pc=t;goto out;}
L529df8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L529dfb:steps+=5;
{u32 x=LD(u32,4,(80u+r4),5414395u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),r7,5414399u);
ST(u32,4,(104u+r4),r3,5414403u);
ST(u8,1,(88u+r4),((r3>>0)&255u),5414407u);
if(cf)goto L529e1a;
L529e0d:steps+=3;
r0=LD(u32,4,(60u+r4),5414413u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414417u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5414423u,5414418u);r4=p;pc=t;goto out;}
L529e17:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L529e1a:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5414426u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r7,5414430u);
ST(u32,4,(76u+r4),r3,5414434u);
ST(u8,1,(60u+r4),((r3>>0)&255u),5414438u);
if(cf)goto L529e39;
L529e2c:steps+=3;
r1=LD(u32,4,(28u+r4),5414444u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5414448u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5414454u,5414449u);r4=p;pc=t;goto out;}
L529e36:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L529e39:steps+=3;
r2=LD(u32,4,(20u+r4),5414457u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5414461u);r4=p;}
{u32 t=LD(u32,4,(7229784u),5414462u),p=r4-4;ST(u32,4,p,5414468u,5414462u);r4=p;pc=t;goto out;}
L529e44:steps+=11;
r0=r5;
r1=LD(u32,4,(572u+r4),5414470u);
ST(u32,4,(0u+X->fs),r1,5414477u);
{u32 x=LD(u32,4,r4,5414484u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5414485u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5414486u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5414487u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5414488u);r4+=4;r3=x;}
r1=LD(u32,4,(548u+r4),5414489u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5414503u,5414498u);r4=p;pc=t;goto out;}
L529e67:steps+=2;
{u32 x=r4,y=(564u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5414509u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f529e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5414512u:goto L529e70;
default:goto out_flags;}
L529e70:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),7381892u,5414514u);
ST(u32,4,(36u+r0),15u,5414520u);
ST(u32,4,(32u+r0),r1,5414527u);
ST(u8,1,(16u+r0),((r1>>0)&255u),5414530u);
ST(u32,4,(4u+r0),r2,5414533u);
ST(u8,1,(40u+r0),((r1>>0)&255u),5414536u);
ST(u32,4,(8u+r0),r1,5414539u);
{pc=LD(u32,4,r4,5414542u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f529e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5414544u:goto L529e90;
case 5414552u:goto L529e98;
case 5414559u:goto L529e9f;
case 5414565u:goto L529ea5;
case 5414568u:goto L529ea8;
default:goto out_flags;}
L529e90:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5414544u);r4=p;}
r6=r1;
{u32 t=5414928u,p=r4-4;ST(u32,4,p,5414552u,5414547u);r4=p;pc=t;goto out;}
L529e98:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5414552u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L529ea8;
L529e9f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5414559u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5414565u,5414560u);r4=p;pc=t;goto out;}
L529ea5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L529ea8:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5414570u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5414571u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f529eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5414576u:goto L529eb0;
case 5414624u:goto L529ee0;
case 5414635u:goto L529eeb;
case 5414636u:goto L529eec;
case 5414657u:goto L529f01;
case 5414666u:goto L529f0a;
case 5414681u:goto L529f19;
case 5414704u:goto L529f30;
case 5414718u:goto L529f3e;
case 5414728u:goto L529f48;
case 5414731u:goto L529f4b;
case 5414743u:goto L529f57;
case 5414758u:goto L529f66;
case 5414768u:goto L529f70;
case 5414771u:goto L529f73;
case 5414778u:goto L529f7a;
case 5414790u:goto L529f86;
case 5414803u:goto L529f93;
case 5414808u:goto L529f98;
case 5414811u:goto L529f9b;
case 5414826u:goto L529faa;
case 5414846u:goto L529fbe;
case 5414852u:goto L529fc4;
case 5414862u:goto L529fce;
case 5414865u:goto L529fd1;
case 5414892u:goto L529fec;
case 5414902u:goto L529ff6;
case 5414905u:goto L529ff9;
default:goto out_flags;}
L529eb0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5414576u);r4=p;}
{u32 x=7093432u,p=r4-4;ST(u32,4,p,x,5414578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5414583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414589u);r4=p;}
{u32 x=r4,y=(84u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5414593u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5414594u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5414595u);r4=p;}
r0=LD(u32,4,(7721152u),5414596u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414603u);r4=p;}
r0=(100u+r4);
ST(u32,4,(0u+X->fs),r0,5414608u);
{u32 x=LD(u8,1,(40u+r7),5414614u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L529ff9;
L529ee0:steps+=3;
r0=LD(u32,4,(8u+r7),5414624u);
ST(u8,1,(40u+r7),1u,5414627u);
{u32 t=5396992u,p=r4-4;ST(u32,4,p,5414636u,5414631u);r4=p;pc=t;goto out;}
L529eeb:steps+=1;
X->fpc=5414635u;X->fault=2;goto fault;
L529eec:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5414636u);r4=p;}
r6=r0;
r0=LD(u32,4,(120u+r4),5414640u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5414644u);r4=p;}
r5=(12u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414649u);r4=p;}
r1=r5;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5414657u,5414652u);r4=p;pc=t;goto out;}
L529f01:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=16u;
if(((sf^of)|zf))goto L529f4b;
L529f0a:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5414666u);r4=p;}
{u32 x=7372948u,p=r4-4;ST(u32,4,p,x,5414667u);r4=p;}
r6=(52u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5414681u,5414676u);r4=p;pc=t;goto out;}
L529f19:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5414684u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5414686u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414688u);r4=p;}
r1=r5;
ST(u32,4,(120u+r4),0u,5414691u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5414704u,5414699u);r4=p;pc=t;goto out;}
L529f30:steps+=3;
ST(u32,4,(108u+r4),4294967295u,5414704u);
{u32 x=LD(u32,4,(68u+r4),5414712u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L529f4b;
L529f3e:steps+=3;
r1=LD(u32,4,(48u+r4),5414718u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5414722u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5414728u,5414723u);r4=p;pc=t;goto out;}
L529f48:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L529f4b:steps+=3;
r0=LD(u32,4,(8u+r7),5414731u);
r6=(44u+r4);
{u32 t=5397008u,p=r4-4;ST(u32,4,p,5414743u,5414738u);r4=p;pc=t;goto out;}
L529f57:steps+=4;
{u32 x=LD(u32,4,(20u+r0),5414743u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(116u+r4),!zf,5414747u);
{u32 x=LD(u32,4,(68u+r4),5414752u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L529f73;
L529f66:steps+=3;
r2=LD(u32,4,(48u+r4),5414758u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5414762u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5414768u,5414763u);r4=p;pc=t;goto out;}
L529f70:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L529f73:steps+=2;
{u32 x=LD(u8,1,(116u+r4),5414771u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L529ff9;
L529f7a:steps+=3;
r0=LD(u32,4,(8u+r7),5414778u);
r6=(72u+r4);
{u32 t=5397008u,p=r4-4;ST(u32,4,p,5414790u,5414785u);r4=p;pc=t;goto out;}
L529f86:steps+=3;
ST(u32,4,(108u+r4),1u,5414790u);
{u32 x=LD(u32,4,(24u+r0),5414798u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L529f98;
L529f93:steps+=2;
r0=LD(u32,4,(4u+r0),5414803u);
goto L529f9b;
L529f98:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L529f9b:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414811u);r4=p;}
{u32 x=7372960u,p=r4-4;ST(u32,4,p,x,5414812u);r4=p;}
r6=(24u+r4);
{u32 t=5452400u,p=r4-4;ST(u32,4,p,5414826u,5414821u);r4=p;pc=t;goto out;}
L529faa:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5414829u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5414831u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414833u);r4=p;}
r1=r5;
ST(u8,1,(120u+r4),2u,5414836u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5414846u,5414841u);r4=p;pc=t;goto out;}
L529fbe:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5414846u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L529fd1;
L529fc4:steps+=3;
r0=LD(u32,4,(20u+r4),5414852u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414856u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5414862u,5414857u);r4=p;pc=t;goto out;}
L529fce:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L529fd1:steps+=5;
{u32 x=LD(u32,4,(96u+r4),5414865u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),15u,5414869u);
ST(u32,4,(36u+r4),0u,5414877u);
ST(u8,1,(20u+r4),0u,5414885u);
if(cf)goto L529ff9;
L529fec:steps+=3;
r1=LD(u32,4,(76u+r4),5414892u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5414896u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5414902u,5414897u);r4=p;pc=t;goto out;}
L529ff6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L529ff9:steps+=8;
r1=LD(u32,4,(100u+r4),5414905u);
ST(u32,4,(0u+X->fs),r1,5414909u);
{u32 x=LD(u32,4,r4,5414916u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5414917u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5414918u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5414919u);r4+=4;r3=x;}
{u32 x=r4,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5414923u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52a010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5414928u:goto L52a010;
case 5414943u:goto L52a01f;
case 5414952u:goto L52a028;
case 5414955u:goto L52a02b;
default:goto out_flags;}
L52a010:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5414928u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),7381892u,5414931u);
{u32 x=LD(u32,4,(36u+r6),5414937u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52a02b;
L52a01f:steps+=3;
r0=LD(u32,4,(16u+r6),5414943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414946u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5414952u,5414947u);r4=p;pc=t;goto out;}
L52a028:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52a02b:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,5414957u);
ST(u32,4,(32u+r6),r0,5414964u);
ST(u8,1,(16u+r6),((r0>>0)&255u),5414967u);
{u32 x=LD(u32,4,r4,5414970u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5414971u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52a040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5414976u:goto L52a040;
case 5415057u:goto L52a091;
case 5415067u:goto L52a09b;
case 5415089u:goto L52a0b1;
case 5415093u:goto L52a0b5;
case 5415102u:goto L52a0be;
case 5415107u:goto L52a0c3;
case 5415122u:goto L52a0d2;
case 5415124u:goto L52a0d4;
case 5415133u:goto L52a0dd;
case 5415154u:goto L52a0f2;
case 5415164u:goto L52a0fc;
case 5415186u:goto L52a112;
case 5415190u:goto L52a116;
case 5415211u:goto L52a12b;
case 5415218u:goto L52a132;
case 5415237u:goto L52a145;
case 5415263u:goto L52a15f;
case 5415282u:goto L52a172;
case 5415293u:goto L52a17d;
case 5415303u:goto L52a187;
case 5415306u:goto L52a18a;
case 5415329u:goto L52a1a1;
case 5415339u:goto L52a1ab;
case 5415342u:goto L52a1ae;
case 5415375u:goto L52a1cf;
case 5415379u:goto L52a1d3;
case 5415400u:goto L52a1e8;
case 5415402u:goto L52a1ea;
case 5415435u:goto L52a20b;
default:goto out_flags;}
L52a040:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5414976u);r4=p;}
{u32 x=7126003u,p=r4-4;ST(u32,4,p,x,5414978u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5414983u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5414989u);r4=p;}
{u32 x=r4,y=(232u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5414996u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(228u+r4),r0,5415003u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5415010u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5415011u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5415012u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5415013u);r4=p;}
r0=LD(u32,4,(7721152u),5415014u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5415021u);r4=p;}
r0=(252u+r4);
ST(u32,4,(0u+X->fs),r0,5415029u);
r5=LD(u32,4,(268u+r4),5415035u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5415044u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5415045u);r4=p;}
r6=r1;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5415057u,5415052u);r4=p;pc=t;goto out;}
L52a091:steps+=3;
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5415061u);r4=p;}
{u32 t=4932672u,p=r4-4;ST(u32,4,p,5415067u,5415062u);r4=p;pc=t;goto out;}
L52a09b:steps+=7;
ST(u32,4,(260u+r4),r3,5415067u);
r1=LD(u32,4,(8u+r5),5415074u);
r2=LD(u32,4,(0u+r1),5415077u);
r2=LD(u32,4,(36u+r2),5415079u);
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5415086u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5415089u,5415087u);r4=p;pc=t;goto out;}
L52a0b1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a116;
L52a0b5:steps+=3;
r0=LD(u32,4,(80u+r4),5415093u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a132;
L52a0be:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52a0d4;
L52a0c3:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5415107u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5415109u);r4=p;}
r0=(120u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5415114u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5415122u,5415117u);r4=p;pc=t;goto out;}
L52a0d2:steps+=1;
goto L52a0dd;
L52a0d4:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a1d3;
L52a0dd:steps+=4;
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5415137u);r4=p;}
ST(u32,4,(264u+r4),4294967295u,5415138u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,5415154u,5415149u);r4=p;pc=t;goto out;}
L52a0f2:steps+=3;
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5415158u);r4=p;}
{u32 t=4932672u,p=r4-4;ST(u32,4,p,5415164u,5415159u);r4=p;pc=t;goto out;}
L52a0fc:steps+=7;
ST(u32,4,(260u+r4),r3,5415164u);
r1=LD(u32,4,(8u+r5),5415171u);
r0=LD(u32,4,(0u+r1),5415174u);
r0=LD(u32,4,(36u+r0),5415176u);
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5415183u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5415186u,5415184u);r4=p;pc=t;goto out;}
L52a112:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5415093u;goto out_flags;}goto L52a0b5;}
L52a116:steps+=4;
r1=(80u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5415194u);r4=p;}
ST(u32,4,(264u+r4),4294967295u,5415195u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,5415211u,5415206u);r4=p;pc=t;goto out;}
L52a12b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L52a1ea;
L52a132:steps+=5;
r2=(112u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5415222u);r4=p;}
r7=7372976u;
r6=(28u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5415237u,5415232u);r4=p;pc=t;goto out;}
L52a145:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5415240u);r4=p;}
r7=7370784u;
r6=(56u+r4);
ST(u8,1,(264u+r4),1u,5415250u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5415263u,5415258u);r4=p;pc=t;goto out;}
L52a15f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5415266u);r4=p;}
r7=r5;
ST(u8,1,(264u+r4),2u,5415269u);
{u32 t=5414576u,p=r4-4;ST(u32,4,p,5415282u,5415277u);r4=p;pc=t;goto out;}
L52a172:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(76u+r4),5415287u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52a18a;
L52a17d:steps+=3;
r0=LD(u32,4,(56u+r4),5415293u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5415297u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5415303u,5415298u);r4=p;pc=t;goto out;}
L52a187:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52a18a:steps+=6;
{u32 x=LD(u32,4,(48u+r4),5415306u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(76u+r4),r7,5415315u);
ST(u32,4,(72u+r4),r3,5415319u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5415323u);
if(cf)goto L52a1ae;
L52a1a1:steps+=3;
r1=LD(u32,4,(28u+r4),5415329u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5415333u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5415339u,5415334u);r4=p;pc=t;goto out;}
L52a1ab:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52a1ae:steps+=7;
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5415346u);r4=p;}
ST(u32,4,(52u+r4),r7,5415347u);
ST(u32,4,(48u+r4),r3,5415351u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5415355u);
ST(u32,4,(264u+r4),4294967295u,5415359u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,5415375u,5415370u);r4=p;pc=t;goto out;}
L52a1cf:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L52a1ea;
L52a1d3:steps+=4;
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5415383u);r4=p;}
ST(u32,4,(264u+r4),4294967295u,5415384u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,5415400u,5415395u);r4=p;pc=t;goto out;}
L52a1e8:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L52a1ea:steps+=10;
r1=LD(u32,4,(252u+r4),5415402u);
ST(u32,4,(0u+X->fs),r1,5415409u);
{u32 x=LD(u32,4,r4,5415416u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5415417u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5415418u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5415419u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5415420u);r4+=4;r3=x;}
r1=LD(u32,4,(228u+r4),5415421u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5415435u,5415430u);r4=p;pc=t;goto out;}
L52a20b:steps+=2;
{u32 x=r4,y=(244u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5415441u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52a220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5415456u:goto L52a220;
case 5415537u:goto L52a271;
case 5415542u:goto L52a276;
case 5415550u:goto L52a27e;
case 5415555u:goto L52a283;
case 5415571u:goto L52a293;
case 5415581u:goto L52a29d;
case 5415609u:goto L52a2b9;
case 5415617u:goto L52a2c1;
case 5415630u:goto L52a2ce;
case 5415644u:goto L52a2dc;
case 5415649u:goto L52a2e1;
case 5415666u:goto L52a2f2;
case 5415673u:goto L52a2f9;
case 5415685u:goto L52a305;
case 5415696u:goto L52a310;
case 5415705u:goto L52a319;
case 5415721u:goto L52a329;
case 5415760u:goto L52a350;
case 5415768u:goto L52a358;
case 5415780u:goto L52a364;
case 5415787u:goto L52a36b;
case 5415797u:goto L52a375;
case 5415802u:goto L52a37a;
case 5415811u:goto L52a383;
case 5415820u:goto L52a38c;
case 5415841u:goto L52a3a1;
case 5415851u:goto L52a3ab;
case 5415877u:goto L52a3c5;
case 5415885u:goto L52a3cd;
case 5415906u:goto L52a3e2;
case 5415913u:goto L52a3e9;
case 5415920u:goto L52a3f0;
case 5415930u:goto L52a3fa;
case 5415933u:goto L52a3fd;
case 5415966u:goto L52a41e;
case 5415973u:goto L52a425;
case 5415995u:goto L52a43b;
case 5416021u:goto L52a455;
case 5416042u:goto L52a46a;
case 5416053u:goto L52a475;
case 5416063u:goto L52a47f;
case 5416066u:goto L52a482;
case 5416092u:goto L52a49c;
case 5416102u:goto L52a4a6;
case 5416110u:goto L52a4ae;
case 5416132u:goto L52a4c4;
case 5416158u:goto L52a4de;
case 5416179u:goto L52a4f3;
case 5416190u:goto L52a4fe;
case 5416200u:goto L52a508;
case 5416203u:goto L52a50b;
case 5416226u:goto L52a522;
case 5416236u:goto L52a52c;
case 5416239u:goto L52a52f;
case 5416272u:goto L52a550;
case 5416276u:goto L52a554;
case 5416297u:goto L52a569;
case 5416299u:goto L52a56b;
case 5416331u:goto L52a58b;
default:goto out_flags;}
L52a220:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5415456u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5415462u);r4=p;}
{u32 x=7132772u,p=r4-4;ST(u32,4,p,x,5415464u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5415469u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5415475u);r4=p;}
{u32 x=r4,y=(280u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5415482u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(272u+r4),r0,5415489u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5415496u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5415497u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5415498u);r4=p;}
r0=LD(u32,4,(7721152u),5415499u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5415506u);r4=p;}
r0=(296u+r4);
ST(u32,4,(0u+X->fs),r0,5415514u);
r0=LD(u32,4,(8u+r5),5415520u);
r7=r1;
r6=LD(u32,4,(8u+r7),5415525u);
{u32 x=LD(u32,4,(4u+r7),5415528u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,5415531u);
if((cf|zf))goto L52a276;
L52a271:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5415542u,5415537u);r4=p;pc=t;goto out;}
L52a276:steps+=3;
r3=LD(u32,4,(4u+r7),5415542u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),5415545u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L52a283;
L52a27e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5415555u,5415550u);r4=p;pc=t;goto out;}
L52a283:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5415555u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5415556u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5415557u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5415558u);r4=p;}
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5415563u);r4=p;}
r3=r7;
{u32 t=4213840u,p=r4-4;ST(u32,4,p,5415571u,5415566u);r4=p;pc=t;goto out;}
L52a293:steps+=3;
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5415575u);r4=p;}
{u32 t=4932672u,p=r4-4;ST(u32,4,p,5415581u,5415576u);r4=p;pc=t;goto out;}
L52a29d:steps+=9;
r0=LD(u32,4,(20u+r4),5415581u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(304u+r4),r3,5415587u);
r1=LD(u32,4,(8u+r0),5415594u);
r2=LD(u32,4,(0u+r1),5415597u);
r2=LD(u32,4,(36u+r2),5415599u);
r0=(116u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5415606u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,5415609u,5415607u);r4=p;pc=t;goto out;}
L52a2b9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a3cd;
L52a2c1:steps+=3;
r0=LD(u32,4,(116u+r4),5415617u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52a37a;
L52a2ce:steps+=4;
r6=LD(u32,4,(168u+r4),5415630u);
{u32 x=r6,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(cf)goto L52a2e1;
L52a2dc:steps+=1;
r0=6u;
L52a2e1:steps+=3;
{u32 x=LD(u32,4,(172u+r4),5415649u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(152u+r4),5415657u);
if(!cf)goto L52a2f9;
L52a2f2:steps+=1;
r1=(152u+r4);
L52a2f9:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5415673u);r4=p;}
{u32 x=7373000u,p=r4-4;ST(u32,4,p,x,5415674u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5415679u);r4=p;}
{u32 t=4202656u,p=r4-4;ST(u32,4,p,5415685u,5415680u);r4=p;pc=t;goto out;}
L52a305:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52a425;
L52a310:steps+=2;
{u32 x=r6,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52a425;
L52a319:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52a425;
L52a329:steps+=9;
r6=15u;
ST(u32,4,(112u+r4),r6,5415726u);
ST(u32,4,(108u+r4),r3,5415730u);
ST(u8,1,(92u+r4),((r3>>0)&255u),5415734u);
r0=LD(u32,4,(20u+r4),5415738u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5415742u);r4=p;}
r1=(92u+r4);
ST(u8,1,(308u+r4),1u,5415747u);
{u32 t=5414976u,p=r4-4;ST(u32,4,p,5415760u,5415755u);r4=p;pc=t;goto out;}
L52a350:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a3e9;
L52a358:steps+=4;
r1=(88u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5415772u);r4=p;}
r6=r7;
{u32 t=4212400u,p=r4-4;ST(u32,4,p,5415780u,5415775u);r4=p;pc=t;goto out;}
L52a364:steps+=2;
{u32 x=LD(u32,4,(112u+r4),5415780u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52a38c;
L52a36b:steps+=3;
r2=LD(u32,4,(92u+r4),5415787u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5415791u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5415797u,5415792u);r4=p;pc=t;goto out;}
L52a375:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L52a38c;
L52a37a:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a4ae;
L52a383:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52a554;
L52a38c:steps+=4;
r0=(116u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5415824u);r4=p;}
ST(u32,4,(308u+r4),4294967295u,5415825u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,5415841u,5415836u);r4=p;pc=t;goto out;}
L52a3a1:steps+=3;
r1=(116u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5415845u);r4=p;}
{u32 t=4932672u,p=r4-4;ST(u32,4,p,5415851u,5415846u);r4=p;pc=t;goto out;}
L52a3ab:steps+=8;
r2=LD(u32,4,(20u+r4),5415851u);
ST(u32,4,(304u+r4),r3,5415855u);
r1=LD(u32,4,(8u+r2),5415862u);
r0=LD(u32,4,(0u+r1),5415865u);
r0=LD(u32,4,(36u+r0),5415867u);
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5415874u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,5415877u,5415875u);r4=p;pc=t;goto out;}
L52a3c5:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5415617u;goto out_flags;}goto L52a2c1;}
L52a3cd:steps+=4;
r1=(116u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5415889u);r4=p;}
ST(u32,4,(308u+r4),4294967295u,5415890u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,5415906u,5415901u);r4=p;pc=t;goto out;}
L52a3e2:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L52a56b;
L52a3e9:steps+=2;
{u32 x=LD(u32,4,(112u+r4),5415913u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52a3fd;
L52a3f0:steps+=3;
r2=LD(u32,4,(92u+r4),5415920u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5415924u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5415930u,5415925u);r4=p;pc=t;goto out;}
L52a3fa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52a3fd:steps+=7;
r0=(116u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5415937u);r4=p;}
ST(u32,4,(116u+r4),r6,5415938u);
ST(u32,4,(112u+r4),r3,5415942u);
ST(u8,1,(96u+r4),((r3>>0)&255u),5415946u);
ST(u32,4,(308u+r4),4294967295u,5415950u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,5415966u,5415961u);r4=p;pc=t;goto out;}
L52a41e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L52a56b;
L52a425:steps+=5;
r1=(148u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5415980u);r4=p;}
r7=7373008u;
r6=(28u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5415995u,5415990u);r4=p;pc=t;goto out;}
L52a43b:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5415998u);r4=p;}
r7=7370784u;
r6=(92u+r4);
ST(u8,1,(308u+r4),2u,5416008u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5416021u,5416016u);r4=p;pc=t;goto out;}
L52a455:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=LD(u32,4,(20u+r4),5416024u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5416028u);r4=p;}
ST(u8,1,(308u+r4),3u,5416029u);
{u32 t=5414576u,p=r4-4;ST(u32,4,p,5416042u,5416037u);r4=p;pc=t;goto out;}
L52a46a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(112u+r4),5416047u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52a482;
L52a475:steps+=3;
r2=LD(u32,4,(92u+r4),5416053u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5416057u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5416063u,5416058u);r4=p;pc=t;goto out;}
L52a47f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52a482:steps+=5;
{u32 x=LD(u32,4,(48u+r4),5416066u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),15u,5416070u);
ST(u32,4,(108u+r4),r3,5416078u);
ST(u8,1,(92u+r4),((r3>>0)&255u),5416082u);
if(cf){if(steps>=X->end){pc=5415885u;goto out_flags;}goto L52a3cd;}
L52a49c:steps+=3;
r0=LD(u32,4,(28u+r4),5416092u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5416096u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5416102u,5416097u);r4=p;pc=t;goto out;}
L52a4a6:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5415885u;goto out_flags;}goto L52a3cd;}
L52a4ae:steps+=5;
r2=(148u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5416117u);r4=p;}
r7=7373028u;
r6=(28u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5416132u,5416127u);r4=p;pc=t;goto out;}
L52a4c4:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5416135u);r4=p;}
r7=7370784u;
r6=(56u+r4);
ST(u8,1,(308u+r4),4u,5416145u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5416158u,5416153u);r4=p;pc=t;goto out;}
L52a4de:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=LD(u32,4,(20u+r4),5416161u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5416165u);r4=p;}
ST(u8,1,(308u+r4),5u,5416166u);
{u32 t=5414576u,p=r4-4;ST(u32,4,p,5416179u,5416174u);r4=p;pc=t;goto out;}
L52a4f3:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(76u+r4),5416184u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52a50b;
L52a4fe:steps+=3;
r0=LD(u32,4,(56u+r4),5416190u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5416194u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5416200u,5416195u);r4=p;pc=t;goto out;}
L52a508:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52a50b:steps+=6;
{u32 x=LD(u32,4,(48u+r4),5416203u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(76u+r4),r7,5416212u);
ST(u32,4,(72u+r4),r3,5416216u);
ST(u8,1,(56u+r4),((r3>>0)&255u),5416220u);
if(cf)goto L52a52f;
L52a522:steps+=3;
r1=LD(u32,4,(28u+r4),5416226u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5416230u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5416236u,5416231u);r4=p;pc=t;goto out;}
L52a52c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52a52f:steps+=7;
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5416243u);r4=p;}
ST(u32,4,(52u+r4),r7,5416244u);
ST(u32,4,(48u+r4),r3,5416248u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5416252u);
ST(u32,4,(308u+r4),4294967295u,5416256u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,5416272u,5416267u);r4=p;pc=t;goto out;}
L52a550:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L52a56b;
L52a554:steps+=4;
r0=(116u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5416280u);r4=p;}
ST(u32,4,(308u+r4),4294967295u,5416281u);
{u32 t=4932912u,p=r4-4;ST(u32,4,p,5416297u,5416292u);r4=p;pc=t;goto out;}
L52a569:steps+=1;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
L52a56b:steps+=9;
r1=LD(u32,4,(296u+r4),5416299u);
ST(u32,4,(0u+X->fs),r1,5416306u);
{u32 x=LD(u32,4,r4,5416313u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5416314u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5416315u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5416316u);r4+=4;r3=x;}
r1=LD(u32,4,(272u+r4),5416317u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5416331u,5416326u);r4=p;pc=t;goto out;}
L52a58b:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5416333u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5416334u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
