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
u32 a1_f6eedc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7269824u:goto L6eedc0;
case 7269845u:goto L6eedd5;
case 7269859u:goto L6eede3;
case 7269860u:goto L6eede4;
case 7269877u:goto L6eedf5;
case 7269891u:goto L6eee03;
case 7269892u:goto L6eee04;
case 7269909u:goto L6eee15;
case 7269923u:goto L6eee23;
case 7269924u:goto L6eee24;
default:goto out_flags;}
L6eedc0:steps+=2;
r0=LD(u32,4,(4u+r0),7269824u);
{pc=LD(u32,4,r4,7269827u);r4+=4;goto out;}
L6eedd5:steps+=6;
r6=LD(u32,4,(0u+r2),7269845u);
ST(u32,4,(0u+r1),r6,7269847u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7269845u;goto out_flags;}goto L6eedd5;}
L6eede3:steps+=1;
{u32 x=LD(u32,4,r4,7269859u);r4+=4;r6=x;}
L6eede4:steps+=1;
{pc=LD(u32,4,r4,7269860u);r4+=4;goto out;}
L6eedf5:steps+=6;
r6=LD(u32,4,(0u+r2),7269877u);
ST(u32,4,(0u+r1),r6,7269879u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7269877u;goto out_flags;}goto L6eedf5;}
L6eee03:steps+=1;
{u32 x=LD(u32,4,r4,7269891u);r4+=4;r6=x;}
L6eee04:steps+=1;
{pc=LD(u32,4,r4,7269892u);r4+=4;goto out;}
L6eee15:steps+=6;
r6=LD(u32,4,(0u+r2),7269909u);
ST(u32,4,(0u+r1),r6,7269911u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7269909u;goto out_flags;}goto L6eee15;}
L6eee23:steps+=1;
{u32 x=LD(u32,4,r4,7269923u);r4+=4;r6=x;}
L6eee24:steps+=1;
{pc=LD(u32,4,r4,7269924u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eee30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7269936u:goto L6eee30;
case 7269992u:goto L6eee68;
case 7269997u:goto L6eee6d;
case 7270011u:goto L6eee7b;
case 7270019u:goto L6eee83;
case 7270033u:goto L6eee91;
case 7270043u:goto L6eee9b;
case 7270048u:goto L6eeea0;
case 7270053u:goto L6eeea5;
case 7270060u:goto L6eeeac;
case 7270069u:goto L6eeeb5;
default:goto out_flags;}
L6eee30:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7269936u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7269939u);r4=p;}
{u32 x=7813809u,p=r4-4;ST(u32,4,p,x,7269941u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7269946u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7269952u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7269956u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7269957u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7269958u);r4=p;}
r0=LD(u32,4,(8474856u),7269959u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7269966u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7269970u);
ST(u32,4,(4294967280u+r5),r4,7269976u);
r6=LD(u32,4,(12u+r5),7269979u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,7269986u);
ST(u32,4,(4294967292u+r5),r3,7269989u);
L6eee68:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),7269992u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eeeb5;
L6eee6d:steps+=5;
ST(u32,4,(4294967272u+r5),r6,7269997u);
ST(u32,4,(4294967268u+r5),r6,7270000u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,7270005u);
if(zf)goto L6eee83;
L6eee7b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7270011u);r4=p;}
r1=r7;
{u32 t=7249264u,p=r4-4;ST(u32,4,p,7270019u,7270014u);r4=p;pc=t;goto out;}
L6eee83:steps+=5;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),7270022u);
ST(u32,4,(12u+r5),r6,7270025u);
{u32 x=r7,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=7269992u;goto out_flags;}goto L6eee68;}
L6eee91:steps+=4;
r6=LD(u32,4,(4294967276u+r5),7270033u);
r7=LD(u32,4,(12u+r5),7270036u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eeeac;
L6eee9b:steps+=1;
goto L6eeea0;
L6eeea0:steps+=1;
{u32 t=7159632u,p=r4-4;ST(u32,4,p,7270053u,7270048u);r4=p;pc=t;goto out;}
L6eeea5:steps+=3;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7270048u;goto out_flags;}goto L6eeea0;}
L6eeeac:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7270062u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7270063u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7270069u,7270064u);r4=p;pc=t;goto out;}
L6eeeb5:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),7270071u);
ST(u32,4,(0u+X->fs),r1,7270074u);
{u32 x=LD(u32,4,r4,7270081u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7270082u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7270083u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7270084u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7270087u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7270088u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eef10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7270160u:goto L6eef10;
case 7270164u:goto L6eef14;
case 7270166u:goto L6eef16;
case 7270170u:goto L6eef1a;
case 7270181u:goto L6eef25;
case 7270196u:goto L6eef34;
case 7270198u:goto L6eef36;
default:goto out_flags;}
L6eef10:steps+=2;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eef36;
L6eef14:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7270164u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7270165u);r4=p;}
L6eef16:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eef25;
L6eef1a:steps+=4;
r1=38u;
r6=r2;
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7270179u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7270179u;}LOAD_REGS;LOAD_FLAGS;
L6eef25:steps+=4;
{u32 x=r2,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7270166u;goto out_flags;}goto L6eef16;}
L6eef34:steps+=2;
{u32 x=LD(u32,4,r4,7270196u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7270197u);r4+=4;r6=x;}
L6eef36:steps+=1;
{pc=LD(u32,4,r4,7270198u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eef60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7270240u:goto L6eef60;
case 7270244u:goto L6eef64;
case 7270259u:goto L6eef73;
case 7270265u:goto L6eef79;
case 7270272u:goto L6eef80;
case 7270279u:goto L6eef87;
case 7270286u:goto L6eef8e;
case 7270293u:goto L6eef95;
case 7270316u:goto L6eefac;
case 7270324u:goto L6eefb4;
case 7270331u:goto L6eefbb;
case 7270334u:goto L6eefbe;
default:goto out_flags;}
L6eef60:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6eef79;
L6eef64:steps+=5;
r2=LD(u32,4,(12u+r1),7270244u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),7270254u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6eefbe;
L6eef73:steps+=2;
r0=7982216u;
{pc=LD(u32,4,r4,7270264u);r4+=4;goto out;}
L6eef79:steps+=2;
{u32 x=r0,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6eef87;
L6eef80:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7270275u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7270278u);r4+=4;goto out;}
L6eef87:steps+=2;
{u32 x=r0,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eefbb;
L6eef8e:steps+=2;
{u32 x=r0,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eefb4;
L6eef95:steps+=8;
r1=LD(u32,4,(20u+r1),7270293u);
r2=LD(u32,4,(0u+r1),7270296u);
r2=LD(u32,4,(4294967288u+r2),7270298u);
r1=4294957294u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(7u+r2),7270308u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7270259u;goto out_flags;}goto L6eef73;}
L6eefac:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
{pc=LD(u32,4,r4,7270323u);r4+=4;goto out;}
L6eefb4:steps+=3;
r0=LD(u32,4,(16u+r1),7270324u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7270330u);r4+=4;goto out;}
L6eefbb:steps+=1;
r0=(64u+r1);
L6eefbe:steps+=1;
{pc=LD(u32,4,r4,7270334u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eefc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7270336u:goto L6eefc0;
case 7270343u:goto L6eefc7;
case 7270350u:goto L6eefce;
case 7270357u:goto L6eefd5;
case 7270364u:goto L6eefdc;
case 7270388u:goto L6eeff4;
case 7270396u:goto L6eeffc;
case 7270399u:goto L6eefff;
case 7270406u:goto L6ef006;
case 7270431u:goto L6ef01f;
default:goto out_flags;}
L6eefc0:steps+=2;
{u32 x=r0,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6eefce;
L6eefc7:steps+=3;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7270346u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7270349u);r4+=4;goto out;}
L6eefce:steps+=2;
{u32 x=r0,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ef006;
L6eefd5:steps+=2;
{u32 x=r0,y=(4294957296u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eefff;
L6eefdc:steps+=8;
r2=LD(u32,4,(12u+r1),7270364u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=LD(u32,4,(8u+r2),7270370u);
r1=4294957294u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u8,1,(7u+r2),7270380u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6eeffc;
L6eeff4:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
{pc=LD(u32,4,r4,7270395u);r4+=4;goto out;}
L6eeffc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7270398u);r4+=4;goto out;}
L6eefff:steps+=3;
r0=LD(u32,4,(16u+r1),7270399u);
{u32 x=r0,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7270405u);r4+=4;goto out;}
L6ef006:steps+=2;
r0=(64u+r1);
{pc=LD(u32,4,r4,7270409u);r4+=4;goto out;}
L6ef01f:steps+=1;
{if(steps>=X->end){pc=7270336u;goto out_flags;}goto L6eefc0;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7270448u:goto L6ef030;
case 7270452u:goto L6ef034;
case 7270470u:goto L6ef046;
case 7270523u:goto L6ef07b;
default:goto out_flags;}
L6ef030:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6ef046;
L6ef034:steps+=7;
r2=LD(u32,4,(12u+r1),7270452u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(4294967280u+r2+(r0<<0));
{u32 x=r2,y=(LD(u32,4,(8u+r1),7270462u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7270469u);r4+=4;goto out;}
L6ef046:steps+=1;
{pc=7270336u;goto out_flags;}
L6ef07b:steps+=3;
{u32 x=LD(u32,4,(8u+r6),7270523u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7270523u);}
{u32 x=LD(u32,4,r4,7270527u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7270528u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7270544u:goto L6ef090;
case 7270568u:goto L6ef0a8;
case 7270572u:goto L6ef0ac;
case 7270587u:goto L6ef0bb;
case 7270592u:goto L6ef0c0;
case 7270606u:goto L6ef0ce;
case 7270609u:goto L6ef0d1;
default:goto out_flags;}
L6ef090:steps+=9;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7270544u);r4=p;}
r6=r1;
r1=LD(u32,4,(8u+r6),7270547u);
r2=r1;
{u32 x=r2,y=(LD(u32,4,(12u+r6),7270552u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(2048u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6ef0ac;
L6ef0a8:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7270570u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7270571u);r4+=4;goto out;}
L6ef0ac:steps+=7;
r2=LD(u32,4,(24u+r6),7270572u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7270575u);r4=p;}
r7=r0;
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6ef0c0;
L6ef0bb:steps+=1;
{u32 t=7379168u,p=r4-4;ST(u32,4,p,7270592u,7270587u);r4=p;pc=t;goto out;}
L6ef0c0:steps+=6;
r0=LD(u32,4,(8u+r6),7270592u);
r6=LD(u32,4,(20u+r6),7270595u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r6),7270600u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7270603u);r4+=4;r7=x;}
if(!cf)goto L6ef0d1;
L6ef0ce:steps+=1;
ST(u32,4,(4u+r6),r0,7270606u);
L6ef0d1:steps+=3;
r0=1u;
{u32 x=LD(u32,4,r4,7270614u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7270615u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef0e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7270624u:goto L6ef0e0;
case 7270639u:goto L6ef0ef;
case 7270643u:goto L6ef0f3;
case 7270680u:goto L6ef118;
case 7270682u:goto L6ef11a;
default:goto out_flags;}
L6ef0e0:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7270624u);r4=p;}
r3=r0;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(8u+r7),7270632u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7270632u);}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6ef11a;
L6ef0ef:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7270639u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7270640u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6ef0f3:steps+=13;
r0=LD(u32,4,(8u+r7),7270643u);
r5=LD(u32,4,(0u+r0+(r6<<0)),7270646u);
r1=LD(u32,4,(8u+r2),7270649u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r5,7270654u);
r5=LD(u32,4,(8u+r0),7270656u);
ST(u32,4,(8u+r1),r5,7270659u);
r0=LD(u32,4,(12u+r0),7270662u);
ST(u32,4,(12u+r1),r0,7270665u);
{u32 x=LD(u32,4,(8u+r2),7270668u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r2),z,7270668u);}
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=7270643u;goto out_flags;}goto L6ef0f3;}
L6ef118:steps+=2;
{u32 x=LD(u32,4,r4,7270680u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7270681u);r4+=4;r5=x;}
L6ef11a:steps+=2;
{u32 x=LD(u32,4,r4,7270682u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7270683u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7270688u:goto L6ef120;
case 7270727u:goto L6ef147;
case 7270732u:goto L6ef14c;
default:goto out_flags;}
L6ef120:steps+=4;
r1=LD(u32,4,(16u+r0),7270688u);
r0=LD(u32,4,(80u+r1),7270691u);
ST(u32,4,(80u+r1),r2,7270694u);
{pc=LD(u32,4,r4,7270697u);r4+=4;goto out;}
L6ef147:steps+=1;
{u32 t=7377968u,p=r4-4;ST(u32,4,p,7270732u,7270727u);r4=p;pc=t;goto out;}
L6ef14c:steps+=6;
r1=LD(u32,4,(8u+r7),7270732u);
ST(u32,4,(0u+r1),9u,7270735u);
ST(u32,4,(8u+r1),r0,7270741u);
{u32 x=LD(u32,4,(8u+r7),7270744u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7270744u);}
{u32 x=LD(u32,4,r4,7270748u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7270749u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7270752u:goto L6ef160;
default:goto out_flags;}
L6ef160:steps+=4;
r0=LD(u32,4,(8u+r1),7270752u);
{u32 x=r0,y=(LD(u32,4,(12u+r1),7270755u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7270761u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7270768u:goto L6ef170;
case 7270772u:goto L6ef174;
case 7270785u:goto L6ef181;
case 7270800u:goto L6ef190;
case 7270822u:goto L6ef1a6;
case 7270823u:goto L6ef1a7;
case 7270832u:goto L6ef1b0;
default:goto out_flags;}
L6ef170:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6ef1b0;
L6ef174:steps+=5;
r2=LD(u32,4,(12u+r0),7270772u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(8u+r0),7270780u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ef1a7;
L6ef181:steps+=3;
r2=16u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7270790u);r4=p;}
goto L6ef190;
L6ef190:steps+=7;
r6=LD(u32,4,(8u+r0),7270800u);
ST(u32,4,(0u+r6),0u,7270803u);
{u32 x=LD(u32,4,(8u+r0),7270809u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7270809u);}
r6=LD(u32,4,(12u+r0),7270812u);
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(8u+r0),7270817u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7270800u;goto out_flags;}goto L6ef190;}
L6ef1a6:steps+=1;
{u32 x=LD(u32,4,r4,7270822u);r4+=4;r6=x;}
L6ef1a7:steps+=4;
r2=LD(u32,4,(12u+r0),7270823u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r0),r2,7270828u);
{pc=LD(u32,4,r4,7270831u);r4+=4;goto out;}
L6ef1b0:steps+=4;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r0),7270838u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7270838u);}
{pc=LD(u32,4,r4,7270841u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef1c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7270848u:goto L6ef1c0;
case 7270852u:goto L6ef1c4;
case 7270864u:goto L6ef1d0;
case 7270871u:goto L6ef1d7;
case 7270879u:goto L6ef1df;
case 7270880u:goto L6ef1e0;
case 7270905u:goto L6ef1f9;
default:goto out_flags;}
L6ef1c0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6ef1d0;
L6ef1c4:steps+=4;
r1=LD(u32,4,(12u+r6),7270852u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
goto L6ef1d7;
L6ef1d0:steps+=2;
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7270871u,7270866u);r4=p;pc=t;goto out;}
L6ef1d7:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7270874u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ef1f9;
L6ef1df:steps+=1;

L6ef1e0:steps+=9;
r2=LD(u32,4,(0u+r0),7270880u);
ST(u32,4,(4294967280u+r0),r2,7270882u);
r1=LD(u32,4,(8u+r0),7270885u);
ST(u32,4,(4294967288u+r0),r1,7270888u);
r2=LD(u32,4,(12u+r0),7270891u);
ST(u32,4,(4294967292u+r0),r2,7270894u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),7270900u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7270880u;goto out_flags;}goto L6ef1e0;}
L6ef1f9:steps+=2;
{u32 x=LD(u32,4,(8u+r6),7270905u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7270905u);}
{pc=LD(u32,4,r4,7270909u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7270912u:goto L6ef200;
case 7270916u:goto L6ef204;
case 7270928u:goto L6ef210;
case 7270935u:goto L6ef217;
case 7270942u:goto L6ef21e;
case 7270944u:goto L6ef220;
case 7270968u:goto L6ef238;
default:goto out_flags;}
L6ef200:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6ef210;
L6ef204:steps+=4;
r1=LD(u32,4,(12u+r6),7270916u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
goto L6ef217;
L6ef210:steps+=2;
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7270935u,7270930u);r4=p;pc=t;goto out;}
L6ef217:steps+=3;
r1=LD(u32,4,(8u+r6),7270935u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6ef238;
L6ef21e:steps+=1;
r7=r7;
L6ef220:steps+=9;
r2=LD(u32,4,(4294967280u+r1),7270944u);
ST(u32,4,(0u+r1),r2,7270947u);
r2=LD(u32,4,(4294967288u+r1),7270949u);
ST(u32,4,(8u+r1),r2,7270952u);
r2=LD(u32,4,(4294967292u+r1),7270955u);
ST(u32,4,(12u+r1),r2,7270958u);
{u32 x=r1,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7270944u;goto out_flags;}goto L6ef220;}
L6ef238:steps+=8;
r1=LD(u32,4,(8u+r6),7270968u);
r2=LD(u32,4,(0u+r1),7270971u);
ST(u32,4,(0u+r0),r2,7270973u);
r2=LD(u32,4,(8u+r1),7270975u);
ST(u32,4,(8u+r0),r2,7270978u);
r1=LD(u32,4,(12u+r1),7270981u);
ST(u32,4,(12u+r0),r1,7270984u);
{pc=LD(u32,4,r4,7270987u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7270992u:goto L6ef250;
case 7271008u:goto L6ef260;
case 7271033u:goto L6ef279;
case 7271042u:goto L6ef282;
case 7271051u:goto L6ef28b;
case 7271065u:goto L6ef299;
case 7271073u:goto L6ef2a1;
case 7271076u:goto L6ef2a4;
default:goto out_flags;}
L6ef250:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7270992u);r4=p;}
r7=LD(u32,4,(8u+r6),7270993u);
r0=r3;
r1=r6;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7270240u,p=r4-4;ST(u32,4,p,7271008u,7271003u);r4=p;pc=t;goto out;}
L6ef260:steps+=9;
{u32 x=r3,y=(4294957294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(0u+r7),7271014u);
ST(u32,4,(0u+r0),r1,7271016u);
r2=LD(u32,4,(8u+r7),7271018u);
ST(u32,4,(8u+r0),r2,7271021u);
r1=LD(u32,4,(12u+r7),7271024u);
ST(u32,4,(12u+r0),r1,7271027u);
{u32 x=LD(u32,4,r4,7271030u);r4+=4;r7=x;}
if(!(sf^of))goto L6ef2a4;
L6ef279:steps+=3;
r0=LD(u32,4,(8u+r6),7271033u);
{u32 x=LD(u32,4,(4294967280u+r0),7271036u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6ef2a4;
L6ef282:steps+=3;
r0=LD(u32,4,(4294967288u+r0),7271042u);
{u32 x=LD(u8,1,(5u+r0),7271045u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ef2a4;
L6ef28b:steps+=5;
r2=LD(u32,4,(20u+r6),7271051u);
r1=LD(u32,4,(0u+r2),7271054u);
r1=LD(u32,4,(4294967288u+r1),7271056u);
{u32 x=LD(u8,1,(5u+r1),7271059u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ef2a4;
L6ef299:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7271065u);r4=p;}
r0=r6;
{u32 t=7336720u,p=r4-4;ST(u32,4,p,7271073u,7271068u);r4=p;pc=t;goto out;}
L6ef2a1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ef2a4:steps+=2;
{u32 x=LD(u32,4,(8u+r6),7271076u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7271076u);}
{pc=LD(u32,4,r4,7271080u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7271088u:goto L6ef2b0;
case 7271092u:goto L6ef2b4;
case 7271104u:goto L6ef2c0;
case 7271111u:goto L6ef2c7;
default:goto out_flags;}
L6ef2b0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6ef2c0;
L6ef2b4:steps+=4;
r1=LD(u32,4,(12u+r6),7271092u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
goto L6ef2c7;
L6ef2c0:steps+=2;
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7271111u,7271106u);r4=p;pc=t;goto out;}
L6ef2c7:steps+=9;
r2=LD(u32,4,(0u+r0),7271111u);
r1=LD(u32,4,(8u+r6),7271113u);
ST(u32,4,(0u+r1),r2,7271116u);
r2=LD(u32,4,(8u+r0),7271118u);
ST(u32,4,(8u+r1),r2,7271121u);
r0=LD(u32,4,(12u+r0),7271124u);
ST(u32,4,(12u+r1),r0,7271127u);
{u32 x=LD(u32,4,(8u+r6),7271130u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7271130u);}
{pc=LD(u32,4,r4,7271134u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef2e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7271136u:goto L6ef2e0;
case 7271140u:goto L6ef2e4;
case 7271155u:goto L6ef2f3;
case 7271157u:goto L6ef2f5;
case 7271162u:goto L6ef2fa;
case 7271166u:goto L6ef2fe;
case 7271170u:goto L6ef302;
case 7271195u:goto L6ef31b;
case 7271248u:goto L6ef350;
default:goto out_flags;}
L6ef2e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6ef2f5;
L6ef2e4:steps+=5;
r2=LD(u32,4,(12u+r1),7271140u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),7271150u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ef2fe;
L6ef2f3:steps+=1;
goto L6ef2fa;
L6ef2f5:steps+=1;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7271162u,7271157u);r4=p;pc=t;goto out;}
L6ef2fa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ef302;
L6ef2fe:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7271169u);r4+=4;goto out;}
L6ef302:steps+=2;
r0=LD(u32,4,(0u+r0),7271170u);
{pc=LD(u32,4,r4,7271172u);r4+=4;goto out;}
L6ef31b:steps+=2;
r0=LD(u32,4,(7980656u+(r0<<2)),7271195u);
{pc=LD(u32,4,r4,7271202u);r4+=4;goto out;}
L6ef350:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7271250u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7271264u:goto L6ef360;
case 7271272u:goto L6ef368;
case 7271287u:goto L6ef377;
case 7271294u:goto L6ef37e;
case 7271299u:goto L6ef383;
case 7271303u:goto L6ef387;
case 7271308u:goto L6ef38c;
case 7271317u:goto L6ef395;
case 7271321u:goto L6ef399;
default:goto out_flags;}
L6ef360:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7271269u);r4=p;}
if(((sf^of)|zf))goto L6ef37e;
L6ef368:steps+=5;
r2=LD(u32,4,(12u+r1),7271272u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),7271282u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ef383;
L6ef377:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7271289u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7271293u);r4+=4;goto out;}
L6ef37e:steps+=1;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7271299u,7271294u);r4=p;pc=t;goto out;}
L6ef383:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7271287u;goto out_flags;}goto L6ef377;}
L6ef387:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7271303u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ef399;
L6ef38c:steps+=2;
r7=(8u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7271317u,7271312u);r4=p;pc=t;goto out;}
L6ef395:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7271287u;goto out_flags;}goto L6ef377;}
L6ef399:steps+=4;
r0=1u;
{u32 x=LD(u32,4,r4,7271326u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7271330u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7271344u:goto L6ef3b0;
case 7271352u:goto L6ef3b8;
case 7271367u:goto L6ef3c7;
case 7271374u:goto L6ef3ce;
case 7271379u:goto L6ef3d3;
case 7271383u:goto L6ef3d7;
case 7271388u:goto L6ef3dc;
case 7271397u:goto L6ef3e5;
case 7271401u:goto L6ef3e9;
default:goto out_flags;}
L6ef3b0:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7271349u);r4=p;}
if(((sf^of)|zf))goto L6ef3ce;
L6ef3b8:steps+=5;
r2=LD(u32,4,(12u+r1),7271352u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),7271362u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ef3d3;
L6ef3c7:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7271369u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7271373u);r4+=4;goto out;}
L6ef3ce:steps+=1;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7271379u,7271374u);r4=p;pc=t;goto out;}
L6ef3d3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7271367u;goto out_flags;}goto L6ef3c7;}
L6ef3d7:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7271383u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ef3e9;
L6ef3dc:steps+=2;
r7=(8u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7271397u,7271392u);r4=p;pc=t;goto out;}
L6ef3e5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7271367u;goto out_flags;}goto L6ef3c7;}
L6ef3e9:steps+=4;
r0=1u;
{u32 x=LD(u32,4,r4,7271406u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7271410u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7271424u:goto L6ef400;
case 7271428u:goto L6ef404;
case 7271443u:goto L6ef413;
case 7271445u:goto L6ef415;
case 7271450u:goto L6ef41a;
case 7271454u:goto L6ef41e;
case 7271461u:goto L6ef425;
case 7271466u:goto L6ef42a;
case 7271471u:goto L6ef42f;
case 7271474u:goto L6ef432;
case 7271507u:goto L6ef453;
case 7271510u:goto L6ef456;
case 7271515u:goto L6ef45b;
case 7271519u:goto L6ef45f;
case 7271526u:goto L6ef466;
case 7271531u:goto L6ef46b;
default:goto out_flags;}
L6ef400:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6ef415;
L6ef404:steps+=5;
r2=LD(u32,4,(12u+r1),7271428u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),7271438u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ef42f;
L6ef413:steps+=1;
goto L6ef41a;
L6ef415:steps+=1;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7271450u,7271445u);r4=p;pc=t;goto out;}
L6ef41a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ef42f;
L6ef41e:steps+=3;
r0=LD(u32,4,(0u+r0),7271454u);
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ef432;
L6ef425:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ef432;
L6ef42a:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ef432;
L6ef42f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7271473u);r4+=4;goto out;}
L6ef432:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,7271479u);r4+=4;goto out;}
L6ef453:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7271509u);r4+=4;goto out;}
L6ef456:steps+=1;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7271515u,7271510u);r4=p;pc=t;goto out;}
L6ef45b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7271507u;goto out_flags;}goto L6ef453;}
L6ef45f:steps+=3;
r0=LD(u32,4,(0u+r0),7271519u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ef46b;
L6ef466:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7271507u;goto out_flags;}goto L6ef453;}
L6ef46b:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,7271536u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7271552u:goto L6ef480;
case 7271560u:goto L6ef488;
case 7271579u:goto L6ef49b;
case 7271586u:goto L6ef4a2;
case 7271588u:goto L6ef4a4;
case 7271592u:goto L6ef4a8;
case 7271611u:goto L6ef4bb;
case 7271620u:goto L6ef4c4;
case 7271624u:goto L6ef4c8;
case 7271628u:goto L6ef4cc;
case 7271637u:goto L6ef4d5;
case 7271675u:goto L6ef4fb;
case 7271682u:goto L6ef502;
case 7271684u:goto L6ef504;
case 7271688u:goto L6ef508;
case 7271707u:goto L6ef51b;
case 7271716u:goto L6ef524;
case 7271720u:goto L6ef528;
case 7271724u:goto L6ef52c;
case 7271732u:goto L6ef534;
case 7271737u:goto L6ef539;
case 7271742u:goto L6ef53e;
case 7271747u:goto L6ef543;
case 7271752u:goto L6ef548;
case 7271760u:goto L6ef550;
case 7271767u:goto L6ef557;
case 7271775u:goto L6ef55f;
default:goto out_flags;}
L6ef480:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7271554u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7271555u);r4=p;}
r3=r1;
if(((sf^of)|zf))goto L6ef49b;
L6ef488:steps+=7;
r1=LD(u32,4,(12u+r6),7271560u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),7271570u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6ef4a4;
L6ef49b:steps+=2;
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7271586u,7271581u);r4=p;pc=t;goto out;}
L6ef4a2:steps+=1;
r7=r0;
L6ef4a4:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6ef4bb;
L6ef4a8:steps+=7;
r2=LD(u32,4,(12u+r6),7271592u);
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=(4294967280u+r2+(r3<<0));
{u32 x=r1,y=(LD(u32,4,(8u+r6),7271602u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6ef4c4;
L6ef4bb:steps+=3;
r0=r3;
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7271620u,7271615u);r4=p;pc=t;goto out;}
L6ef4c4:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ef4d5;
L6ef4c8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ef4d5;
L6ef4cc:steps+=4;
r1=r7;
{u32 x=LD(u32,4,r4,7271630u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7271631u);r4+=4;r3=x;}
{pc=7305680u;goto out_flags;}
L6ef4d5:steps+=4;
{u32 x=LD(u32,4,r4,7271637u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7271640u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7271641u);r4+=4;goto out;}
L6ef4fb:steps+=2;
r1=r7;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7271682u,7271677u);r4=p;pc=t;goto out;}
L6ef502:steps+=1;
r6=r0;
L6ef504:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6ef51b;
L6ef508:steps+=7;
r2=LD(u32,4,(12u+r7),7271688u);
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=(4294967280u+r2+(r3<<0));
{u32 x=r1,y=(LD(u32,4,(8u+r7),7271698u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6ef524;
L6ef51b:steps+=3;
r0=r3;
r1=r7;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7271716u,7271711u);r4=p;pc=t;goto out;}
L6ef524:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ef55f;
L6ef528:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ef55f;
L6ef52c:steps+=4;
r1=LD(u32,4,(0u+r6),7271724u);
r2=LD(u32,4,(0u+r0),7271726u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ef548;
L6ef534:steps+=2;
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ef53e;
L6ef539:steps+=2;
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ef548;
L6ef53e:steps+=2;
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ef55f;
L6ef543:steps+=2;
{u32 x=r2,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ef55f;
L6ef548:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7271752u);r4=p;}
r3=r0;
{u32 t=7437328u,p=r4-4;ST(u32,4,p,7271760u,7271755u);r4=p;pc=t;goto out;}
L6ef550:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ef55f;
L6ef557:steps+=4;
{u32 x=LD(u32,4,r4,7271767u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7271773u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7271774u);r4+=4;goto out;}
L6ef55f:steps+=4;
{u32 x=LD(u32,4,r4,7271775u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7271778u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7271779u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef570(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7271792u:goto L6ef570;
case 7271800u:goto L6ef578;
case 7271819u:goto L6ef58b;
case 7271826u:goto L6ef592;
case 7271828u:goto L6ef594;
case 7271832u:goto L6ef598;
case 7271851u:goto L6ef5ab;
case 7271860u:goto L6ef5b4;
case 7271864u:goto L6ef5b8;
case 7271868u:goto L6ef5bc;
case 7271875u:goto L6ef5c3;
case 7271878u:goto L6ef5c6;
default:goto out_flags;}
L6ef570:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7271794u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7271795u);r4=p;}
r3=r1;
if(((sf^of)|zf))goto L6ef58b;
L6ef578:steps+=7;
r1=LD(u32,4,(12u+r6),7271800u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),7271810u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,y=(r7)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6ef594;
L6ef58b:steps+=2;
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7271826u,7271821u);r4=p;pc=t;goto out;}
L6ef592:steps+=1;
r7=r0;
L6ef594:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6ef5ab;
L6ef598:steps+=7;
r2=LD(u32,4,(12u+r6),7271832u);
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=(4294967280u+r2+(r3<<0));
{u32 x=r1,y=(LD(u32,4,(8u+r6),7271842u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6ef5b4;
L6ef5ab:steps+=3;
r0=r3;
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7271860u,7271855u);r4=p;pc=t;goto out;}
L6ef5b4:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ef5c6;
L6ef5b8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ef5c6;
L6ef5bc:steps+=2;
r1=r6;
{u32 t=7436928u,p=r4-4;ST(u32,4,p,7271875u,7271870u);r4=p;pc=t;goto out;}
L6ef5c3:steps+=3;
{u32 x=LD(u32,4,r4,7271875u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7271876u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7271877u);r4+=4;goto out;}
L6ef5c6:steps+=4;
{u32 x=LD(u32,4,r4,7271878u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7271881u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7271882u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7271888u:goto L6ef5d0;
case 7271902u:goto L6ef5de;
case 7271917u:goto L6ef5ed;
case 7271924u:goto L6ef5f4;
case 7271929u:goto L6ef5f9;
case 7271933u:goto L6ef5fd;
case 7271938u:goto L6ef602;
case 7271947u:goto L6ef60b;
case 7271951u:goto L6ef60f;
default:goto out_flags;}
L6ef5d0:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7271888u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7271899u);r4=p;}
if(((sf^of)|zf))goto L6ef5f4;
L6ef5de:steps+=5;
r2=LD(u32,4,(12u+r1),7271902u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),7271912u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ef5f9;
L6ef5ed:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7271917u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7271917u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7271919u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7271922u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7271923u);r4+=4;goto out;}
L6ef5f4:steps+=1;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7271929u,7271924u);r4=p;pc=t;goto out;}
L6ef5f9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7271917u;goto out_flags;}goto L6ef5ed;}
L6ef5fd:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7271933u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ef60f;
L6ef602:steps+=2;
r7=(8u+r4);
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7271947u,7271942u);r4=p;pc=t;goto out;}
L6ef60b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7271917u;goto out_flags;}goto L6ef5ed;}
L6ef60f:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7271951u;if(X->exec(X->cpu,4,66116726554632ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7271951u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7271954u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7271957u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7271958u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7271968u:goto L6ef620;
case 7271976u:goto L6ef628;
case 7271991u:goto L6ef637;
case 7271998u:goto L6ef63e;
case 7272003u:goto L6ef643;
case 7272007u:goto L6ef647;
case 7272012u:goto L6ef64c;
case 7272021u:goto L6ef655;
case 7272025u:goto L6ef659;
default:goto out_flags;}
L6ef620:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7271973u);r4=p;}
if(((sf^of)|zf))goto L6ef63e;
L6ef628:steps+=5;
r2=LD(u32,4,(12u+r1),7271976u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),7271986u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ef643;
L6ef637:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7271993u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7271997u);r4+=4;goto out;}
L6ef63e:steps+=1;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7272003u,7271998u);r4=p;pc=t;goto out;}
L6ef643:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7271991u;goto out_flags;}goto L6ef637;}
L6ef647:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7272007u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ef659;
L6ef64c:steps+=2;
r7=(8u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,7272021u,7272016u);r4=p;pc=t;goto out;}
L6ef655:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7271991u;goto out_flags;}goto L6ef637;}
L6ef659:steps+=4;
r0=LD(u32,4,(8u+r0),7272025u);
{u32 x=LD(u32,4,r4,7272028u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7272032u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7272048u:goto L6ef670;
case 7272052u:goto L6ef674;
case 7272067u:goto L6ef683;
case 7272070u:goto L6ef686;
case 7272075u:goto L6ef68b;
case 7272079u:goto L6ef68f;
case 7272085u:goto L6ef695;
case 7272090u:goto L6ef69a;
case 7272096u:goto L6ef6a0;
default:goto out_flags;}
L6ef670:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6ef686;
L6ef674:steps+=5;
r2=LD(u32,4,(12u+r1),7272052u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),7272062u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ef68b;
L6ef683:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7272069u);r4+=4;goto out;}
L6ef686:steps+=1;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7272075u,7272070u);r4=p;pc=t;goto out;}
L6ef68b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7272067u;goto out_flags;}goto L6ef683;}
L6ef68f:steps+=3;
r1=LD(u32,4,(0u+r0),7272079u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7272067u;goto out_flags;}goto L6ef683;}
L6ef695:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ef6a0;
L6ef69a:steps+=2;
{u32 x=LD(u32,4,(8u+r0),7272090u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7272067u;goto out_flags;}goto L6ef683;}
L6ef6a0:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,7272101u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7272112u:goto L6ef6b0;
case 7272121u:goto L6ef6b9;
case 7272136u:goto L6ef6c8;
case 7272138u:goto L6ef6ca;
case 7272143u:goto L6ef6cf;
case 7272145u:goto L6ef6d1;
case 7272149u:goto L6ef6d5;
case 7272155u:goto L6ef6db;
case 7272160u:goto L6ef6e0;
case 7272170u:goto L6ef6ea;
case 7272175u:goto L6ef6ef;
case 7272179u:goto L6ef6f3;
case 7272187u:goto L6ef6fb;
case 7272189u:goto L6ef6fd;
case 7272200u:goto L6ef708;
case 7272207u:goto L6ef70f;
default:goto out_flags;}
L6ef6b0:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7272114u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7272115u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7272116u);r4=p;}
r7=r1;
if(((sf^of)|zf))goto L6ef6ca;
L6ef6b9:steps+=5;
r1=LD(u32,4,(12u+r7),7272121u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(4294967280u+r1+(r0<<0));
{u32 x=r6,y=(LD(u32,4,(8u+r7),7272131u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ef6d5;
L6ef6c8:steps+=1;
goto L6ef6d1;
L6ef6ca:steps+=1;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7272143u,7272138u);r4=p;pc=t;goto out;}
L6ef6cf:steps+=1;
r6=r0;
L6ef6d1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ef6db;
L6ef6d5:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7272151u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7272152u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7272153u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7272154u);r4+=4;goto out;}
L6ef6db:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7272155u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ef6ea;
L6ef6e0:steps+=6;
r0=LD(u32,4,(8u+r6),7272160u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7272166u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7272167u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7272168u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7272169u);r4+=4;goto out;}
L6ef6ea:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7272175u,7272170u);r4=p;pc=t;goto out;}
L6ef6ef:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ef6fb;
L6ef6f3:steps+=3;
r6=LD(u32,4,(8u+r6),7272179u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6ef6fd;
L6ef6fb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6ef6fd:steps+=4;
r0=LD(u32,4,(16u+r7),7272189u);
r2=LD(u32,4,(60u+r0),7272192u);
{u32 x=r2,y=(LD(u32,4,(56u+r0),7272195u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ef70f;
L6ef708:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7272207u,7272202u);r4=p;pc=t;goto out;}
L6ef70f:steps+=5;
{u32 x=LD(u32,4,r4,7272207u);r4+=4;r7=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7272210u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7272211u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7272212u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7272224u:goto L6ef720;
case 7272233u:goto L6ef729;
case 7272248u:goto L6ef738;
case 7272254u:goto L6ef73e;
case 7272259u:goto L6ef743;
case 7272261u:goto L6ef745;
case 7272265u:goto L6ef749;
case 7272270u:goto L6ef74e;
case 7272280u:goto L6ef758;
case 7272285u:goto L6ef75d;
case 7272289u:goto L6ef761;
default:goto out_flags;}
L6ef720:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7272224u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7272227u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7272228u);r4=p;}
r7=r1;
if(((sf^of)|zf))goto L6ef73e;
L6ef729:steps+=5;
r1=LD(u32,4,(12u+r7),7272233u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(4294967280u+r1+(r0<<0));
{u32 x=r6,y=(LD(u32,4,(8u+r7),7272243u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ef745;
L6ef738:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7272250u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7272251u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7272252u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7272253u);r4+=4;goto out;}
L6ef73e:steps+=1;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7272259u,7272254u);r4=p;pc=t;goto out;}
L6ef743:steps+=1;
r6=r0;
L6ef745:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7272248u;goto out_flags;}goto L6ef738;}
L6ef749:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7272265u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ef758;
L6ef74e:steps+=6;
r2=LD(u32,4,(8u+r6),7272270u);
r0=LD(u32,4,(12u+r2),7272273u);
{u32 x=LD(u32,4,r4,7272276u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7272277u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7272278u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7272279u);r4+=4;goto out;}
L6ef758:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7272285u,7272280u);r4=p;pc=t;goto out;}
L6ef75d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7272248u;goto out_flags;}goto L6ef738;}
L6ef761:steps+=6;
r0=LD(u32,4,(8u+r6),7272289u);
r0=LD(u32,4,(12u+r0),7272292u);
{u32 x=LD(u32,4,r4,7272295u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7272296u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7272297u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7272298u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7272304u:goto L6ef770;
case 7272314u:goto L6ef77a;
case 7272326u:goto L6ef786;
case 7272333u:goto L6ef78d;
case 7272343u:goto L6ef797;
case 7272353u:goto L6ef7a1;
case 7272361u:goto L6ef7a9;
case 7272365u:goto L6ef7ad;
case 7272370u:goto L6ef7b2;
case 7272374u:goto L6ef7b6;
case 7272384u:goto L6ef7c0;
case 7272448u:goto L6ef800;
default:goto out_flags;}
L6ef770:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7272304u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7272305u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7272306u);r4=p;}
r7=r1;
{u32 t=7270240u,p=r4-4;ST(u32,4,p,7272314u,7272309u);r4=p;pc=t;goto out;}
L6ef77a:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r6),7272316u);
{u32 x=r0,y=(4294967293u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6ef7c0;
L6ef786:steps+=1;
{pc=LD(u32,4,(7272392u+(r0<<2)),7272326u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6ef78d:steps+=6;
r0=LD(u32,4,(8u+r6),7272333u);
r0=LD(u32,4,(12u+r0),7272336u);
{u32 x=LD(u32,4,r4,7272339u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7272340u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7272341u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7272342u);r4+=4;goto out;}
L6ef797:steps+=6;
r1=LD(u32,4,(8u+r6),7272343u);
r0=LD(u32,4,(12u+r1),7272346u);
{u32 x=LD(u32,4,r4,7272349u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7272350u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7272351u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7272352u);r4+=4;goto out;}
L6ef7a1:steps+=2;
r1=LD(u32,4,(8u+r6),7272353u);
{u32 t=7357360u,p=r4-4;ST(u32,4,p,7272361u,7272356u);r4=p;pc=t;goto out;}
L6ef7a9:steps+=4;
{u32 x=LD(u32,4,r4,7272361u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7272362u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7272363u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7272364u);r4+=4;goto out;}
L6ef7ad:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7272370u,7272365u);r4=p;pc=t;goto out;}
L6ef7b2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ef7c0;
L6ef7b6:steps+=6;
r2=LD(u32,4,(8u+r6),7272374u);
r0=LD(u32,4,(12u+r2),7272377u);
{u32 x=LD(u32,4,r4,7272380u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7272381u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7272382u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7272383u);r4+=4;goto out;}
L6ef7c0:steps+=5;
{u32 x=LD(u32,4,r4,7272384u);r4+=4;r7=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7272387u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7272388u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7272389u);r4+=4;goto out;}
L6ef800:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7272450u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7272464u:goto L6ef810;
case 7272468u:goto L6ef814;
case 7272483u:goto L6ef823;
case 7272485u:goto L6ef825;
case 7272490u:goto L6ef82a;
case 7272494u:goto L6ef82e;
case 7272497u:goto L6ef831;
case 7272504u:goto L6ef838;
case 7272509u:goto L6ef83d;
case 7272516u:goto L6ef844;
case 7272547u:goto L6ef863;
case 7272550u:goto L6ef866;
case 7272555u:goto L6ef86b;
case 7272559u:goto L6ef86f;
case 7272564u:goto L6ef874;
default:goto out_flags;}
L6ef810:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6ef825;
L6ef814:steps+=5;
r2=LD(u32,4,(12u+r1),7272468u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r2+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r1),7272478u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ef82e;
L6ef823:steps+=1;
goto L6ef82a;
L6ef825:steps+=1;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7272490u,7272485u);r4=p;pc=t;goto out;}
L6ef82a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ef831;
L6ef82e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7272496u);r4+=4;goto out;}
L6ef831:steps+=3;
r1=LD(u32,4,(0u+r0),7272497u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6ef844;
L6ef838:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=7272494u;goto out_flags;}goto L6ef82e;}
L6ef83d:steps+=3;
r0=LD(u32,4,(8u+r0),7272509u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7272515u);r4+=4;goto out;}
L6ef844:steps+=2;
r0=LD(u32,4,(8u+r0),7272516u);
{pc=LD(u32,4,r4,7272519u);r4+=4;goto out;}
L6ef863:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7272549u);r4+=4;goto out;}
L6ef866:steps+=1;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7272555u,7272550u);r4=p;pc=t;goto out;}
L6ef86b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7272547u;goto out_flags;}goto L6ef863;}
L6ef86f:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7272559u),y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7272547u;goto out_flags;}goto L6ef863;}
L6ef874:steps+=2;
r0=LD(u32,4,(8u+r0),7272564u);
{pc=LD(u32,4,r4,7272567u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7272576u:goto L6ef880;
case 7272584u:goto L6ef888;
case 7272588u:goto L6ef88c;
case 7272598u:goto L6ef896;
case 7272605u:goto L6ef89d;
case 7272609u:goto L6ef8a1;
case 7272619u:goto L6ef8ab;
default:goto out_flags;}
L6ef880:steps+=3;
r0=LD(u32,4,(12u+r1),7272576u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),7272579u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ef8ab;
L6ef888:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ef8ab;
L6ef88c:steps+=4;
r2=LD(u32,4,(0u+r0),7272588u);
{u32 x=r2,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6ef8ab;
L6ef896:steps+=1;
{pc=LD(u32,4,(7272624u+(r2<<2)),7272598u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6ef89d:steps+=2;
r0=LD(u32,4,(8u+r0),7272605u);
{pc=LD(u32,4,r4,7272608u);r4+=4;goto out;}
L6ef8a1:steps+=2;
r0=1u;
{pc=7272464u;goto out_flags;}
L6ef8ab:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7272621u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef8d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7272656u:goto L6ef8d0;
default:goto out_flags;}
L6ef8d0:steps+=4;
r1=LD(u32,4,(8u+r0),7272656u);
ST(u32,4,(0u+r1),0u,7272659u);
{u32 x=LD(u32,4,(8u+r0),7272665u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7272665u);}
{pc=LD(u32,4,r4,7272669u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7272704u:goto L6ef900;
default:goto out_flags;}
L6ef900:steps+=5;
r1=LD(u32,4,(8u+r0),7272704u);
ST(u32,4,(0u+r1),4u,7272707u);
ST(u32,4,(8u+r1),r2,7272713u);
{u32 x=LD(u32,4,(8u+r0),7272716u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7272716u);}
{pc=LD(u32,4,r4,7272720u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7272736u:goto L6ef920;
case 7272751u:goto L6ef92f;
case 7272756u:goto L6ef934;
case 7272780u:goto L6ef94c;
default:goto out_flags;}
L6ef920:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7272736u);r4=p;}
r3=r0;
r0=LD(u32,4,(16u+r3),7272739u);
r1=LD(u32,4,(60u+r0),7272742u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7272745u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7272748u);r4=p;}
if(cf)goto L6ef934;
L6ef92f:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7272756u,7272751u);r4=p;pc=t;goto out;}
L6ef934:steps+=7;
r2=LD(u32,4,(12u+r4),7272756u);
r6=LD(u32,4,(8u+r3),7272760u);
r0=LD(u32,4,(16u+r4),7272763u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7272767u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7272768u);r4=p;}
ST(u32,4,(0u+r6),5u,7272769u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7272780u,7272775u);r4=p;pc=t;goto out;}
L6ef94c:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,7272783u);
{u32 x=LD(u32,4,(8u+r3),7272786u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7272786u);}
{u32 x=LD(u32,4,r4,7272790u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7272791u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7272792u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7272800u:goto L6ef960;
case 7272812u:goto L6ef96c;
case 7272824u:goto L6ef978;
case 7272832u:goto L6ef980;
case 7272841u:goto L6ef989;
case 7272858u:goto L6ef99a;
case 7272863u:goto L6ef99f;
case 7272881u:goto L6ef9b1;
default:goto out_flags;}
L6ef960:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7272800u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7272801u);r4=p;}
r5=LD(u32,4,(12u+r4),7272802u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(!zf)goto L6ef978;
L6ef96c:steps+=6;
r0=LD(u32,4,(8u+r3),7272812u);
ST(u32,4,(0u+r0),r5,7272815u);
{u32 x=LD(u32,4,(8u+r3),7272817u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7272817u);}
{u32 x=LD(u32,4,r4,7272821u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7272822u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7272823u);r4+=4;goto out;}
L6ef978:steps+=3;
r0=r5;
r2=(1u+r0);
r1=(0u+r1);
L6ef980:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7272832u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7272832u;goto out_flags;}goto L6ef980;}
L6ef989:steps+=8;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7272843u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7272844u);r4=p;}
r7=r0;
r0=LD(u32,4,(16u+r3),7272847u);
r1=LD(u32,4,(60u+r0),7272850u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7272853u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ef99f;
L6ef99a:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7272863u,7272858u);r4=p;pc=t;goto out;}
L6ef99f:steps+=6;
r6=LD(u32,4,(8u+r3),7272863u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7272866u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7272867u);r4=p;}
r0=r7;
ST(u32,4,(0u+r6),5u,7272870u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7272881u,7272876u);r4=p;pc=t;goto out;}
L6ef9b1:steps+=8;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7272884u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r0,7272885u);
{u32 x=LD(u32,4,(8u+r3),7272888u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7272888u);}
{u32 x=LD(u32,4,r4,7272892u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7272893u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7272894u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7272895u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef9c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7272896u:goto L6ef9c0;
case 7272910u:goto L6ef9ce;
case 7272915u:goto L6ef9d3;
case 7272931u:goto L6ef9e3;
default:goto out_flags;}
L6ef9c0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7272896u);r4=p;}
r3=r0;
r0=LD(u32,4,(16u+r3),7272899u);
r1=LD(u32,4,(60u+r0),7272902u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7272905u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ef9d3;
L6ef9ce:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7272915u,7272910u);r4=p;pc=t;goto out;}
L6ef9d3:steps+=5;
r2=LD(u32,4,(12u+r4),7272915u);
r0=LD(u32,4,(8u+r4),7272919u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7272923u);r4=p;}
r1=r3;
{u32 t=7306064u,p=r4-4;ST(u32,4,p,7272931u,7272926u);r4=p;pc=t;goto out;}
L6ef9e3:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7272934u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7272935u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ef9f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7272944u:goto L6ef9f0;
case 7272959u:goto L6ef9ff;
case 7272964u:goto L6efa04;
case 7272980u:goto L6efa14;
default:goto out_flags;}
L6ef9f0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7272944u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7272945u);r4=p;}
r3=r0;
r0=LD(u32,4,(16u+r3),7272948u);
r1=LD(u32,4,(60u+r0),7272951u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7272954u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6efa04;
L6ef9ff:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7272964u,7272959u);r4=p;pc=t;goto out;}
L6efa04:steps+=5;
r0=LD(u32,4,(12u+r4),7272964u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7272972u);r4=p;}
r1=r3;
{u32 t=7306064u,p=r4-4;ST(u32,4,p,7272980u,7272975u);r4=p;pc=t;goto out;}
L6efa14:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7272983u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7272984u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7272985u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6efa20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7272992u:goto L6efa20;
case 7273007u:goto L6efa2f;
case 7273014u:goto L6efa36;
case 7273022u:goto L6efa3e;
case 7273044u:goto L6efa54;
case 7273056u:goto L6efa60;
case 7273088u:goto L6efa80;
case 7273089u:goto L6efa81;
default:goto out_flags;}
L6efa20:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7272992u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7272993u);r4=p;}
r7=r0;
r0=LD(u32,4,(16u+r6),7272996u);
r1=LD(u32,4,(60u+r0),7272999u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7273002u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6efa36;
L6efa2f:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7273014u,7273009u);r4=p;pc=t;goto out;}
L6efa36:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7273014u);r4=p;}
r3=r7;
{u32 t=7446240u,p=r4-4;ST(u32,4,p,7273022u,7273017u);r4=p;pc=t;goto out;}
L6efa3e:steps+=8;
r2=LD(u32,4,(16u+r4),7273022u);
r1=r7;
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(12u+r0),r2,7273031u);
{u32 x=LD(u32,4,(8u+r6),7273034u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7273034u);}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6efa81;
L6efa54:steps+=4;
r3=4294967280u;
r2=(16u+r1+(r0<<0));
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7273055u);r4=p;}
L6efa60:steps+=12;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=(0u+r3+(r2<<0));
{u32 x=r1,y=(LD(u32,4,(8u+r6),7273062u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r1),7273070u);
ST(u32,4,(0u+r2),r5,7273072u);
r5=LD(u32,4,(8u+r1),7273074u);
ST(u32,4,(8u+r2),r5,7273077u);
r1=LD(u32,4,(12u+r1),7273080u);
ST(u32,4,(12u+r2),r1,7273083u);
if(!zf){if(steps>=X->end){pc=7273056u;goto out_flags;}goto L6efa60;}
L6efa80:steps+=1;
{u32 x=LD(u32,4,r4,7273088u);r4+=4;r5=x;}
L6efa81:steps+=7;
r1=LD(u32,4,(8u+r6),7273089u);
{u32 x=LD(u32,4,r4,7273092u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),7u,7273093u);
ST(u32,4,(8u+r1),r0,7273099u);
{u32 x=LD(u32,4,(8u+r6),7273102u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7273102u);}
{u32 x=LD(u32,4,r4,7273106u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7273107u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6efac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7273152u:goto L6efac0;
default:goto out_flags;}
L6efac0:steps+=5;
r1=LD(u32,4,(8u+r0),7273152u);
ST(u32,4,(0u+r1),2u,7273155u);
ST(u32,4,(8u+r1),r2,7273161u);
{u32 x=LD(u32,4,(8u+r0),7273164u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,7273164u);}
{pc=LD(u32,4,r4,7273168u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6efae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7273184u:goto L6efae0;
case 7273196u:goto L6efaec;
case 7273208u:goto L6efaf8;
case 7273215u:goto L6efaff;
case 7273235u:goto L6efb13;
default:goto out_flags;}
L6efae0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7273184u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r4),0u,7273187u);
if(((sf^of)|zf))goto L6efaf8;
L6efaec:steps+=4;
r1=LD(u32,4,(12u+r6),7273196u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
goto L6efaff;
L6efaf8:steps+=2;
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7273215u,7273210u);r4=p;pc=t;goto out;}
L6efaff:steps+=9;
r1=LD(u32,4,(8u+r6),7273215u);
r2=(0u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7273221u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7273222u);r4=p;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7273227u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7273228u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7273229u);r4=p;}
{u32 t=7434144u,p=r4-4;ST(u32,4,p,7273235u,7273230u);r4=p;pc=t;goto out;}
L6efb13:steps+=10;
r1=LD(u32,4,(8u+r6),7273235u);
r2=LD(u32,4,(0u+r0),7273238u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7273243u);
r2=LD(u32,4,(8u+r0),7273245u);
ST(u32,4,(8u+r1),r2,7273248u);
r0=LD(u32,4,(12u+r0),7273251u);
ST(u32,4,(12u+r1),r0,7273254u);
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7273260u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6efb30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7273264u:goto L6efb30;
case 7273289u:goto L6efb49;
case 7273304u:goto L6efb58;
case 7273313u:goto L6efb61;
case 7273322u:goto L6efb6a;
case 7273338u:goto L6efb7a;
case 7273350u:goto L6efb86;
case 7273355u:goto L6efb8b;
case 7273362u:goto L6efb92;
case 7273381u:goto L6efba5;
case 7273386u:goto L6efbaa;
case 7273402u:goto L6efbba;
case 7273405u:goto L6efbbd;
default:goto out_flags;}
L6efb30:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7273264u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7273273u);r4=p;}
r1=r6;
ST(u32,4,(4u+r4),0u,7273276u);
{u32 t=7270240u,p=r4-4;ST(u32,4,p,7273289u,7273284u);r4=p;pc=t;goto out;}
L6efb49:steps+=4;
r7=r0;
r0=r3;
ST(u32,4,(8u+r4),5u,7273293u);
r2=(1u+r0);
L6efb58:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7273304u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7273304u;goto out_flags;}goto L6efb58;}
L6efb61:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7273313u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7273316u);r4=p;}
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7273322u,7273317u);r4=p;pc=t;goto out;}
L6efb6a:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,7273325u);
{u32 x=LD(u32,4,(0u+r7),7273329u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(8u+r4);
if(!zf)goto L6efbaa;
L6efb7a:steps+=3;
r1=LD(u32,4,(8u+r7),7273338u);
r0=(4u+r4);
{u32 t=7356480u,p=r4-4;ST(u32,4,p,7273350u,7273345u);r4=p;pc=t;goto out;}
L6efb86:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7273350u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6efbbd;
L6efb8b:steps+=2;
{u32 x=LD(u8,1,(4u+r4),7273355u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6efbbd;
L6efb92:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7273362u);r4=p;}
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7273368u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7273369u);r4=p;}
r0=(16u+r4);
r1=r6;
{u32 t=7433808u,p=r4-4;ST(u32,4,p,7273381u,7273376u);r4=p;pc=t;goto out;}
L6efba5:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6efbbd;
L6efbaa:steps+=7;
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7273390u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7273391u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7273393u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7273394u);r4=p;}
r0=r6;
{u32 t=7434016u,p=r4-4;ST(u32,4,p,7273402u,7273397u);r4=p;pc=t;goto out;}
L6efbba:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6efbbd:steps+=12;
r2=LD(u32,4,(0u+r0),7273405u);
r1=LD(u32,4,(8u+r6),7273407u);
ST(u32,4,(0u+r1),r2,7273410u);
r2=LD(u32,4,(8u+r0),7273412u);
ST(u32,4,(8u+r1),r2,7273415u);
r0=LD(u32,4,(12u+r0),7273418u);
ST(u32,4,(12u+r1),r0,7273421u);
{u32 x=LD(u32,4,(8u+r6),7273424u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7273424u);}
{u32 x=LD(u32,4,r4,7273428u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7273431u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7273432u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6efbe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7273440u:goto L6efbe0;
case 7273452u:goto L6efbec;
case 7273464u:goto L6efbf8;
case 7273471u:goto L6efbff;
case 7273488u:goto L6efc10;
case 7273493u:goto L6efc15;
case 7273501u:goto L6efc1d;
case 7273506u:goto L6efc22;
case 7273517u:goto L6efc2d;
case 7273522u:goto L6efc32;
case 7273530u:goto L6efc3a;
default:goto out_flags;}
L6efbe0:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7273442u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7273443u);r4=p;}
r5=LD(u32,4,(12u+r4),7273444u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7273448u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7273449u);r4=p;}
if(((sf^of)|zf))goto L6efbf8;
L6efbec:steps+=4;
r1=LD(u32,4,(12u+r5),7273452u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
goto L6efbff;
L6efbf8:steps+=2;
r1=r5;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7273471u,7273466u);r4=p;pc=t;goto out;}
L6efbff:steps+=6;
r1=LD(u32,4,(8u+r5),7273471u);
r6=LD(u32,4,(8u+r0),7273474u);
r0=LD(u32,4,(4294967280u+r1),7273477u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6efc32;
L6efc10:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6efc22;
L6efc15:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7273493u);r4=p;}
r6=r1;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,7273501u,7273496u);r4=p;pc=t;goto out;}
L6efc1d:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6efc3a;
L6efc22:steps+=4;
r2=LD(u32,4,(8u+r1),7273506u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7273509u);r4=p;}
r3=r6;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7273517u,7273512u);r4=p;pc=t;goto out;}
L6efc2d:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6efc3a;
L6efc32:steps+=2;
r7=LD(u32,4,(8u+r1),7273522u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7273530u,7273525u);r4=p;pc=t;goto out;}
L6efc3a:steps+=13;
r1=LD(u32,4,(8u+r5),7273530u);
r2=LD(u32,4,(0u+r0),7273533u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7273538u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),r2,7273539u);
r2=LD(u32,4,(8u+r0),7273541u);
{u32 x=LD(u32,4,r4,7273544u);r4+=4;r6=x;}
ST(u32,4,(8u+r1),r2,7273545u);
r0=LD(u32,4,(12u+r0),7273548u);
{u32 x=LD(u32,4,r4,7273551u);r4+=4;r5=x;}
ST(u32,4,(12u+r1),r0,7273552u);
{u32 x=LD(u32,4,r4,7273555u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7273556u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6efc60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7273568u:goto L6efc60;
case 7273572u:goto L6efc64;
case 7273584u:goto L6efc70;
case 7273591u:goto L6efc77;
case 7273600u:goto L6efc80;
default:goto out_flags;}
L6efc60:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6efc70;
L6efc64:steps+=4;
r1=LD(u32,4,(12u+r3),7273572u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
goto L6efc77;
L6efc70:steps+=2;
r1=r3;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7273591u,7273586u);r4=p;pc=t;goto out;}
L6efc77:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7273591u);r4=p;}
r6=LD(u32,4,(8u+r0),7273592u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7273600u,7273595u);r4=p;pc=t;goto out;}
L6efc80:steps+=10;
r2=LD(u32,4,(0u+r0),7273600u);
r1=LD(u32,4,(8u+r3),7273602u);
ST(u32,4,(0u+r1),r2,7273605u);
r2=LD(u32,4,(8u+r0),7273607u);
ST(u32,4,(8u+r1),r2,7273610u);
r0=LD(u32,4,(12u+r0),7273613u);
ST(u32,4,(12u+r1),r0,7273616u);
{u32 x=LD(u32,4,(8u+r3),7273619u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7273619u);}
{u32 x=LD(u32,4,r4,7273623u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7273624u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6efca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7273632u:goto L6efca0;
case 7273648u:goto L6efcb0;
case 7273653u:goto L6efcb5;
case 7273672u:goto L6efcc8;
default:goto out_flags;}
L6efca0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7273632u);r4=p;}
r3=r0;
r0=LD(u32,4,(16u+r3),7273635u);
r1=LD(u32,4,(60u+r0),7273638u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7273641u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7273644u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7273645u);r4=p;}
if(cf)goto L6efcb5;
L6efcb0:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7273653u,7273648u);r4=p;pc=t;goto out;}
L6efcb5:steps+=6;
r6=LD(u32,4,(8u+r3),7273653u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7273656u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7273658u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,7273661u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,7273672u,7273667u);r4=p;pc=t;goto out;}
L6efcc8:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7273675u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r0,7273676u);
{u32 x=LD(u32,4,(8u+r3),7273679u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7273679u);}
{u32 x=LD(u32,4,r4,7273683u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7273684u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7273685u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6efce0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7273696u:goto L6efce0;
case 7273700u:goto L6efce4;
case 7273715u:goto L6efcf3;
case 7273717u:goto L6efcf5;
case 7273724u:goto L6efcfc;
case 7273728u:goto L6efd00;
case 7273735u:goto L6efd07;
case 7273740u:goto L6efd0c;
case 7273748u:goto L6efd14;
case 7273754u:goto L6efd1a;
case 7273758u:goto L6efd1e;
case 7273761u:goto L6efd21;
case 7273821u:goto L6efd5d;
case 7273824u:goto L6efd60;
case 7273873u:goto L6efd91;
case 7273880u:goto L6efd98;
case 7273898u:goto L6efdaa;
default:goto out_flags;}
L6efce0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6efcf5;
L6efce4:steps+=5;
r1=LD(u32,4,(12u+r6),7273700u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r6),7273710u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6efd1e;
L6efcf3:steps+=1;
goto L6efcfc;
L6efcf5:steps+=2;
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7273724u,7273719u);r4=p;pc=t;goto out;}
L6efcfc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6efd1e;
L6efd00:steps+=3;
r1=LD(u32,4,(0u+r0),7273728u);
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6efd14;
L6efd07:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L6efd1e;
L6efd0c:steps+=3;
r2=LD(u32,4,(8u+r0),7273740u);
r1=LD(u32,4,(8u+r2),7273743u);
goto L6efd1a;
L6efd14:steps+=2;
r0=LD(u32,4,(8u+r0),7273748u);
r1=LD(u32,4,(12u+r0),7273751u);
L6efd1a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6efd21;
L6efd1e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7273760u);r4+=4;goto out;}
L6efd21:steps+=6;
r0=LD(u32,4,(8u+r6),7273761u);
ST(u32,4,(0u+r0),6u,7273764u);
ST(u32,4,(8u+r0),r1,7273770u);
{u32 x=LD(u32,4,(8u+r6),7273773u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7273773u);}
r0=1u;
{pc=LD(u32,4,r4,7273782u);r4+=4;goto out;}
L6efd5d:steps+=1;
r0=(64u+r6);
L6efd60:steps+=9;
r2=LD(u32,4,(0u+r0),7273824u);
r1=LD(u32,4,(8u+r6),7273826u);
ST(u32,4,(0u+r1),r2,7273829u);
r2=LD(u32,4,(8u+r0),7273831u);
ST(u32,4,(8u+r1),r2,7273834u);
r0=LD(u32,4,(12u+r0),7273837u);
ST(u32,4,(12u+r1),r0,7273840u);
{u32 x=LD(u32,4,(8u+r6),7273843u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7273843u);}
{pc=LD(u32,4,r4,7273847u);r4+=4;goto out;}
L6efd91:steps+=2;
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7273880u,7273875u);r4=p;pc=t;goto out;}
L6efd98:steps+=8;
r1=LD(u32,4,(8u+r6),7273880u);
r2=(4294967280u+r1);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7273886u);r4=p;}
{u32 x=r1,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7273890u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7273891u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7273892u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,7273898u,7273893u);r4=p;pc=t;goto out;}
L6efdaa:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r6),7273901u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7273901u);}
{u32 x=LD(u32,4,r4,7273905u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7273906u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6efdc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7273920u:goto L6efdc0;
case 7273931u:goto L6efdcb;
case 7273952u:goto L6efde0;
case 7273961u:goto L6efde9;
case 7273970u:goto L6efdf2;
case 7273993u:goto L6efe09;
default:goto out_flags;}
L6efdc0:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7273923u);r4=p;}
r1=r6;
{u32 t=7270240u,p=r4-4;ST(u32,4,p,7273931u,7273926u);r4=p;pc=t;goto out;}
L6efdcb:steps+=5;
r3=r0;
r0=r7;
ST(u32,4,(8u+r4),5u,7273935u);
r2=(1u+r0);
r3=(0u+r3);
L6efde0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7273952u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7273952u;goto out_flags;}goto L6efde0;}
L6efde9:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7273961u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7273964u);r4=p;}
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7273970u,7273965u);r4=p;pc=t;goto out;}
L6efdf2:steps+=9;
ST(u32,4,(24u+r4),r0,7273970u);
r0=LD(u32,4,(8u+r6),7273974u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7273980u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7273985u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7273986u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7273987u);r4=p;}
{u32 t=7434288u,p=r4-4;ST(u32,4,p,7273993u,7273988u);r4=p;pc=t;goto out;}
L6efe09:steps+=5;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r6),7273996u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7273996u);}
{u32 x=LD(u32,4,r4,7274000u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7274004u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6efe20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7274016u:goto L6efe20;
case 7274021u:goto L6efe25;
case 7274033u:goto L6efe31;
case 7274040u:goto L6efe38;
case 7274042u:goto L6efe3a;
case 7274064u:goto L6efe50;
case 7274094u:goto L6efe6e;
case 7274103u:goto L6efe77;
case 7274112u:goto L6efe80;
case 7274128u:goto L6efe90;
default:goto out_flags;}
L6efe20:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7274018u);r4=p;}
if(((sf^of)|zf))goto L6efe31;
L6efe25:steps+=4;
r1=LD(u32,4,(12u+r6),7274021u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=(4294967280u+r1+(r0<<0));
goto L6efe3a;
L6efe31:steps+=2;
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7274040u,7274035u);r4=p;pc=t;goto out;}
L6efe38:steps+=1;
r3=r0;
L6efe3a:steps+=9;
r2=LD(u32,4,(8u+r4),7274042u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7274046u);r4=p;}
r7=LD(u32,4,(8u+r6),7274047u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7274050u);r4=p;}
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7274054u);r4=p;}
r0=LD(u32,4,(8u+r3),7274055u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7274058u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7274064u,7274059u);r4=p;pc=t;goto out;}
L6efe50:steps+=11;
r1=LD(u32,4,(4294967280u+r7),7274064u);
ST(u32,4,(0u+r0),r1,7274067u);
r2=LD(u32,4,(4294967288u+r7),7274069u);
ST(u32,4,(8u+r0),r2,7274072u);
r1=LD(u32,4,(4294967292u+r7),7274075u);
ST(u32,4,(12u+r0),r1,7274078u);
r0=LD(u32,4,(8u+r6),7274081u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7274087u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7274091u);r4+=4;r7=x;}
if((sf^of))goto L6efe90;
L6efe6e:steps+=3;
r2=LD(u32,4,(4294967288u+r0),7274094u);
{u32 x=LD(u8,1,(5u+r2),7274097u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6efe90;
L6efe77:steps+=3;
r0=LD(u32,4,(8u+r3),7274103u);
{u32 x=LD(u8,1,(5u+r0),7274106u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6efe90;
L6efe80:steps+=5;
r1=LD(u32,4,(16u+r6),7274112u);
{u32 x=LD(u8,1,(5u+r0),7274115u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,7274115u);}
r2=LD(u32,4,(36u+r1),7274119u);
ST(u32,4,(28u+r0),r2,7274122u);
ST(u32,4,(36u+r1),r0,7274125u);
L6efe90:steps+=3;
{u32 x=LD(u32,4,(8u+r6),7274128u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7274128u);}
{u32 x=LD(u32,4,r4,7274132u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7274133u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6efeb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7274160u:goto L6efeb0;
case 7274177u:goto L6efec1;
case 7274193u:goto L6efed1;
case 7274200u:goto L6efed8;
case 7274204u:goto L6efedc;
case 7274226u:goto L6efef2;
case 7274233u:goto L6efef9;
case 7274259u:goto L6eff13;
case 7274262u:goto L6eff16;
case 7274291u:goto L6eff33;
case 7274300u:goto L6eff3c;
case 7274313u:goto L6eff49;
case 7274329u:goto L6eff59;
default:goto out_flags;}
L6efeb0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7274160u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7274171u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7274172u);r4=p;}
r7=r1;
if(((sf^of)|zf))goto L6efed1;
L6efec1:steps+=5;
r1=LD(u32,4,(12u+r3),7274177u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(4294967280u+r1+(r0<<0));
ST(u32,4,(8u+r4),r2,7274187u);
goto L6efedc;
L6efed1:steps+=2;
r1=r3;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7274200u,7274195u);r4=p;pc=t;goto out;}
L6efed8:steps+=1;
ST(u32,4,(8u+r4),r0,7274200u);
L6efedc:steps+=6;
r0=LD(u32,4,(8u+r3),7274204u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,7274210u);
r0=LD(u32,4,(8u+r4),7274214u);
r6=LD(u32,4,(8u+r0),7274218u);
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7274226u,7274221u);r4=p;pc=t;goto out;}
L6efef2:steps+=2;
{u32 x=r0,y=(7982216u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eff16;
L6efef9:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7274233u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7274239u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7274240u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7274241u);r4=p;}
ST(u32,4,(32u+r4),4u,7274242u);
ST(u32,4,(40u+r4),r7,7274250u);
{u32 t=7355520u,p=r4-4;ST(u32,4,p,7274259u,7274254u);r4=p;pc=t;goto out;}
L6eff13:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6eff16:steps+=10;
r1=LD(u32,4,(12u+r4),7274262u);
r2=LD(u32,4,(0u+r1),7274266u);
ST(u32,4,(0u+r0),r2,7274268u);
r2=LD(u32,4,(8u+r1),7274270u);
ST(u32,4,(8u+r0),r2,7274273u);
r1=LD(u32,4,(12u+r1),7274276u);
ST(u32,4,(12u+r0),r1,7274279u);
r0=LD(u32,4,(8u+r3),7274282u);
{u32 x=LD(u32,4,(4294967280u+r0),7274285u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6eff59;
L6eff33:steps+=3;
r2=LD(u32,4,(4294967288u+r0),7274291u);
{u32 x=LD(u8,1,(5u+r2),7274294u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eff59;
L6eff3c:steps+=4;
r0=LD(u32,4,(8u+r4),7274300u);
r0=LD(u32,4,(8u+r0),7274304u);
{u32 x=LD(u8,1,(5u+r0),7274307u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eff59;
L6eff49:steps+=5;
r1=LD(u32,4,(16u+r3),7274313u);
{u32 x=LD(u8,1,(5u+r0),7274316u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,7274316u);}
r2=LD(u32,4,(36u+r1),7274320u);
ST(u32,4,(28u+r0),r2,7274323u);
ST(u32,4,(36u+r1),r0,7274326u);
L6eff59:steps+=6;
{u32 x=LD(u32,4,(8u+r3),7274329u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7274329u);}
{u32 x=LD(u32,4,r4,7274333u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7274334u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7274337u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7274338u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eff70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7274352u:goto L6eff70;
case 7274359u:goto L6eff77;
case 7274368u:goto L6eff80;
case 7274372u:goto L6eff84;
case 7274375u:goto L6eff87;
case 7274383u:goto L6eff8f;
case 7274388u:goto L6eff94;
case 7274398u:goto L6eff9e;
case 7274417u:goto L6effb1;
case 7274427u:goto L6effbb;
case 7274436u:goto L6effc4;
case 7274446u:goto L6effce;
case 7274457u:goto L6effd9;
case 7274467u:goto L6effe3;
case 7274475u:goto L6effeb;
case 7274491u:goto L6efffb;
case 7274497u:goto L6f0001;
case 7274508u:goto L6f000c;
case 7274518u:goto L6f0016;
case 7274529u:goto L6f0021;
case 7274535u:goto L6f0027;
case 7274544u:goto L6f0030;
case 7274560u:goto L6f0040;
default:goto out_flags;}
L6eff70:steps+=2;
r1=r6;
{u32 t=7270240u,p=r4-4;ST(u32,4,p,7274359u,7274354u);r4=p;pc=t;goto out;}
L6eff77:steps+=3;
r1=LD(u32,4,(8u+r6),7274359u);
{u32 x=LD(u32,4,(4294967280u+r1),7274362u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eff84;
L6eff80:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6eff87;
L6eff84:steps+=1;
r2=LD(u32,4,(4294967288u+r1),7274372u);
L6eff87:steps+=4;
r1=LD(u32,4,(0u+r0),7274375u);
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7274380u);r4=p;}
if(zf)goto L6effd9;
L6eff8f:steps+=2;
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6eff9e;
L6eff94:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(8u+r6),7274390u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7274390u);}
r0=r7;
{u32 x=LD(u32,4,r4,7274396u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7274397u);r4+=4;goto out;}
L6eff9e:steps+=5;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8u+r0),7274400u);
r7=1u;
ST(u32,4,(8u+r1),r2,7274408u);
if(zf)goto L6f0040;
L6effb1:steps+=2;
{u32 x=LD(u8,1,(5u+r2),7274417u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f0040;
L6effbb:steps+=3;
r0=LD(u32,4,(8u+r0),7274427u);
{u32 x=LD(u8,1,(5u+r0),7274430u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f0040;
L6effc4:steps+=4;
r1=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7274438u);r4=p;}
r0=r6;
{u32 t=7336720u,p=r4-4;ST(u32,4,p,7274446u,7274441u);r4=p;pc=t;goto out;}
L6effce:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r6),7274449u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7274449u);}
r0=r7;
{u32 x=LD(u32,4,r4,7274455u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7274456u);r4+=4;goto out;}
L6effd9:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7274459u);r4=p;}
r7=1u;
if(zf)goto L6f000c;
L6effe3:steps+=3;
r1=LD(u32,4,(20u+r2),7274467u);
{u32 x=LD(u32,4,(0u+r1),7274470u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f000c;
L6effeb:steps+=6;
r3=LD(u32,4,(16u+r6),7274475u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7274478u);r4=p;}
r5=LD(u32,4,(8u+r1),7274479u);
{u32 x=r5,y=(LD(u32,4,(180u+r3),7274482u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7274488u);r4+=4;r5=x;}
if(!zf)goto L6f000c;
L6efffb:steps+=2;
{u32 x=LD(u32,4,(16u+r1),7274491u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f000c;
L6f0001:steps+=4;
r3=LD(u32,4,(8u+r0),7274497u);
r1=LD(u32,4,(24u+r1),7274500u);
ST(u32,4,(36u+r3),r1,7274503u);
goto L6f0016;
L6f000c:steps+=2;
r1=LD(u32,4,(8u+r0),7274508u);
ST(u32,4,(36u+r1),0u,7274511u);
L6f0016:steps+=5;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(8u+r0),7274520u);
ST(u32,4,(12u+r1),r2,7274523u);
{u32 x=LD(u32,4,r4,7274526u);r4+=4;r3=x;}
if(zf)goto L6f0040;
L6f0021:steps+=2;
{u32 x=LD(u8,1,(5u+r2),7274529u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f0040;
L6f0027:steps+=3;
r0=LD(u32,4,(8u+r0),7274535u);
{u32 x=LD(u8,1,(5u+r0),7274538u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f0040;
L6f0030:steps+=5;
r1=LD(u32,4,(16u+r6),7274544u);
{u32 x=LD(u8,1,(5u+r0),7274547u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,7274547u);}
r2=LD(u32,4,(36u+r1),7274551u);
ST(u32,4,(28u+r0),r2,7274554u);
ST(u32,4,(36u+r1),r0,7274557u);
L6f0040:steps+=4;
{u32 x=LD(u32,4,(8u+r6),7274560u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7274560u);}
r0=r7;
{u32 x=LD(u32,4,r4,7274566u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7274567u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f0050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7274576u:goto L6f0050;
case 7274594u:goto L6f0062;
case 7274595u:goto L6f0063;
case 7274596u:goto L6f0064;
case 7274598u:goto L6f0066;
case 7274601u:goto L6f0069;
case 7274602u:goto L6f006a;
case 7274604u:goto L6f006c;
case 7274606u:goto L6f006e;
case 7274608u:goto L6f0070;
case 7274610u:goto L6f0072;
case 7274612u:goto L6f0074;
case 7274613u:goto L6f0075;
case 7274615u:goto L6f0077;
case 7274617u:goto L6f0079;
case 7274618u:goto L6f007a;
case 7274645u:goto L6f0095;
case 7274657u:goto L6f00a1;
case 7274666u:goto L6f00aa;
case 7274675u:goto L6f00b3;
case 7274682u:goto L6f00ba;
case 7274690u:goto L6f00c2;
case 7274707u:goto L6f00d3;
default:goto out_flags;}
L6f0050:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7274576u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7274579u);r4=p;}
r0=4294967294u;
r1=r6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7274594u,7274589u);r4=p;pc=t;goto out;}
L6f0062:steps+=1;
{u32 x=LD(u32,4,(8u+r6),7274594u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7274594u);}
goto L6f0066;
L6f0063:steps+=1;
{u32 x=r6,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6f0064:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L6f0066:steps+=1;
{u32 x=LD(u32,4,(0u+r0),7274598u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6f0069:steps+=1;
r2=LD(u32,4,(8u+r6),7274601u);
goto L6f006c;
L6f006a:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7274602u);r4=p;}
{u32 x=LD(u8,1,(39u+r5),7274603u),y=(((r2>>8)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(39u+r5),z,7274603u);}
goto L6f006e;
L6f006c:steps+=1;
if(!zf)goto L6f0095;
L6f006e:steps+=2;
r1=LD(u32,4,(8u+r0),7274606u);
{u32 x=LD(u8,1,(6u+r1),7274609u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
goto L6f0075;
L6f0070:steps+=2;
{u32 x=LD(u8,1,(1962935929u+r0),7274608u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1962935929u+r0),z,7274608u);}
{u32 x=43u,p=r4-2;ST(u16,2,p,x,7274614u);r4=p;}
goto L6f0077;
L6f0072:steps+=1;
if(!sf)goto L6f007a;
L6f0074:steps+=1;
{u32 x=LD(u8,1,(30u+r5),7274612u),y=(((r2>>8)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(30u+r5),z,7274612u);}
goto L6f0077;
L6f0075:steps+=1;
if(!zf)goto L6f0095;
L6f0077:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7274615u);r4=p;}
r3=LD(u32,4,(0u+r2),7274616u);
goto L6f007a;
L6f0079:steps+=11;
{u32 x=((r1>>0)&255u),y=(LD(u8,1,(1519063129u+r1),7274617u))&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r0>>0)&255u),y=(137u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,7274625u);r4+=4;r1=x;}
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x+y+cf)&255u;cf=(((u64)x+y+cf)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,7274628u);r4+=4;r2=x;}
{u32 x=LD(u8,1,(1384847449u+r1),7274629u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(1384847449u+r1),z,7274629u);}
{u32 x=((r0>>0)&255u),y=(191u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(0u+r0),7274637u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0),z,7274637u);}
{u32 x=LD(u8,1,(0u+r0),7274639u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7274639u);}
ST(u32,4,(28u+r1),r2,7274641u);
{u32 x=LD(u32,4,r4,7274644u);r4+=4;r3=x;}
goto L6f0095;
L6f007a:steps+=9;
ST(u32,4,(16u+r1),r3,7274618u);
r3=LD(u32,4,(4u+r2),7274621u);
ST(u32,4,(20u+r1),r3,7274624u);
r3=LD(u32,4,(8u+r2),7274627u);
ST(u32,4,(24u+r1),r3,7274630u);
r2=LD(u32,4,(12u+r2),7274633u);
r7=1u;
ST(u32,4,(28u+r1),r2,7274641u);
{u32 x=LD(u32,4,r4,7274644u);r4+=4;r3=x;}
L6f0095:steps+=4;
r1=LD(u32,4,(8u+r6),7274645u);
r1=LD(u32,4,(4294967288u+r1),7274648u);
{u32 x=LD(u8,1,(5u+r1),7274651u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f00d3;
L6f00a1:steps+=3;
r0=LD(u32,4,(8u+r0),7274657u);
{u32 x=LD(u8,1,(5u+r0),7274660u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f00d3;
L6f00aa:steps+=3;
r6=LD(u32,4,(16u+r6),7274666u);
{u32 x=LD(u8,1,(17u+r6),7274669u),y=(1u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f00c2;
L6f00b3:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7274675u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7274676u);r4=p;}
{u32 t=7332928u,p=r4-4;ST(u32,4,p,7274682u,7274677u);r4=p;pc=t;goto out;}
L6f00ba:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,7274687u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7274688u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7274689u);r4+=4;goto out;}
L6f00c2:steps+=6;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),7274690u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(5u+r0),7274693u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(248u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r2>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5u+r0),((r2>>0)&255u),7274704u);
L6f00d3:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,7274709u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7274710u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7274711u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f0100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7274752u:goto L6f0100;
case 7274773u:goto L6f0115;
default:goto out_flags;}
L6f0100:steps+=8;
r0=LD(u32,4,(8u+r4),7274752u);
r1=LD(u32,4,(4u+r0),7274756u);
r2=LD(u32,4,(0u+r0),7274759u);
r0=LD(u32,4,(4u+r4),7274761u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7274765u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7274766u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7274767u);r4=p;}
{u32 t=7380736u,p=r4-4;ST(u32,4,p,7274773u,7274768u);r4=p;pc=t;goto out;}
L6f0115:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7274776u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f0120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7274784u:goto L6f0120;
case 7274797u:goto L6f012d;
case 7274801u:goto L6f0131;
case 7274803u:goto L6f0133;
case 7274815u:goto L6f013f;
case 7274822u:goto L6f0146;
case 7274827u:goto L6f014b;
case 7274874u:goto L6f017a;
default:goto out_flags;}
L6f0120:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7274784u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f0131;
L6f012d:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6f014b;
L6f0131:steps+=1;
if(((sf^of)|zf))goto L6f013f;
L6f0133:steps+=4;
r1=LD(u32,4,(12u+r6),7274803u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
goto L6f0146;
L6f013f:steps+=2;
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7274822u,7274817u);r4=p;pc=t;goto out;}
L6f0146:steps+=2;
{u32 x=r0,y=(LD(u32,4,(28u+r6),7274822u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=r0;
L6f014b:steps+=16;
r0=LD(u32,4,(8u+r5),7274827u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=r0;
r0=LD(u32,4,(8u+r6),7274838u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r5),7274843u);
ST(u32,4,(0u+r4),r0,7274846u);
{u32 x=r0,y=(LD(u32,4,(28u+r6),7274849u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r4),r1,7274852u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7274856u);r4=p;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7274861u);r4=p;}
{u32 x=7274752u,p=r4-4;ST(u32,4,p,x,7274862u);r4=p;}
r0=r6;
{u32 t=7381424u,p=r4-4;ST(u32,4,p,7274874u,7274869u);r4=p;pc=t;goto out;}
L6f017a:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,7274879u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7274880u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f0190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7274896u:goto L6f0190;
case 7274911u:goto L6f019f;
case 7274950u:goto L6f01c6;
case 7274960u:goto L6f01d0;
case 7274988u:goto L6f01ec;
case 7274998u:goto L6f01f6;
case 7275016u:goto L6f0208;
default:goto out_flags;}
L6f0190:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7274896u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7274897u);r4=p;}
r6=LD(u32,4,(12u+r4),7274898u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7274902u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7274903u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7446240u,p=r4-4;ST(u32,4,p,7274911u,7274906u);r4=p;pc=t;goto out;}
L6f019f:steps+=12;
r7=LD(u32,4,(24u+r4),7274911u);
r1=LD(u32,4,(0u+r7),7274915u);
ST(u32,4,(12u+r0),r1,7274917u);
r1=LD(u32,4,(8u+r6),7274920u);
ST(u32,4,(0u+r1),7u,7274923u);
ST(u32,4,(8u+r1),r0,7274929u);
r2=LD(u32,4,(24u+r6),7274932u);
{u32 x=r2,y=(LD(u32,4,(8u+r6),7274935u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6f01d0;
L6f01c6:steps+=2;
r0=1u;
{u32 t=7379168u,p=r4-4;ST(u32,4,p,7274960u,7274955u);r4=p;pc=t;goto out;}
L6f01d0:steps+=9;
{u32 x=LD(u32,4,(8u+r6),7274960u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7274960u);}
r0=LD(u32,4,(8u+r6),7274963u);
ST(u32,4,(0u+r0),2u,7274966u);
r1=LD(u32,4,(4u+r7),7274972u);
ST(u32,4,(8u+r0),r1,7274975u);
r2=LD(u32,4,(24u+r6),7274978u);
{u32 x=r2,y=(LD(u32,4,(8u+r6),7274981u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6f01f6;
L6f01ec:steps+=2;
r0=1u;
{u32 t=7379168u,p=r4-4;ST(u32,4,p,7274998u,7274993u);r4=p;pc=t;goto out;}
L6f01f6:steps+=7;
{u32 x=LD(u32,4,(8u+r6),7274998u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7274998u);}
r0=LD(u32,4,(8u+r6),7275001u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7275004u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7275009u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7275010u);r4=p;}
{u32 t=7380736u,p=r4-4;ST(u32,4,p,7275016u,7275011u);r4=p;pc=t;goto out;}
L6f0208:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7275019u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7275020u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7275021u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7275022u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f0210(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7275024u:goto L6f0210;
case 7275058u:goto L6f0232;
default:goto out_flags;}
L6f0210:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r4),r1,7275027u);
r1=LD(u32,4,(8u+r0),7275030u);
{u32 x=r1,y=(LD(u32,4,(28u+r0),7275033u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r4),r2,7275036u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7275040u);r4=p;}
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7275045u);r4=p;}
{u32 x=7274896u,p=r4-4;ST(u32,4,p,x,7275046u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=7381424u,p=r4-4;ST(u32,4,p,7275058u,7275053u);r4=p;pc=t;goto out;}
L6f0232:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7275061u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f0240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7275072u:goto L6f0240;
case 7275080u:goto L6f0248;
case 7275085u:goto L6f024d;
case 7275130u:goto L6f027a;
case 7275135u:goto L6f027f;
case 7275139u:goto L6f0283;
case 7275159u:goto L6f0297;
case 7275168u:goto L6f02a0;
case 7275175u:goto L6f02a7;
case 7275196u:goto L6f02bc;
case 7275269u:goto L6f0305;
default:goto out_flags;}
L6f0240:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7275077u);r4=p;}
if(!zf)goto L6f024d;
L6f0248:steps+=1;
r0=8160492u;
L6f024d:steps+=9;
ST(u32,4,(8u+r4),r1,7275085u);
r1=LD(u32,4,(44u+r4),7275089u);
r6=(8u+r4);
ST(u32,4,(20u+r4),r2,7275097u);
ST(u32,4,(24u+r4),r1,7275101u);
ST(u32,4,(28u+r4),r0,7275105u);
ST(u32,4,(12u+r4),0u,7275109u);
ST(u32,4,(16u+r4),0u,7275117u);
{u32 t=7448048u,p=r4-4;ST(u32,4,p,7275130u,7275125u);r4=p;pc=t;goto out;}
L6f027a:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f0283;
L6f027f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f02a7;
L6f0283:steps+=5;
r0=1u;
{u32 x=LD(u32,4,(12u+r4),7275144u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,7275144u);}
{u32 x=LD(u32,4,(16u+r4),7275148u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,7275148u);}
{u32 x=LD(u32,4,(8u+r4),7275152u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f02a0;
L6f0297:steps+=3;
r2=LD(u32,4,(16u+r4),7275159u);
r0=LD(u8,1,(0u+r2),7275163u);
goto L6f02a7;
L6f02a0:steps+=2;
r0=LD(u32,4,(16u+r4),7275168u);
r0=LD(u8,1,(0u+r0),7275172u);
L6f02a7:steps+=6;
r2=LD(u32,4,(40u+r4),7275175u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(27u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(8u+r4);
{u32 t=7381744u,p=r4-4;ST(u32,4,p,7275196u,7275191u);r4=p;pc=t;goto out;}
L6f02bc:steps+=3;
{u32 x=LD(u32,4,r4,7275196u);r4+=4;r6=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7275200u);r4+=4;goto out;}
L6f0305:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7275271u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f0310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7275280u:goto L6f0310;
case 7275295u:goto L6f031f;
case 7275307u:goto L6f032b;
case 7275318u:goto L6f0336;
case 7275325u:goto L6f033d;
case 7275330u:goto L6f0342;
case 7275341u:goto L6f034d;
case 7275351u:goto L6f0357;
case 7275360u:goto L6f0360;
case 7275367u:goto L6f0367;
case 7275372u:goto L6f036c;
case 7275376u:goto L6f0370;
case 7275381u:goto L6f0375;
case 7275389u:goto L6f037d;
case 7275395u:goto L6f0383;
case 7275405u:goto L6f038d;
case 7275416u:goto L6f0398;
case 7275427u:goto L6f03a3;
default:goto out_flags;}
L6f0310:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7275280u);r4=p;}
r3=LD(u32,4,(8u+r4),7275281u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7275285u);r4=p;}
r7=r2;
{pc=LD(u32,4,(7275432u+(r1<<2)),7275288u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6f031f:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,7275297u);r4+=4;r7=x;}
ST(u32,4,(56u+r6),4294967295u,7275298u);
{u32 x=LD(u32,4,r4,7275305u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7275306u);r4+=4;goto out;}
L6f032b:steps+=6;
r2=LD(u32,4,(60u+r6),7275307u);
r0=r7;
{u32 x=LD(u32,4,r4,7275312u);r4+=4;r7=x;}
ST(u32,4,(56u+r6),r2,7275313u);
{u32 x=LD(u32,4,r4,7275316u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7275317u);r4+=4;goto out;}
L6f0336:steps+=2;
r0=r3;
{u32 t=7336608u,p=r4-4;ST(u32,4,p,7275325u,7275320u);r4=p;pc=t;goto out;}
L6f033d:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,7275327u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7275328u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7275329u);r4+=4;goto out;}
L6f0342:steps+=6;
r7=LD(u32,4,(60u+r6),7275330u);
{u32 k=(10u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r0=r7;
{u32 x=LD(u32,4,r4,7275338u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7275339u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7275340u);r4+=4;goto out;}
L6f034d:steps+=4;
r1=LD(u32,4,(60u+r6),7275341u);
{u32 k=(10u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6f0360;
L6f0357:steps+=4;
r2=r1;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(56u+r6),r2,7275355u);
goto L6f0367;
L6f0360:steps+=1;
ST(u32,4,(56u+r6),0u,7275360u);
L6f0367:steps+=2;
{u32 x=LD(u32,4,(56u+r6),7275367u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6f037d;
L6f036c:steps+=1;
r4=(0u+r4);
L6f0370:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7275381u,7275376u);r4=p;pc=t;goto out;}
L6f0375:steps+=3;
r0=LD(u32,4,(56u+r6),7275381u);
{u32 x=r0,y=(LD(u32,4,(60u+r6),7275384u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf)){if(steps>=X->end){pc=7275376u;goto out_flags;}goto L6f0370;}
L6f037d:steps+=2;
{u32 x=LD(u8,1,(17u+r6),7275389u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f03a3;
L6f0383:steps+=5;
r7=1u;
r0=r7;
{u32 x=LD(u32,4,r4,7275402u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7275403u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7275404u);r4+=4;goto out;}
L6f038d:steps+=6;
r7=LD(u32,4,(72u+r6),7275405u);
ST(u32,4,(72u+r6),r0,7275408u);
r0=r7;
{u32 x=LD(u32,4,r4,7275413u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7275414u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7275415u);r4+=4;goto out;}
L6f0398:steps+=6;
r7=LD(u32,4,(76u+r6),7275416u);
ST(u32,4,(76u+r6),r0,7275419u);
r0=r7;
{u32 x=LD(u32,4,r4,7275424u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7275425u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7275426u);r4+=4;goto out;}
L6f03a3:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,7275429u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7275430u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7275431u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f03d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7275472u:goto L6f03d0;
default:goto out_flags;}
L6f03d0:steps+=2;
r0=8160868u;
{pc=LD(u32,4,r4,7275477u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f03f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7275504u:goto L6f03f0;
case 7275509u:goto L6f03f5;
case 7275521u:goto L6f0401;
case 7275528u:goto L6f0408;
case 7275544u:goto L6f0418;
case 7275548u:goto L6f041c;
case 7275554u:goto L6f0422;
case 7275586u:goto L6f0442;
case 7275593u:goto L6f0449;
case 7275614u:goto L6f045e;
case 7275621u:goto L6f0465;
case 7275628u:goto L6f046c;
default:goto out_flags;}
L6f03f0:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7275506u);r4=p;}
if(((sf^of)|zf))goto L6f0401;
L6f03f5:steps+=4;
r1=LD(u32,4,(12u+r6),7275509u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
goto L6f0408;
L6f0401:steps+=2;
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7275528u,7275523u);r4=p;pc=t;goto out;}
L6f0408:steps+=5;
r7=LD(u32,4,(8u+r6),7275528u);
r1=LD(u32,4,(8u+r0),7275531u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 t=7353104u,p=r4-4;ST(u32,4,p,7275544u,7275539u);r4=p;pc=t;goto out;}
L6f0418:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f0422;
L6f041c:steps+=3;
{u32 x=LD(u32,4,(8u+r6),7275548u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7275548u);}
{u32 x=LD(u32,4,r4,7275552u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7275553u);r4+=4;goto out;}
L6f0422:steps+=3;
{u32 x=LD(u32,4,(8u+r6),7275554u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7275554u);}
{u32 x=LD(u32,4,r4,7275558u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7275559u);r4+=4;goto out;}
L6f0442:steps+=2;
r1=r6;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7275593u,7275588u);r4=p;pc=t;goto out;}
L6f0449:steps+=7;
r2=LD(u32,4,(12u+r4),7275593u);
r7=LD(u32,4,(8u+r6),7275597u);
r1=LD(u32,4,(8u+r0),7275600u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7275603u);r4=p;}
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r6;
{u32 t=7353296u,p=r4-4;ST(u32,4,p,7275614u,7275609u);r4=p;pc=t;goto out;}
L6f045e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f046c;
L6f0465:steps+=4;
{u32 x=LD(u32,4,(8u+r6),7275621u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7275621u);}
{u32 x=LD(u32,4,r4,7275625u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7275626u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7275627u);r4+=4;goto out;}
L6f046c:steps+=4;
{u32 x=LD(u32,4,(8u+r6),7275628u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7275628u);}
{u32 x=LD(u32,4,r4,7275632u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7275633u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7275634u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f0480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7275648u:goto L6f0480;
case 7275665u:goto L6f0491;
case 7275670u:goto L6f0496;
case 7275675u:goto L6f049b;
case 7275695u:goto L6f04af;
case 7275714u:goto L6f04c2;
case 7275718u:goto L6f04c6;
case 7275737u:goto L6f04d9;
case 7275747u:goto L6f04e3;
default:goto out_flags;}
L6f0480:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7275648u);r4=p;}
r3=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7275651u);r4=p;}
r6=r0;
r0=LD(u32,4,(16u+r3),7275654u);
r1=LD(u32,4,(60u+r0),7275657u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7275660u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f0496;
L6f0491:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7275670u,7275665u);r4=p;pc=t;goto out;}
L6f0496:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6f04c2;
L6f049b:steps+=8;
r2=LD(u32,4,(8u+r3),7275675u);
{u32 x=r2,y=(LD(u32,4,(12u+r3),7275678u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7275687u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7275688u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7275689u);r4=p;}
{u32 t=7437600u,p=r4-4;ST(u32,4,p,7275695u,7275690u);r4=p;pc=t;goto out;}
L6f04af:steps+=8;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r0=16u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),7275708u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7275708u);}
{u32 x=LD(u32,4,r4,7275711u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7275712u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7275713u);r4+=4;goto out;}
L6f04c2:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f04e3;
L6f04c6:steps+=6;
r6=LD(u32,4,(8u+r3),7275718u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7275721u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7275723u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),5u,7275726u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7275737u,7275732u);r4=p;pc=t;goto out;}
L6f04d9:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r6),r0,7275740u);
{u32 x=LD(u32,4,(8u+r3),7275743u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7275743u);}
L6f04e3:steps+=3;
{u32 x=LD(u32,4,r4,7275747u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7275748u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7275749u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f04f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7275760u:goto L6f04f0;
case 7275774u:goto L6f04fe;
case 7275782u:goto L6f0506;
case 7275783u:goto L6f0507;
case 7275793u:goto L6f0511;
default:goto out_flags;}
L6f04f0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7275760u);r4=p;}
r6=r0;
r0=LD(u32,4,(16u+r6),7275763u);
r1=LD(u32,4,(60u+r0),7275766u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7275769u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f0507;
L6f04fe:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7275774u);r4=p;}
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7275782u,7275777u);r4=p;pc=t;goto out;}
L6f0506:steps+=1;
{u32 x=LD(u32,4,r4,7275782u);r4+=4;r3=x;}
L6f0507:steps+=3;
r2=LD(u32,4,(8u+r4),7275783u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7275787u);r4=p;}
{u32 t=7449664u,p=r4-4;ST(u32,4,p,7275793u,7275788u);r4=p;pc=t;goto out;}
L6f0511:steps+=8;
r1=LD(u32,4,(8u+r6),7275793u);
ST(u32,4,(8u+r1),r0,7275796u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r1),8u,7275802u);
{u32 x=LD(u32,4,(8u+r6),7275808u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7275808u);}
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7275815u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7275816u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f0530(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7275824u:goto L6f0530;
case 7275857u:goto L6f0551;
case 7275862u:goto L6f0556;
case 7275866u:goto L6f055a;
case 7275877u:goto L6f0565;
case 7275906u:goto L6f0582;
case 7275907u:goto L6f0583;
default:goto out_flags;}
L6f0530:steps+=14;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7275824u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7275825u);r4=p;}
r6=r0;
r0=LD(u32,4,(12u+r6),7275828u);
r1=LD(u32,4,(24u+r6),7275831u);
{u32 x=r1,y=(LD(u32,4,(8u+r6),7275834u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7275837u);r4=p;}
r7=LD(u32,4,(4294967288u+r0),7275838u);
r3=LD(u8,1,(7u+r7),7275841u);
r0=(20u+r3);
r2=r0;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6f0556;
L6f0551:steps+=1;
{u32 t=7379168u,p=r4-4;ST(u32,4,p,7275862u,7275857u);r4=p;pc=t;goto out;}
L6f0556:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f0583;
L6f055a:steps+=4;
r0=(16u+r7);
r2=r3;
r7=16u;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7275876u);r4=p;}
L6f0565:steps+=11;
r5=LD(u32,4,(0u+r0),7275877u);
r1=LD(u32,4,(8u+r6),7275879u);
ST(u32,4,(0u+r1),r5,7275882u);
r5=LD(u32,4,(8u+r0),7275884u);
ST(u32,4,(8u+r1),r5,7275887u);
r5=LD(u32,4,(12u+r0),7275890u);
ST(u32,4,(12u+r1),r5,7275893u);
{u32 x=LD(u32,4,(8u+r6),7275896u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7275896u);}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=7275877u;goto out_flags;}goto L6f0565;}
L6f0582:steps+=1;
{u32 x=LD(u32,4,r4,7275906u);r4+=4;r5=x;}
L6f0583:steps+=5;
{u32 x=LD(u32,4,r4,7275907u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7275908u);r4+=4;r6=x;}
r0=r3;
{u32 x=LD(u32,4,r4,7275911u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7275912u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f0590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7275920u:goto L6f0590;
case 7275925u:goto L6f0595;
case 7275934u:goto L6f059e;
case 7275939u:goto L6f05a3;
case 7275947u:goto L6f05ab;
case 7275960u:goto L6f05b8;
case 7275968u:goto L6f05c0;
case 7275973u:goto L6f05c5;
case 7275993u:goto L6f05d9;
default:goto out_flags;}
L6f0590:steps+=2;
{u32 x=LD(u32,4,(0u+r1),7275920u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f05d9;
L6f0595:steps+=3;
r1=LD(u32,4,(8u+r1),7275925u);
{u32 x=LD(u8,1,(6u+r1),7275928u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f05b8;
L6f059e:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6f05d9;
L6f05a3:steps+=3;
r2=LD(u8,1,(7u+r1),7275939u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6f05d9;
L6f05ab:steps+=5;
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,7275952u);
r0=8037897u;
{pc=LD(u32,4,r4,7275959u);r4+=4;goto out;}
L6f05b8:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(12u+r1),7275963u);
if((sf^of))goto L6f05d9;
L6f05c0:steps+=2;
{u32 x=r0,y=(LD(u32,4,(40u+r2),7275968u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6f05d9;
L6f05c5:steps+=7;
r1=LD(u32,4,(28u+r1+(r0<<2)),7275973u);
r2=LD(u32,4,(28u+r2),7275977u);
r1=LD(u32,4,(8u+r1),7275980u);
r0=LD(u32,4,(4294967292u+r2+(r0<<2)),7275983u);
ST(u32,4,(0u+r6),r1,7275987u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7275992u);r4+=4;goto out;}
L6f05d9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7275995u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f05e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7276000u:goto L6f05e0;
case 7276014u:goto L6f05ee;
case 7276029u:goto L6f05fd;
case 7276033u:goto L6f0601;
case 7276060u:goto L6f061c;
default:goto out_flags;}
L6f05e0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7276000u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7276001u);r4=p;}
r0=1u;
r1=r7;
{u32 t=7270240u,p=r4-4;ST(u32,4,p,7276014u,7276009u);r4=p;pc=t;goto out;}
L6f05ee:steps+=4;
r1=r0;
r0=LD(u32,4,(12u+r4),7276016u);
r6=(4u+r4);
{u32 t=7275920u,p=r4-4;ST(u32,4,p,7276029u,7276024u);r4=p;pc=t;goto out;}
L6f05fd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f061c;
L6f0601:steps+=9;
r2=LD(u32,4,(4u+r4),7276033u);
r6=LD(u32,4,(0u+r2),7276037u);
r1=LD(u32,4,(8u+r7),7276039u);
ST(u32,4,(0u+r1),r6,7276042u);
r6=LD(u32,4,(8u+r2),7276044u);
ST(u32,4,(8u+r1),r6,7276047u);
r2=LD(u32,4,(12u+r2),7276050u);
ST(u32,4,(12u+r1),r2,7276053u);
{u32 x=LD(u32,4,(8u+r7),7276056u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7276056u);}
L6f061c:steps+=3;
{u32 x=LD(u32,4,r4,7276060u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7276061u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7276062u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f0620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7276064u:goto L6f0620;
case 7276079u:goto L6f062f;
case 7276096u:goto L6f0640;
case 7276102u:goto L6f0646;
case 7276137u:goto L6f0669;
case 7276146u:goto L6f0672;
case 7276155u:goto L6f067b;
case 7276163u:goto L6f0683;
case 7276166u:goto L6f0686;
case 7276168u:goto L6f0688;
default:goto out_flags;}
L6f0620:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7276064u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7276065u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7276066u);r4=p;}
r0=1u;
r1=r7;
{u32 t=7270240u,p=r4-4;ST(u32,4,p,7276079u,7276074u);r4=p;pc=t;goto out;}
L6f062f:steps+=5;
r3=r0;
r0=LD(u32,4,(16u+r4),7276081u);
r6=(8u+r4);
r1=r3;
{u32 t=7275920u,p=r4-4;ST(u32,4,p,7276096u,7276091u);r4=p;pc=t;goto out;}
L6f0640:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f0688;
L6f0646:steps+=12;
{u32 x=LD(u32,4,(8u+r7),7276102u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7276102u);}
r0=LD(u32,4,(8u+r7),7276106u);
r2=LD(u32,4,(0u+r0),7276109u);
r1=LD(u32,4,(8u+r4),7276111u);
ST(u32,4,(0u+r1),r2,7276115u);
r2=LD(u32,4,(8u+r0),7276117u);
ST(u32,4,(8u+r1),r2,7276120u);
r0=LD(u32,4,(12u+r0),7276123u);
ST(u32,4,(12u+r1),r0,7276126u);
r0=LD(u32,4,(8u+r7),7276129u);
{u32 x=LD(u32,4,(0u+r0),7276132u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6f0686;
L6f0669:steps+=3;
r0=LD(u32,4,(8u+r0),7276137u);
{u32 x=LD(u8,1,(5u+r0),7276140u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f0686;
L6f0672:steps+=3;
r1=LD(u32,4,(8u+r3),7276146u);
{u32 x=LD(u8,1,(5u+r1),7276149u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f0686;
L6f067b:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7276155u);r4=p;}
r0=r7;
{u32 t=7336720u,p=r4-4;ST(u32,4,p,7276163u,7276158u);r4=p;pc=t;goto out;}
L6f0683:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f0686:steps+=1;
r0=r6;
L6f0688:steps+=4;
{u32 x=LD(u32,4,r4,7276168u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7276169u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7276170u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7276171u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f0690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7276176u:goto L6f0690;
case 7276210u:goto L6f06b2;
case 7276224u:goto L6f06c0;
case 7276233u:goto L6f06c9;
case 7276250u:goto L6f06da;
case 7276261u:goto L6f06e5;
case 7276263u:goto L6f06e7;
case 7276278u:goto L6f06f6;
default:goto out_flags;}
L6f0690:steps+=8;
{u32 x=r4,y=(260u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7276182u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(256u+r4),r0,7276189u);
r0=(0u+r4);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,7276199u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7276204u);r4=p;}
{u32 t=7579008u,p=r4-4;ST(u32,4,p,7276210u,7276205u);r4=p;pc=t;goto out;}
L6f06b2:steps+=4;
r0=(8u+r4);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(1u+r0);
r4=(0u+r4);
L6f06c0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),7276224u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7276224u;goto out_flags;}goto L6f06c0;}
L6f06c9:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7276233u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7276238u);r4=p;}
r1=(8u+r4);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7276243u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7276244u);r4=p;}
{u32 t=7566613u,p=r4-4;ST(u32,4,p,7276250u,7276245u);r4=p;pc=t;goto out;}
L6f06da:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(1u+r7+(r6<<0));
if(zf)goto L6f06e7;
L6f06e5:steps+=1;
r0=r7;
L6f06e7:steps+=4;
r1=LD(u32,4,(260u+r4),7276263u);
{u32 x=LD(u32,4,r4,7276270u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7276278u,7276273u);r4=p;pc=t;goto out;}
L6f06f6:steps+=2;
{u32 x=r4,y=(260u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7276284u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f0700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7276288u:goto L6f0700;
case 7276304u:goto L6f0710;
case 7276313u:goto L6f0719;
case 7276322u:goto L6f0722;
case 7276324u:goto L6f0724;
case 7276328u:goto L6f0728;
case 7276337u:goto L6f0731;
case 7276339u:goto L6f0733;
case 7276343u:goto L6f0737;
case 7276352u:goto L6f0740;
case 7276354u:goto L6f0742;
case 7276358u:goto L6f0746;
case 7276367u:goto L6f074f;
case 7276369u:goto L6f0751;
case 7276373u:goto L6f0755;
case 7276382u:goto L6f075e;
case 7276384u:goto L6f0760;
case 7276388u:goto L6f0764;
case 7276397u:goto L6f076d;
case 7276399u:goto L6f076f;
case 7276403u:goto L6f0773;
case 7276412u:goto L6f077c;
case 7276414u:goto L6f077e;
case 7276418u:goto L6f0782;
case 7276427u:goto L6f078b;
case 7276429u:goto L6f078d;
case 7276451u:goto L6f07a3;
default:goto out_flags;}
L6f0700:steps+=3;
ST(u8,1,(8547523u),1u,7276288u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r4=(0u+r4);
L6f0710:steps+=4;
r0=r1;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L6f0722;
L6f0719:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(79764919u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f0724;
L6f0722:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f0724:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L6f0731;
L6f0728:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(79764919u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f0733;
L6f0731:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f0733:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L6f0740;
L6f0737:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(79764919u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f0742;
L6f0740:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f0742:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L6f074f;
L6f0746:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(79764919u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f0751;
L6f074f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f0751:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L6f075e;
L6f0755:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(79764919u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f0760;
L6f075e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f0760:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L6f076d;
L6f0764:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(79764919u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f076f;
L6f076d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f076f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L6f077c;
L6f0773:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(79764919u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f077e;
L6f077c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f077e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!sf)goto L6f078b;
L6f0782:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(79764919u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f078d;
L6f078b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f078d:steps+=4;
ST(u32,4,(8545216u+(r1<<2)),r0,7276429u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7276304u;goto out_flags;}goto L6f0710;}
L6f07a3:steps+=1;
{pc=LD(u32,4,r4,7276451u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f07b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7276464u:goto L6f07b0;
case 7276479u:goto L6f07bf;
case 7276484u:goto L6f07c4;
case 7276488u:goto L6f07c8;
case 7276521u:goto L6f07e9;
default:goto out_flags;}
L6f07b0:steps+=6;
{u32 x=LD(u8,1,(8547523u),7276464u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7276471u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7276472u);r4=p;}
r7=r0;
r6=r1;
if(!zf)goto L6f07c4;
L6f07bf:steps+=1;
{u32 t=7276288u,p=r4-4;ST(u32,4,p,7276484u,7276479u);r4=p;pc=t;goto out;}
L6f07c4:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f07e9;
L6f07c8:steps+=10;
r1=LD(u8,1,(0u+r6),7276488u);
r0=r2;
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(8u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(LD(u32,4,(8545216u+(r0<<2)),7276506u))&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=7276488u;goto out_flags;}goto L6f07c8;}
L6f07e9:steps+=4;
{u32 x=LD(u32,4,r4,7276521u);r4+=4;r7=x;}
r0=r2;
{u32 x=LD(u32,4,r4,7276524u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7276525u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f07f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7276528u:goto L6f07f0;
default:goto out_flags;}
L6f07f0:steps+=9;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),8160884u,7276530u);
ST(u32,4,(8u+r0),r1,7276536u);
ST(u32,4,(12u+r0),r1,7276539u);
ST(u32,4,(16u+r0),r1,7276542u);
ST(u32,4,(20u+r0),r1,7276545u);
ST(u32,4,(24u+r0),r1,7276548u);
ST(u32,4,(28u+r0),r1,7276551u);
{pc=LD(u32,4,r4,7276554u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f0810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7276560u:goto L6f0810;
case 7276576u:goto L6f0820;
case 7276582u:goto L6f0826;
case 7276585u:goto L6f0829;
case 7276613u:goto L6f0845;
case 7276619u:goto L6f084b;
case 7276622u:goto L6f084e;
default:goto out_flags;}
L6f0810:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7276560u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8160884u,7276563u);
r0=LD(u32,4,(8u+r6),7276569u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f0829;
L6f0820:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7276576u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7276582u,7276577u);r4=p;pc=t;goto out;}
L6f0826:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f0829:steps+=5;
{u32 x=LD(u8,1,(8u+r4),7276585u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),0u,7276590u);
ST(u32,4,(12u+r6),0u,7276597u);
ST(u32,4,(16u+r6),0u,7276604u);
if(zf)goto L6f084e;
L6f0845:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7276613u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7276619u,7276614u);r4=p;pc=t;goto out;}
L6f084b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f084e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7276624u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7276625u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f0860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7276640u:goto L6f0860;
case 7276656u:goto L6f0870;
case 7276662u:goto L6f0876;
case 7276665u:goto L6f0879;
default:goto out_flags;}
L6f0860:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7276640u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8160884u,7276643u);
r0=LD(u32,4,(8u+r6),7276649u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f0879;
L6f0870:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7276656u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7276662u,7276657u);r4=p;pc=t;goto out;}
L6f0876:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f0879:steps+=5;
ST(u32,4,(8u+r6),0u,7276665u);
ST(u32,4,(12u+r6),0u,7276672u);
ST(u32,4,(16u+r6),0u,7276679u);
{u32 x=LD(u32,4,r4,7276686u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7276687u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f0890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7276688u:goto L6f0890;
default:goto out_flags;}
L6f0890:steps+=2;
ST(u32,4,(24u+r0),0u,7276688u);
{pc=LD(u32,4,r4,7276695u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f08a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7276704u:goto L6f08a0;
case 7276732u:goto L6f08bc;
case 7276737u:goto L6f08c1;
case 7276745u:goto L6f08c9;
case 7276750u:goto L6f08ce;
case 7276764u:goto L6f08dc;
default:goto out_flags;}
L6f08a0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7276709u);r4=p;}
r3=(4u+r0);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7276713u);r4=p;}
ST(u32,4,(24u+r0),r1,7276714u);
ST(u32,4,(28u+r0),r1,7276717u);
ST(u32,4,(20u+r0),r1,7276720u);
r6=LD(u32,4,(8u+r3),7276723u);
{u32 x=LD(u32,4,(4u+r3),7276726u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7276729u);r4=p;}
if((cf|zf))goto L6f08c1;
L6f08bc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7276737u,7276732u);r4=p;pc=t;goto out;}
L6f08c1:steps+=3;
r7=LD(u32,4,(4u+r3),7276737u);
{u32 x=r7,y=(LD(u32,4,(8u+r3),7276740u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6f08ce;
L6f08c9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7276750u,7276745u);r4=p;pc=t;goto out;}
L6f08ce:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7276750u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7276751u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7276752u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7276753u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7276758u);r4=p;}
{u32 t=5780336u,p=r4-4;ST(u32,4,p,7276764u,7276759u);r4=p;pc=t;goto out;}
L6f08dc:steps+=5;
{u32 x=LD(u32,4,r4,7276764u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7276765u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7276766u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7276770u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f08f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7276784u:goto L6f08f0;
case 7276810u:goto L6f090a;
case 7276815u:goto L6f090f;
case 7276817u:goto L6f0911;
case 7276836u:goto L6f0924;
case 7276838u:goto L6f0926;
case 7276862u:goto L6f093e;
case 7276871u:goto L6f0947;
case 7276876u:goto L6f094c;
case 7276911u:goto L6f096f;
case 7276914u:goto L6f0972;
case 7276926u:goto L6f097e;
case 7276929u:goto L6f0981;
default:goto out_flags;}
L6f08f0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7276784u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7276790u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7276791u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7276792u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7276793u);r4=p;}
r7=LD(u32,4,(8u+r5),7276794u);
r0=LD(u32,4,(28u+r7),7276797u);
r3=r0;
{u32 x=r3,y=(2147483655u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!sf)goto L6f090f;
L6f090a:steps+=3;
{u32 x=r3,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(4294967288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6f090f:steps+=1;
if(!zf)goto L6f0926;
L6f0911:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),7276817u)))<<0)&255u);
r6=(4u+r7);
r3=(15u+r4);
ST(u8,1,(15u+r4),((r0>>0)&255u),7276827u);
{u32 t=5766208u,p=r4-4;ST(u32,4,p,7276836u,7276831u);r4=p;pc=t;goto out;}
L6f0924:steps+=1;
goto L6f0972;
L6f0926:steps+=10;
r6=LD(u32,4,(8u+r5),7276838u);
r1=LD(u32,4,(8u+r6),7276841u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r0;
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f0947;
L6f093e:steps+=4;
r0=LD(u32,4,(8u+r6),7276862u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f094c;
L6f0947:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7276876u,7276871u);r4=p;pc=t;goto out;}
L6f094c:steps+=13;
r1=LD(u32,4,(4u+r6),7276876u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(12u+r5),7276879u)))<<0)&255u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r3;
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}}
r1=(r1&4294967040u)|((((u32)(8u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=LD(u8,1,(0u+r7),7276896u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,7276896u);}
r3=(15u+r4);
ST(u8,1,(15u+r4),((r0>>0)&255u),7276902u);
{u32 t=5766208u,p=r4-4;ST(u32,4,p,7276911u,7276906u);r4=p;pc=t;goto out;}
L6f096f:steps+=1;
r7=LD(u32,4,(8u+r5),7276911u);
L6f0972:steps+=4;
{u32 x=LD(u32,4,(28u+r7),7276914u),y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r7),z,7276914u);}
r0=LD(u32,4,(28u+r7),7276918u);
{u32 x=r0,y=(LD(u32,4,(20u+r7),7276921u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f0981;
L6f097e:steps+=1;
ST(u32,4,(20u+r7),r0,7276926u);
L6f0981:steps+=6;
{u32 x=LD(u32,4,r4,7276929u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7276930u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7276931u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7276934u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7276935u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f0990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7276944u:goto L6f0990;
case 7276960u:goto L6f09a0;
case 7276962u:goto L6f09a2;
case 7276972u:goto L6f09ac;
case 7276977u:goto L6f09b1;
case 7276979u:goto L6f09b3;
case 7276994u:goto L6f09c2;
case 7276998u:goto L6f09c6;
case 7277003u:goto L6f09cb;
case 7277007u:goto L6f09cf;
case 7277016u:goto L6f09d8;
case 7277030u:goto L6f09e6;
case 7277037u:goto L6f09ed;
case 7277042u:goto L6f09f2;
case 7277061u:goto L6f0a05;
case 7277078u:goto L6f0a16;
case 7277099u:goto L6f0a2b;
case 7277108u:goto L6f0a34;
case 7277113u:goto L6f0a39;
case 7277130u:goto L6f0a4a;
case 7277135u:goto L6f0a4f;
case 7277141u:goto L6f0a55;
case 7277158u:goto L6f0a66;
case 7277160u:goto L6f0a68;
case 7277169u:goto L6f0a71;
case 7277172u:goto L6f0a74;
case 7277195u:goto L6f0a8b;
case 7277202u:goto L6f0a92;
case 7277203u:goto L6f0a93;
case 7277219u:goto L6f0aa3;
case 7277220u:goto L6f0aa4;
case 7277227u:goto L6f0aab;
case 7277230u:goto L6f0aae;
default:goto out_flags;}
L6f0990:steps+=5;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7276947u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(24u+r4),7276950u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f0a68;
L6f09a0:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7276960u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7276961u);r4=p;}
L6f09a2:steps+=3;
r0=LD(u32,4,(28u+r6),7276962u);
{u32 x=r0,y=(2147483655u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L6f09b1;
L6f09ac:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f09b1:steps+=1;
if(!zf)goto L6f0a05;
L6f09b3:steps+=5;
r0=LD(u32,4,(8u+r6),7276979u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4u+r6);
ST(u8,1,(15u+r4),0u,7276987u);
if(!zf)goto L6f09c6;
L6f09c2:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6f09cb;
L6f09c6:steps+=2;
r2=LD(u32,4,(8u+r7),7276998u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6f09cb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f09e6;
L6f09cf:steps+=4;
r1=LD(u32,4,(12u+r7),7277007u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f09e6;
L6f09d8:steps+=5;
r0=LD(u32,4,(8u+r7),7277016u);
ST(u8,1,(0u+r0),0u,7277019u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r7),r0,7277025u);
goto L6f0a05;
L6f09e6:steps+=3;
r5=LD(u32,4,(8u+r7),7277030u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6f09f2;
L6f09ed:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7277042u,7277037u);r4=p;pc=t;goto out;}
L6f09f2:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7277042u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7277043u);r4=p;}
r1=(23u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7277048u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7277053u);r4=p;}
r0=r7;
{u32 t=5780192u,p=r4-4;ST(u32,4,p,7277061u,7277056u);r4=p;pc=t;goto out;}
L6f0a05:steps+=6;
r1=r3;
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(28u+r4),7277070u);
{u32 x=r1,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f0a55;
L6f0a16:steps+=9;
r0=LD(u32,4,(28u+r6),7277078u);
r1=LD(u32,4,(8u+r6),7277081u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f0a34;
L6f0a2b:steps+=4;
r0=LD(u32,4,(12u+r6),7277099u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f0a39;
L6f0a34:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7277113u,7277108u);r4=p;pc=t;goto out;}
L6f0a39:steps+=5;
r1=LD(u32,4,(28u+r6),7277113u);
{u32 x=r1,y=(2147483655u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u32,4,(8u+r6),7277122u);
r0=(0u+r2+(r7<<0));
if(!sf)goto L6f0a4f;
L6f0a4a:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6f0a4f:steps+=3;
r2=(r2&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=LD(u8,1,(0u+r0),7277139u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7277139u);}
L6f0a55:steps+=4;
{u32 x=LD(u32,4,(28u+r6),7277141u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r6),z,7277141u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(32u+r4),7277148u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7276962u;goto out_flags;}goto L6f09a2;}
L6f0a66:steps+=2;
{u32 x=LD(u32,4,r4,7277158u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7277159u);r4+=4;r5=x;}
L6f0a68:steps+=4;
r0=LD(u32,4,(28u+r6),7277160u);
{u32 x=r0,y=(LD(u32,4,(20u+r6),7277163u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7277166u);r4+=4;r3=x;}
if(((sf^of)|zf))goto L6f0a74;
L6f0a71:steps+=1;
ST(u32,4,(20u+r6),r0,7277169u);
L6f0a74:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7277175u);r4+=12;goto out;}
L6f0a8b:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6f0aa4;
L6f0a92:steps+=1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7277202u);r4=p;}
L6f0a93:steps+=6;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
r1=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7277203u;goto out_flags;}goto L6f0a93;}
L6f0aa3:steps+=1;
{u32 x=LD(u32,4,r4,7277219u);r4+=4;r6=x;}
L6f0aa4:steps+=2;
{u32 x=LD(u8,1,(4u+r4),7277220u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f0aae;
L6f0aab:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f0aae:steps+=1;
{pc=LD(u32,4,r4,7277230u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f0af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7277296u:goto L6f0af0;
case 7277306u:goto L6f0afa;
case 7277318u:goto L6f0b06;
case 7277330u:goto L6f0b12;
case 7277340u:goto L6f0b1c;
default:goto out_flags;}
L6f0af0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7277296u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7277299u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7277300u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7277306u,7277301u);r4=p;pc=t;goto out;}
L6f0afa:steps+=5;
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7277311u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7277312u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7277318u,7277313u);r4=p;pc=t;goto out;}
L6f0b06:steps+=5;
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7277323u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7277324u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7277330u,7277325u);r4=p;pc=t;goto out;}
L6f0b12:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7277333u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7277334u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7277340u,7277335u);r4=p;pc=t;goto out;}
L6f0b1c:steps+=2;
{u32 x=LD(u32,4,r4,7277340u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7277341u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f0b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7277344u:goto L6f0b20;
case 7277357u:goto L6f0b2d;
case 7277367u:goto L6f0b37;
case 7277376u:goto L6f0b40;
case 7277381u:goto L6f0b45;
case 7277383u:goto L6f0b47;
case 7277388u:goto L6f0b4c;
case 7277394u:goto L6f0b52;
case 7277399u:goto L6f0b57;
case 7277401u:goto L6f0b59;
case 7277412u:goto L6f0b64;
case 7277422u:goto L6f0b6e;
default:goto out_flags;}
L6f0b20:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7277344u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7277345u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7277346u);r4=p;}
r6=LD(u32,4,(20u+r7),7277347u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7277350u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7277351u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7277357u,7277352u);r4=p;pc=t;goto out;}
L6f0b2d:steps+=4;
{u32 k=(8u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7277360u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7277361u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7277367u,7277362u);r4=p;pc=t;goto out;}
L6f0b37:steps+=4;
r0=LD(u32,4,(20u+r7),7277367u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f0b6e;
L6f0b40:steps+=2;
r5=(4u+r7);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6f0b45:steps+=1;
if((cf|zf))goto L6f0b4c;
L6f0b47:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7277388u,7277383u);r4=p;pc=t;goto out;}
L6f0b4c:steps+=2;
{u32 x=LD(u32,4,(24u+r7),7277388u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f0b57;
L6f0b52:steps+=2;
r0=LD(u32,4,(0u+r5),7277394u);
goto L6f0b59;
L6f0b57:steps+=1;
r0=r5;
L6f0b59:steps+=4;
r0=LD(u8,1,(0u+r0+(r6<<0)),7277401u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7277405u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7277406u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7277412u,7277407u);r4=p;pc=t;goto out;}
L6f0b64:steps+=4;
r0=LD(u32,4,(20u+r7),7277412u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7277381u;goto out_flags;}goto L6f0b45;}
L6f0b6e:steps+=4;
{u32 x=LD(u32,4,r4,7277422u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7277423u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7277424u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7277425u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f0b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7277440u:goto L6f0b80;
case 7277457u:goto L6f0b91;
case 7277467u:goto L6f0b9b;
case 7277476u:goto L6f0ba4;
case 7277478u:goto L6f0ba6;
case 7277480u:goto L6f0ba8;
case 7277485u:goto L6f0bad;
case 7277491u:goto L6f0bb3;
case 7277496u:goto L6f0bb8;
case 7277499u:goto L6f0bbb;
case 7277510u:goto L6f0bc6;
case 7277520u:goto L6f0bd0;
case 7277530u:goto L6f0bda;
default:goto out_flags;}
L6f0b80:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7277440u);r4=p;}
r5=LD(u32,4,(8u+r4),7277441u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7277445u);r4=p;}
r6=LD(u32,4,(20u+r5),7277446u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7277449u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7277450u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7277451u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7277457u,7277452u);r4=p;pc=t;goto out;}
L6f0b91:steps+=4;
{u32 k=(8u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7277460u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7277461u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7277467u,7277462u);r4=p;pc=t;goto out;}
L6f0b9b:steps+=4;
r0=LD(u32,4,(20u+r5),7277467u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f0bda;
L6f0ba4:steps+=1;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6f0ba6:steps+=1;
if((cf|zf))goto L6f0bad;
L6f0ba8:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7277485u,7277480u);r4=p;pc=t;goto out;}
L6f0bad:steps+=2;
{u32 x=LD(u32,4,(24u+r5),7277485u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f0bb8;
L6f0bb3:steps+=2;
r0=LD(u32,4,(4u+r5),7277491u);
goto L6f0bbb;
L6f0bb8:steps+=1;
r0=(4u+r5);
L6f0bbb:steps+=4;
r6=LD(u16,2,(0u+r0+(r7<<1)),7277499u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7277503u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7277504u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7277510u,7277505u);r4=p;pc=t;goto out;}
L6f0bc6:steps+=4;
{u32 k=(8u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7277513u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7277514u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7277520u,7277515u);r4=p;pc=t;goto out;}
L6f0bd0:steps+=4;
r0=LD(u32,4,(20u+r5),7277520u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7277478u;goto out_flags;}goto L6f0ba6;}
L6f0bda:steps+=4;
{u32 x=LD(u32,4,r4,7277530u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7277531u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7277532u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7277533u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f0be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7277536u:goto L6f0be0;
case 7277596u:goto L6f0c1c;
case 7277614u:goto L6f0c2e;
case 7277619u:goto L6f0c33;
case 7277622u:goto L6f0c36;
case 7277629u:goto L6f0c3d;
case 7277632u:goto L6f0c40;
case 7277643u:goto L6f0c4b;
case 7277650u:goto L6f0c52;
case 7277657u:goto L6f0c59;
case 7277667u:goto L6f0c63;
case 7277670u:goto L6f0c66;
case 7277707u:goto L6f0c8b;
case 7277712u:goto L6f0c90;
case 7277723u:goto L6f0c9b;
case 7277735u:goto L6f0ca7;
case 7277747u:goto L6f0cb3;
case 7277757u:goto L6f0cbd;
case 7277766u:goto L6f0cc6;
case 7277770u:goto L6f0cca;
case 7277776u:goto L6f0cd0;
case 7277783u:goto L6f0cd7;
case 7277792u:goto L6f0ce0;
case 7277797u:goto L6f0ce5;
case 7277811u:goto L6f0cf3;
case 7277821u:goto L6f0cfd;
case 7277825u:goto L6f0d01;
default:goto out_flags;}
L6f0be0:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7277536u);r4=p;}
{u32 x=7853672u,p=r4-4;ST(u32,4,p,x,7277538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7277543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7277549u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7277553u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7277554u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7277555u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7277556u);r4=p;}
r0=LD(u32,4,(8474856u),7277557u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7277564u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,7277569u);
r3=r1;
r5=LD(u32,4,(64u+r4),7277577u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7277581u);r4=p;}
r7=8055656u;
r6=(24u+r4);
{u32 t=4408608u,p=r4-4;ST(u32,4,p,7277596u,7277591u);r4=p;pc=t;goto out;}
L6f0c1c:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(56u+r4),r6,7277601u);
{u32 x=LD(u32,4,(24u+r0),7277605u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(20u+r3),7277609u);
if(cf)goto L6f0c33;
L6f0c2e:steps+=2;
r3=LD(u32,4,(4u+r0),7277614u);
goto L6f0c36;
L6f0c33:steps+=1;
r3=(4u+r0);
L6f0c36:steps+=3;
r7=(2u+r1);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f0c52;
L6f0c3d:steps+=1;
r1=(0u+r1);
L6f0c40:steps+=4;
r0=LD(u8,1,(0u+r3+(r6<<0)),7277632u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7277636u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7277637u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7277643u,7277638u);r4=p;pc=t;goto out;}
L6f0c4b:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7277632u;goto out_flags;}goto L6f0c40;}
L6f0c52:steps+=2;
{u32 x=LD(u32,4,(44u+r4),7277650u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f0c66;
L6f0c59:steps+=3;
r1=LD(u32,4,(24u+r4),7277657u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7277661u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7277667u,7277662u);r4=p;pc=t;goto out;}
L6f0c63:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f0c66:steps+=9;
r1=LD(u32,4,(48u+r4),7277670u);
ST(u32,4,(0u+X->fs),r1,7277674u);
{u32 x=LD(u32,4,r4,7277681u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7277682u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7277683u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7277684u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7277685u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7277689u);r4+=8;goto out;}
L6f0c8b:steps+=2;
r0=LD(u32,4,(8u+r7),7277707u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f0c90:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7277712u);r4=p;}
r6=(u32)(i32)(i16)(((r0>>0)&65535u));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7277716u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7277717u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7277723u,7277718u);r4=p;pc=t;goto out;}
L6f0c9b:steps+=5;
r0=r6;
{u32 k=(8u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7277728u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7277729u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7277735u,7277730u);r4=p;pc=t;goto out;}
L6f0ca7:steps+=5;
r1=r6;
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7277740u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7277741u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7277747u,7277742u);r4=p;pc=t;goto out;}
L6f0cb3:steps+=4;
{u32 k=(24u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7277750u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7277751u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7277757u,7277752u);r4=p;pc=t;goto out;}
L6f0cbd:steps+=3;
r0=r7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5766128u,p=r4-4;ST(u32,4,p,7277766u,7277761u);r4=p;pc=t;goto out;}
L6f0cc6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f0d01;
L6f0cca:steps+=1;
r3=(0u+r3);
L6f0cd0:steps+=3;
r1=LD(u32,4,(4u+r7),7277776u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f0ce0;
L6f0cd7:steps+=4;
r0=LD(u32,4,(8u+r7),7277783u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f0ce5;
L6f0ce0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7277797u,7277792u);r4=p;pc=t;goto out;}
L6f0ce5:steps+=5;
r2=LD(u32,4,(4u+r7),7277797u);
r0=LD(u8,1,(0u+r6+(r2<<0)),7277800u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7277804u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7277805u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7277811u,7277806u);r4=p;pc=t;goto out;}
L6f0cf3:steps+=3;
r0=r7;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5766128u,p=r4-4;ST(u32,4,p,7277821u,7277816u);r4=p;pc=t;goto out;}
L6f0cfd:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7277776u;goto out_flags;}goto L6f0cd0;}
L6f0d01:steps+=2;
{u32 x=LD(u32,4,r4,7277825u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7277826u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f0d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7277840u:goto L6f0d10;
case 7277852u:goto L6f0d1c;
case 7277856u:goto L6f0d20;
case 7277867u:goto L6f0d2b;
case 7277874u:goto L6f0d32;
case 7277919u:goto L6f0d5f;
default:goto out_flags;}
L6f0d10:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7277840u);r4=p;}
r5=LD(u32,4,(8u+r4),7277841u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7277845u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f0d32;
L6f0d1c:steps+=1;
r4=(0u+r4);
L6f0d20:steps+=4;
r0=LD(u8,1,(0u+r6+(r3<<0)),7277856u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7277860u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7277861u);r4=p;}
{u32 t=7276784u,p=r4-4;ST(u32,4,p,7277867u,7277862u);r4=p;pc=t;goto out;}
L6f0d2b:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7277856u;goto out_flags;}goto L6f0d20;}
L6f0d32:steps+=3;
{u32 x=LD(u32,4,r4,7277874u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7277875u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7277876u);r4+=8;goto out;}
L6f0d5f:steps+=6;
r6=LD(u32,4,(8u+r6),7277919u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(0u+(r6<<3));
ST(u32,4,(20u+r7),r2,7277931u);
{u32 x=LD(u32,4,r4,7277934u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7277935u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f0d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7277936u:goto L6f0d70;
case 7277957u:goto L6f0d85;
case 7277962u:goto L6f0d8a;
case 7277970u:goto L6f0d92;
case 7277975u:goto L6f0d97;
case 7277989u:goto L6f0da5;
case 7277997u:goto L6f0dad;
case 7278002u:goto L6f0db2;
case 7278025u:goto L6f0dc9;
case 7278032u:goto L6f0dd0;
case 7278055u:goto L6f0de7;
default:goto out_flags;}
L6f0d70:steps+=9;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7277939u);r4=p;}
r3=LD(u32,4,(24u+r4),7277940u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7277944u);r4=p;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7277948u);r4=p;}
r6=LD(u32,4,(8u+r3),7277949u);
{u32 x=LD(u32,4,(4u+r3),7277952u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6f0d8a;
L6f0d85:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7277962u,7277957u);r4=p;pc=t;goto out;}
L6f0d8a:steps+=3;
r5=LD(u32,4,(4u+r3),7277962u);
{u32 x=r5,y=(LD(u32,4,(8u+r3),7277965u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6f0d97;
L6f0d92:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7277975u,7277970u);r4=p;pc=t;goto out;}
L6f0d97:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7277975u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7277976u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7277977u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7277978u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7277983u);r4=p;}
{u32 t=5780336u,p=r4-4;ST(u32,4,p,7277989u,7277984u);r4=p;pc=t;goto out;}
L6f0da5:steps+=3;
r6=LD(u32,4,(4u+r3),7277989u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),7277992u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6f0db2;
L6f0dad:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7278002u,7277997u);r4=p;pc=t;goto out;}
L6f0db2:steps+=10;
r1=LD(u32,4,(32u+r4),7278002u);
r2=LD(u32,4,(36u+r4),7278006u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7278010u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7278011u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7278012u);r4=p;}
r0=(0u+r7+(r2<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7278016u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7278017u);r4=p;}
r0=r3;
{u32 t=5852352u,p=r4-4;ST(u32,4,p,7278025u,7278020u);r4=p;pc=t;goto out;}
L6f0dc9:steps+=3;
r0=LD(u32,4,(4u+r3),7278025u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f0de7;
L6f0dd0:steps+=8;
r2=LD(u32,4,(32u+r4),7278032u);
r1=(0u+(r0<<3));
ST(u32,4,(20u+r2),r1,7278043u);
{u32 x=LD(u32,4,r4,7278046u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7278047u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7278048u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7278052u);r4+=12;goto out;}
L6f0de7:steps+=10;
r3=LD(u32,4,(8u+r3),7278055u);
r1=LD(u32,4,(32u+r4),7278058u);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,r4,7278064u);r4+=4;r6=x;}
r0=(0u+(r3<<3));
{u32 x=LD(u32,4,r4,7278072u);r4+=4;r5=x;}
ST(u32,4,(20u+r1),r0,7278073u);
{u32 x=LD(u32,4,r4,7278076u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7278080u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f0e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7278096u:goto L6f0e10;
case 7278105u:goto L6f0e19;
case 7278109u:goto L6f0e1d;
case 7278114u:goto L6f0e22;
case 7278133u:goto L6f0e35;
case 7278138u:goto L6f0e3a;
case 7278147u:goto L6f0e43;
case 7278152u:goto L6f0e48;
case 7278164u:goto L6f0e54;
case 7278178u:goto L6f0e62;
case 7278187u:goto L6f0e6b;
case 7278192u:goto L6f0e70;
case 7278205u:goto L6f0e7d;
case 7278219u:goto L6f0e8b;
case 7278228u:goto L6f0e94;
case 7278233u:goto L6f0e99;
case 7278270u:goto L6f0ebe;
case 7278279u:goto L6f0ec7;
case 7278284u:goto L6f0ecc;
default:goto out_flags;}
L6f0e10:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7278096u);r4=p;}
r0=LD(u32,4,(8u+r6),7278097u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7278102u);r4=p;}
if(!zf)goto L6f0e1d;
L6f0e19:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6f0e22;
L6f0e1d:steps+=2;
r7=LD(u32,4,(12u+r6),7278109u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6f0e22:steps+=8;
r1=LD(u32,4,(24u+r6),7278114u);
r0=(7u+r1);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6f0e3a;
L6f0e35:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,7278135u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7278136u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7278137u);r4+=4;goto out;}
L6f0e3a:steps+=3;
r0=r1;
{u32 x=r0,y=(2147483655u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L6f0e48;
L6f0e43:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f0e48:steps+=5;
ST(u32,4,(4u+r4),r0,7278152u);
r0=r1;
r1=LD(u32,4,(8u+r6),7278158u);
r2=(u32)((i32)r0>>31);
if(!zf)goto L6f0e7d;
L6f0e54:steps+=6;
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f0e6b;
L6f0e62:steps+=4;
r0=LD(u32,4,(12u+r6),7278178u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f0e70;
L6f0e6b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7278192u,7278187u);r4=p;pc=t;goto out;}
L6f0e70:steps+=6;
r0=LD(u32,4,(8u+r6),7278192u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r7+(r0<<0)),7278195u)))<<0)&255u);
{u32 x=LD(u32,4,(24u+r6),7278198u),y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r6),z,7278198u);}
{u32 x=LD(u32,4,r4,7278202u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7278203u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7278204u);r4+=4;goto out;}
L6f0e7d:steps+=6;
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f0e94;
L6f0e8b:steps+=4;
r0=LD(u32,4,(12u+r6),7278219u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f0e99;
L6f0e94:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7278233u,7278228u);r4=p;pc=t;goto out;}
L6f0e99:steps+=15;
r0=LD(u32,4,(24u+r6),7278233u);
r1=LD(u32,4,(8u+r6),7278236u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7278245u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r7+(r1<<0)),7278246u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r4),7278249u)))<<0)&255u);
r7=r0;
r0=LD(u32,4,(8u+r6),7278255u);
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&255u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f0ec7;
L6f0ebe:steps+=4;
r1=LD(u32,4,(12u+r6),7278270u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f0ecc;
L6f0ec7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7278284u,7278279u);r4=p;pc=t;goto out;}
L6f0ecc:steps+=12;
r2=LD(u32,4,(8u+r6),7278284u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r2+(r7<<0)),7278287u)))<<0)&255u);
r1=8u;
{u32 x=r1,y=(LD(u32,4,(8u+r4),7278295u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&255u);u32 z=(x<<k)&255u;cf=((x<<(k-1))>>7)&1;if(k==1)of=((z^x)>>7)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}}
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(24u+r6),7278303u),y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r6),z,7278303u);}
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7278309u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7278310u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7278311u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7278312u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f0ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7278320u:goto L6f0ef0;
case 7278334u:goto L6f0efe;
case 7278340u:goto L6f0f04;
case 7278349u:goto L6f0f0d;
case 7278361u:goto L6f0f19;
case 7278368u:goto L6f0f20;
case 7278388u:goto L6f0f34;
case 7278395u:goto L6f0f3b;
case 7278404u:goto L6f0f44;
case 7278409u:goto L6f0f49;
case 7278422u:goto L6f0f56;
case 7278427u:goto L6f0f5b;
case 7278449u:goto L6f0f71;
case 7278462u:goto L6f0f7e;
case 7278477u:goto L6f0f8d;
case 7278478u:goto L6f0f8e;
case 7278485u:goto L6f0f95;
case 7278489u:goto L6f0f99;
case 7278498u:goto L6f0fa2;
case 7278517u:goto L6f0fb5;
default:goto out_flags;}
L6f0ef0:steps+=7;
r0=LD(u32,4,(8u+r6),7278320u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7278326u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7278327u);r4=p;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f0f04;
L6f0efe:steps+=2;
ST(u32,4,(12u+r4),r5,7278334u);
goto L6f0f0d;
L6f0f04:steps+=3;
r1=LD(u32,4,(12u+r6),7278340u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r4),r1,7278345u);
L6f0f0d:steps+=4;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,(20u+r4),7278351u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r5,7278355u);
if(((sf^of)|zf))goto L6f0f8e;
L6f0f19:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7278361u);r4=p;}
r3=(0u+r3);
L6f0f20:steps+=8;
r0=LD(u32,4,(24u+r6),7278368u);
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 k=(3u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(16u+r4),7278382u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6f0f8d;
L6f0f34:steps+=3;
r1=LD(u32,4,(8u+r6),7278388u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f0f44;
L6f0f3b:steps+=4;
r0=LD(u32,4,(12u+r6),7278395u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f0f49;
L6f0f44:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7278409u,7278404u);r4=p;pc=t;goto out;}
L6f0f49:steps+=4;
r0=LD(u32,4,(24u+r6),7278409u);
r1=r0;
{u32 x=r1,y=(2147483655u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!sf)goto L6f0f5b;
L6f0f56:steps+=3;
{u32 x=r1,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967288u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6f0f5b:steps+=8;
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r6),7278434u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r7+(r1<<0)),7278437u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f0f7e;
L6f0f71:steps+=4;
r2=1u;
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(12u+r4),7278458u),y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,7278458u);}
L6f0f7e:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(24u+r4),7278468u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r6),r0,7278472u);
if((sf^of)){if(steps>=X->end){pc=7278368u;goto out_flags;}goto L6f0f20;}
L6f0f8d:steps+=1;
{u32 x=LD(u32,4,r4,7278477u);r4+=4;r7=x;}
L6f0f8e:steps+=2;
{u32 x=LD(u8,1,(24u+r4),7278478u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f0fb5;
L6f0f95:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f0fb5;
L6f0f99:steps+=3;
r1=LD(u32,4,(20u+r4),7278489u);
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6f0fb5;
L6f0fa2:steps+=6;
r0=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(8u+r4),7278508u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r4),z,7278508u);}
{u32 x=r1,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7278498u;goto out_flags;}goto L6f0fa2;}
L6f0fb5:steps+=5;
r0=LD(u32,4,(8u+r4),7278517u);
{u32 x=LD(u32,4,r4,7278521u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7278522u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7278526u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f0fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7278560u:goto L6f0fe0;
case 7278569u:goto L6f0fe9;
case 7278581u:goto L6f0ff5;
default:goto out_flags;}
L6f0fe0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7278560u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7278561u);r4=p;}
r6=r0;
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7278569u,7278564u);r4=p;pc=t;goto out;}
L6f0fe9:steps+=3;
r0=(r0&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
r7=((r0>>0)&65535u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7278581u,7278576u);r4=p;pc=t;goto out;}
L6f0ff5:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r1,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,r4,7278587u);r4+=4;r7=x;}
r0=(r0&4294901760u)|((((u32)(((r1>>0)&65535u)))<<0)&65535u);
{u32 x=LD(u32,4,r4,7278591u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7278592u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f1010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7278608u:goto L6f1010;
case 7278617u:goto L6f1019;
case 7278625u:goto L6f1021;
case 7278636u:goto L6f102c;
case 7278649u:goto L6f1039;
default:goto out_flags;}
L6f1010:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7278608u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7278609u);r4=p;}
r6=r0;
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7278617u,7278612u);r4=p;pc=t;goto out;}
L6f1019:steps+=2;
r7=((r0>>0)&255u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7278625u,7278620u);r4=p;pc=t;goto out;}
L6f1021:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r7,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7278636u,7278631u);r4=p;pc=t;goto out;}
L6f102c:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7278649u,7278644u);r4=p;pc=t;goto out;}
L6f1039:steps+=6;
r0=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7278657u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7278658u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7278659u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f1050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7278672u:goto L6f1050;
case 7278752u:goto L6f10a0;
case 7278764u:goto L6f10ac;
case 7278777u:goto L6f10b9;
case 7278784u:goto L6f10c0;
case 7278789u:goto L6f10c5;
case 7278807u:goto L6f10d7;
case 7278812u:goto L6f10dc;
default:goto out_flags;}
L6f1050:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7278672u);r4=p;}
{u32 x=7798409u,p=r4-4;ST(u32,4,p,x,7278674u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7278679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7278685u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7278689u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7278690u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7278691u);r4=p;}
r0=LD(u32,4,(8474856u),7278692u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7278699u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,7278704u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,7278712u);
ST(u32,4,(24u+r7),15u,7278716u);
ST(u32,4,(20u+r7),r3,7278723u);
r6=r1;
ST(u32,4,(24u+r4),r7,7278728u);
ST(u8,1,(4u+r7),((r3>>0)&255u),7278732u);
ST(u32,4,(36u+r4),r3,7278735u);
ST(u32,4,(20u+r4),1u,7278739u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7278752u,7278747u);r4=p;pc=t;goto out;}
L6f10a0:steps+=3;
r0=(r0&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
r5=((r0>>0)&65535u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7278764u,7278759u);r4=p;pc=t;goto out;}
L6f10ac:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r5,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=(u32)(i32)(i16)(((r5>>0)&65535u));
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f10dc;
L6f10b9:steps+=2;
r3=r0;
goto L6f10c0;
L6f10c0:steps+=1;
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7278789u,7278784u);r4=p;pc=t;goto out;}
L6f10c5:steps+=6;
ST(u8,1,(16u+r4),((r0>>0)&255u),7278789u);
r2=LD(u32,4,(16u+r4),7278793u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7278797u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7278798u);r4=p;}
r1=r7;
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7278807u,7278802u);r4=p;pc=t;goto out;}
L6f10d7:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=7278784u;goto out_flags;}goto L6f10c0;}
L6f10dc:steps+=9;
r0=r7;
r1=LD(u32,4,(28u+r4),7278814u);
ST(u32,4,(0u+X->fs),r1,7278818u);
{u32 x=LD(u32,4,r4,7278825u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7278826u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7278827u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7278828u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7278832u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f1100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7278848u:goto L6f1100;
case 7278929u:goto L6f1151;
case 7278941u:goto L6f115d;
case 7278954u:goto L6f116a;
case 7278960u:goto L6f1170;
case 7278965u:goto L6f1175;
case 7278977u:goto L6f1181;
case 7278993u:goto L6f1191;
case 7278998u:goto L6f1196;
default:goto out_flags;}
L6f1100:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7278848u);r4=p;}
{u32 x=7798345u,p=r4-4;ST(u32,4,p,x,7278850u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7278855u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7278861u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7278865u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7278866u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7278867u);r4=p;}
r0=LD(u32,4,(8474856u),7278868u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7278875u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,7278880u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(16u+r4),r5,7278888u);
ST(u32,4,(24u+r7),7u,7278892u);
ST(u32,4,(20u+r7),r5,7278899u);
r6=r1;
ST(u32,4,(20u+r4),r7,7278904u);
ST(u16,2,(4u+r7),((r5>>0)&65535u),7278908u);
ST(u32,4,(32u+r4),r5,7278912u);
ST(u32,4,(16u+r4),1u,7278916u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7278929u,7278924u);r4=p;pc=t;goto out;}
L6f1151:steps+=3;
r0=(r0&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
r3=((r0>>0)&65535u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7278941u,7278936u);r4=p;pc=t;goto out;}
L6f115d:steps+=6;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=(u32)(i32)(i16)(((r3>>0)&65535u));
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f1196;
L6f116a:steps+=2;
r5=r0;
r4=(0u+r4);
L6f1170:steps+=1;
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7278965u,7278960u);r4=p;pc=t;goto out;}
L6f1175:steps+=3;
r2=(r2&4294901760u)|((((u32)(((r0>>0)&255u)))<<0)&65535u);
r3=((r2>>0)&65535u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7278977u,7278972u);r4=p;pc=t;goto out;}
L6f1181:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r3,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7278983u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7278984u);r4=p;}
r1=r7;
{u32 t=5778464u,p=r4-4;ST(u32,4,p,7278993u,7278988u);r4=p;pc=t;goto out;}
L6f1191:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=7278960u;goto out_flags;}goto L6f1170;}
L6f1196:steps+=9;
r0=r7;
r1=LD(u32,4,(24u+r4),7279000u);
ST(u32,4,(0u+X->fs),r1,7279004u);
{u32 x=LD(u32,4,r4,7279011u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7279012u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7279013u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7279014u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7279018u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f11b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7279024u:goto L6f11b0;
case 7279103u:goto L6f11ff;
case 7279111u:goto L6f1207;
case 7279115u:goto L6f120b;
case 7279119u:goto L6f120f;
case 7279133u:goto L6f121d;
case 7279138u:goto L6f1222;
case 7279146u:goto L6f122a;
default:goto out_flags;}
L6f11b0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7279024u);r4=p;}
{u32 x=7798281u,p=r4-4;ST(u32,4,p,x,7279026u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7279031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7279037u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7279041u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7279042u);r4=p;}
r0=LD(u32,4,(8474856u),7279043u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7279050u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,7279055u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r3,7279063u);
ST(u32,4,(24u+r7),15u,7279067u);
ST(u32,4,(20u+r7),r3,7279074u);
r6=r1;
ST(u32,4,(20u+r4),r7,7279079u);
ST(u8,1,(4u+r7),((r3>>0)&255u),7279083u);
ST(u32,4,(32u+r4),r3,7279086u);
ST(u32,4,(16u+r4),1u,7279090u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7279103u,7279098u);r4=p;pc=t;goto out;}
L6f11ff:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(12u+r4),((r0>>0)&255u),7279105u);
if(zf)goto L6f122a;
L6f1207:steps+=2;
{u32 x=((r0>>0)&255u),y=(10u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f122a;
L6f120b:steps+=2;
{u32 x=((r0>>0)&255u),y=(13u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f121d;
L6f120f:steps+=5;
r0=LD(u32,4,(12u+r4),7279119u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7279123u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7279124u);r4=p;}
r1=r7;
{u32 t=4325744u,p=r4-4;ST(u32,4,p,7279133u,7279128u);r4=p;pc=t;goto out;}
L6f121d:steps+=1;
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7279138u,7279133u);r4=p;pc=t;goto out;}
L6f1222:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(12u+r4),((r0>>0)&255u),7279140u);
if(!zf){if(steps>=X->end){pc=7279111u;goto out_flags;}goto L6f1207;}
L6f122a:steps+=8;
r0=r7;
r1=LD(u32,4,(24u+r4),7279148u);
ST(u32,4,(0u+X->fs),r1,7279152u);
{u32 x=LD(u32,4,r4,7279159u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7279160u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7279161u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7279165u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f1240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7279168u:goto L6f1240;
case 7279183u:goto L6f124f;
case 7279184u:goto L6f1250;
case 7279189u:goto L6f1255;
case 7279199u:goto L6f125f;
default:goto out_flags;}
L6f1240:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7279168u);r4=p;}
r5=LD(u32,4,(8u+r4),7279169u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7279173u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7279174u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(((sf^of)|zf))goto L6f125f;
L6f124f:steps+=1;

L6f1250:steps+=1;
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7279189u,7279184u);r4=p;pc=t;goto out;}
L6f1255:steps+=4;
ST(u8,1,(0u+r7+(r5<<0)),((r0>>0)&255u),7279189u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7279184u;goto out_flags;}goto L6f1250;}
L6f125f:steps+=4;
{u32 x=LD(u32,4,r4,7279199u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7279200u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7279201u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7279202u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f1270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7279216u:goto L6f1270;
case 7279235u:goto L6f1283;
case 7279240u:goto L6f1288;
case 7279248u:goto L6f1290;
case 7279253u:goto L6f1295;
case 7279267u:goto L6f12a3;
case 7279272u:goto L6f12a8;
case 7279280u:goto L6f12b0;
case 7279291u:goto L6f12bb;
case 7279304u:goto L6f12c8;
case 7279321u:goto L6f12d9;
case 7279328u:goto L6f12e0;
case 7279335u:goto L6f12e7;
case 7279340u:goto L6f12ec;
case 7279349u:goto L6f12f5;
case 7279354u:goto L6f12fa;
case 7279364u:goto L6f1304;
default:goto out_flags;}
L6f1270:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7279219u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7279220u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7279221u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7279224u);r4=p;}
r7=LD(u32,4,(8u+r3),7279225u);
{u32 x=LD(u32,4,(4u+r3),7279228u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
if((cf|zf))goto L6f1288;
L6f1283:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7279240u,7279235u);r4=p;pc=t;goto out;}
L6f1288:steps+=3;
r5=LD(u32,4,(4u+r3),7279240u);
{u32 x=r5,y=(LD(u32,4,(8u+r3),7279243u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6f1295;
L6f1290:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7279253u,7279248u);r4=p;pc=t;goto out;}
L6f1295:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7279253u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7279254u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7279255u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7279256u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7279261u);r4=p;}
{u32 t=5780336u,p=r4-4;ST(u32,4,p,7279267u,7279262u);r4=p;pc=t;goto out;}
L6f12a3:steps+=1;
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7279272u,7279267u);r4=p;pc=t;goto out;}
L6f12a8:steps+=2;
r5=((r0>>0)&255u);
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7279280u,7279275u);r4=p;pc=t;goto out;}
L6f12b0:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=(r1&4294902015u)|((((u32)(((r0>>0)&255u)))<<8)&65280u);
{u32 x=r5,y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7279291u,7279286u);r4=p;pc=t;goto out;}
L6f12bb:steps+=4;
r2=((r0>>0)&255u);
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r5,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7279304u,7279299u);r4=p;pc=t;goto out;}
L6f12c8:steps+=6;
r7=((r0>>0)&255u);
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r5)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
r1=r3;
{u32 t=5780000u,p=r4-4;ST(u32,4,p,7279321u,7279316u);r4=p;pc=t;goto out;}
L6f12d9:steps+=3;
r0=LD(u32,4,(4u+r3),7279321u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f12e7;
L6f12e0:steps+=3;
r1=LD(u32,4,(8u+r3),7279328u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L6f12ec;
L6f12e7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7279340u,7279335u);r4=p;pc=t;goto out;}
L6f12ec:steps+=4;
r3=LD(u32,4,(4u+r3),7279340u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f1304;
L6f12f5:steps+=1;
{u32 t=7278096u,p=r4-4;ST(u32,4,p,7279354u,7279349u);r4=p;pc=t;goto out;}
L6f12fa:steps+=4;
ST(u8,1,(0u+r3+(r5<<0)),((r0>>0)&255u),7279354u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7279349u;goto out_flags;}goto L6f12f5;}
L6f1304:steps+=6;
{u32 x=LD(u32,4,r4,7279364u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7279365u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7279366u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7279367u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7279371u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f1310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7279376u:goto L6f1310;
case 7279384u:goto L6f1318;
case 7279391u:goto L6f131f;
case 7279395u:goto L6f1323;
case 7279399u:goto L6f1327;
case 7279406u:goto L6f132e;
case 7279411u:goto L6f1333;
default:goto out_flags;}
L6f1310:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7279376u);r4=p;}
r0=LD(u32,4,(8u+r6),7279377u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f131f;
L6f1318:steps+=3;
r1=LD(u32,4,(12u+r6),7279384u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L6f1323;
L6f131f:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7279393u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7279394u);r4+=4;goto out;}
L6f1323:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f132e;
L6f1327:steps+=3;
r2=LD(u32,4,(12u+r6),7279399u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf)goto L6f1333;
L6f132e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7279411u,7279406u);r4=p;pc=t;goto out;}
L6f1333:steps+=3;
r0=LD(u32,4,(8u+r6),7279411u);
{u32 x=LD(u32,4,r4,7279414u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7279415u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f1350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7279440u:goto L6f1350;
case 7279469u:goto L6f136d;
case 7279474u:goto L6f1372;
case 7279478u:goto L6f1376;
case 7279485u:goto L6f137d;
case 7279490u:goto L6f1382;
case 7279504u:goto L6f1390;
default:goto out_flags;}
L6f1350:steps+=2;
r0=LD(u32,4,(20u+r0),7279440u);
{pc=LD(u32,4,r4,7279443u);r4+=4;goto out;}
L6f136d:steps+=2;
r7=LD(u32,4,(12u+r6),7279469u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6f1372:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f137d;
L6f1376:steps+=3;
r1=LD(u32,4,(12u+r6),7279478u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L6f1382;
L6f137d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7279490u,7279485u);r4=p;pc=t;goto out;}
L6f1382:steps+=4;
r1=LD(u32,4,(8u+r6),7279490u);
r2=LD(u32,4,(12u+r4),7279493u);
r0=r7;
{u32 t=7276464u,p=r4-4;ST(u32,4,p,7279504u,7279499u);r4=p;pc=t;goto out;}
L6f1390:steps+=3;
{u32 x=LD(u32,4,r4,7279504u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7279505u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7279506u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f13a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7279520u:goto L6f13a0;
case 7279580u:goto L6f13dc;
case 7279585u:goto L6f13e1;
case 7279593u:goto L6f13e9;
default:goto out_flags;}
L6f13a0:steps+=2;
r2=17026u;
{pc=7276464u;goto out_flags;}
L6f13dc:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f13e9;
L6f13e1:steps+=3;
r1=LD(u32,4,(20u+r0),7279585u);
r2=LD(u32,4,(0u+r1),7279588u);
ST(u32,4,(16u+r0),r2,7279590u);
L6f13e9:steps+=8;
r1=LD(u32,4,(0u+r0),7279593u);
r2=LD(u32,4,(4294967288u+r1),7279595u);
r0=LD(u32,4,(16u+r0),7279598u);
r1=LD(u32,4,(12u+r2),7279601u);
{u32 x=r0,y=(LD(u32,4,(12u+r1),7279604u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7279613u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f1400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7279616u:goto L6f1400;
case 7279624u:goto L6f1408;
case 7279629u:goto L6f140d;
case 7279637u:goto L6f1415;
case 7279659u:goto L6f142b;
case 7279663u:goto L6f142f;
case 7279670u:goto L6f1436;
case 7279674u:goto L6f143a;
case 7279688u:goto L6f1448;
case 7279696u:goto L6f1450;
case 7279701u:goto L6f1455;
case 7279709u:goto L6f145d;
case 7279717u:goto L6f1465;
case 7279736u:goto L6f1478;
case 7279740u:goto L6f147c;
default:goto out_flags;}
L6f1400:steps+=3;
r1=LD(u32,4,(8u+r0),7279616u);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f142b;
L6f1408:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f1415;
L6f140d:steps+=3;
r1=LD(u32,4,(20u+r0),7279629u);
r2=LD(u32,4,(0u+r1),7279632u);
ST(u32,4,(16u+r0),r2,7279634u);
L6f1415:steps+=8;
r1=LD(u32,4,(0u+r0),7279637u);
r2=LD(u32,4,(4294967288u+r1),7279639u);
r0=LD(u32,4,(16u+r0),7279642u);
r1=LD(u32,4,(12u+r2),7279645u);
{u32 x=r0,y=(LD(u32,4,(12u+r1),7279648u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L6f142f;
L6f142b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7279662u);r4+=4;goto out;}
L6f142f:steps+=3;
r1=LD(u32,4,(20u+r1),7279663u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f143a;
L6f1436:steps+=2;
r0=LD(u32,4,(0u+r1+(r0<<2)),7279670u);
{pc=LD(u32,4,r4,7279673u);r4+=4;goto out;}
L6f143a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7279676u);r4+=4;goto out;}
L6f1448:steps+=3;
r1=LD(u32,4,(8u+r0),7279688u);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f145d;
L6f1450:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f145d;
L6f1455:steps+=3;
r1=LD(u32,4,(20u+r0),7279701u);
r1=LD(u32,4,(0u+r1),7279704u);
ST(u32,4,(16u+r0),r1,7279706u);
L6f145d:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(40u+r2),7279712u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7279688u;goto out_flags;}goto L6f1448;}
L6f1465:steps+=2;
ST(u8,1,(50u+r2),1u,7279717u);
{pc=LD(u32,4,r4,7279721u);r4+=4;goto out;}
L6f1478:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6f147c:steps+=7;
ST(u32,4,(60u+r0),r1,7279740u);
ST(u32,4,(52u+r0),r6,7279743u);
ST(u32,4,(56u+r0),r6,7279746u);
ST(u8,1,(48u+r0),((r2>>0)&255u),7279749u);
ST(u8,1,(50u+r0),0u,7279752u);
r0=1u;
{pc=LD(u32,4,r4,7279761u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f14a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7279776u:goto L6f14a0;
default:goto out_flags;}
L6f14a0:steps+=2;
r0=LD(u32,4,(60u+r0),7279776u);
{pc=LD(u32,4,r4,7279779u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f14c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7279808u:goto L6f14c0;
default:goto out_flags;}
L6f14c0:steps+=2;
r0=LD(u32,4,(52u+r0),7279808u);
{pc=LD(u32,4,r4,7279811u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f14d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7279824u:goto L6f14d0;
case 7279832u:goto L6f14d8;
case 7279840u:goto L6f14e0;
case 7279844u:goto L6f14e4;
case 7279853u:goto L6f14ed;
case 7279856u:goto L6f14f0;
case 7279863u:goto L6f14f7;
case 7279865u:goto L6f14f9;
case 7279869u:goto L6f14fd;
case 7279876u:goto L6f1504;
case 7279880u:goto L6f1508;
case 7279894u:goto L6f1516;
case 7279929u:goto L6f1539;
case 7279951u:goto L6f154f;
default:goto out_flags;}
L6f14d0:steps+=4;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r2),7279826u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7279829u);r4=p;}
if(((sf^of)|zf))goto L6f14fd;
L6f14d8:steps+=2;
r6=LD(u32,4,(40u+r2),7279832u);
goto L6f14e0;
L6f14e0:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6f14f9;
L6f14e4:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(8u+r0),7279847u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f14f0;
L6f14ed:steps+=1;
{u32 x=r1,y=(LD(u32,4,(24u+r0),7279853u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6f14f0:steps+=3;
{u32 x=r0,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7279840u;goto out_flags;}goto L6f14e0;}
L6f14f7:steps+=1;
goto L6f14fd;
L6f14f9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6f1539;
L6f14fd:steps+=3;
r2=LD(u32,4,(40u+r2),7279869u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f1539;
L6f1504:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6f1516;
L6f1508:steps+=4;
r0=1u;
ST(u32,4,(92u+r7),0u,7279885u);
{u32 x=LD(u32,4,r4,7279892u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7279893u);r4+=4;goto out;}
L6f1516:steps+=14;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7279903u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7279903u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1u;
ST(u32,4,(92u+r7),r0,7279922u);
r0=r6;
{u32 x=LD(u32,4,r4,7279927u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7279928u);r4+=4;goto out;}
L6f1539:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7279931u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7279932u);r4+=4;goto out;}
L6f154f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7279953u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f1560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7279968u:goto L6f1560;
case 7280004u:goto L6f1584;
case 7280017u:goto L6f1591;
case 7280021u:goto L6f1595;
case 7280029u:goto L6f159d;
case 7280054u:goto L6f15b6;
case 7280064u:goto L6f15c0;
case 7280103u:goto L6f15e7;
case 7280115u:goto L6f15f3;
case 7280119u:goto L6f15f7;
case 7280125u:goto L6f15fd;
case 7280130u:goto L6f1602;
case 7280137u:goto L6f1609;
default:goto out_flags;}
L6f1560:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7279968u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7279969u);r4=p;}
r3=r1;
r1=LD(u32,4,(92u+r0),7279972u);
r0=LD(u32,4,(40u+r7),7279975u);
r2=(0u+(r1<<3));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(0u+r0+(r2<<2));
r0=LD(u32,4,(8u+r2),7279990u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7279993u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f1609;
L6f1584:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7280004u);r4=p;}
r5=LD(u32,4,(0u+r2),7280005u);
r1=LD(u32,4,(4294967288u+r5),7280007u);
r1=LD(u32,4,(12u+r1),7280010u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f1602;
L6f1591:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f159d;
L6f1595:steps+=3;
r0=LD(u32,4,(20u+r2),7280021u);
r0=LD(u32,4,(0u+r0),7280024u);
ST(u32,4,(16u+r2),r0,7280026u);
L6f159d:steps+=8;
r0=LD(u32,4,(4294967288u+r5),7280029u);
r0=LD(u32,4,(12u+r0),7280032u);
r6=LD(u32,4,(16u+r2),7280035u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),7280038u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r3;
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=7447920u,p=r4-4;ST(u32,4,p,7280054u,7280049u);r4=p;pc=t;goto out;}
L6f15b6:steps+=4;
r2=r0;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,7280058u);
if(zf)goto L6f15fd;
L6f15c0:steps+=13;
r1=LD(u32,4,(8u+r7),7280064u);
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r6=LD(u32,4,(4294967280u+r3+(r5<<0)),7280070u);
r0=(4294967280u+r3+(r5<<0));
ST(u32,4,(0u+r1),r6,7280078u);
r6=LD(u32,4,(8u+r0),7280080u);
ST(u32,4,(8u+r1),r6,7280083u);
r0=LD(u32,4,(12u+r0),7280086u);
ST(u32,4,(12u+r1),r0,7280089u);
r1=LD(u32,4,(24u+r7),7280092u);
{u32 x=r1,y=(LD(u32,4,(8u+r7),7280095u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6f15f7;
L6f15e7:steps+=3;
r0=1u;
r6=r7;
{u32 t=7379168u,p=r4-4;ST(u32,4,p,7280115u,7280110u);r4=p;pc=t;goto out;}
L6f15f3:steps+=1;
r2=LD(u32,4,(12u+r4),7280115u);
L6f15f7:steps+=2;
{u32 x=LD(u32,4,(8u+r7),7280119u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,7280119u);}
r0=r2;
L6f15fd:steps+=5;
{u32 x=LD(u32,4,r4,7280125u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7280126u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7280127u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7280128u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7280129u);r4+=4;goto out;}
L6f1602:steps+=6;
{u32 x=LD(u32,4,r4,7280130u);r4+=4;r5=x;}
r0=r6;
{u32 x=LD(u32,4,r4,7280133u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7280134u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7280135u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7280136u);r4+=4;goto out;}
L6f1609:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,7280139u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7280140u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7280141u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7280142u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f1610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7280144u:goto L6f1610;
case 7280173u:goto L6f162d;
case 7280185u:goto L6f1639;
case 7280195u:goto L6f1643;
case 7280241u:goto L6f1671;
default:goto out_flags;}
L6f1610:steps+=10;
r1=LD(u32,4,(92u+r1),7280144u);
r2=(0u+(r1<<3));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(40u+r6),7280156u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7280159u);r4=p;}
r7=r0;
r1=(0u+r1+(r2<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(8u+r1),7280167u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f1671;
L6f162d:steps+=5;
r2=LD(u32,4,(0u+r1),7280173u);
r2=LD(u32,4,(4294967288u+r2),7280175u);
r1=LD(u32,4,(12u+r2),7280178u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f1671;
L6f1639:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7280185u);r4=p;}
r3=LD(u8,1,(76u+r1),7280186u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7280192u);r4+=4;r3=x;}
if(!((sf^of)|zf))goto L6f1671;
L6f1643:steps+=15;
r0=LD(u32,4,(28u+r1),7280195u);
r1=LD(u32,4,(28u+r2+(r7<<2)),7280198u);
r1=LD(u32,4,(8u+r1),7280202u);
r0=LD(u32,4,(4294967292u+r0+(r7<<2)),7280205u);
r7=LD(u32,4,(0u+r1),7280209u);
r2=LD(u32,4,(8u+r6),7280211u);
ST(u32,4,(0u+r2),r7,7280214u);
r7=LD(u32,4,(4u+r1),7280216u);
ST(u32,4,(4u+r2),r7,7280219u);
r7=LD(u32,4,(8u+r1),7280222u);
ST(u32,4,(8u+r2),r7,7280225u);
r1=LD(u32,4,(12u+r1),7280228u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r2),r1,7280234u);
{u32 x=LD(u32,4,(8u+r6),7280237u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7280237u);}
L6f1671:steps+=2;
{u32 x=LD(u32,4,r4,7280241u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7280242u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f1680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7280256u:goto L6f1680;
case 7280291u:goto L6f16a3;
case 7280301u:goto L6f16ad;
case 7280303u:goto L6f16af;
case 7280311u:goto L6f16b7;
case 7280319u:goto L6f16bf;
case 7280324u:goto L6f16c4;
case 7280328u:goto L6f16c8;
case 7280336u:goto L6f16d0;
case 7280356u:goto L6f16e4;
case 7280363u:goto L6f16eb;
case 7280367u:goto L6f16ef;
case 7280372u:goto L6f16f4;
case 7280405u:goto L6f1715;
case 7280408u:goto L6f1718;
default:goto out_flags;}
L6f1680:steps+=13;
r1=LD(u32,4,(92u+r1),7280256u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7280259u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7280260u);r4=p;}
r5=LD(u32,4,(12u+r4),7280261u);
r2=(0u+(r1<<3));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(40u+r5),7280274u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7280277u);r4=p;}
r3=r0;
r7=(0u+r1+(r2<<2));
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(8u+r7),7280285u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f16ad;
L6f16a3:steps+=4;
r2=LD(u32,4,(0u+r7),7280291u);
r1=LD(u32,4,(4294967288u+r2),7280293u);
r1=LD(u32,4,(12u+r1),7280296u);
goto L6f16af;
L6f16ad:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6f16af:steps+=3;
{u32 x=LD(u32,4,(8u+r5),7280303u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7280303u);}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f1718;
L6f16b7:steps+=4;
r0=LD(u32,4,(8u+r7),7280311u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7280316u);r4=p;}
if(zf)goto L6f16c4;
L6f16bf:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6f16e4;
L6f16c4:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f16d0;
L6f16c8:steps+=3;
r2=LD(u32,4,(20u+r7),7280328u);
r0=LD(u32,4,(0u+r2),7280331u);
ST(u32,4,(16u+r7),r0,7280333u);
L6f16d0:steps+=7;
r2=LD(u32,4,(0u+r7),7280336u);
r0=LD(u32,4,(4294967288u+r2),7280338u);
r2=LD(u32,4,(12u+r0),7280341u);
r6=LD(u32,4,(16u+r7),7280344u);
{u32 x=r6,y=(LD(u32,4,(12u+r2),7280347u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6f16e4:steps+=2;
r0=r3;
{u32 t=7447920u,p=r4-4;ST(u32,4,p,7280363u,7280358u);r4=p;pc=t;goto out;}
L6f16eb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f1715;
L6f16ef:steps+=2;
{u32 x=LD(u8,1,(0u+r0),7280367u),y=(40u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f1715;
L6f16f4:steps+=15;
r1=LD(u32,4,(8u+r5),7280372u);
r2=LD(u32,4,(0u+r7),7280375u);
r6=LD(u32,4,(0u+r1),7280377u);
{u32 k=(4u)&31;if(k){u32 x=r3;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r2=(4294967280u+r3+(r2<<0));
ST(u32,4,(0u+r2),r6,7280386u);
r6=LD(u32,4,(8u+r1),7280388u);
ST(u32,4,(8u+r2),r6,7280391u);
r1=LD(u32,4,(12u+r1),7280394u);
{u32 x=LD(u32,4,r4,7280397u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7280398u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7280399u);r4+=4;r5=x;}
ST(u32,4,(12u+r2),r1,7280400u);
{u32 x=LD(u32,4,r4,7280403u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7280404u);r4+=4;goto out;}
L6f1715:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7280407u);r4+=4;r6=x;}
L6f1718:steps+=4;
{u32 x=LD(u32,4,r4,7280408u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7280409u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7280410u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7280411u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f1720(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7280416u:goto L6f1720;
case 7280425u:goto L6f1729;
case 7280462u:goto L6f174e;
case 7280492u:goto L6f176c;
case 7280497u:goto L6f1771;
default:goto out_flags;}
L6f1720:steps+=3;
r0=LD(u32,4,(8u+r0),7280416u);
{u32 x=LD(u8,1,(6u+r0),7280419u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f174e;
L6f1729:steps+=7;
ST(u32,4,(16u+r1),8160888u,7280425u);
ST(u32,4,(28u+r1),4294967295u,7280432u);
ST(u32,4,(12u+r1),8093844u,7280439u);
r2=(32u+r1);
r1=LD(u32,4,(16u+r1),7280449u);
r0=60u;
{pc=7306656u;goto out_flags;}
L6f174e:steps+=10;
r2=LD(u32,4,(12u+r0),7280462u);
r2=LD(u32,4,(32u+r2),7280465u);
{u32 x=r2,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r1),r2,7280471u);
r0=LD(u32,4,(12u+r0),7280474u);
r0=LD(u32,4,(64u+r0),7280477u);
ST(u32,4,(28u+r1),r0,7280480u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=8160896u;
if(zf)goto L6f1771;
L6f176c:steps+=1;
r0=8160464u;
L6f1771:steps+=5;
ST(u32,4,(12u+r1),r0,7280497u);
r2=(32u+r1);
r1=LD(u32,4,(16u+r1),7280503u);
r0=60u;
{pc=7306656u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f1790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7280528u:goto L6f1790;
case 7280548u:goto L6f17a4;
case 7280562u:goto L6f17b2;
case 7280576u:goto L6f17c0;
case 7280581u:goto L6f17c5;
case 7280588u:goto L6f17cc;
case 7280600u:goto L6f17d8;
case 7280602u:goto L6f17da;
case 7280618u:goto L6f17ea;
case 7280623u:goto L6f17ef;
case 7280627u:goto L6f17f3;
case 7280633u:goto L6f17f9;
case 7280644u:goto L6f1804;
case 7280651u:goto L6f180b;
case 7280655u:goto L6f180f;
case 7280659u:goto L6f1813;
case 7280663u:goto L6f1817;
default:goto out_flags;}
L6f1790:steps+=9;
r0=LD(u32,4,(72u+r0),7280528u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(8u+r0),7280531u)))<<0)&255u);
r2=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7280541u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7280542u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7280543u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f17f3;
L6f17a4:steps+=5;
r0=LD(u32,4,(20u+r0),7280548u);
r5=LD(u32,4,(0u+r6),7280551u);
r1=(0u+r2+(r2<<2));
r7=(0u+r0+(r1<<3));
r1=(24u+r7);
L6f17b2:steps+=5;
{u32 x=r1,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(4294967288u+r1),7280571u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f17ef;
L6f17c0:steps+=2;
{u32 x=r5,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6f17da;
L6f17c5:steps+=1;
{pc=LD(u32,4,(7280644u+(r5<<2)),7280581u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6f17cc:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7280588u;if(X->exec(X->cpu,4,66391604461568ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7280588u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7280590u;if(X->exec(X->cpu,24,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7280590u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7280593u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7280593u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L6f17ea;
L6f17d8:steps+=1;
goto L6f17ef;
L6f17da:steps+=7;
r0=LD(u32,4,(8u+r6),7280602u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(0u+r1),7280607u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
r0=r3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f17ef;
L6f17ea:steps+=2;
{u32 x=LD(u32,4,(0u+r7),7280618u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f17f9;
L6f17ef:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7280562u;goto out_flags;}goto L6f17b2;}
L6f17f3:steps+=5;
{u32 x=LD(u32,4,r4,7280627u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7280628u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7280631u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7280632u);r4+=4;goto out;}
L6f17f9:steps+=6;
r0=LD(u32,4,(8u+r7),7280633u);
{u32 x=LD(u32,4,r4,7280636u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7280637u);r4+=4;r5=x;}
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7280641u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7280642u);r4+=4;goto out;}
L6f1804:steps+=1;
X->fpc=7280644u;X->fault=2;goto fault;
L6f180b:steps+=3;
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7280653u;if(X->exec(X->cpu,12,34359738411ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7280653u;}LOAD_REGS;LOAD_FLAGS;
X->fpc=7280654u;X->fault=2;goto fault;
L6f180f:steps+=3;
{u32 x=((r0>>8)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294902015u)|((((u32)(z))<<8)&65280u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7280657u;if(X->exec(X->cpu,12,34359738411ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7280657u;}LOAD_REGS;LOAD_FLAGS;
X->fpc=7280658u;X->fault=2;goto fault;
L6f1813:steps+=3;
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7280661u;if(X->exec(X->cpu,12,34359738411ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7280661u;}LOAD_REGS;LOAD_FLAGS;
X->fpc=7280662u;X->fault=2;goto fault;
L6f1817:steps+=2;
{u32 x=((r0>>8)&255u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294902015u)|((((u32)(z))<<8)&65280u);}
X->fpc=7280665u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f1820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7280672u:goto L6f1820;
case 7280720u:goto L6f1850;
default:goto out_flags;}
L6f1820:steps+=12;
r0=8037897u;
ST(u32,4,(8u+r6),r0,7280677u);
ST(u32,4,(4u+r6),r0,7280680u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r6),r0,7280686u);
ST(u32,4,(28u+r6),r0,7280689u);
r1=8160912u;
r2=(32u+r6);
r0=60u;
ST(u32,4,(12u+r6),8160904u,7280705u);
ST(u32,4,(16u+r6),r1,7280712u);
{u32 t=7306656u,p=r4-4;ST(u32,4,p,7280720u,7280715u);r4=p;pc=t;goto out;}
L6f1850:steps+=5;
r0=LD(u32,4,(4u+r4),7280720u);
ST(u32,4,(24u+r6),0u,7280724u);
r1=LD(u32,4,(8u+r0),7280731u);
ST(u32,4,(0u+r1),0u,7280734u);
{pc=LD(u32,4,r4,7280740u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f1870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7280752u:goto L6f1870;
case 7280783u:goto L6f188f;
case 7280784u:goto L6f1890;
case 7280799u:goto L6f189f;
case 7280813u:goto L6f18ad;
case 7280822u:goto L6f18b6;
case 7280827u:goto L6f18bb;
case 7280831u:goto L6f18bf;
case 7280838u:goto L6f18c6;
case 7280843u:goto L6f18cb;
case 7280851u:goto L6f18d3;
case 7280863u:goto L6f18df;
case 7280867u:goto L6f18e3;
case 7280878u:goto L6f18ee;
case 7280883u:goto L6f18f3;
case 7280885u:goto L6f18f5;
case 7280892u:goto L6f18fc;
case 7280901u:goto L6f1905;
case 7280908u:goto L6f190c;
case 7280917u:goto L6f1915;
case 7280926u:goto L6f191e;
case 7280951u:goto L6f1937;
case 7280959u:goto L6f193f;
case 7280973u:goto L6f194d;
case 7280982u:goto L6f1956;
default:goto out_flags;}
L6f1870:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7280752u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7280753u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7280754u);r4=p;}
r5=LD(u32,4,(20u+r4),7280755u);
r3=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7280761u);r4=p;}
r6=r0;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r3),7280764u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=1u;
ST(u32,4,(12u+r4),r1,7280773u);
if(zf)goto L6f1956;
L6f188f:steps+=1;

L6f1890:steps+=4;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(4294967213u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(34u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6f1937;
L6f189f:steps+=2;
r0=LD(u8,1,(7281016u+r0),7280799u);
{pc=LD(u32,4,(7280992u+(r0<<2)),7280806u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6f18ad:steps+=3;
r0=r6;
r1=r7;
{u32 t=7280416u,p=r4-4;ST(u32,4,p,7280822u,7280817u);r4=p;pc=t;goto out;}
L6f18b6:steps+=1;
goto L6f193f;
L6f18bb:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f18cb;
L6f18bf:steps+=2;
r0=r5;
{u32 t=7279616u,p=r4-4;ST(u32,4,p,7280838u,7280833u);r4=p;pc=t;goto out;}
L6f18c6:steps+=2;
ST(u32,4,(20u+r7),r0,7280838u);
goto L6f193f;
L6f18cb:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r7),r0,7280846u);
goto L6f193f;
L6f18d3:steps+=4;
r1=LD(u32,4,(8u+r6),7280851u);
r2=LD(u8,1,(7u+r1),7280854u);
ST(u32,4,(24u+r7),r2,7280858u);
goto L6f193f;
L6f18df:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f18f3;
L6f18e3:steps+=4;
r0=(4u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7280870u);r4=p;}
r1=r5;
{u32 t=7282896u,p=r4-4;ST(u32,4,p,7280878u,7280873u);r4=p;pc=t;goto out;}
L6f18ee:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6f18f5;
L6f18f3:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f18f5:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r7),r0,7280887u);
if(!zf)goto L6f193f;
L6f18fc:steps+=2;
r0=LD(u32,4,(20u+r4),7280892u);
{u32 t=7280528u,p=r4-4;ST(u32,4,p,7280901u,7280896u);r4=p;pc=t;goto out;}
L6f1905:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r7),r0,7280903u);
if(zf)goto L6f1915;
L6f190c:steps+=2;
ST(u32,4,(8u+r7),8160928u,7280908u);
goto L6f193f;
L6f1915:steps+=2;
ST(u32,4,(8u+r7),8037897u,7280917u);
goto L6f193f;
L6f191e:steps+=9;
r1=LD(u32,4,(20u+r4),7280926u);
r0=LD(u32,4,(8u+r1),7280930u);
r2=LD(u32,4,(0u+r6),7280933u);
ST(u32,4,(0u+r0),r2,7280935u);
r1=LD(u32,4,(8u+r6),7280937u);
ST(u32,4,(8u+r0),r1,7280940u);
r2=LD(u32,4,(12u+r6),7280943u);
ST(u32,4,(12u+r0),r2,7280946u);
goto L6f193f;
L6f1937:steps+=1;
ST(u32,4,(12u+r4),0u,7280951u);
L6f193f:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1u+r3),7280959u)))<<0)&255u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7280784u;goto out_flags;}goto L6f1890;}
L6f194d:steps+=6;
r0=LD(u32,4,(12u+r4),7280973u);
{u32 x=LD(u32,4,r4,7280977u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7280978u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7280979u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7280980u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7280981u);r4+=4;goto out;}
L6f1956:steps+=6;
{u32 x=LD(u32,4,r4,7280982u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7280983u);r4+=4;r5=x;}
r0=r1;
{u32 x=LD(u32,4,r4,7280986u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7280987u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7280988u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f19a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7281056u:goto L6f19a0;
case 7281076u:goto L6f19b4;
case 7281087u:goto L6f19bf;
case 7281098u:goto L6f19ca;
case 7281111u:goto L6f19d7;
case 7281122u:goto L6f19e2;
case 7281129u:goto L6f19e9;
case 7281160u:goto L6f1a08;
case 7281167u:goto L6f1a0f;
case 7281173u:goto L6f1a15;
case 7281176u:goto L6f1a18;
case 7281184u:goto L6f1a20;
case 7281191u:goto L6f1a27;
case 7281202u:goto L6f1a32;
case 7281214u:goto L6f1a3e;
case 7281218u:goto L6f1a42;
case 7281238u:goto L6f1a56;
case 7281241u:goto L6f1a59;
case 7281251u:goto L6f1a63;
case 7281255u:goto L6f1a67;
default:goto out_flags;}
L6f19a0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7281056u);r4=p;}
r5=LD(u32,4,(8u+r4),7281057u);
{u32 x=LD(u8,1,(0u+r5),7281061u),y=(62u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7281065u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7281066u);r4=p;}
r6=r0;
r7=1u;
if(!zf)goto L6f19e2;
L6f19b4:steps+=4;
r0=LD(u32,4,(8u+r3),7281076u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),7281082u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f19ca;
L6f19bf:steps+=3;
{u32 x=8160936u,p=r4-4;ST(u32,4,p,x,7281087u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7281092u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7281098u,7281093u);r4=p;pc=t;goto out;}
L6f19ca:steps+=5;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7281098u);r4=p;}
r1=(1u+r5);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7281103u);r4=p;}
r7=r6;
{u32 t=7280752u,p=r4-4;ST(u32,4,p,7281111u,7281106u);r4=p;pc=t;goto out;}
L6f19d7:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),7281114u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7281114u);}
r7=r0;
goto L6f1a18;
L6f19e2:steps+=3;
r0=LD(u32,4,(92u+r6),7281122u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f1a0f;
L6f19e9:steps+=11;
r2=LD(u32,4,(40u+r3),7281129u);
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r2+(r1<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7281144u);r4=p;}
r0=LD(u32,4,(0u+r0),7281145u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7281150u);r4=p;}
r7=r6;
r1=r5;
{u32 t=7280752u,p=r4-4;ST(u32,4,p,7281160u,7281155u);r4=p;pc=t;goto out;}
L6f1a08:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
goto L6f1a18;
L6f1a0f:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7281167u);r4=p;}
{u32 t=7280672u,p=r4-4;ST(u32,4,p,7281173u,7281168u);r4=p;pc=t;goto out;}
L6f1a15:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f1a18:steps+=3;
{u32 x=102u,p=r4-4;ST(u32,4,p,x,7281176u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7281178u);r4=p;}
{u32 t=7573648u,p=r4-4;ST(u32,4,p,7281184u,7281179u);r4=p;pc=t;goto out;}
L6f1a20:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f1a42;
L6f1a27:steps+=4;
r0=LD(u32,4,(24u+r3),7281191u);
{u32 x=r0,y=(LD(u32,4,(8u+r3),7281194u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6f1a3e;
L6f1a32:steps+=3;
r0=1u;
r6=r3;
{u32 t=7379168u,p=r4-4;ST(u32,4,p,7281214u,7281209u);r4=p;pc=t;goto out;}
L6f1a3e:steps+=1;
{u32 x=LD(u32,4,(8u+r3),7281214u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7281214u);}
L6f1a42:steps+=5;
r0=r7;
{u32 x=LD(u32,4,r4,7281220u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7281221u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7281222u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7281223u);r4+=4;goto out;}
L6f1a56:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7281240u);r4+=4;goto out;}
L6f1a59:steps+=4;
r2=LD(u32,4,(52u+r0),7281241u);
r1=LD(u32,4,(48u+r0),7281244u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f1a67;
L6f1a63:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7281238u;goto out_flags;}goto L6f1a56;}
L6f1a67:steps+=7;
r0=LD(u32,4,(12u+r0),7281255u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967292u+r0+(r1<<2)),7281258u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(63u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(29u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{pc=LD(u32,4,r4,7281273u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f1a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7281280u:goto L6f1a80;
case 7281300u:goto L6f1a94;
case 7281314u:goto L6f1aa2;
case 7281327u:goto L6f1aaf;
case 7281333u:goto L6f1ab5;
default:goto out_flags;}
L6f1a80:steps+=7;
r1=LD(u32,4,(12u+r0),7281280u);
r0=LD(u32,4,(4u+r1+(r2<<2)),7281283u);
r1=r0;
{u32 x=r1,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967269u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(18u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6f1ab5;
L6f1a94:steps+=2;
r2=LD(u8,1,(7281348u+r1),7281300u);
{pc=LD(u32,4,(7281336u+(r2<<2)),7281307u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6f1aa2:steps+=5;
{u32 x=r0,y=(16744448u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7281326u);r4+=4;goto out;}
L6f1aaf:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,7281332u);r4+=4;goto out;}
L6f1ab5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7281335u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f1ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7281376u:goto L6f1ae0;
case 7281384u:goto L6f1ae8;
case 7281391u:goto L6f1aef;
case 7281401u:goto L6f1af9;
case 7281404u:goto L6f1afc;
default:goto out_flags;}
L6f1ae0:steps+=3;
r2=LD(u8,1,(79u+r1),7281376u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6f1afc;
L6f1ae8:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6f1af9;
L6f1aef:steps+=3;
{u32 x=r0,y=(4294967046u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(44u+r1),7281396u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6f1afc;
L6f1af9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7281403u);r4+=4;goto out;}
L6f1afc:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,7281409u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f1b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7281424u:goto L6f1b10;
case 7281454u:goto L6f1b2e;
case 7281461u:goto L6f1b35;
case 7281465u:goto L6f1b39;
case 7281484u:goto L6f1b4c;
case 7281491u:goto L6f1b53;
case 7281513u:goto L6f1b69;
case 7281525u:goto L6f1b75;
case 7281556u:goto L6f1b94;
case 7281572u:goto L6f1ba4;
case 7281577u:goto L6f1ba9;
case 7281586u:goto L6f1bb2;
case 7281603u:goto L6f1bc3;
case 7281618u:goto L6f1bd2;
case 7281627u:goto L6f1bdb;
case 7281637u:goto L6f1be5;
case 7281667u:goto L6f1c03;
case 7281673u:goto L6f1c09;
case 7281675u:goto L6f1c0b;
case 7281680u:goto L6f1c10;
case 7281691u:goto L6f1c1b;
case 7281695u:goto L6f1c1f;
case 7281699u:goto L6f1c23;
case 7281704u:goto L6f1c28;
case 7281717u:goto L6f1c35;
case 7281721u:goto L6f1c39;
case 7281725u:goto L6f1c3d;
case 7281738u:goto L6f1c4a;
case 7281742u:goto L6f1c4e;
case 7281746u:goto L6f1c52;
case 7281754u:goto L6f1c5a;
case 7281765u:goto L6f1c65;
case 7281784u:goto L6f1c78;
case 7281788u:goto L6f1c7c;
case 7281800u:goto L6f1c88;
case 7281814u:goto L6f1c96;
case 7281822u:goto L6f1c9e;
case 7281833u:goto L6f1ca9;
case 7281838u:goto L6f1cae;
case 7281846u:goto L6f1cb6;
case 7281854u:goto L6f1cbe;
case 7281863u:goto L6f1cc7;
case 7281879u:goto L6f1cd7;
case 7281884u:goto L6f1cdc;
case 7281904u:goto L6f1cf0;
case 7281909u:goto L6f1cf5;
case 7281922u:goto L6f1d02;
case 7281930u:goto L6f1d0a;
case 7281939u:goto L6f1d13;
case 7281951u:goto L6f1d1f;
case 7281959u:goto L6f1d27;
case 7281964u:goto L6f1d2c;
case 7281978u:goto L6f1d3a;
case 7281982u:goto L6f1d3e;
case 7281986u:goto L6f1d42;
case 7281999u:goto L6f1d4f;
case 7282011u:goto L6f1d5b;
case 7282019u:goto L6f1d63;
case 7282033u:goto L6f1d71;
case 7282041u:goto L6f1d79;
case 7282051u:goto L6f1d83;
case 7282062u:goto L6f1d8e;
case 7282066u:goto L6f1d92;
case 7282080u:goto L6f1da0;
case 7282088u:goto L6f1da8;
case 7282101u:goto L6f1db5;
case 7282109u:goto L6f1dbd;
case 7282119u:goto L6f1dc7;
case 7282123u:goto L6f1dcb;
case 7282137u:goto L6f1dd9;
case 7282145u:goto L6f1de1;
case 7282151u:goto L6f1de7;
case 7282158u:goto L6f1dee;
case 7282172u:goto L6f1dfc;
case 7282174u:goto L6f1dfe;
case 7282191u:goto L6f1e0f;
case 7282193u:goto L6f1e11;
case 7282206u:goto L6f1e1e;
case 7282234u:goto L6f1e3a;
case 7282238u:goto L6f1e3e;
case 7282245u:goto L6f1e45;
case 7282255u:goto L6f1e4f;
case 7282263u:goto L6f1e57;
case 7282273u:goto L6f1e61;
case 7282294u:goto L6f1e76;
case 7282298u:goto L6f1e7a;
default:goto out_flags;}
L6f1b10:steps+=10;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(28u+r4),7281427u);
r1=LD(u32,4,(48u+r0),7281431u);
r2=(4294967295u+r1);
ST(u32,4,(8u+r4),r2,7281437u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(79u+r0),7281441u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(250u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7281447u);r4=p;}
ST(u32,4,(24u+r4),r1,7281448u);
if(!(cf|zf))goto L6f1b4c;
L6f1b2e:steps+=3;
r6=LD(u32,4,(52u+r0),7281454u);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f1b39;
L6f1b35:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f1b4c;
L6f1b39:steps+=6;
r6=LD(u32,4,(12u+r0),7281465u);
r1=LD(u32,4,(4294967292u+r6+(r1<<2)),7281468u);
{u32 x=r1,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r1>>0)&255u),y=(29u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r6,7281478u);
if(zf)goto L6f1b53;
L6f1b4c:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7281486u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7281490u);r4+=4;goto out;}
L6f1b53:steps+=6;
{u32 x=LD(u32,4,(36u+r4),7281491u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7281496u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7281497u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7281498u);r4=p;}
ST(u32,4,(16u+r4),0u,7281499u);
if(((sf^of)|zf))goto L6f1e7a;
L6f1b69:steps+=4;
r0=LD(u32,4,(68u+r0),7281513u);
r2=((r2>>0)&255u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r0,7281521u);
L6f1b75:steps+=11;
r2=LD(u32,4,(28u+r4),7281525u);
r1=LD(u32,4,(16u+r4),7281529u);
r0=LD(u32,4,(0u+r2+(r1<<2)),7281533u);
r7=r0;
r5=r0;
{u32 k=(24u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r5,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r4),7281550u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6f1bdb;
L6f1b94:steps+=5;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(7981752u+r5),7281556u)))<<0)&255u);
r1=((r3>>0)&255u);
{u32 x=r1,y=(3u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6f1be5;
L6f1ba4:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L6f1bc3;
L6f1ba9:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf)goto L6f1c3d;
L6f1bb2:steps+=5;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(131071u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
goto L6f1c3d;
L6f1bc3:steps+=5;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r3>>0)&255u),y=(64u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L6f1c3d;
L6f1bd2:steps+=3;
r0=LD(u32,4,(44u+r4),7281618u);
{u32 x=r6,y=(LD(u32,4,(44u+r0),7281622u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6f1c3d;
L6f1bdb:steps+=7;
{u32 x=LD(u32,4,r4,7281627u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7281628u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7281629u);r4+=4;r3=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7281632u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7281636u);r4+=4;goto out;}
L6f1be5:steps+=9;
r6=r0;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 k=(15u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r3>>0)&255u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=r0;
ST(u32,4,(32u+r4),r2,7281661u);
if(zf)goto L6f1c0b;
L6f1c03:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r4),7281667u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7281627u;goto out_flags;}goto L6f1bdb;}
L6f1c09:steps+=1;
goto L6f1c23;
L6f1c0b:steps+=2;
{u32 x=((r3>>0)&255u),y=(8u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f1c23;
L6f1c10:steps+=3;
r1=LD(u32,4,(44u+r4),7281680u);
r0=r6;
{u32 t=7281376u,p=r4-4;ST(u32,4,p,7281691u,7281686u);r4=p;pc=t;goto out;}
L6f1c1b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7281627u;goto out_flags;}goto L6f1bdb;}
L6f1c1f:steps+=1;
r2=LD(u32,4,(32u+r4),7281695u);
L6f1c23:steps+=2;
{u32 x=((r3>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f1c3d;
L6f1c28:steps+=3;
r0=LD(u32,4,(32u+r4),7281704u);
r1=LD(u32,4,(44u+r4),7281708u);
{u32 t=7281376u,p=r4-4;ST(u32,4,p,7281717u,7281712u);r4=p;pc=t;goto out;}
L6f1c35:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7281627u;goto out_flags;}goto L6f1bdb;}
L6f1c39:steps+=1;
r2=LD(u32,4,(32u+r4),7281721u);
L6f1c3d:steps+=4;
{u32 x=((r3>>0)&255u),y=(32u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(52u+r4),7281728u);
r1=LD(u32,4,(16u+r4),7281732u);
if(zf)goto L6f1c52;
L6f1c4a:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f1c52;
L6f1c4e:steps+=1;
ST(u32,4,(24u+r4),r1,7281742u);
L6f1c52:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(36u+r4),7281748u);
if(!sf)goto L6f1c7c;
L6f1c5a:steps+=3;
r0=(2u+r1);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7281627u;goto out_flags;}goto L6f1bdb;}
L6f1c65:steps+=5;
r0=LD(u32,4,(28u+r4),7281765u);
r0=LD(u32,4,(4u+r0+(r1<<2)),7281769u);
{u32 x=r0,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r0>>0)&255u),y=(22u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7281627u;goto out_flags;}goto L6f1bdb;}
L6f1c78:steps+=1;
r0=LD(u32,4,(52u+r4),7281784u);
L6f1c7c:steps+=3;
{u32 x=r5,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(46u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6f1e61;
L6f1c88:steps+=2;
r5=LD(u8,1,(7282372u+r5),7281800u);
{pc=LD(u32,4,(7282316u+(r5<<2)),7281807u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6f1c96:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f1e61;
L6f1c9e:steps+=3;
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7281627u;goto out_flags;}goto L6f1bdb;}
L6f1ca9:steps+=1;
goto L6f1e61;
L6f1cae:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6f1e61;
L6f1cb6:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6f1e61;
L6f1cbe:steps+=2;
ST(u32,4,(24u+r4),r1,7281854u);
goto L6f1e61;
L6f1cc7:steps+=4;
r1=LD(u32,4,(44u+r4),7281863u);
r2=LD(u8,1,(76u+r1),7281867u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7281627u;goto out_flags;}goto L6f1bdb;}
L6f1cd7:steps+=1;
goto L6f1e61;
L6f1cdc:steps+=5;
r0=LD(u32,4,(44u+r4),7281884u);
r1=LD(u32,4,(8u+r0),7281888u);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(0u+r6+(r1<<0)),7281894u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7281627u;goto out_flags;}goto L6f1bdb;}
L6f1cf0:steps+=1;
goto L6f1e61;
L6f1cf5:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r4),7281912u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7281627u;goto out_flags;}goto L6f1bdb;}
L6f1d02:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f1e61;
L6f1d0a:steps+=2;
ST(u32,4,(24u+r4),r1,7281930u);
goto L6f1e61;
L6f1d13:steps+=2;
{u32 x=r2,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7281627u;goto out_flags;}goto L6f1bdb;}
L6f1d1f:steps+=2;
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7281627u;goto out_flags;}goto L6f1bdb;}
L6f1d27:steps+=1;
goto L6f1e61;
L6f1d2c:steps+=3;
r2=(5u+r2+(r7<<0));
{u32 x=r2,y=(LD(u32,4,(20u+r4),7281968u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7281627u;goto out_flags;}goto L6f1bdb;}
L6f1d3a:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6f1d42;
L6f1d3e:steps+=1;
ST(u32,4,(24u+r4),r1,7281982u);
L6f1d42:steps+=3;
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r4),7281989u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7281627u;goto out_flags;}goto L6f1bdb;}
L6f1d4f:steps+=3;
r0=(1u+r6+(r1<<0));
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7281627u;goto out_flags;}goto L6f1bdb;}
L6f1d5b:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7281627u;goto out_flags;}goto L6f1bdb;}
L6f1d63:steps+=2;
{u32 x=LD(u32,4,(52u+r4),7282019u),y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f1e61;
L6f1d71:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6f1e61;
L6f1d79:steps+=2;
{u32 x=r0,y=(LD(u32,4,(48u+r4),7282041u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6f1e61;
L6f1d83:steps+=3;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(16u+r4),r6,7282053u);
goto L6f1e61;
L6f1d8e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f1da0;
L6f1d92:steps+=3;
r6=(4294967295u+r6+(r7<<0));
{u32 x=r6,y=(LD(u32,4,(20u+r4),7282070u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7281627u;goto out_flags;}goto L6f1bdb;}
L6f1da0:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f1dc7;
L6f1da8:steps+=3;
r2=LD(u32,4,(16u+r4),7282088u);
r0=LD(u32,4,(44u+r4),7282092u);
{u32 t=7281280u,p=r4-4;ST(u32,4,p,7282101u,7282096u);r4=p;pc=t;goto out;}
L6f1db5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7281627u;goto out_flags;}goto L6f1bdb;}
L6f1dbd:steps+=3;
r1=LD(u32,4,(16u+r4),7282109u);
r0=LD(u32,4,(52u+r4),7282113u);
goto L6f1dd9;
L6f1dc7:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f1dd9;
L6f1dcb:steps+=3;
r2=(4294967295u+r2+(r7<<0));
{u32 x=r2,y=(LD(u32,4,(20u+r4),7282127u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7281627u;goto out_flags;}goto L6f1bdb;}
L6f1dd9:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6f1e61;
L6f1de1:steps+=2;
ST(u32,4,(24u+r4),r1,7282145u);
goto L6f1e61;
L6f1de7:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f1e61;
L6f1dee:steps+=3;
r0=(4294967295u+r6+(r7<<0));
{u32 x=r0,y=(LD(u32,4,(20u+r4),7282162u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7281627u;goto out_flags;}goto L6f1bdb;}
L6f1dfc:steps+=1;
goto L6f1e61;
L6f1dfe:steps+=4;
{u32 x=r6,y=(31u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(1u+r6+(r7<<0));
{u32 x=r1,y=(LD(u32,4,(20u+r4),7282181u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7281627u;goto out_flags;}goto L6f1bdb;}
L6f1e0f:steps+=1;
goto L6f1e61;
L6f1e11:steps+=3;
r2=LD(u32,4,(44u+r4),7282193u);
{u32 x=r6,y=(LD(u32,4,(56u+r2),7282197u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7281627u;goto out_flags;}goto L6f1bdb;}
L6f1e1e:steps+=8;
r0=r2;
r1=LD(u32,4,(16u+r0),7282208u);
r2=LD(u32,4,(0u+r1+(r6<<2)),7282211u);
r1=LD(u8,1,(76u+r2),7282214u);
r0=LD(u32,4,(16u+r4),7282218u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r4),7282224u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7281627u;goto out_flags;}goto L6f1bdb;}
L6f1e3a:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f1e61;
L6f1e3e:steps+=2;
r2=LD(u32,4,(28u+r4),7282238u);
r2=(0u+r2+(r0<<2));
L6f1e45:steps+=4;
r0=LD(u32,4,(0u+r2),7282245u);
{u32 x=r0,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f1e57;
L6f1e4f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7281627u;goto out_flags;}goto L6f1bdb;}
L6f1e57:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7282245u;goto out_flags;}goto L6f1e45;}
L6f1e61:steps+=5;
r0=LD(u32,4,(16u+r4),7282273u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(48u+r4),7282280u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,7282284u);
if((sf^of)){if(steps>=X->end){pc=7281525u;goto out_flags;}goto L6f1b75;}
L6f1e76:steps+=1;
r6=LD(u32,4,(28u+r4),7282294u);
L6f1e7a:steps+=8;
r0=LD(u32,4,(24u+r4),7282298u);
r0=LD(u32,4,(0u+r6+(r0<<2)),7282302u);
{u32 x=LD(u32,4,r4,7282305u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7282306u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7282307u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7282308u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7282312u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f1f20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7282464u:goto L6f1f20;
case 7282471u:goto L6f1f27;
case 7282484u:goto L6f1f34;
case 7282491u:goto L6f1f3b;
default:goto out_flags;}
L6f1f20:steps+=2;
{u32 x=r0,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(sf)goto L6f1f3b;
L6f1f27:steps+=5;
r2=LD(u32,4,(8u+r1),7282471u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r0),7282479u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f1f3b;
L6f1f34:steps+=3;
r0=LD(u32,4,(8u+r0),7282484u);
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7282490u);r4+=4;goto out;}
L6f1f3b:steps+=2;
r0=8160492u;
{pc=LD(u32,4,r4,7282496u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f1f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7282512u:goto L6f1f50;
case 7282532u:goto L6f1f64;
case 7282549u:goto L6f1f75;
case 7282554u:goto L6f1f7a;
case 7282559u:goto L6f1f7f;
case 7282567u:goto L6f1f87;
case 7282585u:goto L6f1f99;
case 7282595u:goto L6f1fa3;
case 7282605u:goto L6f1fad;
case 7282613u:goto L6f1fb5;
case 7282626u:goto L6f1fc2;
case 7282640u:goto L6f1fd0;
case 7282658u:goto L6f1fe2;
case 7282670u:goto L6f1fee;
case 7282677u:goto L6f1ff5;
case 7282687u:goto L6f1fff;
case 7282702u:goto L6f200e;
case 7282718u:goto L6f201e;
case 7282755u:goto L6f2043;
case 7282770u:goto L6f2052;
case 7282786u:goto L6f2062;
case 7282801u:goto L6f2071;
default:goto out_flags;}
L6f1f50:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7282512u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7282513u);r4=p;}
r5=LD(u32,4,(12u+r4),7282514u);
{u32 x=LD(u8,1,(8u+r5),7282518u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7282522u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7282523u);r4=p;}
r3=r0;
if(!zf)goto L6f1fee;
L6f1f64:steps+=6;
r0=LD(u32,4,(0u+r5),7282532u);
r1=LD(u32,4,(4294967288u+r0),7282535u);
r7=LD(u32,4,(12u+r1),7282538u);
r1=LD(u32,4,(8u+r5),7282541u);
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f1f7a;
L6f1f75:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6f1f99;
L6f1f7a:steps+=2;
{u32 x=((r1>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f1f87;
L6f1f7f:steps+=3;
r2=LD(u32,4,(20u+r5),7282559u);
r1=LD(u32,4,(0u+r2),7282562u);
ST(u32,4,(16u+r5),r1,7282564u);
L6f1f87:steps+=6;
r2=LD(u32,4,(4294967288u+r0),7282567u);
r0=LD(u32,4,(12u+r2),7282570u);
r6=LD(u32,4,(16u+r5),7282573u);
{u32 x=r6,y=(LD(u32,4,(12u+r0),7282576u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(2u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6f1f99:steps+=3;
r0=(1u+r3);
r1=r7;
{u32 t=7447920u,p=r4-4;ST(u32,4,p,7282595u,7282590u);r4=p;pc=t;goto out;}
L6f1fa3:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(24u+r4),7282597u);
ST(u32,4,(0u+r1),r0,7282601u);
if(!zf)goto L6f1ff5;
L6f1fad:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7282605u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7282606u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7282607u);r4=p;}
{u32 t=7281424u,p=r4-4;ST(u32,4,p,7282613u,7282608u);r4=p;pc=t;goto out;}
L6f1fb5:steps+=5;
r1=r0;
{u32 x=r1,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(43u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6f1fee;
L6f1fc2:steps+=2;
r2=LD(u8,1,(7282844u+r1),7282626u);
{pc=LD(u32,4,(7282820u+(r2<<2)),7282633u);if(steps>=X->end)goto out_flags;goto dispatch;}
L6f1fd0:steps+=6;
r1=r0;
{u32 k=(15u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6f1fee;
L6f1fe2:steps+=3;
{u32 x=LD(u8,1,(8u+r5),7282658u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
if(zf){if(steps>=X->end){pc=7282532u;goto out_flags;}goto L6f1f64;}
L6f1fee:steps+=6;
{u32 x=LD(u32,4,r4,7282670u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7282671u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7282672u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7282675u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7282676u);r4+=4;goto out;}
L6f1ff5:steps+=6;
{u32 x=LD(u32,4,r4,7282677u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7282678u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7282679u);r4+=4;r5=x;}
r0=8160980u;
{u32 x=LD(u32,4,r4,7282685u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7282686u);r4+=4;goto out;}
L6f1fff:steps+=4;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 t=7282464u,p=r4-4;ST(u32,4,p,7282702u,7282697u);r4=p;pc=t;goto out;}
L6f200e:steps+=8;
r1=LD(u32,4,(24u+r4),7282702u);
{u32 x=LD(u32,4,r4,7282706u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7282707u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7282708u);r4+=4;r5=x;}
ST(u32,4,(0u+r1),r0,7282709u);
r0=8160988u;
{u32 x=LD(u32,4,r4,7282716u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7282717u);r4+=4;goto out;}
L6f201e:steps+=14;
r2=LD(u32,4,(8u+r7),7282718u);
r1=LD(u32,4,(24u+r4),7282721u);
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(262143u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=LD(u32,4,(8u+r0+(r2<<0)),7282736u);
{u32 x=LD(u32,4,r4,7282740u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7282741u);r4+=4;r6=x;}
{u32 x=r0,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7282745u);r4+=4;r5=x;}
ST(u32,4,(0u+r1),r0,7282746u);
r0=8160928u;
{u32 x=LD(u32,4,r4,7282753u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7282754u);r4+=4;goto out;}
L6f2043:steps+=4;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 t=7282464u,p=r4-4;ST(u32,4,p,7282770u,7282765u);r4=p;pc=t;goto out;}
L6f2052:steps+=8;
r2=LD(u32,4,(24u+r4),7282770u);
{u32 x=LD(u32,4,r4,7282774u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7282775u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7282776u);r4+=4;r5=x;}
ST(u32,4,(0u+r2),r0,7282777u);
r0=8161004u;
{u32 x=LD(u32,4,r4,7282784u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7282785u);r4+=4;goto out;}
L6f2062:steps+=4;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(511u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r7;
{u32 t=7282464u,p=r4-4;ST(u32,4,p,7282801u,7282796u);r4=p;pc=t;goto out;}
L6f2071:steps+=8;
r1=LD(u32,4,(24u+r4),7282801u);
{u32 x=LD(u32,4,r4,7282805u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7282806u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7282807u);r4+=4;r5=x;}
ST(u32,4,(0u+r1),r0,7282808u);
r0=8161012u;
{u32 x=LD(u32,4,r4,7282815u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7282816u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f20d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7282896u:goto L6f20d0;
case 7282906u:goto L6f20da;
case 7282912u:goto L6f20e0;
case 7282917u:goto L6f20e5;
case 7282920u:goto L6f20e8;
case 7282930u:goto L6f20f2;
case 7282935u:goto L6f20f7;
case 7282939u:goto L6f20fb;
case 7282947u:goto L6f2103;
case 7282968u:goto L6f2118;
case 7282992u:goto L6f2130;
case 7282997u:goto L6f2135;
case 7283002u:goto L6f213a;
case 7283007u:goto L6f213f;
case 7283021u:goto L6f214d;
case 7283056u:goto L6f2170;
case 7283060u:goto L6f2174;
case 7283067u:goto L6f217b;
case 7283070u:goto L6f217e;
default:goto out_flags;}
L6f20d0:steps+=3;
r2=1u;
{u32 x=LD(u8,1,(8u+r1),7282901u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f20e0;
L6f20da:steps+=2;
{u32 x=LD(u32,4,(24u+r1),7282906u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6f20e5;
L6f20e0:steps+=2;
{u32 x=LD(u8,1,(4294967276u+r1),7282912u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f20e8;
L6f20e5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7282919u);r4+=4;goto out;}
L6f20e8:steps+=4;
r0=LD(u32,4,(4294967276u+r1),7282920u);
{u32 x=r1,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f20f7;
L6f20f2:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f2118;
L6f20f7:steps+=2;
{u32 x=((r0>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f2103;
L6f20fb:steps+=3;
r0=LD(u32,4,(20u+r1),7282939u);
r0=LD(u32,4,(0u+r0),7282942u);
ST(u32,4,(16u+r1),r0,7282944u);
L6f2103:steps+=9;
r0=LD(u32,4,(0u+r1),7282947u);
r0=LD(u32,4,(4294967288u+r0),7282949u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7282952u);r4=p;}
r6=LD(u32,4,(12u+r0),7282953u);
r0=LD(u32,4,(16u+r1),7282956u);
{u32 x=r0,y=(LD(u32,4,(12u+r6),7282959u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7282962u);r4+=4;r6=x;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f2118:steps+=9;
r2=LD(u32,4,(0u+r1),7282968u);
r2=LD(u32,4,(4294967288u+r2),7282970u);
r2=LD(u32,4,(12u+r2),7282973u);
r2=LD(u32,4,(12u+r2),7282976u);
r0=LD(u32,4,(0u+r2+(r0<<2)),7282979u);
r2=r0;
{u32 x=r2,y=(63u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(27u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f213f;
L6f2130:steps+=2;
{u32 x=r2,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f213f;
L6f2135:steps+=2;
{u32 x=r2,y=(44u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f213f;
L6f213a:steps+=2;
{u32 x=r2,y=(45u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7282917u;goto out_flags;}goto L6f20e5;}
L6f213f:steps+=5;
r2=LD(u32,4,(4u+r4),7283007u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7283011u);r4=p;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7283015u);r4=p;}
{u32 t=7282512u,p=r4-4;ST(u32,4,p,7283021u,7283016u);r4=p;pc=t;goto out;}
L6f214d:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7283024u);r4+=4;goto out;}
L6f2170:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f217e;
L6f2174:steps+=3;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7283056u;goto out_flags;}goto L6f2170;}
L6f217b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7283069u);r4+=4;goto out;}
L6f217e:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,7283075u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f2190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7283088u:goto L6f2190;
case 7283125u:goto L6f21b5;
case 7283129u:goto L6f21b9;
case 7283136u:goto L6f21c0;
case 7283149u:goto L6f21cd;
case 7283157u:goto L6f21d5;
case 7283174u:goto L6f21e6;
case 7283181u:goto L6f21ed;
case 7283200u:goto L6f2200;
case 7283225u:goto L6f2219;
default:goto out_flags;}
L6f2190:steps+=13;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7283088u);r4=p;}
r1=LD(u32,4,(0u+r0),7283089u);
r2=LD(u32,4,(20u+r7),7283091u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7283094u);r4=p;}
r3=LD(u32,4,(7980656u+(r1<<2)),7283095u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7283102u);r4=p;}
r5=LD(u32,4,(16u+r4),7283103u);
ST(u32,4,(8u+r4),0u,7283107u);
r1=LD(u32,4,(0u+r2),7283115u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7283117u);r4=p;}
r6=LD(u32,4,(4u+r2),7283118u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f21c0;
L6f21b5:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f21d5;
L6f21b9:steps+=3;
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7283125u;goto out_flags;}goto L6f21b5;}
L6f21c0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7283136u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7283137u);r4=p;}
{u32 x=8161056u,p=r4-4;ST(u32,4,p,x,7283138u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7283143u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7283149u,7283144u);r4=p;pc=t;goto out;}
L6f21cd:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7283152u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7283153u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7283154u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7283155u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7283156u);r4+=4;goto out;}
L6f21d5:steps+=6;
{u32 x=r0,y=(LD(u32,4,(12u+r7),7283157u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7283164u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7283168u);r4=p;}
{u32 t=7282512u,p=r4-4;ST(u32,4,p,7283174u,7283169u);r4=p;pc=t;goto out;}
L6f21e6:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7283136u;goto out_flags;}goto L6f21c0;}
L6f21ed:steps+=8;
r2=LD(u32,4,(12u+r4),7283181u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7283185u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7283186u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7283187u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7283188u);r4=p;}
{u32 x=8161020u,p=r4-4;ST(u32,4,p,x,7283189u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7283194u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7283200u,7283195u);r4=p;pc=t;goto out;}
L6f2200:steps+=6;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7283203u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7283204u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7283205u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7283206u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7283207u);r4+=4;goto out;}
L6f2219:steps+=2;
ST(u32,4,(4u+r4),8161084u,7283225u);
{if(steps>=X->end){pc=7283088u;goto out_flags;}goto L6f2190;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f2230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7283248u:goto L6f2230;
case 7283266u:goto L6f2242;
case 7283270u:goto L6f2246;
case 7283272u:goto L6f2248;
case 7283288u:goto L6f2258;
default:goto out_flags;}
L6f2230:steps+=7;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7283251u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7283252u);r4=p;}
r3=r0;
r7=(8u+r4);
r0=r6;
{u32 t=7432848u,p=r4-4;ST(u32,4,p,7283266u,7283261u);r4=p;pc=t;goto out;}
L6f2242:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f2248;
L6f2246:steps+=1;
r3=r6;
L6f2248:steps+=4;
r7=LD(u32,4,(28u+r4),7283272u);
{u32 x=8161096u,p=r4-4;ST(u32,4,p,x,7283276u);r4=p;}
r0=r3;
{u32 t=7283088u,p=r4-4;ST(u32,4,p,7283288u,7283283u);r4=p;pc=t;goto out;}
L6f2258:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7283291u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7283292u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7283296u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f2270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7283312u:goto L6f2270;
case 7283338u:goto L6f228a;
case 7283350u:goto L6f2296;
case 7283356u:goto L6f229c;
case 7283369u:goto L6f22a9;
default:goto out_flags;}
L6f2270:steps+=7;
r1=LD(u32,4,(0u+r0),7283312u);
r0=LD(u32,4,(7980656u+(r1<<2)),7283314u);
r1=LD(u32,4,(0u+r2),7283321u);
r1=LD(u32,4,(7980656u+(r1<<2)),7283323u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(2u+r0),7283330u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(2u+r1),7283333u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f229c;
L6f228a:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7283338u);r4=p;}
{u32 x=8161120u,p=r4-4;ST(u32,4,p,x,7283339u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7283344u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7283350u,7283345u);r4=p;pc=t;goto out;}
L6f2296:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7283355u);r4+=4;goto out;}
L6f229c:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7283356u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7283357u);r4=p;}
{u32 x=8161156u,p=r4-4;ST(u32,4,p,x,7283358u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7283363u);r4=p;}
{u32 t=7283648u,p=r4-4;ST(u32,4,p,7283369u,7283364u);r4=p;pc=t;goto out;}
L6f22a9:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7283374u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f22b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7283376u:goto L6f22b0;
case 7283406u:goto L6f22ce;
case 7283413u:goto L6f22d5;
case 7283421u:goto L6f22dd;
case 7283431u:goto L6f22e7;
case 7283433u:goto L6f22e9;
case 7283453u:goto L6f22fd;
case 7283472u:goto L6f2310;
case 7283475u:goto L6f2313;
case 7283489u:goto L6f2321;
default:goto out_flags;}
L6f22b0:steps+=11;
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7283379u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,7283386u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7283390u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7283391u);r4=p;}
r5=LD(u32,4,(80u+r4),7283392u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7283396u);r4=p;}
r6=LD(u32,4,(20u+r7),7283397u);
{u32 x=LD(u8,1,(8u+r6),7283400u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f2313;
L6f22ce:steps+=2;
r0=r6;
{u32 t=7279616u,p=r4-4;ST(u32,4,p,7283413u,7283408u);r4=p;pc=t;goto out;}
L6f22d5:steps+=3;
{u32 x=LD(u8,1,(8u+r6),7283413u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if(!zf)goto L6f22e7;
L6f22dd:steps+=4;
r0=LD(u32,4,(0u+r6),7283421u);
r1=LD(u32,4,(4294967288u+r0),7283423u);
r0=LD(u32,4,(12u+r1),7283426u);
goto L6f22e9;
L6f22e7:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f22e9:steps+=5;
r1=LD(u32,4,(32u+r0),7283433u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=60u;
r2=(16u+r4);
{u32 t=7306656u,p=r4-4;ST(u32,4,p,7283453u,7283448u);r4=p;pc=t;goto out;}
L6f22fd:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7283453u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7283454u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7283459u);r4=p;}
{u32 x=8161188u,p=r4-4;ST(u32,4,p,x,7283460u);r4=p;}
r1=r7;
{u32 t=7306624u,p=r4-4;ST(u32,4,p,7283472u,7283467u);r4=p;pc=t;goto out;}
L6f2310:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f2313:steps+=6;
r1=LD(u32,4,(76u+r4),7283475u);
{u32 x=LD(u32,4,r4,7283479u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7283480u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7283481u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7283489u,7283484u);r4=p;pc=t;goto out;}
L6f2321:steps+=2;
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7283492u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f2330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7283504u:goto L6f2330;
case 7283514u:goto L6f233a;
case 7283524u:goto L6f2344;
case 7283536u:goto L6f2350;
case 7283589u:goto L6f2385;
case 7283599u:goto L6f238f;
case 7283618u:goto L6f23a2;
case 7283621u:goto L6f23a5;
default:goto out_flags;}
L6f2330:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7283504u);r4=p;}
r6=r0;
r0=LD(u32,4,(92u+r6),7283507u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f23a5;
L6f233a:steps+=4;
r1=LD(u32,4,(28u+r6),7283514u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(0u+r1),7283519u),y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f2350;
L6f2344:steps+=3;
r2=5u;
r1=r6;
{pc=7378624u;goto out_flags;}
L6f2350:steps+=19;
r0=LD(u32,4,(8u+r6),7283536u);
r2=LD(u32,4,(4294967280u+r0),7283539u);
ST(u32,4,(0u+r0),r2,7283542u);
r2=LD(u32,4,(4294967288u+r0),7283544u);
ST(u32,4,(8u+r0),r2,7283547u);
r2=LD(u32,4,(4294967292u+r0),7283550u);
ST(u32,4,(12u+r0),r2,7283553u);
r0=LD(u32,4,(8u+r6),7283556u);
r2=LD(u32,4,(0u+r1),7283559u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r2,7283564u);
r2=LD(u32,4,(8u+r1),7283566u);
ST(u32,4,(8u+r0),r2,7283569u);
r1=LD(u32,4,(12u+r1),7283572u);
ST(u32,4,(12u+r0),r1,7283575u);
r2=LD(u32,4,(24u+r6),7283578u);
{u32 x=r2,y=(LD(u32,4,(8u+r6),7283581u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6f238f;
L6f2385:steps+=2;
r0=1u;
{u32 t=7379168u,p=r4-4;ST(u32,4,p,7283599u,7283594u);r4=p;pc=t;goto out;}
L6f238f:steps+=7;
{u32 x=LD(u32,4,(8u+r6),7283599u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,7283599u);}
r0=LD(u32,4,(8u+r6),7283603u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7283606u);r4=p;}
{u32 x=r0,y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7283611u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7283612u);r4=p;}
{u32 t=7380736u,p=r4-4;ST(u32,4,p,7283618u,7283613u);r4=p;pc=t;goto out;}
L6f23a2:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f23a5:steps+=3;
r2=1u;
r1=r6;
{pc=7378624u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f23c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7283648u:goto L6f23c0;
case 7283673u:goto L6f23d9;
case 7283682u:goto L6f23e2;
default:goto out_flags;}
L6f23c0:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7283648u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7283654u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7283655u);r4=p;}
r7=LD(u32,4,(8u+r5),7283656u);
r0=(16u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7283662u);r4=p;}
r0=LD(u32,4,(12u+r5),7283663u);
r1=r7;
{u32 t=7306064u,p=r4-4;ST(u32,4,p,7283673u,7283668u);r4=p;pc=t;goto out;}
L6f23d9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7283676u);r4=p;}
{u32 t=7283376u,p=r4-4;ST(u32,4,p,7283682u,7283677u);r4=p;pc=t;goto out;}
L6f23e2:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{pc=7283504u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f23f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7283696u:goto L6f23f0;
case 7283738u:goto L6f241a;
case 7283765u:goto L6f2435;
case 7283779u:goto L6f2443;
case 7283802u:goto L6f245a;
case 7283811u:goto L6f2463;
case 7283817u:goto L6f2469;
case 7283839u:goto L6f247f;
case 7283847u:goto L6f2487;
case 7283856u:goto L6f2490;
case 7283878u:goto L6f24a6;
default:goto out_flags;}
L6f23f0:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7283696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7283705u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,7283712u);
r0=LD(u32,4,(12u+r5),7283716u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7283719u);r4=p;}
r3=r1;
r1=LD(u32,4,(40u+r3),7283722u);
ST(u32,4,(4u+r4),r0,7283725u);
r0=LD(u32,4,(20u+r3),7283729u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7283734u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7283735u);r4=p;}
if(zf)goto L6f2435;
L6f241a:steps+=10;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7283747u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7283747u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(108u+r4),r1,7283761u);
L6f2435:steps+=3;
{u32 x=8161200u,p=r4-4;ST(u32,4,p,x,7283765u);r4=p;}
r0=(20u+r4);
{u32 t=7281056u,p=r4-4;ST(u32,4,p,7283779u,7283774u);r4=p;pc=t;goto out;}
L6f2443:steps+=7;
r6=LD(u32,4,(28u+r4),7283779u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=8161012u;
r1=7u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7283798u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 7283798u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L6f247f;
L6f245a:steps+=3;
r0=LD(u32,4,(28u+r4),7283802u);
{u32 x=LD(u8,1,(0u+r0),7283806u),y=(76u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f247f;
L6f2463:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7283811u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7283811u);}
if(!zf)goto L6f247f;
L6f2469:steps+=7;
r1=LD(u32,4,(12u+r4),7283817u);
r2=LD(u32,4,(20u+r4),7283821u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7283825u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7283826u);r4=p;}
{u32 x=8161204u,p=r4-4;ST(u32,4,p,x,7283827u);r4=p;}
r0=r3;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7283839u,7283834u);r4=p;pc=t;goto out;}
L6f247f:steps+=3;
r0=LD(u32,4,(20u+r4),7283839u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f2490;
L6f2487:steps+=2;
r0=8160492u;
ST(u32,4,(20u+r4),r0,7283852u);
L6f2490:steps+=8;
r1=LD(u32,4,(12u+r4),7283856u);
r2=LD(u32,4,(8u+r5),7283860u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7283863u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7283864u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7283865u);r4=p;}
{u32 x=8161236u,p=r4-4;ST(u32,4,p,x,7283866u);r4=p;}
r0=r3;
{u32 t=7284480u,p=r4-4;ST(u32,4,p,7283878u,7283873u);r4=p;pc=t;goto out;}
L6f24a6:steps+=1;
X->fpc=7283878u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f24b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7283888u:goto L6f24b0;
case 7283906u:goto L6f24c2;
case 7283921u:goto L6f24d1;
case 7283931u:goto L6f24db;
case 7283950u:goto L6f24ee;
case 7283955u:goto L6f24f3;
case 7283962u:goto L6f24fa;
case 7283966u:goto L6f24fe;
case 7283971u:goto L6f2503;
case 7283980u:goto L6f250c;
case 7284003u:goto L6f2523;
case 7284008u:goto L6f2528;
case 7284016u:goto L6f2530;
case 7284021u:goto L6f2535;
case 7284032u:goto L6f2540;
case 7284041u:goto L6f2549;
case 7284051u:goto L6f2553;
case 7284081u:goto L6f2571;
case 7284085u:goto L6f2575;
case 7284090u:goto L6f257a;
case 7284098u:goto L6f2582;
case 7284105u:goto L6f2589;
case 7284109u:goto L6f258d;
case 7284117u:goto L6f2595;
case 7284119u:goto L6f2597;
case 7284130u:goto L6f25a2;
case 7284137u:goto L6f25a9;
case 7284141u:goto L6f25ad;
case 7284159u:goto L6f25bf;
case 7284173u:goto L6f25cd;
case 7284176u:goto L6f25d0;
case 7284201u:goto L6f25e9;
case 7284207u:goto L6f25ef;
case 7284214u:goto L6f25f6;
case 7284218u:goto L6f25fa;
case 7284225u:goto L6f2601;
case 7284232u:goto L6f2608;
case 7284239u:goto L6f260f;
case 7284257u:goto L6f2621;
case 7284260u:goto L6f2624;
case 7284269u:goto L6f262d;
default:goto out_flags;}
L6f24b0:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7283888u);r4=p;}
r3=LD(u32,4,(12u+r4),7283889u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7283895u);r4=p;}
r5=LD(u32,4,(12u+r4),7283896u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7283900u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7283901u);r4=p;}
r0=r3;
if(((sf^of)|zf))goto L6f24f3;
L6f24c2:steps+=5;
r1=LD(u32,4,(12u+r5),7283906u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r5),7283916u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f24fa;
L6f24d1:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(((sf^of)|zf))goto L6f25ef;
L6f24db:steps+=5;
r1=LD(u32,4,(12u+r5),7283931u);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(4294967280u+r1+(r0<<0));
{u32 x=r0,y=(LD(u32,4,(8u+r5),7283941u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f2601;
L6f24ee:steps+=1;
goto L6f25f6;
L6f24f3:steps+=2;
r1=r5;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7283962u,7283957u);r4=p;pc=t;goto out;}
L6f24fa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7283921u;goto out_flags;}goto L6f24d1;}
L6f24fe:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7283966u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7283921u;goto out_flags;}goto L6f24d1;}
L6f2503:steps+=3;
r0=r3;
r6=r5;
{u32 t=7273696u,p=r4-4;ST(u32,4,p,7283980u,7283975u);r4=p;pc=t;goto out;}
L6f250c:steps+=8;
r0=LD(u32,4,(8u+r5),7283980u);
r1=LD(u32,4,(16u+r5),7283983u);
r2=LD(u32,4,(4294967280u+r0),7283986u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(8u+r1),7283998u);
if(zf)goto L6f2549;
L6f2523:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L6f2535;
L6f2528:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7284008u);r4=p;}
r6=r0;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,7284016u,7284011u);r4=p;pc=t;goto out;}
L6f2530:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6f2553;
L6f2535:steps+=4;
r2=LD(u32,4,(8u+r0),7284021u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7284024u);r4=p;}
r3=r1;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7284032u,7284027u);r4=p;pc=t;goto out;}
L6f2540:steps+=3;
r3=LD(u32,4,(28u+r4),7284032u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6f2553;
L6f2549:steps+=3;
r7=LD(u32,4,(8u+r0),7284041u);
r6=r1;
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7284051u,7284046u);r4=p;pc=t;goto out;}
L6f2553:steps+=11;
r1=LD(u32,4,(8u+r5),7284051u);
r2=LD(u32,4,(0u+r0),7284054u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7284059u);
r2=LD(u32,4,(8u+r0),7284061u);
ST(u32,4,(8u+r1),r2,7284064u);
r0=LD(u32,4,(12u+r0),7284067u);
ST(u32,4,(12u+r1),r0,7284070u);
r6=LD(u32,4,(8u+r5),7284073u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf)goto L6f2575;
L6f2571:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6f25ad;
L6f2575:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7284085u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f2582;
L6f257a:steps+=3;
r6=LD(u32,4,(8u+r6),7284090u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6f25ad;
L6f2582:steps+=2;
r7=r5;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7284105u,7284100u);r4=p;pc=t;goto out;}
L6f2589:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f2595;
L6f258d:steps+=3;
r6=LD(u32,4,(8u+r6),7284109u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6f2597;
L6f2595:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6f2597:steps+=4;
r0=LD(u32,4,(16u+r5),7284119u);
r1=LD(u32,4,(60u+r0),7284122u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7284125u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f25ad;
L6f25a2:steps+=2;
r3=r5;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7284137u,7284132u);r4=p;pc=t;goto out;}
L6f25a9:steps+=1;
r3=LD(u32,4,(24u+r4),7284137u);
L6f25ad:steps+=6;
r2=LD(u32,4,(28u+r4),7284141u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7284145u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7284146u);r4=p;}
{u32 x=8161268u,p=r4-4;ST(u32,4,p,x,7284147u);r4=p;}
r0=r5;
{u32 t=7272944u,p=r4-4;ST(u32,4,p,7284159u,7284154u);r4=p;pc=t;goto out;}
L6f25bf:steps+=5;
r1=LD(u32,4,(12u+r5),7284159u);
{u32 x=r1,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r5),7284168u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6f25e9;
L6f25cd:steps+=1;
r1=(0u+r1);
L6f25d0:steps+=9;
r2=LD(u32,4,(0u+r1),7284176u);
ST(u32,4,(4294967280u+r1),r2,7284178u);
r2=LD(u32,4,(8u+r1),7284181u);
ST(u32,4,(4294967288u+r1),r2,7284184u);
r2=LD(u32,4,(12u+r1),7284187u);
ST(u32,4,(4294967292u+r1),r2,7284190u);
{u32 x=r1,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(8u+r5),7284196u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7284176u;goto out_flags;}goto L6f25d0;}
L6f25e9:steps+=2;
{u32 x=LD(u32,4,(8u+r5),7284201u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7284201u);}
goto L6f2624;
L6f25ef:steps+=2;
r1=r5;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7284214u,7284209u);r4=p;pc=t;goto out;}
L6f25f6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f2601;
L6f25fa:steps+=3;
r0=LD(u32,4,(0u+r0),7284218u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f2608;
L6f2601:steps+=2;
r0=8160848u;
goto L6f260f;
L6f2608:steps+=1;
r0=LD(u32,4,(7980656u+(r0<<2)),7284232u);
L6f260f:steps+=6;
r2=LD(u32,4,(28u+r4),7284239u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7284243u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7284244u);r4=p;}
{u32 x=8161300u,p=r4-4;ST(u32,4,p,x,7284245u);r4=p;}
r0=r5;
{u32 t=7272944u,p=r4-4;ST(u32,4,p,7284257u,7284252u);r4=p;pc=t;goto out;}
L6f2621:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6f2624:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7284260u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7284261u);r4=p;}
r1=r5;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7284269u,7284264u);r4=p;pc=t;goto out;}
L6f262d:steps+=1;
X->fpc=7284269u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f2630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7284272u:goto L6f2630;
case 7284277u:goto L6f2635;
case 7284284u:goto L6f263c;
case 7284291u:goto L6f2643;
case 7284303u:goto L6f264f;
default:goto out_flags;}
L6f2630:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f263c;
L6f2635:steps+=2;
r0=8160848u;
goto L6f2643;
L6f263c:steps+=1;
r0=LD(u32,4,(7980656u+(r0<<2)),7284284u);
L6f2643:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7284291u);r4=p;}
r0=LD(u32,4,(8u+r4),7284292u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7284296u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7284297u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,7284303u,7284298u);r4=p;pc=t;goto out;}
L6f264f:steps+=1;
X->fpc=7284303u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f2650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7284304u:goto L6f2650;
case 7284338u:goto L6f2672;
case 7284342u:goto L6f2676;
case 7284354u:goto L6f2682;
case 7284365u:goto L6f268d;
case 7284383u:goto L6f269f;
case 7284400u:goto L6f26b0;
case 7284404u:goto L6f26b4;
case 7284415u:goto L6f26bf;
case 7284420u:goto L6f26c4;
case 7284442u:goto L6f26da;
case 7284466u:goto L6f26f2;
default:goto out_flags;}
L6f2650:steps+=13;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7284304u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7284313u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,7284320u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7284324u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7284325u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7284326u);r4=p;}
r7=(16u+r4);
r3=r2;
{u32 t=7279824u,p=r4-4;ST(u32,4,p,7284338u,7284333u);r4=p;pc=t;goto out;}
L6f2672:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f26b4;
L6f2676:steps+=3;
{u32 x=8042528u,p=r4-4;ST(u32,4,p,x,7284342u);r4=p;}
r0=r7;
{u32 t=7281056u,p=r4-4;ST(u32,4,p,7284354u,7284349u);r4=p;pc=t;goto out;}
L6f2682:steps+=4;
r0=LD(u32,4,(40u+r4),7284354u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6f26b4;
L6f268d:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7284365u);r4=p;}
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7284370u);r4=p;}
{u32 x=8161320u,p=r4-4;ST(u32,4,p,x,7284371u);r4=p;}
r0=r3;
{u32 t=7272944u,p=r4-4;ST(u32,4,p,7284383u,7284378u);r4=p;pc=t;goto out;}
L6f269f:steps+=7;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7284386u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7284387u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7284388u);r4+=4;r3=x;}
r1=LD(u32,4,(104u+r4),7284389u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7284400u,7284395u);r4=p;pc=t;goto out;}
L6f26b0:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7284402u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7284403u);r4+=4;goto out;}
L6f26b4:steps+=4;
r0=LD(u32,4,(16u+r3),7284404u);
r1=LD(u32,4,(60u+r0),7284407u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7284410u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f26c4;
L6f26bf:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7284420u,7284415u);r4=p;pc=t;goto out;}
L6f26c4:steps+=6;
r6=LD(u32,4,(8u+r3),7284420u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7284423u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7284428u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),5u,7284431u);
{u32 t=7449312u,p=r4-4;ST(u32,4,p,7284442u,7284437u);r4=p;pc=t;goto out;}
L6f26da:steps+=9;
r1=LD(u32,4,(124u+r4),7284442u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7284449u);r4+=4;r7=x;}
ST(u32,4,(8u+r6),r0,7284450u);
{u32 x=LD(u32,4,(8u+r3),7284453u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7284453u);}
{u32 x=LD(u32,4,r4,7284457u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7284458u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7284466u,7284461u);r4=p;pc=t;goto out;}
L6f26f2:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,7284468u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7284469u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f2700(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7284480u:goto L6f2700;
case 7284496u:goto L6f2710;
case 7284507u:goto L6f271b;
case 7284512u:goto L6f2720;
case 7284528u:goto L6f2730;
case 7284542u:goto L6f273e;
case 7284547u:goto L6f2743;
case 7284568u:goto L6f2758;
default:goto out_flags;}
L6f2700:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7284480u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7284481u);r4=p;}
r3=r0;
r1=1u;
r2=r3;
{u32 t=7284304u,p=r4-4;ST(u32,4,p,7284496u,7284491u);r4=p;pc=t;goto out;}
L6f2710:steps+=4;
r0=LD(u32,4,(16u+r3),7284496u);
r1=LD(u32,4,(60u+r0),7284499u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7284502u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f2720;
L6f271b:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7284512u,7284507u);r4=p;pc=t;goto out;}
L6f2720:steps+=5;
r0=LD(u32,4,(12u+r4),7284512u);
r2=(16u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7284520u);r4=p;}
r1=r3;
{u32 t=7306064u,p=r4-4;ST(u32,4,p,7284528u,7284523u);r4=p;pc=t;goto out;}
L6f2730:steps+=5;
r0=LD(u32,4,(16u+r3),7284528u);
r1=LD(u32,4,(60u+r0),7284531u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(LD(u32,4,(56u+r0),7284537u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f2743;
L6f273e:steps+=1;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7284547u,7284542u);r4=p;pc=t;goto out;}
L6f2743:steps+=8;
r2=LD(u32,4,(8u+r3),7284547u);
{u32 x=r2,y=(LD(u32,4,(12u+r3),7284550u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7284559u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7284560u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7284562u);r4=p;}
{u32 t=7437600u,p=r4-4;ST(u32,4,p,7284568u,7284563u);r4=p;pc=t;goto out;}
L6f2758:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),7284571u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7284571u);}
r0=r3;
{pc=7283504u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f2770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7284592u:goto L6f2770;
case 7284601u:goto L6f2779;
case 7284608u:goto L6f2780;
case 7284610u:goto L6f2782;
case 7284616u:goto L6f2788;
case 7284620u:goto L6f278c;
case 7284628u:goto L6f2794;
case 7284638u:goto L6f279e;
case 7284642u:goto L6f27a2;
case 7284647u:goto L6f27a7;
case 7284651u:goto L6f27ab;
case 7284662u:goto L6f27b6;
case 7284665u:goto L6f27b9;
default:goto out_flags;}
L6f2770:steps+=5;
r1=LD(u32,4,(0u+r6),7284592u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7284598u);r4=p;}
if(zf)goto L6f27b6;
L6f2779:steps+=1;
r4=(0u+r4);
L6f2780:steps+=1;
r2=r7;
L6f2782:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r1),7284610u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(0u+r2),7284612u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f27a2;
L6f2788:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f279e;
L6f278c:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(1u+r1),7284620u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(LD(u8,1,(1u+r2),7284623u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f27a2;
L6f2794:steps+=4;
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7284610u;goto out_flags;}goto L6f2782;}
L6f279e:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6f27a7;
L6f27a2:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6f27a7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f27b9;
L6f27ab:steps+=4;
r1=LD(u32,4,(4u+r6+(r0<<2)),7284651u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7284608u;goto out_flags;}goto L6f2780;}
L6f27b6:steps+=1;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6f27b9:steps+=2;
{u32 x=LD(u32,4,r4,7284665u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7284666u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f27c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7284672u:goto L6f27c0;
case 7284692u:goto L6f27d4;
case 7284718u:goto L6f27ee;
case 7284723u:goto L6f27f3;
case 7284731u:goto L6f27fb;
case 7284736u:goto L6f2800;
case 7284747u:goto L6f280b;
case 7284752u:goto L6f2810;
case 7284762u:goto L6f281a;
case 7284792u:goto L6f2838;
case 7284797u:goto L6f283d;
case 7284804u:goto L6f2844;
case 7284818u:goto L6f2852;
case 7284825u:goto L6f2859;
case 7284844u:goto L6f286c;
case 7284867u:goto L6f2883;
case 7284914u:goto L6f28b2;
case 7284947u:goto L6f28d3;
case 7284956u:goto L6f28dc;
case 7284965u:goto L6f28e5;
case 7284981u:goto L6f28f5;
case 7285021u:goto L6f291d;
case 7285045u:goto L6f2935;
case 7285073u:goto L6f2951;
case 7285082u:goto L6f295a;
case 7285091u:goto L6f2963;
case 7285107u:goto L6f2973;
default:goto out_flags;}
L6f27c0:steps+=9;
r0=LD(u32,4,(8u+r4),7284672u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7284676u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7284677u);r4=p;}
r5=LD(u32,4,(12u+r4),7284678u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7284682u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7284683u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7284684u);r4=p;}
r0=r5;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7284692u,7284687u);r4=p;pc=t;goto out;}
L6f27d4:steps+=9;
r0=LD(u32,4,(8u+r5),7284692u);
r1=LD(u32,4,(16u+r5),7284695u);
r2=LD(u32,4,(4294967280u+r0),7284698u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),7284707u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L6f2810;
L6f27ee:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L6f2800;
L6f27f3:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7284723u);r4=p;}
r6=r0;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,7284731u,7284726u);r4=p;pc=t;goto out;}
L6f27fb:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6f281a;
L6f2800:steps+=4;
r2=LD(u32,4,(8u+r0),7284736u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7284739u);r4=p;}
r3=r1;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7284747u,7284742u);r4=p;pc=t;goto out;}
L6f280b:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6f281a;
L6f2810:steps+=3;
r7=LD(u32,4,(8u+r0),7284752u);
r6=r1;
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7284762u,7284757u);r4=p;pc=t;goto out;}
L6f281a:steps+=11;
r2=LD(u32,4,(0u+r0),7284762u);
r1=LD(u32,4,(8u+r5),7284764u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7284770u);
r2=LD(u32,4,(8u+r0),7284772u);
ST(u32,4,(8u+r1),r2,7284775u);
r0=LD(u32,4,(12u+r0),7284778u);
ST(u32,4,(12u+r1),r0,7284781u);
r0=LD(u32,4,(8u+r5),7284784u);
{u32 x=r0,y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L6f283d;
L6f2838:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7284792u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f2844;
L6f283d:steps+=6;
{u32 x=LD(u32,4,r4,7284797u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7284798u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7284799u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7284802u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7284803u);r4+=4;goto out;}
L6f2844:steps+=5;
ST(u32,4,(8u+r5),r0,7284804u);
r0=LD(u32,4,(16u+r5),7284807u);
r1=LD(u32,4,(60u+r0),7284810u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7284813u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f2859;
L6f2852:steps+=2;
r3=r5;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7284825u,7284820u);r4=p;pc=t;goto out;}
L6f2859:steps+=6;
r6=LD(u32,4,(8u+r5),7284825u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7284828u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7284830u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,7284833u);
{u32 t=7355088u,p=r4-4;ST(u32,4,p,7284844u,7284839u);r4=p;pc=t;goto out;}
L6f286c:steps+=7;
r2=LD(u32,4,(32u+r4),7284844u);
ST(u32,4,(8u+r6),r0,7284848u);
r6=16u;
{u32 x=LD(u32,4,(8u+r5),7284856u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7284856u);}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7284859u);r4=p;}
r0=r5;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7284867u,7284862u);r4=p;pc=t;goto out;}
L6f2883:steps+=17;
r0=LD(u32,4,(8u+r5),7284867u);
r1=LD(u32,4,(4294967264u+r0),7284870u);
ST(u32,4,(0u+r0),r1,7284873u);
r2=LD(u32,4,(4294967272u+r0),7284875u);
ST(u32,4,(8u+r0),r2,7284878u);
r1=LD(u32,4,(4294967276u+r0),7284881u);
ST(u32,4,(12u+r0),r1,7284884u);
{u32 x=LD(u32,4,(8u+r5),7284887u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7284887u);}
r6=LD(u32,4,(8u+r5),7284890u);
r7=LD(u32,4,(16u+r5),7284893u);
r0=LD(u32,4,(96u+r7),7284896u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7284899u);r4=p;}
r2=(4294967264u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7284904u);r4=p;}
{u32 x=r7,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7284908u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7284914u,7284909u);r4=p;pc=t;goto out;}
L6f28b2:steps+=11;
r1=LD(u32,4,(4294967280u+r6),7284914u);
ST(u32,4,(0u+r0),r1,7284917u);
r2=LD(u32,4,(4294967288u+r6),7284919u);
ST(u32,4,(8u+r0),r2,7284922u);
r1=LD(u32,4,(4294967292u+r6),7284925u);
ST(u32,4,(12u+r0),r1,7284928u);
r0=LD(u32,4,(8u+r5),7284931u);
r3=5u;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7284942u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6f28f5;
L6f28d3:steps+=3;
r2=LD(u32,4,(4294967288u+r0),7284947u);
{u32 x=LD(u8,1,(5u+r2),7284950u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f28f5;
L6f28dc:steps+=3;
r7=LD(u32,4,(8u+r7),7284956u);
{u32 x=LD(u8,1,(5u+r7),7284959u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f28f5;
L6f28e5:steps+=5;
r0=LD(u32,4,(16u+r5),7284965u);
{u32 x=LD(u8,1,(5u+r7),7284968u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r7),z,7284968u);}
r1=LD(u32,4,(36u+r0),7284972u);
ST(u32,4,(28u+r7),r1,7284975u);
ST(u32,4,(36u+r0),r7,7284978u);
L6f28f5:steps+=13;
{u32 x=LD(u32,4,(8u+r5),7284981u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7284981u);}
r0=LD(u32,4,(8u+r5),7284985u);
r2=LD(u32,4,(4294967280u+r0),7284988u);
ST(u32,4,(0u+r0),r2,7284991u);
r1=LD(u32,4,(4294967288u+r0),7284993u);
ST(u32,4,(8u+r0),r1,7284996u);
r2=LD(u32,4,(4294967292u+r0),7284999u);
ST(u32,4,(12u+r0),r2,7285002u);
r0=LD(u32,4,(24u+r4),7285005u);
{u32 x=LD(u32,4,(8u+r5),7285009u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7285009u);}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7285013u);r4=p;}
r0=r5;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7285021u,7285016u);r4=p;pc=t;goto out;}
L6f291d:steps+=9;
r6=LD(u32,4,(8u+r5),7285021u);
r7=LD(u32,4,(16u+r5),7285024u);
r0=LD(u32,4,(96u+r7),7285027u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7285030u);r4=p;}
r1=(4294967264u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7285035u);r4=p;}
{u32 x=r7,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7285039u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,7285045u,7285040u);r4=p;pc=t;goto out;}
L6f2935:steps+=10;
r2=LD(u32,4,(4294967280u+r6),7285045u);
ST(u32,4,(0u+r0),r2,7285048u);
r1=LD(u32,4,(4294967288u+r6),7285050u);
ST(u32,4,(8u+r0),r1,7285053u);
r2=LD(u32,4,(4294967292u+r6),7285056u);
ST(u32,4,(12u+r0),r2,7285059u);
r0=LD(u32,4,(8u+r5),7285062u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),7285068u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6f2973;
L6f2951:steps+=3;
r0=LD(u32,4,(4294967288u+r0),7285073u);
{u32 x=LD(u8,1,(5u+r0),7285076u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f2973;
L6f295a:steps+=3;
r7=LD(u32,4,(8u+r7),7285082u);
{u32 x=LD(u8,1,(5u+r7),7285085u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f2973;
L6f2963:steps+=5;
r0=LD(u32,4,(16u+r5),7285091u);
{u32 x=LD(u8,1,(5u+r7),7285094u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r7),z,7285094u);}
r1=LD(u32,4,(36u+r0),7285098u);
ST(u32,4,(28u+r7),r1,7285101u);
ST(u32,4,(36u+r0),r7,7285104u);
L6f2973:steps+=7;
{u32 x=LD(u32,4,(8u+r5),7285107u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7285107u);}
{u32 x=LD(u32,4,r4,7285111u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7285112u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7285113u);r4+=4;r5=x;}
r0=1u;
{u32 x=LD(u32,4,r4,7285119u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7285120u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f2990(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7285136u:goto L6f2990;
case 7285150u:goto L6f299e;
case 7285176u:goto L6f29b8;
case 7285181u:goto L6f29bd;
case 7285189u:goto L6f29c5;
case 7285194u:goto L6f29ca;
case 7285206u:goto L6f29d6;
case 7285212u:goto L6f29dc;
case 7285223u:goto L6f29e7;
case 7285224u:goto L6f29e8;
default:goto out_flags;}
L6f2990:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7285136u);r4=p;}
r5=LD(u32,4,(8u+r4),7285137u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7285141u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7285142u);r4=p;}
r0=r5;
{u32 t=7272800u,p=r4-4;ST(u32,4,p,7285150u,7285145u);r4=p;pc=t;goto out;}
L6f299e:steps+=9;
r0=LD(u32,4,(8u+r5),7285150u);
r1=LD(u32,4,(16u+r5),7285153u);
r2=LD(u32,4,(4294967280u+r0),7285156u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(8u+r1),7285165u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L6f29dc;
L6f29b8:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L6f29ca;
L6f29bd:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7285181u);r4=p;}
r6=r0;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,7285189u,7285184u);r4=p;pc=t;goto out;}
L6f29c5:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6f29e8;
L6f29ca:steps+=5;
r2=LD(u32,4,(8u+r0),7285194u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7285197u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7285198u);r4=p;}
r3=r1;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7285206u,7285201u);r4=p;pc=t;goto out;}
L6f29d6:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7285209u);r4+=4;r3=x;}
goto L6f29e8;
L6f29dc:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7285212u);r4=p;}
r7=LD(u32,4,(8u+r0),7285213u);
r6=r1;
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7285223u,7285218u);r4=p;pc=t;goto out;}
L6f29e7:steps+=1;
{u32 x=LD(u32,4,r4,7285223u);r4+=4;r7=x;}
L6f29e8:steps+=11;
r1=LD(u32,4,(8u+r5),7285224u);
r2=LD(u32,4,(0u+r0),7285227u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7285232u);
r2=LD(u32,4,(8u+r0),7285234u);
ST(u32,4,(8u+r1),r2,7285237u);
r0=LD(u32,4,(12u+r0),7285240u);
{u32 x=LD(u32,4,r4,7285243u);r4+=4;r6=x;}
ST(u32,4,(12u+r1),r0,7285244u);
{u32 x=LD(u32,4,r4,7285247u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7285248u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6f2a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7285264u:goto L6f2a10;
case 7285284u:goto L6f2a24;
case 7285292u:goto L6f2a2c;
case 7285315u:goto L6f2a43;
case 7285320u:goto L6f2a48;
case 7285328u:goto L6f2a50;
case 7285333u:goto L6f2a55;
case 7285344u:goto L6f2a60;
case 7285349u:goto L6f2a65;
case 7285359u:goto L6f2a6f;
case 7285389u:goto L6f2a8d;
case 7285394u:goto L6f2a92;
case 7285402u:goto L6f2a9a;
case 7285409u:goto L6f2aa1;
case 7285413u:goto L6f2aa5;
case 7285421u:goto L6f2aad;
case 7285423u:goto L6f2aaf;
case 7285434u:goto L6f2aba;
case 7285441u:goto L6f2ac1;
case 7285445u:goto L6f2ac5;
case 7285461u:goto L6f2ad5;
case 7285476u:goto L6f2ae4;
case 7285482u:goto L6f2aea;
case 7285486u:goto L6f2aee;
case 7285544u:goto L6f2b28;
case 7285551u:goto L6f2b2f;
case 7285555u:goto L6f2b33;
case 7285560u:goto L6f2b38;
case 7285562u:goto L6f2b3a;
case 7285566u:goto L6f2b3e;
case 7285576u:goto L6f2b48;
case 7285607u:goto L6f2b67;
case 7285614u:goto L6f2b6e;
case 7285618u:goto L6f2b72;
case 7285623u:goto L6f2b77;
case 7285636u:goto L6f2b84;
default:goto out_flags;}
L6f2a10:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7285264u);r4=p;}
r0=LD(u32,4,(12u+r4),7285265u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7285269u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7285270u);r4=p;}
r5=LD(u32,4,(16u+r4),7285271u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7285275u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7285276u);r4=p;}
r6=r5;
{u32 t=7273696u,p=r4-4;ST(u32,4,p,7285284u,7285279u);r4=p;pc=t;goto out;}
L6f2a24:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f2aee;
L6f2a2c:steps+=8;
r0=LD(u32,4,(8u+r5),7285292u);
r1=LD(u32,4,(16u+r5),7285295u);
r2=LD(u32,4,(4294967280u+r0),7285298u);
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(8u+r1),7285310u);
if(zf)goto L6f2a65;
L6f2a43:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(zf)goto L6f2a55;
L6f2a48:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7285320u);r4=p;}
r6=r0;
{u32 t=7355808u,p=r4-4;ST(u32,4,p,7285328u,7285323u);r4=p;pc=t;goto out;}
L6f2a50:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6f2a6f;
L6f2a55:steps+=4;
r0=LD(u32,4,(8u+r0),7285333u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7285336u);r4=p;}
r3=r1;
{u32 t=7356000u,p=r4-4;ST(u32,4,p,7285344u,7285339u);r4=p;pc=t;goto out;}
L6f2a60:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6f2a6f;
L6f2a65:steps+=3;
r7=LD(u32,4,(8u+r0),7285349u);
r6=r1;
{u32 t=7355920u,p=r4-4;ST(u32,4,p,7285359u,7285354u);r4=p;pc=t;goto out;}
L6f2a6f:steps+=11;
r1=LD(u32,4,(8u+r5),7285359u);
r2=LD(u32,4,(0u+r0),7285362u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,7285367u);
r2=LD(u32,4,(8u+r0),7285369u);
ST(u32,4,(8u+r1),r2,7285372u);
r0=LD(u32,4,(12u+r0),7285375u);
ST(u32,4,(12u+r1),r0,7285378u);
r6=LD(u32,4,(8u+r5),7285381u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L6f2aea;
L6f2a8d:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7285389u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f2a9a;
L6f2a92:steps+=3;
r6=LD(u32,4,(8u+r6),7285394u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6f2ac1;
L6f2a9a:steps+=2;
r7=r5;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,7285409u,7285404u);r4=p;pc=t;goto out;}
L6f2aa1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f2aad;
L6f2aa5:steps+=3;
r6=LD(u32,4,(8u+r6),7285413u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6f2aaf;
L6f2aad:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6f2aaf:steps+=4;
r0=LD(u32,4,(16u+r5),7285423u);
r1=LD(u32,4,(60u+r0),7285426u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),7285429u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6f2ac1;
L6f2aba:steps+=2;
r3=r5;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,7285441u,7285436u);r4=p;pc=t;goto out;}
L6f2ac1:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f2aea;
L6f2ac5:steps+=5;
r7=8166152u;
r1=7u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7285457u;if(X->exec(X->cpu,44,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 7285457u;}LOAD_REGS;LOAD_FLAGS;
if(!zf)goto L6f2aea;
L6f2ad5:steps+=4;
r0=LD(u32,4,(28u+r4),7285461u);
{u32 x=LD(u32,4,(8u+r5),7285465u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7285465u);}
r1=r5;
{u32 t=7272464u,p=r4-4;ST(u32,4,p,7285476u,7285471u);r4=p;pc=t;goto out;}
L6f2ae4:steps+=6;
{u32 x=LD(u32,4,r4,7285476u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7285477u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7285478u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7285479u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7285480u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7285481u);r4+=4;goto out;}
L6f2aea:steps+=1;
{u32 x=LD(u32,4,(8u+r5),7285482u),y=(4294967280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r5),z,7285482u);}
L6f2aee:steps+=7;
{u32 x=LD(u32,4,r4,7285486u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7285487u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7285488u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7285491u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7285492u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7285493u);r4+=4;goto out;}
L6f2b28:steps+=2;
r1=r7;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7285551u,7285546u);r4=p;pc=t;goto out;}
L6f2b2f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f2b38;
L6f2b33:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6f2b3a;
L6f2b38:steps+=1;
r0=LD(u32,4,(0u+r0),7285560u);
L6f2b3a:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f2b48;
L6f2b3e:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7285566u);r4=p;}
r0=r3;
r1=r7;
{u32 t=7284272u,p=r4-4;ST(u32,4,p,7285576u,7285571u);r4=p;pc=t;goto out;}
L6f2b48:steps+=2;
{u32 x=LD(u32,4,r4,7285576u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7285577u);r4+=4;goto out;}
L6f2b67:steps+=2;
r1=r7;
{u32 t=7270336u,p=r4-4;ST(u32,4,p,7285614u,7285609u);r4=p;pc=t;goto out;}
L6f2b6e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6f2b77;
L6f2b72:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7285618u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6f2b84;
L6f2b77:steps+=4;
{u32 x=8161348u,p=r4-4;ST(u32,4,p,x,7285623u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7285628u);r4=p;}
r1=r7;
{u32 t=7283696u,p=r4-4;ST(u32,4,p,7285636u,7285631u);r4=p;pc=t;goto out;}
L6f2b84:steps+=1;
{pc=LD(u32,4,r4,7285636u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
