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
u32 a1_f6c42f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7095024u:goto L6c42f0;
case 7095046u:goto L6c4306;
case 7095056u:goto L6c4310;
case 7095073u:goto L6c4321;
case 7095091u:goto L6c4333;
case 7095142u:goto L6c4366;
case 7095146u:goto L6c436a;
case 7095170u:goto L6c4382;
case 7095189u:goto L6c4395;
case 7095222u:goto L6c43b6;
case 7095230u:goto L6c43be;
case 7095246u:goto L6c43ce;
case 7095265u:goto L6c43e1;
case 7095302u:goto L6c4406;
case 7095310u:goto L6c440e;
case 7095320u:goto L6c4418;
case 7095337u:goto L6c4429;
case 7095360u:goto L6c4440;
case 7095407u:goto L6c446f;
case 7095411u:goto L6c4473;
case 7095435u:goto L6c448b;
case 7095456u:goto L6c44a0;
case 7095493u:goto L6c44c5;
case 7095501u:goto L6c44cd;
case 7095513u:goto L6c44d9;
case 7095527u:goto L6c44e7;
case 7095560u:goto L6c4508;
default:goto out_flags;}
L6c42f0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7095024u);r4=p;}
{u32 x=LD(u8,1,(12u+r4),7095025u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7095030u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7095031u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7095032u);r4=p;}
r6=LD(u32,4,(20u+r4),7095033u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7095037u);r4=p;}
r7=r2;
if(zf)goto L6c440e;
L6c4306:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L6c43be;
L6c4310:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=(0u+r1+(r1<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7095065u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7095065u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c436a;
L6c4321:steps+=5;
r0=255u;
r5=(1u+r3);
ST(u32,4,(28u+r4),r0,7095081u);
r6=r7;
ST(u32,4,(16u+r4),r3,7095087u);
L6c4333:steps+=16;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7095092u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7095092u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r6),7095099u);
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(28u+r4),7095111u);
ST(u32,4,(0u+r6),r2,7095115u);
r2=(0u+(r1<<2));
{u32 x=r0,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r4),7095131u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,7095131u);}
ST(u32,4,(28u+r4),r0,7095136u);
if(!zf){if(steps>=X->end){pc=7095091u;goto out_flags;}goto L6c4333;}
L6c4366:steps+=1;
r6=LD(u32,4,(24u+r4),7095142u);
L6c436a:steps+=9;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r7=(0u+r7+(r3<<2));
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7095160u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7095160u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c4508;
L6c4382:steps+=5;
r3=(0u+(r1<<2));
r1=r7;
r5=(1u+r0);
r6=255u;
r7=r0;
L6c4395:steps+=12;
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7095192u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7095192u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),7095194u);
{u32 x=r2,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,7095213u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=7095189u;goto out_flags;}goto L6c4395;}
L6c43b6:steps+=7;
{u32 x=LD(u32,4,r4,7095222u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7095223u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7095224u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7095227u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7095228u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7095229u);r4+=4;goto out;}
L6c43be:steps+=6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7095236u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7095236u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c4508;
L6c43ce:steps+=5;
r5=(0u+(r1<<2));
r1=r7;
r3=(1u+r0);
r6=255u;
r7=r0;
L6c43e1:steps+=14;
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7095268u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7095268u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r1),7095281u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,7095293u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=7095265u;goto out_flags;}goto L6c43e1;}
L6c4406:steps+=7;
{u32 x=LD(u32,4,r4,7095302u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7095303u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7095304u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7095307u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7095308u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7095309u);r4+=4;goto out;}
L6c440e:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r6;
if(zf)goto L6c44cd;
L6c4418:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r3=(0u+r1+(r1<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7095329u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7095329u;}LOAD_REGS;LOAD_FLAGS;
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c4473;
L6c4429:steps+=6;
r0=255u;
r5=(1u+r3);
ST(u32,4,(28u+r4),r0,7095345u);
r6=r7;
ST(u32,4,(16u+r4),r3,7095351u);
goto L6c4440;
L6c4440:steps+=14;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7095361u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7095361u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r6),7095363u);
{u32 x=r2,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,7095376u);
r0=LD(u32,4,(28u+r4),7095378u);
r2=(0u+(r1<<2));
{u32 x=r0,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r4),7095396u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,7095396u);}
ST(u32,4,(28u+r4),r0,7095401u);
if(!zf){if(steps>=X->end){pc=7095360u;goto out_flags;}goto L6c4440;}
L6c446f:steps+=1;
r6=LD(u32,4,(24u+r4),7095407u);
L6c4473:steps+=9;
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r7=(0u+r7+(r3<<2));
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7095425u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7095425u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c4508;
L6c448b:steps+=6;
r3=(0u+(r1<<2));
r1=r7;
r5=(1u+r0);
r6=255u;
r7=r0;
r7=r7;
L6c44a0:steps+=14;
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7095459u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7095459u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r1),7095472u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,7095484u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=7095456u;goto out_flags;}goto L6c44a0;}
L6c44c5:steps+=7;
{u32 x=LD(u32,4,r4,7095493u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7095494u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7095495u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7095498u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7095499u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7095500u);r4+=4;goto out;}
L6c44cd:steps+=6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7095507u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7095507u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c4508;
L6c44d9:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=(1u+r0);
r6=255u;
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r0;
L6c44e7:steps+=12;
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7095530u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7095530u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r7),7095532u);
{u32 x=r2,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r7),r0,7095551u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=7095527u;goto out_flags;}goto L6c44e7;}
L6c4508:steps+=7;
{u32 x=LD(u32,4,r4,7095560u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7095561u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7095562u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7095565u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7095566u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7095567u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c4510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7095568u:goto L6c4510;
case 7095598u:goto L6c452e;
case 7095617u:goto L6c4541;
case 7095634u:goto L6c4552;
case 7095656u:goto L6c4568;
case 7095670u:goto L6c4576;
case 7095678u:goto L6c457e;
case 7095688u:goto L6c4588;
case 7095701u:goto L6c4595;
case 7095717u:goto L6c45a5;
case 7095733u:goto L6c45b5;
case 7095735u:goto L6c45b7;
case 7095746u:goto L6c45c2;
case 7095761u:goto L6c45d1;
case 7095763u:goto L6c45d3;
case 7095767u:goto L6c45d7;
case 7095774u:goto L6c45de;
case 7095791u:goto L6c45ef;
case 7095793u:goto L6c45f1;
case 7095797u:goto L6c45f5;
case 7095803u:goto L6c45fb;
case 7095818u:goto L6c460a;
case 7095820u:goto L6c460c;
case 7095824u:goto L6c4610;
case 7095828u:goto L6c4614;
case 7095832u:goto L6c4618;
case 7095839u:goto L6c461f;
case 7095843u:goto L6c4623;
case 7095847u:goto L6c4627;
case 7095851u:goto L6c462b;
case 7095858u:goto L6c4632;
case 7095860u:goto L6c4634;
case 7095872u:goto L6c4640;
case 7095879u:goto L6c4647;
case 7095886u:goto L6c464e;
case 7095902u:goto L6c465e;
case 7095904u:goto L6c4660;
case 7095910u:goto L6c4666;
case 7095924u:goto L6c4674;
case 7095926u:goto L6c4676;
case 7095934u:goto L6c467e;
case 7095939u:goto L6c4683;
case 7095943u:goto L6c4687;
case 7095960u:goto L6c4698;
case 7095968u:goto L6c46a0;
case 7096004u:goto L6c46c4;
case 7096009u:goto L6c46c9;
case 7096014u:goto L6c46ce;
case 7096022u:goto L6c46d6;
case 7096046u:goto L6c46ee;
case 7096051u:goto L6c46f3;
case 7096056u:goto L6c46f8;
case 7096060u:goto L6c46fc;
case 7096062u:goto L6c46fe;
case 7096067u:goto L6c4703;
case 7096071u:goto L6c4707;
case 7096082u:goto L6c4712;
case 7096090u:goto L6c471a;
case 7096098u:goto L6c4722;
case 7096111u:goto L6c472f;
case 7096119u:goto L6c4737;
case 7096155u:goto L6c475b;
case 7096157u:goto L6c475d;
case 7096170u:goto L6c476a;
case 7096178u:goto L6c4772;
case 7096214u:goto L6c4796;
case 7096222u:goto L6c479e;
case 7096232u:goto L6c47a8;
case 7096265u:goto L6c47c9;
case 7096267u:goto L6c47cb;
default:goto out_flags;}
L6c4510:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7095571u);r4=p;}
r6=r0;
r0=LD(u32,4,(36u+r6),7095574u);
r2=LD(u32,4,(0u+r6),7095577u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7095579u);r4=p;}
r7=LD(u32,4,(40u+r6),7095580u);
ST(u32,4,(24u+r4),r0,7095583u);
r0=LD(u32,4,(124u+r2),7095587u);
r1=r6;
ST(u32,4,(28u+r4),r7,7095592u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7095598u,7095596u);r4=p;pc=t;goto out;}
L6c452e:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(36u+r6),7095600u);
ST(u32,4,(8u+r4),0u,7095603u);
if(((sf^of)|zf))goto L6c47cb;
L6c4541:steps+=5;
r1=(0u+(r6<<2));
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7095624u);r4=p;}
ST(u32,4,(16u+r4),r1,7095625u);
ST(u32,4,(36u+r4),r0,7095629u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7095633u);r4=p;}
L6c4552:steps+=6;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(32u+r4),7095636u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
ST(u32,4,(24u+r4),r3,7095642u);
ST(u32,4,(28u+r4),r5,7095646u);
if(((sf^of)|zf))goto L6c47a8;
L6c4568:steps+=4;
r0=LD(u32,4,(32u+r4),7095656u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c4634;
L6c4576:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7095670u),y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c4595;
L6c457e:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7095670u;goto out_flags;}goto L6c4576;}
L6c4588:steps+=3;
ST(u32,4,(24u+r4),r3,7095688u);
ST(u32,4,(28u+r4),r5,7095692u);
goto L6c4634;
L6c4595:steps+=5;
r1=LD(u32,4,(16u+r4),7095701u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,7095707u);
ST(u32,4,(28u+r4),r5,7095711u);
if(((sf^of)|zf))goto L6c45b5;
L6c45a5:steps+=5;
r2=r3;
{u32 x=r2,y=(LD(u32,4,(20u+r4),7095719u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r6=LD(u32,4,(0u+r2),7095723u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6c45b7;
L6c45b5:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6c45b7:steps+=4;
r0=LD(u32,4,(36u+r4),7095735u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c45d1;
L6c45c2:steps+=4;
r1=LD(u32,4,(20u+r4),7095746u);
r2=LD(u32,4,(0u+r1+(r3<<0)),7095750u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6c45d3;
L6c45d1:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6c45d3:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c45ef;
L6c45d7:steps+=2;
{u32 x=LD(u32,4,(16u+r4),7095767u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c45ef;
L6c45de:steps+=5;
r1=r3;
{u32 x=r1,y=(LD(u32,4,(20u+r4),7095776u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r1=LD(u32,4,(4294967292u+r1),7095780u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6c45f1;
L6c45ef:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6c45f1:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c460a;
L6c45f5:steps+=2;
{u32 x=LD(u32,4,(16u+r4),7095797u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c460a;
L6c45fb:steps+=4;
r0=LD(u32,4,(20u+r4),7095803u);
r0=LD(u32,4,(4294967292u+r0+(r3<<0)),7095807u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6c460c;
L6c460a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c460c:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c461f;
L6c4610:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c4632;
L6c4614:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c461f;
L6c4618:steps+=2;
r6=1u;
goto L6c4634;
L6c461f:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c4632;
L6c4623:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c4632;
L6c4627:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c4632;
L6c462b:steps+=2;
r6=2u;
goto L6c4634;
L6c4632:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6c4634:steps+=3;
{u32 x=r5,y=(LD(u32,4,(32u+r4),7095860u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(!(sf^of))goto L6c47a8;
L6c4640:steps+=2;
r7=LD(u32,4,(36u+r4),7095872u);
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6c4647:steps+=2;
{u32 x=LD(u32,4,(16u+r4),7095879u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c465e;
L6c464e:steps+=5;
r2=r3;
{u32 x=r2,y=(LD(u32,4,(20u+r4),7095888u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=LD(u32,4,(0u+r2),7095892u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6c4660;
L6c465e:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6c4660:steps+=2;
{u32 x=LD(u32,4,(16u+r4),7095904u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c4674;
L6c4666:steps+=4;
r0=LD(u32,4,(20u+r4),7095910u);
r0=LD(u32,4,(0u+r0+(r3<<0)),7095914u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6c4676;
L6c4674:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c4676:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7095926u),y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c46f3;
L6c467e:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c46c9;
L6c4683:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c46d6;
L6c4687:steps+=6;
r7=r3;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c479e;
L6c4698:steps+=2;
r5=(1u+r7);
r3=255u;
L6c46a0:steps+=12;
r0=r3;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7095971u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7095971u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1+(r6<<2)),7095973u);
{u32 x=r2,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r1+(r6<<2)),r0,7095998u);
if((sf^of)){if(steps>=X->end){pc=7095968u;goto out_flags;}goto L6c46a0;}
L6c46c4:steps+=1;
goto L6c4796;
L6c46c9:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c46d6;
L6c46ce:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c475d;
L6c46d6:steps+=6;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(LD(u32,4,(32u+r4),7096028u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r5,7096032u);
ST(u32,4,(24u+r4),r3,7096036u);
if((sf^of)){if(steps>=X->end){pc=7095879u;goto out_flags;}goto L6c4647;}
L6c46ee:steps+=1;
goto L6c47a8;
L6c46f3:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c46fe;
L6c46f8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c4707;
L6c46fc:steps+=1;
goto L6c4722;
L6c46fe:steps+=2;
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c471a;
L6c4703:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c4722;
L6c4707:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7096071u);r4=p;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r2=r3;
{u32 t=7094560u,p=r4-4;ST(u32,4,p,7096082u,7096077u);r4=p;pc=t;goto out;}
L6c4712:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6c479e;
L6c471a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c479e;
L6c4722:steps+=6;
r7=r3;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c479e;
L6c472f:steps+=2;
r5=(1u+r7);
r3=255u;
L6c4737:steps+=12;
r0=r3;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7096122u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7096122u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1+(r6<<2)),7096124u);
{u32 x=r2,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r1+(r6<<2)),r0,7096149u);
if((sf^of)){if(steps>=X->end){pc=7096119u;goto out_flags;}goto L6c4737;}
L6c475b:steps+=1;
goto L6c4796;
L6c475d:steps+=6;
r7=r3;
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(2u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c479e;
L6c476a:steps+=2;
r5=(1u+r7);
r3=255u;
L6c4772:steps+=12;
r0=r3;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7096181u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7096181u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1+(r6<<2)),7096183u);
{u32 x=r2,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r1+(r6<<2)),r0,7096208u);
if((sf^of)){if(steps>=X->end){pc=7096178u;goto out_flags;}goto L6c4772;}
L6c4796:steps+=2;
r3=LD(u32,4,(24u+r4),7096214u);
r5=LD(u32,4,(28u+r4),7096218u);
L6c479e:steps+=2;
{u32 x=r5,y=(LD(u32,4,(32u+r4),7096222u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7095656u;goto out_flags;}goto L6c4568;}
L6c47a8:steps+=8;
r1=LD(u32,4,(16u+r4),7096232u);
r0=LD(u32,4,(40u+r4),7096236u);
{u32 x=r0,y=(LD(u32,4,(20u+r4),7096240u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(36u+r4),7096247u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,7096251u);
ST(u32,4,(40u+r4),r0,7096255u);
if((sf^of)){if(steps>=X->end){pc=7095634u;goto out_flags;}goto L6c4552;}
L6c47c9:steps+=2;
{u32 x=LD(u32,4,r4,7096265u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7096266u);r4+=4;r3=x;}
L6c47cb:steps+=4;
{u32 x=LD(u32,4,r4,7096267u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7096268u);r4+=4;r6=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7096272u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c47e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7096288u:goto L6c47e0;
case 7096315u:goto L6c47fb;
case 7096334u:goto L6c480e;
case 7096368u:goto L6c4830;
case 7096380u:goto L6c483c;
case 7096384u:goto L6c4840;
case 7096388u:goto L6c4844;
case 7096390u:goto L6c4846;
case 7096398u:goto L6c484e;
case 7096408u:goto L6c4858;
case 7096421u:goto L6c4865;
case 7096441u:goto L6c4879;
case 7096455u:goto L6c4887;
case 7096457u:goto L6c4889;
case 7096464u:goto L6c4890;
case 7096475u:goto L6c489b;
case 7096477u:goto L6c489d;
case 7096485u:goto L6c48a5;
case 7096492u:goto L6c48ac;
case 7096507u:goto L6c48bb;
case 7096509u:goto L6c48bd;
case 7096515u:goto L6c48c3;
case 7096521u:goto L6c48c9;
case 7096537u:goto L6c48d9;
case 7096539u:goto L6c48db;
case 7096543u:goto L6c48df;
case 7096547u:goto L6c48e3;
case 7096551u:goto L6c48e7;
case 7096558u:goto L6c48ee;
case 7096562u:goto L6c48f2;
case 7096566u:goto L6c48f6;
case 7096570u:goto L6c48fa;
case 7096577u:goto L6c4901;
case 7096579u:goto L6c4903;
case 7096583u:goto L6c4907;
case 7096593u:goto L6c4911;
case 7096600u:goto L6c4918;
case 7096607u:goto L6c491f;
case 7096623u:goto L6c492f;
case 7096625u:goto L6c4931;
case 7096631u:goto L6c4937;
case 7096646u:goto L6c4946;
case 7096648u:goto L6c4948;
case 7096656u:goto L6c4950;
case 7096661u:goto L6c4955;
case 7096665u:goto L6c4959;
case 7096686u:goto L6c496e;
case 7096694u:goto L6c4976;
case 7096735u:goto L6c499f;
case 7096740u:goto L6c49a4;
case 7096745u:goto L6c49a9;
case 7096753u:goto L6c49b1;
case 7096775u:goto L6c49c7;
case 7096780u:goto L6c49cc;
case 7096785u:goto L6c49d1;
case 7096793u:goto L6c49d9;
case 7096795u:goto L6c49db;
case 7096800u:goto L6c49e0;
case 7096804u:goto L6c49e4;
case 7096809u:goto L6c49e9;
case 7096817u:goto L6c49f1;
case 7096838u:goto L6c4a06;
case 7096848u:goto L6c4a10;
case 7096889u:goto L6c4a39;
case 7096891u:goto L6c4a3b;
case 7096908u:goto L6c4a4c;
case 7096916u:goto L6c4a54;
case 7096957u:goto L6c4a7d;
case 7096965u:goto L6c4a85;
case 7096973u:goto L6c4a8d;
case 7097008u:goto L6c4ab0;
case 7097009u:goto L6c4ab1;
default:goto out_flags;}
L6c47e0:steps+=12;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7096291u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7096292u);r4=p;}
r6=r0;
r0=LD(u32,4,(0u+r6),7096295u);
r3=LD(u32,4,(40u+r6),7096297u);
r2=LD(u32,4,(124u+r0),7096300u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7096303u);r4=p;}
r7=LD(u32,4,(36u+r6),7096304u);
r1=r6;
ST(u32,4,(28u+r4),r3,7096309u);
{u32 t=r2,p=r4-4;ST(u32,4,p,7096315u,7096313u);r4=p;pc=t;goto out;}
L6c47fb:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(36u+r6),7096317u);
ST(u32,4,(16u+r4),0u,7096320u);
if(((sf^of)|zf))goto L6c4ab1;
L6c480e:steps+=8;
r1=(4294967295u+r7);
r2=(0u+(r6<<2));
r0=(4294967292u+r0+(r7<<2));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7096348u);r4=p;}
ST(u32,4,(36u+r4),r1,7096349u);
ST(u32,4,(28u+r4),r2,7096353u);
ST(u32,4,(40u+r4),r0,7096357u);
r4=(0u+r4);
L6c4830:steps+=3;
r5=LD(u32,4,(36u+r4),7096368u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c4a8d;
L6c483c:steps+=1;
goto L6c4844;
L6c4840:steps+=1;
r3=LD(u32,4,(32u+r4),7096384u);
L6c4844:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6c4846:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7096390u),y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c4865;
L6c484e:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7096390u;goto out_flags;}goto L6c4846;}
L6c4858:steps+=3;
ST(u32,4,(24u+r4),r0,7096408u);
ST(u32,4,(16u+r4),r5,7096412u);
goto L6c4907;
L6c4865:steps+=6;
r6=LD(u32,4,(20u+r4),7096421u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(28u+r4),7096427u);
ST(u32,4,(24u+r4),r0,7096431u);
ST(u32,4,(16u+r4),r5,7096435u);
if(((sf^of)|zf))goto L6c4887;
L6c4879:steps+=5;
r1=r0;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=LD(u32,4,(0u+r1),7096445u);
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6c4889;
L6c4887:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6c4889:steps+=3;
r1=(4294967295u+r3);
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c489b;
L6c4890:steps+=3;
r6=LD(u32,4,(0u+r2+(r0<<0)),7096464u);
{u32 x=r6,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6c489d;
L6c489b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6c489d:steps+=3;
r3=LD(u32,4,(36u+r4),7096477u);
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c48bb;
L6c48a5:steps+=2;
{u32 x=LD(u32,4,(20u+r4),7096485u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c48bb;
L6c48ac:steps+=5;
r5=r0;
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=LD(u32,4,(4u+r5),7096496u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6c48bd;
L6c48bb:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6c48bd:steps+=2;
{u32 x=LD(u32,4,(16u+r4),7096509u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c48d9;
L6c48c3:steps+=2;
{u32 x=LD(u32,4,(20u+r4),7096515u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c48d9;
L6c48c9:steps+=4;
r1=LD(u32,4,(28u+r4),7096521u);
r1=LD(u32,4,(4u+r1+(r0<<0)),7096525u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6c48db;
L6c48d9:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6c48db:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c48ee;
L6c48df:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c4901;
L6c48e3:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c48ee;
L6c48e7:steps+=2;
r7=1u;
goto L6c4903;
L6c48ee:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c4901;
L6c48f2:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c4901;
L6c48f6:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c4901;
L6c48fa:steps+=2;
r7=2u;
goto L6c4903;
L6c4901:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6c4903:steps+=1;
r5=LD(u32,4,(16u+r4),7096579u);
L6c4907:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((sf^of))goto L6c4a8d;
L6c4911:steps+=2;
r3=LD(u32,4,(32u+r4),7096593u);
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6c4918:steps+=2;
{u32 x=LD(u32,4,(20u+r4),7096600u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c492f;
L6c491f:steps+=5;
r2=r0;
{u32 x=r2,y=(LD(u32,4,(28u+r4),7096609u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=LD(u32,4,(0u+r2),7096613u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6c4931;
L6c492f:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6c4931:steps+=2;
{u32 x=LD(u32,4,(20u+r4),7096625u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c4946;
L6c4937:steps+=4;
r1=LD(u32,4,(28u+r4),7096631u);
r1=LD(u32,4,(0u+r1+(r0<<0)),7096635u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6c4948;
L6c4946:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6c4948:steps+=2;
{u32 x=LD(u32,4,(0u+r0),7096648u),y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c49cc;
L6c4950:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c49a4;
L6c4955:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c49b1;
L6c4959:steps+=7;
r3=(4u+r6);
r6=(4u+r0);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c4a85;
L6c496e:steps+=2;
r5=(1u+r3);
r7=255u;
L6c4976:steps+=14;
r0=r7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7096697u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7096697u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(4294967292u+r6+(r1<<2)),7096713u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r6+(r1<<2)),r2,7096729u);
if((sf^of)){if(steps>=X->end){pc=7096694u;goto out_flags;}goto L6c4976;}
L6c499f:steps+=1;
goto L6c4a7d;
L6c49a4:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c49b1;
L6c49a9:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c4a3b;
L6c49b1:steps+=6;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r5,7096761u);
ST(u32,4,(24u+r4),r0,7096765u);
if(!(sf^of)){if(steps>=X->end){pc=7096600u;goto out_flags;}goto L6c4918;}
L6c49c7:steps+=1;
goto L6c4a8d;
L6c49cc:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c49db;
L6c49d1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c4a85;
L6c49d9:steps+=1;
goto L6c49f1;
L6c49db:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c49e9;
L6c49e0:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c49f1;
L6c49e4:steps+=1;
goto L6c4a85;
L6c49e9:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c4a85;
L6c49f1:steps+=7;
r3=(4u+r6);
r6=(4u+r0);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c4a85;
L6c4a06:steps+=3;
r5=(1u+r3);
r7=255u;
r7=r7;
L6c4a10:steps+=14;
r0=r7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7096851u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7096851u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(4294967292u+r6+(r1<<2)),7096867u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r6+(r1<<2)),r2,7096883u);
if((sf^of)){if(steps>=X->end){pc=7096848u;goto out_flags;}goto L6c4a10;}
L6c4a39:steps+=1;
goto L6c4a7d;
L6c4a3b:steps+=7;
r3=(4u+r6);
r6=(4u+r0);
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c4a85;
L6c4a4c:steps+=2;
r5=(1u+r3);
r7=255u;
L6c4a54:steps+=14;
r0=r7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7096919u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7096919u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(4294967292u+r6+(r1<<2)),7096935u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967292u+r6+(r1<<2)),r2,7096951u);
if((sf^of)){if(steps>=X->end){pc=7096916u;goto out_flags;}goto L6c4a54;}
L6c4a7d:steps+=2;
r0=LD(u32,4,(24u+r4),7096957u);
r5=LD(u32,4,(16u+r4),7096961u);
L6c4a85:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7096384u;goto out_flags;}goto L6c4840;}
L6c4a8d:steps+=9;
r1=LD(u32,4,(20u+r4),7096973u);
r0=LD(u32,4,(40u+r4),7096977u);
{u32 x=r0,y=(LD(u32,4,(28u+r4),7096981u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(32u+r4),7096985u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,7096994u);
ST(u32,4,(40u+r4),r0,7096998u);
if((sf^of)){if(steps>=X->end){pc=7096368u;goto out_flags;}goto L6c4830;}
L6c4ab0:steps+=1;
{u32 x=LD(u32,4,r4,7097008u);r4+=4;r5=x;}
L6c4ab1:steps+=5;
{u32 x=LD(u32,4,r4,7097009u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7097010u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7097011u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7097015u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c4ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7097024u:goto L6c4ac0;
case 7097056u:goto L6c4ae0;
case 7097079u:goto L6c4af7;
case 7097088u:goto L6c4b00;
case 7097106u:goto L6c4b12;
case 7097108u:goto L6c4b14;
case 7097112u:goto L6c4b18;
case 7097122u:goto L6c4b22;
case 7097130u:goto L6c4b2a;
case 7097146u:goto L6c4b3a;
case 7097155u:goto L6c4b43;
case 7097166u:goto L6c4b4e;
case 7097177u:goto L6c4b59;
case 7097179u:goto L6c4b5b;
case 7097194u:goto L6c4b6a;
case 7097205u:goto L6c4b75;
case 7097207u:goto L6c4b77;
case 7097211u:goto L6c4b7b;
case 7097215u:goto L6c4b7f;
case 7097236u:goto L6c4b94;
case 7097238u:goto L6c4b96;
case 7097244u:goto L6c4b9c;
case 7097251u:goto L6c4ba3;
case 7097272u:goto L6c4bb8;
case 7097274u:goto L6c4bba;
case 7097278u:goto L6c4bbe;
case 7097282u:goto L6c4bc2;
case 7097286u:goto L6c4bc6;
case 7097293u:goto L6c4bcd;
case 7097297u:goto L6c4bd1;
case 7097301u:goto L6c4bd5;
case 7097305u:goto L6c4bd9;
case 7097312u:goto L6c4be0;
case 7097314u:goto L6c4be2;
case 7097322u:goto L6c4bea;
case 7097332u:goto L6c4bf4;
case 7097344u:goto L6c4c00;
case 7097351u:goto L6c4c07;
case 7097362u:goto L6c4c12;
case 7097364u:goto L6c4c14;
case 7097374u:goto L6c4c1e;
case 7097384u:goto L6c4c28;
case 7097386u:goto L6c4c2a;
case 7097398u:goto L6c4c36;
case 7097403u:goto L6c4c3b;
case 7097407u:goto L6c4c3f;
case 7097425u:goto L6c4c51;
case 7097441u:goto L6c4c61;
case 7097474u:goto L6c4c82;
case 7097479u:goto L6c4c87;
case 7097484u:goto L6c4c8c;
case 7097492u:goto L6c4c94;
case 7097518u:goto L6c4cae;
case 7097525u:goto L6c4cb5;
case 7097530u:goto L6c4cba;
case 7097534u:goto L6c4cbe;
case 7097536u:goto L6c4cc0;
case 7097541u:goto L6c4cc5;
case 7097545u:goto L6c4cc9;
case 7097559u:goto L6c4cd7;
case 7097567u:goto L6c4cdf;
case 7097575u:goto L6c4ce7;
case 7097593u:goto L6c4cf9;
case 7097616u:goto L6c4d10;
case 7097649u:goto L6c4d31;
case 7097651u:goto L6c4d33;
case 7097665u:goto L6c4d41;
case 7097681u:goto L6c4d51;
case 7097714u:goto L6c4d72;
case 7097726u:goto L6c4d7e;
case 7097736u:goto L6c4d88;
case 7097768u:goto L6c4da8;
default:goto out_flags;}
L6c4ac0:steps+=14;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7097027u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7097028u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7097029u);r4=p;}
r6=r0;
r0=LD(u32,4,(0u+r6),7097032u);
r3=LD(u32,4,(40u+r6),7097034u);
r2=LD(u32,4,(124u+r0),7097037u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7097040u);r4=p;}
r7=LD(u32,4,(36u+r6),7097041u);
r1=r6;
ST(u32,4,(36u+r4),r7,7097046u);
ST(u32,4,(28u+r4),r3,7097050u);
{u32 t=r2,p=r4-4;ST(u32,4,p,7097056u,7097054u);r4=p;pc=t;goto out;}
L6c4ae0:steps+=5;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(36u+r6),7097058u);
ST(u32,4,(32u+r4),r5,7097061u);
ST(u32,4,(24u+r4),0u,7097065u);
if(((sf^of)|zf))goto L6c4da8;
L6c4af7:steps+=3;
r6=r0;
ST(u32,4,(40u+r4),r0,7097081u);
r1=(0u+r1);
L6c4b00:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,7097092u);
ST(u32,4,(16u+r4),r1,7097096u);
if(((sf^of)|zf))goto L6c4d88;
L6c4b12:steps+=1;
goto L6c4b18;
L6c4b14:steps+=1;
r1=LD(u32,4,(16u+r4),7097108u);
L6c4b18:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c4bea;
L6c4b22:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7097122u),y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c4b43;
L6c4b2a:steps+=6;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(0u+r6+(r5<<2));
ST(u32,4,(20u+r4),r0,7097138u);
r6=r0;
if((sf^of)){if(steps>=X->end){pc=7097122u;goto out_flags;}goto L6c4b22;}
L6c4b3a:steps+=2;
ST(u32,4,(16u+r4),r1,7097146u);
goto L6c4bea;
L6c4b43:steps+=3;
{u32 x=LD(u32,4,(24u+r4),7097155u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,7097160u);
if(((sf^of)|zf))goto L6c4b59;
L6c4b4e:steps+=3;
r7=LD(u32,4,(4294967292u+r6),7097166u);
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6c4b5b;
L6c4b59:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6c4b5b:steps+=5;
r0=LD(u32,4,(36u+r4),7097179u);
r3=LD(u32,4,(24u+r4),7097183u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c4b75;
L6c4b6a:steps+=3;
r2=LD(u32,4,(4u+r6),7097194u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6c4b77;
L6c4b75:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6c4b77:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c4b94;
L6c4b7b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c4b94;
L6c4b7f:steps+=6;
r1=(4u+(r5<<2));
r3=r6;
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=LD(u32,4,(0u+r3),7097226u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6c4b96;
L6c4b94:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6c4b96:steps+=2;
{u32 x=LD(u32,4,(24u+r4),7097238u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c4bb8;
L6c4b9c:steps+=2;
{u32 x=LD(u32,4,(16u+r4),7097244u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c4bb8;
L6c4ba3:steps+=6;
r0=(0u+(r5<<2));
r3=r6;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=LD(u32,4,(4u+r3),7097262u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6c4bba;
L6c4bb8:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c4bba:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c4bcd;
L6c4bbe:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c4be0;
L6c4bc2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c4bcd;
L6c4bc6:steps+=2;
r2=1u;
goto L6c4be2;
L6c4bcd:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c4be0;
L6c4bd1:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c4be0;
L6c4bd5:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c4be0;
L6c4bd9:steps+=2;
r2=2u;
goto L6c4be2;
L6c4be0:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6c4be2:steps+=2;
r3=LD(u32,4,(28u+r4),7097314u);
r1=LD(u32,4,(16u+r4),7097318u);
L6c4bea:steps+=3;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(!(sf^of))goto L6c4d88;
L6c4bf4:steps+=4;
r1=LD(u32,4,(36u+r4),7097332u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r1,7097339u);

L6c4c00:steps+=2;
{u32 x=LD(u32,4,(24u+r4),7097344u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c4c12;
L6c4c07:steps+=3;
r1=LD(u32,4,(4294967292u+r6),7097351u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6c4c14;
L6c4c12:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6c4c14:steps+=3;
r0=LD(u32,4,(44u+r4),7097364u);
{u32 x=LD(u32,4,(24u+r4),7097368u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c4c28;
L6c4c1e:steps+=3;
r0=LD(u32,4,(4u+r6),7097374u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6c4c2a;
L6c4c28:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c4c2a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7097386u),y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c4cb5;
L6c4c36:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c4c87;
L6c4c3b:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c4c94;
L6c4c3f:steps+=7;
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7097415u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7097415u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c4d7e;
L6c4c51:steps+=6;
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r7;
r3=(1u+r0);
r6=255u;
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=r0;
L6c4c61:steps+=12;
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7097444u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7097444u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),7097446u);
{u32 x=r2,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,7097465u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=7097441u;goto out_flags;}goto L6c4c61;}
L6c4c82:steps+=1;
goto L6c4d72;
L6c4c87:steps+=2;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c4c94;
L6c4c8c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c4d33;
L6c4c94:steps+=7;
r0=LD(u32,4,(16u+r4),7097492u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+r6+(r5<<2));
ST(u32,4,(16u+r4),r0,7097504u);
ST(u32,4,(20u+r4),r1,7097508u);
if(!(sf^of))goto L6c4d88;
L6c4cae:steps+=2;
r6=r1;
{if(steps>=X->end){pc=7097344u;goto out_flags;}goto L6c4c00;}
L6c4cb5:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c4cc0;
L6c4cba:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c4cc9;
L6c4cbe:steps+=1;
goto L6c4ce7;
L6c4cc0:steps+=2;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c4cdf;
L6c4cc5:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c4ce7;
L6c4cc9:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7097545u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7097547u);r4=p;}
r1=r5;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
r2=r7;
{u32 t=7095024u,p=r4-4;ST(u32,4,p,7097559u,7097554u);r4=p;pc=t;goto out;}
L6c4cd7:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6c4d7e;
L6c4cdf:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c4d7e;
L6c4ce7:steps+=7;
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7097583u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7097583u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c4d7e;
L6c4cf9:steps+=7;
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r7;
r3=(1u+r0);
r6=255u;
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=r0;
r4=(0u+r4);
L6c4d10:steps+=12;
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7097619u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7097619u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),7097621u);
{u32 x=r2,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,7097640u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=7097616u;goto out_flags;}goto L6c4d10;}
L6c4d31:steps+=1;
goto L6c4d72;
L6c4d33:steps+=7;
r0=r6;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7097659u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7097659u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c4d7e;
L6c4d41:steps+=6;
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=r7;
r3=(1u+r0);
r6=255u;
{u32 x=r5,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=r0;
L6c4d51:steps+=12;
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7097684u;if(X->exec(X->cpu,31,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7097684u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),7097686u);
{u32 x=r2,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(24u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r1),r0,7097705u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=7097681u;goto out_flags;}goto L6c4d51;}
L6c4d72:steps+=3;
r3=LD(u32,4,(28u+r4),7097714u);
r5=LD(u32,4,(32u+r4),7097718u);
r6=LD(u32,4,(20u+r4),7097722u);
L6c4d7e:steps+=2;
{u32 x=LD(u32,4,(16u+r4),7097726u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7097108u;goto out_flags;}goto L6c4b14;}
L6c4d88:steps+=8;
r0=LD(u32,4,(24u+r4),7097736u);
r6=LD(u32,4,(40u+r4),7097740u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r4),7097750u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,7097754u);
ST(u32,4,(40u+r4),r6,7097758u);
if((sf^of)){if(steps>=X->end){pc=7097088u;goto out_flags;}goto L6c4b00;}
L6c4da8:steps+=6;
{u32 x=LD(u32,4,r4,7097768u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7097769u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7097770u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7097771u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7097775u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c4db0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7097776u:goto L6c4db0;
case 7097803u:goto L6c4dcb;
case 7097826u:goto L6c4de2;
case 7097848u:goto L6c4df8;
case 7097852u:goto L6c4dfc;
case 7097862u:goto L6c4e06;
case 7097864u:goto L6c4e08;
case 7097872u:goto L6c4e10;
case 7097886u:goto L6c4e1e;
case 7097899u:goto L6c4e2b;
case 7097915u:goto L6c4e3b;
case 7097926u:goto L6c4e46;
case 7097928u:goto L6c4e48;
case 7097939u:goto L6c4e53;
case 7097950u:goto L6c4e5e;
case 7097952u:goto L6c4e60;
case 7097956u:goto L6c4e64;
case 7097962u:goto L6c4e6a;
case 7097974u:goto L6c4e76;
case 7097976u:goto L6c4e78;
case 7097986u:goto L6c4e82;
case 7097992u:goto L6c4e88;
case 7098003u:goto L6c4e93;
case 7098005u:goto L6c4e95;
case 7098009u:goto L6c4e99;
case 7098013u:goto L6c4e9d;
case 7098017u:goto L6c4ea1;
case 7098024u:goto L6c4ea8;
case 7098028u:goto L6c4eac;
case 7098032u:goto L6c4eb0;
case 7098036u:goto L6c4eb4;
case 7098043u:goto L6c4ebb;
case 7098045u:goto L6c4ebd;
case 7098055u:goto L6c4ec7;
case 7098066u:goto L6c4ed2;
case 7098073u:goto L6c4ed9;
case 7098084u:goto L6c4ee4;
case 7098086u:goto L6c4ee6;
case 7098096u:goto L6c4ef0;
case 7098106u:goto L6c4efa;
case 7098108u:goto L6c4efc;
case 7098120u:goto L6c4f08;
case 7098125u:goto L6c4f0d;
case 7098129u:goto L6c4f11;
case 7098159u:goto L6c4f2f;
case 7098176u:goto L6c4f40;
case 7098215u:goto L6c4f67;
case 7098220u:goto L6c4f6c;
case 7098225u:goto L6c4f71;
case 7098233u:goto L6c4f79;
case 7098259u:goto L6c4f93;
case 7098264u:goto L6c4f98;
case 7098269u:goto L6c4f9d;
case 7098277u:goto L6c4fa5;
case 7098279u:goto L6c4fa7;
case 7098284u:goto L6c4fac;
case 7098288u:goto L6c4fb0;
case 7098293u:goto L6c4fb5;
case 7098301u:goto L6c4fbd;
case 7098331u:goto L6c4fdb;
case 7098343u:goto L6c4fe7;
case 7098382u:goto L6c500e;
case 7098384u:goto L6c5010;
case 7098410u:goto L6c502a;
case 7098420u:goto L6c5034;
case 7098457u:goto L6c5059;
case 7098461u:goto L6c505d;
case 7098469u:goto L6c5065;
case 7098477u:goto L6c506d;
case 7098509u:goto L6c508d;
case 7098510u:goto L6c508e;
default:goto out_flags;}
L6c4db0:steps+=12;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7097779u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7097780u);r4=p;}
r6=r0;
r0=LD(u32,4,(0u+r6),7097783u);
r3=LD(u32,4,(36u+r6),7097785u);
r2=LD(u32,4,(124u+r0),7097788u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7097791u);r4=p;}
r7=LD(u32,4,(40u+r6),7097792u);
r1=r6;
ST(u32,4,(32u+r4),r3,7097797u);
{u32 t=r2,p=r4-4;ST(u32,4,p,7097803u,7097801u);r4=p;pc=t;goto out;}
L6c4dcb:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(36u+r6),7097805u);
ST(u32,4,(28u+r4),r6,7097808u);
ST(u32,4,(16u+r4),0u,7097812u);
if(((sf^of)|zf))goto L6c508e;
L6c4de2:steps+=8;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r7;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r3=(0u+r0+(r1<<2));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7097837u);r4=p;}
ST(u32,4,(28u+r4),r7,7097838u);
ST(u32,4,(40u+r4),r3,7097842u);
goto L6c4dfc;
L6c4df8:steps+=1;
r7=LD(u32,4,(28u+r4),7097848u);
L6c4dfc:steps+=3;
r5=r7;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c506d;
L6c4e06:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6c4e08:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7097864u),y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c4e2b;
L6c4e10:steps+=6;
r2=r6;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(0u+r3+(r2<<2));
if(!(sf^of)){if(steps>=X->end){pc=7097864u;goto out_flags;}goto L6c4e08;}
L6c4e1e:steps+=3;
ST(u32,4,(24u+r4),r3,7097886u);
ST(u32,4,(16u+r4),r5,7097890u);
goto L6c4ebd;
L6c4e2b:steps+=5;
r1=LD(u32,4,(20u+r4),7097899u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r3,7097905u);
ST(u32,4,(16u+r4),r5,7097909u);
if(((sf^of)|zf))goto L6c4e46;
L6c4e3b:steps+=3;
r7=LD(u32,4,(4294967292u+r3),7097915u);
{u32 x=r7,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L6c4e48;
L6c4e46:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6c4e48:steps+=4;
r0=LD(u32,4,(36u+r4),7097928u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c4e5e;
L6c4e53:steps+=3;
r2=LD(u32,4,(4u+r3),7097939u);
{u32 x=r2,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L6c4e60;
L6c4e5e:steps+=1;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6c4e60:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c4e76;
L6c4e64:steps+=2;
{u32 x=r5,y=(LD(u32,4,(28u+r4),7097956u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c4e76;
L6c4e6a:steps+=3;
r1=LD(u32,4,(4294967292u+r3+(r6<<2)),7097962u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6c4e78;
L6c4e76:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6c4e78:steps+=3;
{u32 x=LD(u32,4,(20u+r4),7097976u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(16u+r4),7097980u);
if(!(sf^of))goto L6c4e93;
L6c4e82:steps+=2;
{u32 x=r5,y=(LD(u32,4,(28u+r4),7097986u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c4e93;
L6c4e88:steps+=3;
r0=LD(u32,4,(4u+r3+(r6<<2)),7097992u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6c4e95;
L6c4e93:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c4e95:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c4ea8;
L6c4e99:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c4ebb;
L6c4e9d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c4ea8;
L6c4ea1:steps+=2;
r7=1u;
goto L6c4ebd;
L6c4ea8:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c4ebb;
L6c4eac:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c4ebb;
L6c4eb0:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c4ebb;
L6c4eb4:steps+=2;
r7=2u;
goto L6c4ebd;
L6c4ebb:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6c4ebd:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r3;
if((sf^of))goto L6c506d;
L6c4ec7:steps+=3;
r0=LD(u32,4,(36u+r4),7098055u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,7098062u);
L6c4ed2:steps+=2;
{u32 x=LD(u32,4,(20u+r4),7098066u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c4ee4;
L6c4ed9:steps+=3;
r1=LD(u32,4,(4294967292u+r3),7098073u);
{u32 x=r1,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L6c4ee6;
L6c4ee4:steps+=1;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6c4ee6:steps+=3;
r0=LD(u32,4,(44u+r4),7098086u);
{u32 x=LD(u32,4,(20u+r4),7098090u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c4efa;
L6c4ef0:steps+=3;
r0=LD(u32,4,(4u+r3),7098096u);
{u32 x=r0,y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6c4efc;
L6c4efa:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c4efc:steps+=2;
{u32 x=LD(u32,4,(0u+r3),7098108u),y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c4f98;
L6c4f08:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c4f6c;
L6c4f0d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c4f79;
L6c4f11:steps+=10;
r7=(0u+(r6<<2));
r1=(0u+r7+(r3<<0));
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7098149u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7098149u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c5065;
L6c4f2f:steps+=4;
r5=(1u+r0);
r6=255u;
ST(u32,4,(24u+r4),r0,7098167u);
goto L6c4f40;
L6c4f40:steps+=14;
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7098179u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7098179u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r1),7098192u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,7098204u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(24u+r4),7098208u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,7098208u);}
if(!zf){if(steps>=X->end){pc=7098176u;goto out_flags;}goto L6c4f40;}
L6c4f67:steps+=1;
goto L6c505d;
L6c4f6c:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c4f79;
L6c4f71:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c5010;
L6c4f79:steps+=8;
r1=r6;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(0u+r3+(r1<<2));
ST(u32,4,(16u+r4),r5,7098245u);
ST(u32,4,(24u+r4),r3,7098249u);
if(!(sf^of)){if(steps>=X->end){pc=7098066u;goto out_flags;}goto L6c4ed2;}
L6c4f93:steps+=1;
goto L6c506d;
L6c4f98:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c4fa7;
L6c4f9d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c5065;
L6c4fa5:steps+=1;
goto L6c4fbd;
L6c4fa7:steps+=2;
{u32 x=r7,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c4fb5;
L6c4fac:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c4fbd;
L6c4fb0:steps+=1;
goto L6c5065;
L6c4fb5:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c5065;
L6c4fbd:steps+=10;
r7=(0u+(r6<<2));
r1=(0u+r7+(r3<<0));
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7098321u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7098321u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c5065;
L6c4fdb:steps+=3;
r5=(1u+r0);
r6=255u;
ST(u32,4,(24u+r4),r0,7098339u);
L6c4fe7:steps+=14;
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7098346u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7098346u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r1),7098359u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,7098371u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(24u+r4),7098375u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,7098375u);}
if(!zf){if(steps>=X->end){pc=7098343u;goto out_flags;}goto L6c4fe7;}
L6c500e:steps+=1;
goto L6c505d;
L6c5010:steps+=10;
r7=(0u+(r6<<2));
r1=(0u+r7+(r3<<0));
r0=r7;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7098404u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7098404u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c5065;
L6c502a:steps+=3;
r5=(1u+r0);
r6=255u;
r3=r0;
L6c5034:steps+=14;
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7098423u;if(X->exec(X->cpu,31,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7098423u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r1),7098436u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r0,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r1),r2,7098448u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=7098420u;goto out_flags;}goto L6c5034;}
L6c5059:steps+=1;
r3=LD(u32,4,(24u+r4),7098457u);
L6c505d:steps+=2;
r6=LD(u32,4,(32u+r4),7098461u);
r5=LD(u32,4,(16u+r4),7098465u);
L6c5065:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7097862u;goto out_flags;}goto L6c4e06;}
L6c506d:steps+=8;
r0=LD(u32,4,(20u+r4),7098477u);
r3=LD(u32,4,(40u+r4),7098481u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(LD(u32,4,(36u+r4),7098491u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,7098495u);
ST(u32,4,(40u+r4),r3,7098499u);
if((sf^of)){if(steps>=X->end){pc=7097848u;goto out_flags;}goto L6c4df8;}
L6c508d:steps+=1;
{u32 x=LD(u32,4,r4,7098509u);r4+=4;r5=x;}
L6c508e:steps+=5;
{u32 x=LD(u32,4,r4,7098510u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7098511u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7098512u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7098516u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c50c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7098560u:goto L6c50c0;
case 7098705u:goto L6c5151;
case 7098724u:goto L6c5164;
case 7098765u:goto L6c518d;
case 7098769u:goto L6c5191;
case 7098791u:goto L6c51a7;
case 7098796u:goto L6c51ac;
case 7098827u:goto L6c51cb;
case 7098832u:goto L6c51d0;
case 7098844u:goto L6c51dc;
case 7098862u:goto L6c51ee;
case 7098886u:goto L6c5206;
case 7098896u:goto L6c5210;
case 7098906u:goto L6c521a;
case 7098909u:goto L6c521d;
default:goto out_flags;}
L6c50c0:steps+=41;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7098560u);r4=p;}
{u32 x=7792595u,p=r4-4;ST(u32,4,p,x,7098562u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7098567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7098573u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7098577u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7098578u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7098579u);r4=p;}
r0=LD(u32,4,(8474856u),7098580u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7098587u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,7098592u);
r5=LD(u32,4,(68u+r4),7098598u);
ST(u32,4,(20u+r4),r6,7098602u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(32u+r6);
ST(u32,4,(32u+r4),r3,7098611u);
ST(u32,4,(24u+r7),15u,7098615u);
ST(u32,4,(20u+r7),r3,7098622u);
ST(u8,1,(4u+r7),((r3>>0)&255u),7098625u);
r0=LD(u32,4,(84u+r4),7098628u);
ST(u8,1,(32u+r4),1u,7098632u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7098637u;if(X->exec(X->cpu,4,70171183851652ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7098637u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7098643u;if(X->exec(X->cpu,30,67697274519620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7098643u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(24u+r6),r0,7098646u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7098649u;if(X->exec(X->cpu,30,67697274519616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7098649u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(29u+r6),((r3>>0)&255u),7098652u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7098655u;if(X->exec(X->cpu,4,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7098655u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(80u+r6),255u,7098659u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7098666u;if(X->exec(X->cpu,5,67697274519636ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7098666u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r6),r3,7098669u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7098672u;if(X->exec(X->cpu,4,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7098672u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(20u+r6),250u,7098676u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7098683u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7098683u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(30u+r6),((r3>>0)&255u),7098685u);
ST(u32,4,(76u+r6),r3,7098688u);
ST(u32,4,(72u+r6),2147483647u,7098691u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7098698u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7098698u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L6c518d;
L6c5151:steps+=8;
r2=LD(u32,4,(0u+r5),7098705u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7098708u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7098708u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(28u+r2),7098710u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7098713u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7098713u;}LOAD_REGS;LOAD_FLAGS;
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7098719u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,7098724u,7098722u);r4=p;pc=t;goto out;}
L6c5164:steps+=12;
r1=LD(u32,4,(8546708u),7098724u);
r2=LD(u32,4,(192u+r1),7098730u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(16u+r4),r0,7098745u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7098749u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7098749u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7098753u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7098753u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7098757u;if(X->exec(X->cpu,4,70171183851652ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7098757u;}LOAD_REGS;LOAD_FLAGS;
goto L6c5191;
L6c518d:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7098765u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7098765u;}LOAD_REGS;LOAD_FLAGS;
L6c5191:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7098769u;if(X->exec(X->cpu,4,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7098769u;}LOAD_REGS;LOAD_FLAGS;
r1=r5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7098775u;if(X->exec(X->cpu,5,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7098775u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7098777u;if(X->exec(X->cpu,24,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7098777u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7098781u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7098781u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r5),7098786u);
if(!zf)goto L6c51cb;
L6c51a7:steps+=2;
r2=LD(u32,4,(16u+r0),7098791u);
{u32 t=r2,p=r4-4;ST(u32,4,p,7098796u,7098794u);r4=p;pc=t;goto out;}
L6c51ac:steps+=10;
r1=LD(u32,4,(8546708u),7098796u);
r2=LD(u32,4,(196u+r1),7098802u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(16u+r4),r0,7098817u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7098821u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7098821u;}LOAD_REGS;LOAD_FLAGS;
goto L6c51dc;
L6c51cb:steps+=2;
r2=LD(u32,4,(4u+r0),7098827u);
{u32 t=r2,p=r4-4;ST(u32,4,p,7098832u,7098830u);r4=p;pc=t;goto out;}
L6c51d0:steps+=3;
ST(u32,4,(16u+r4),r0,7098832u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7098836u;if(X->exec(X->cpu,17,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7098836u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7098840u;if(X->exec(X->cpu,18,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7098840u;}LOAD_REGS;LOAD_FLAGS;
L6c51dc:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7098844u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7098846u;if(X->exec(X->cpu,5,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7098846u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7098849u);r4=p;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7098854u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7098862u,7098857u);r4=p;pc=t;goto out;}
L6c51ee:steps+=9;
ST(u32,4,(60u+r6),r5,7098862u);
ST(u8,1,(28u+r6),((r3>>0)&255u),7098865u);
ST(u32,4,(8u+r6),r3,7098868u);
r2=LD(u32,4,(0u+r5),7098871u);
r2=LD(u32,4,(28u+r2),7098874u);
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7098881u);r4=p;}
r1=r5;
{u32 t=r2,p=r4-4;ST(u32,4,p,7098886u,7098884u);r4=p;pc=t;goto out;}
L6c5206:steps+=3;
{u32 x=LD(u32,4,(64u+r4),7098886u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r6),r0,7098891u);
if(cf)goto L6c521d;
L6c5210:steps+=3;
r0=LD(u32,4,(44u+r4),7098896u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7098900u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7098906u,7098901u);r4=p;pc=t;goto out;}
L6c521a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c521d:steps+=9;
r0=r6;
r1=LD(u32,4,(24u+r4),7098911u);
ST(u32,4,(0u+X->fs),r1,7098915u);
{u32 x=LD(u32,4,r4,7098922u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7098923u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7098924u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7098925u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7098929u);r4+=52;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c5240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7098944u:goto L6c5240;
case 7099069u:goto L6c52bd;
case 7099123u:goto L6c52f3;
case 7099133u:goto L6c52fd;
case 7099143u:goto L6c5307;
case 7099146u:goto L6c530a;
default:goto out_flags;}
L6c5240:steps+=38;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7098944u);r4=p;}
{u32 x=7792547u,p=r4-4;ST(u32,4,p,x,7098946u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7098951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7098957u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7098958u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7098959u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7098960u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7098961u);r4=p;}
r0=LD(u32,4,(8474856u),7098962u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7098969u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,7098974u);
r5=LD(u32,4,(64u+r4),7098980u);
ST(u32,4,(16u+r4),r6,7098984u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=(32u+r6);
ST(u32,4,(28u+r4),r3,7098993u);
ST(u32,4,(24u+r7),15u,7098997u);
ST(u32,4,(20u+r7),r3,7099004u);
ST(u8,1,(4u+r7),((r3>>0)&255u),7099007u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7099010u;if(X->exec(X->cpu,4,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099010u;}LOAD_REGS;LOAD_FLAGS;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(28u+r4),((r0>>0)&255u),7099016u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7099020u;if(X->exec(X->cpu,5,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099020u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099022u;if(X->exec(X->cpu,4,70171183851648ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099022u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7099028u);r4=p;}
ST(u8,1,(30u+r6),((r0>>0)&255u),7099030u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7099033u;if(X->exec(X->cpu,5,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099033u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7099036u);r4=p;}
r0=(44u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7099041u);r4=p;}
r1=r7;
ST(u32,4,(24u+r6),r3,7099044u);
ST(u32,4,(80u+r6),255u,7099047u);
ST(u32,4,(16u+r6),r3,7099054u);
ST(u32,4,(20u+r6),250u,7099057u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7099069u,7099064u);r4=p;pc=t;goto out;}
L6c52bd:steps+=18;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099069u;if(X->exec(X->cpu,4,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099069u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(76u+r4),7099073u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7099077u;if(X->exec(X->cpu,5,67697274519616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099077u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099080u;if(X->exec(X->cpu,4,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099080u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(72u+r6),r1,7099084u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7099087u;if(X->exec(X->cpu,5,67697274519620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099087u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(60u+r6),r5,7099090u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7099093u;if(X->exec(X->cpu,4,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099093u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(29u+r6),((r3>>0)&255u),7099097u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7099100u;if(X->exec(X->cpu,5,67697274519636ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099100u;}LOAD_REGS;LOAD_FLAGS;
ST(u8,1,(28u+r6),((r3>>0)&255u),7099103u);
ST(u32,4,(8u+r6),r3,7099106u);
ST(u32,4,(76u+r6),r3,7099109u);
r2=LD(u32,4,(0u+r5),7099112u);
r0=LD(u32,4,(28u+r2),7099115u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7099118u);r4=p;}
r1=r5;
{u32 t=r0,p=r4-4;ST(u32,4,p,7099123u,7099121u);r4=p;pc=t;goto out;}
L6c52f3:steps+=3;
{u32 x=LD(u32,4,(60u+r4),7099123u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r6),r0,7099128u);
if(cf)goto L6c530a;
L6c52fd:steps+=3;
r1=LD(u32,4,(40u+r4),7099133u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7099137u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7099143u,7099138u);r4=p;pc=t;goto out;}
L6c5307:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c530a:steps+=9;
r0=r6;
r1=LD(u32,4,(20u+r4),7099148u);
ST(u32,4,(0u+X->fs),r1,7099152u);
{u32 x=LD(u32,4,r4,7099159u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7099160u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7099161u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7099162u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7099166u);r4+=52;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c5330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7099184u:goto L6c5330;
case 7099202u:goto L6c5342;
case 7099211u:goto L6c534b;
case 7099226u:goto L6c535a;
case 7099250u:goto L6c5372;
case 7099258u:goto L6c537a;
case 7099270u:goto L6c5386;
case 7099278u:goto L6c538e;
case 7099293u:goto L6c539d;
case 7099296u:goto L6c53a0;
case 7099299u:goto L6c53a3;
case 7099302u:goto L6c53a6;
case 7099328u:goto L6c53c0;
case 7099332u:goto L6c53c4;
case 7099340u:goto L6c53cc;
case 7099369u:goto L6c53e9;
case 7099382u:goto L6c53f6;
case 7099386u:goto L6c53fa;
case 7099395u:goto L6c5403;
case 7099405u:goto L6c540d;
case 7099411u:goto L6c5413;
case 7099422u:goto L6c541e;
case 7099428u:goto L6c5424;
case 7099432u:goto L6c5428;
case 7099433u:goto L6c5429;
default:goto out_flags;}
L6c5330:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7099184u);r4=p;}
{u32 x=LD(u32,4,(8u+r1),7099185u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,7099185u);}
{u32 x=LD(u8,1,(28u+r1),7099189u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(8u+r1),7099193u);
if(!zf)goto L6c5429;
L6c5342:steps+=3;
{u32 x=LD(u8,1,(30u+r1),7099202u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7099206u;if(X->exec(X->cpu,4,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099206u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L6c53a0;
L6c534b:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099211u;if(X->exec(X->cpu,4,66322884984900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099211u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099214u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099214u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099216u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099216u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099218u;if(X->exec(X->cpu,4,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099218u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L6c537a;
L6c535a:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099226u;if(X->exec(X->cpu,32,66322884984916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099226u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099229u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099229u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099232u;if(X->exec(X->cpu,4,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099232u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099235u;if(X->exec(X->cpu,30,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099235u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099238u;if(X->exec(X->cpu,4,66322884984900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099238u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099241u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099241u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099243u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099243u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c53a6;
L6c5372:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099250u;if(X->exec(X->cpu,4,66322884984900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099250u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(76u+r1),r2,7099253u);
goto L6c53a3;
L6c537a:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099258u;if(X->exec(X->cpu,4,66322884984900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099258u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099261u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099261u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099263u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099263u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L6c538e;
L6c5386:steps+=3;
{u32 x=r2,y=(LD(u32,4,(76u+r1),7099270u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(72u+r1),7099273u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c539d;
L6c538e:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099278u;if(X->exec(X->cpu,4,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099278u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099281u;if(X->exec(X->cpu,4,66322884984900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099281u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099284u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099284u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099286u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099286u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c53a6;
L6c539d:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099293u;if(X->exec(X->cpu,4,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099293u;}LOAD_REGS;LOAD_FLAGS;
L6c53a0:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099296u;if(X->exec(X->cpu,32,66322884984916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099296u;}LOAD_REGS;LOAD_FLAGS;
L6c53a3:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099299u;if(X->exec(X->cpu,5,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099299u;}LOAD_REGS;LOAD_FLAGS;
L6c53a6:steps+=10;
r0=LD(u32,4,(60u+r1),7099302u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7099305u;if(X->exec(X->cpu,4,66322884984836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099305u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(12u+r0),7099308u);
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r4),r2,7099313u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7099316u;if(X->exec(X->cpu,17,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099316u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099319u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099319u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099321u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099321u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c53c4;
L6c53c0:steps+=1;
ST(u8,1,(28u+r1),1u,7099328u);
L6c53c4:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7099332u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(29u+r1),7099333u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c53fa;
L6c53cc:steps+=11;
r0=LD(u32,4,(16u+r1),7099340u);
{u32 x=r0,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7099346u);r4=p;}
r2=(u32)((i32)r0>>31);
r7=255u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099353u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099353u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,(20u+r1),7099355u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r1),z,7099355u);}
{u32 x=LD(u32,4,(20u+r1),7099359u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7099363u);r4+=4;r7=x;}
ST(u32,4,(16u+r1),r2,7099364u);
if(!((sf^of)|zf))goto L6c53fa;
L6c53e9:steps+=3;
{u32 x=LD(u32,4,(80u+r1),7099369u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r1),0u,7099373u);
if(!((sf^of)|zf))goto L6c53fa;
L6c53f6:steps+=1;
ST(u8,1,(28u+r1),1u,7099382u);
L6c53fa:steps+=2;
{u32 x=LD(u32,4,(72u+r1),7099386u),y=(2147483647u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c5428;
L6c5403:steps+=3;
{u32 x=LD(u32,4,(24u+r1),7099395u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r1),z,7099395u);}
{u32 x=LD(u32,4,(24u+r1),7099399u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6c5428;
L6c540d:steps+=2;
{u32 x=LD(u32,4,(80u+r1),7099405u),y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(80u+r1),z,7099405u);}
if(!sf)goto L6c5428;
L6c5413:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r1),0u,7099413u);
if(!zf)goto L6c5424;
L6c541e:steps+=2;
{u32 x=LD(u32,4,(20u+r1),7099422u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6c5428;
L6c5424:steps+=1;
ST(u8,1,(28u+r1),1u,7099428u);
L6c5428:steps+=1;
{u32 x=LD(u32,4,r4,7099432u);r4+=4;r3=x;}
L6c5429:steps+=2;
{u32 x=LD(u32,4,r4,7099433u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7099434u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c5430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7099440u:goto L6c5430;
case 7099456u:goto L6c5440;
case 7099482u:goto L6c545a;
case 7099488u:goto L6c5460;
case 7099490u:goto L6c5462;
case 7099500u:goto L6c546c;
case 7099506u:goto L6c5472;
case 7099531u:goto L6c548b;
case 7099597u:goto L6c54cd;
case 7099599u:goto L6c54cf;
case 7099620u:goto L6c54e4;
case 7099665u:goto L6c5511;
case 7099675u:goto L6c551b;
case 7099691u:goto L6c552b;
case 7099699u:goto L6c5533;
case 7099711u:goto L6c553f;
default:goto out_flags;}
L6c5430:steps+=5;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7099443u);r4=p;}
r6=r0;
{u32 x=LD(u8,1,(28u+r6),7099446u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c553f;
L6c5440:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099456u;if(X->exec(X->cpu,17,67697274519572ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099456u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099459u;if(X->exec(X->cpu,20,70239903328064ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099459u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099465u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099465u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099469u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099469u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099471u;if(X->exec(X->cpu,36,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099471u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099475u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099475u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L6c5460;
L6c545a:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099482u;if(X->exec(X->cpu,5,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099482u;}LOAD_REGS;LOAD_FLAGS;
goto L6c5462;
L6c5460:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099488u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099488u;}LOAD_REGS;LOAD_FLAGS;
L6c5462:steps+=3;
r1=LD(u32,4,(60u+r6),7099490u);
r0=r7;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,7099500u,7099495u);r4=p;pc=t;goto out;}
L6c546c:steps+=2;
{u32 x=LD(u8,1,(29u+r6),7099500u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c54cf;
L6c5472:steps+=6;
r0=LD(u32,4,(16u+r6),7099506u);
r1=LD(u32,4,(8546708u),7099509u);
{u32 x=128u,p=r4-4;ST(u32,4,p,x,7099515u);r4=p;}
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7099520u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7099525u);r4=p;}
{u32 t=5561600u,p=r4-4;ST(u32,4,p,7099531u,7099526u);r4=p;pc=t;goto out;}
L6c548b:steps+=16;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099531u;if(X->exec(X->cpu,4,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099531u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099535u;if(X->exec(X->cpu,27,70239903327840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099535u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099543u;if(X->exec(X->cpu,40,67113158967300ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099543u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(16777215u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u16,2,(4u+r4),7099553u);
{u32 x=r0,y=(3072u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r4),r0,7099563u);
r0=(24u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=7099571u;if(X->exec(X->cpu,41,67113158967304ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099571u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099575u;if(X->exec(X->cpu,42,67216238182408ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099575u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(8u+r4),7099579u);
{u32 k=(24u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7099588u;if(X->exec(X->cpu,41,67113158967300ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099588u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=5049296u,p=r4-4;ST(u32,4,p,7099597u,7099592u);r4=p;pc=t;goto out;}
L6c54cd:steps+=1;
goto L6c54e4;
L6c54cf:steps+=5;
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7099604u);r4=p;}
r1=r2;
r0=(28u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,7099620u,7099615u);r4=p;pc=t;goto out;}
L6c54e4:steps+=13;
r1=LD(u32,4,(0u+r0),7099620u);
r2=LD(u32,4,(4u+r0),7099622u);
ST(u32,4,(8u+r4),r1,7099625u);
r1=LD(u32,4,(8u+r0),7099629u);
ST(u32,4,(12u+r4),r2,7099632u);
r2=LD(u32,4,(12u+r0),7099636u);
r0=LD(u32,4,(80u+r6),7099639u);
ST(u32,4,(20u+r4),r2,7099642u);
ST(u32,4,(16u+r4),r1,7099646u);
ST(u32,4,(20u+r4),r0,7099650u);
r0=(8u+r4);
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,7099665u,7099660u);r4=p;pc=t;goto out;}
L6c5511:steps+=4;
r1=LD(u32,4,(60u+r6),7099665u);
r2=LD(u32,4,(0u+r1),7099668u);
r0=LD(u32,4,(4u+r2),7099670u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7099675u,7099673u);r4=p;pc=t;goto out;}
L6c551b:steps+=4;
ST(u32,4,(8u+r4),r0,7099675u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7099679u;if(X->exec(X->cpu,17,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099679u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099683u;if(X->exec(X->cpu,18,67697274519556ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099683u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7099691u,7099686u);r4=p;pc=t;goto out;}
L6c552b:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7099691u;if(X->exec(X->cpu,4,67697274519552ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7099691u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7099693u);r4=p;}
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7099699u,7099694u);r4=p;pc=t;goto out;}
L6c5533:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7099699u);r4=p;}
{u32 x=r6,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7099703u);r4=p;}
r0=r7;
{u32 t=5196656u,p=r4-4;ST(u32,4,p,7099711u,7099706u);r4=p;pc=t;goto out;}
L6c553f:steps+=3;
{u32 x=LD(u32,4,r4,7099711u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7099715u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c5610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7099920u:goto L6c5610;
case 7099938u:goto L6c5622;
case 7099948u:goto L6c562c;
case 7099955u:goto L6c5633;
case 7099961u:goto L6c5639;
case 7099964u:goto L6c563c;
default:goto out_flags;}
L6c5610:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7099920u);r4=p;}
r6=r1;
r0=LD(u32,4,(60u+r6),7099923u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7099926u);r4=p;}
ST(u32,4,(0u+r6),8153588u,7099927u);
{u32 t=7567975u,p=r4-4;ST(u32,4,p,7099938u,7099933u);r4=p;pc=t;goto out;}
L6c5622:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
{u32 t=5875040u,p=r4-4;ST(u32,4,p,7099948u,7099943u);r4=p;pc=t;goto out;}
L6c562c:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7099948u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c563c;
L6c5633:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7099955u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7099961u,7099956u);r4=p;pc=t;goto out;}
L6c5639:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c563c:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7099966u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7099967u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c5670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7100016u:goto L6c5670;
case 7100041u:goto L6c5689;
case 7100053u:goto L6c5695;
case 7100070u:goto L6c56a6;
case 7100087u:goto L6c56b7;
case 7100108u:goto L6c56cc;
case 7100113u:goto L6c56d1;
default:goto out_flags;}
L6c5670:steps+=11;
r0=LD(u32,4,(8u+r4),7100016u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7100020u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7100021u);r4=p;}
r7=LD(u32,4,(12u+r4),7100022u);
r6=r1;
r2=LD(u32,4,(0u+r6),7100028u);
{u32 x=LD(u32,4,(20u+r6),7100030u),y=(r0)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,7100030u);}
r0=LD(u32,4,(4u+r2),7100033u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7100036u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7100037u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7100041u,7100039u);r4=p;pc=t;goto out;}
L6c5689:steps+=6;
r2=LD(u32,4,(0u+r6),7100041u);
r0=LD(u32,4,(4u+r2),7100043u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7100046u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7100047u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,7100053u,7100051u);r4=p;pc=t;goto out;}
L6c5695:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100053u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100053u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100055u;if(X->exec(X->cpu,4,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100055u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100059u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100059u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100061u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100061u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100063u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100063u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L6c56d1;
L6c56a6:steps+=7;
r2=LD(u32,4,(0u+r6),7100070u);
r0=LD(u32,4,(72u+r2),7100072u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7100078u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100078u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7100081u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,7100087u,7100085u);r4=p;pc=t;goto out;}
L6c56b7:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100087u;if(X->exec(X->cpu,4,67216238182420ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100087u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r6),7100091u);
r0=LD(u32,4,(72u+r2),7100093u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7100099u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100099u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,7100102u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,7100108u,7100106u);r4=p;pc=t;goto out;}
L6c56cc:steps+=3;
{u32 x=LD(u32,4,r4,7100108u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7100109u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7100110u);r4+=20;goto out;}
L6c56d1:steps+=4;
{u32 x=LD(u32,4,r4,7100113u);r4+=4;r7=x;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7100114u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100114u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=LD(u32,4,r4,7100116u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7100117u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c56e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7100128u:goto L6c56e0;
case 7100159u:goto L6c56ff;
case 7100188u:goto L6c571c;
case 7100206u:goto L6c572e;
case 7100220u:goto L6c573c;
case 7100229u:goto L6c5745;
case 7100239u:goto L6c574f;
case 7100243u:goto L6c5753;
case 7100266u:goto L6c576a;
case 7100270u:goto L6c576e;
case 7100293u:goto L6c5785;
case 7100317u:goto L6c579d;
case 7100319u:goto L6c579f;
case 7100332u:goto L6c57ac;
case 7100336u:goto L6c57b0;
case 7100361u:goto L6c57c9;
case 7100377u:goto L6c57d9;
case 7100379u:goto L6c57db;
case 7100389u:goto L6c57e5;
case 7100409u:goto L6c57f9;
case 7100447u:goto L6c581f;
case 7100449u:goto L6c5821;
case 7100483u:goto L6c5843;
case 7100502u:goto L6c5856;
default:goto out_flags;}
L6c56e0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7100128u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7100137u);r4=p;}
r6=r1;
r1=LD(u32,4,(32u+r6),7100140u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7100146u);r4=p;}
r7=LD(u32,4,(8u+r5),7100147u);
ST(u32,4,(44u+r6),4294967295u,7100150u);
if(!zf)goto L6c572e;
L6c56ff:steps+=12;
{u32 x=LD(u8,1,(16u+r5),7100159u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7100163u;if(X->exec(X->cpu,4,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100163u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r6),7100166u);
r2=LD(u32,4,(44u+r0),7100168u);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7100174u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7100178u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100178u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7100181u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7100182u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7100188u,7100186u);r4=p;pc=t;goto out;}
L6c571c:steps+=7;
ST(u32,4,(32u+r6),1u,7100188u);
ST(u32,4,(36u+r6),r7,7100195u);
{u32 x=LD(u32,4,r4,7100198u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7100199u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7100202u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7100203u);r4+=16;goto out;}
L6c572e:steps+=4;
r0=LD(u32,4,(36u+r6),7100206u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r6),r0,7100211u);
if(zf)goto L6c5856;
L6c573c:steps+=2;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c5856;
L6c5745:steps+=5;
r0=LD(u32,4,(0u+r6),7100229u);
r2=LD(u32,4,(64u+r0),7100231u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7100234u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7100239u,7100237u);r4=p;pc=t;goto out;}
L6c574f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c579f;
L6c5753:steps+=10;
r1=LD(u32,4,(32u+r6),7100243u);
r0=LD(u32,4,(0u+r6),7100246u);
r2=LD(u32,4,(64u+r0),7100248u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7100261u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7100266u,7100264u);r4=p;pc=t;goto out;}
L6c576a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c579f;
L6c576e:steps+=10;
r1=LD(u32,4,(32u+r6),7100270u);
r0=LD(u32,4,(0u+r6),7100273u);
r2=LD(u32,4,(12u+r0),7100275u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7100288u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7100293u,7100291u);r4=p;pc=t;goto out;}
L6c5785:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100293u;if(X->exec(X->cpu,4,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100293u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(32u+r6),7100296u);
r0=LD(u32,4,(0u+r6),7100299u);
r2=LD(u32,4,(48u+r0),7100301u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7100307u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100307u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7100310u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7100312u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7100317u,7100315u);r4=p;pc=t;goto out;}
L6c579d:steps+=1;
goto L6c57e5;
L6c579f:steps+=6;
r1=LD(u32,4,(32u+r6),7100319u);
r0=LD(u32,4,(0u+r6),7100322u);
r2=LD(u32,4,(64u+r0),7100324u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7100327u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7100332u,7100330u);r4=p;pc=t;goto out;}
L6c57ac:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c57e5;
L6c57b0:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100336u;if(X->exec(X->cpu,4,70171183850992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100336u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(32u+r6),7100342u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7100345u;if(X->exec(X->cpu,4,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100345u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100348u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100348u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100350u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100350u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100352u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100352u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r6),7100357u);
if(!zf)goto L6c57db;
L6c57c9:steps+=7;
r2=LD(u32,4,(48u+r0),7100361u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7100367u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100367u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7100370u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7100372u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7100377u,7100375u);r4=p;pc=t;goto out;}
L6c57d9:steps+=1;
goto L6c57e5;
L6c57db:steps+=5;
r2=LD(u32,4,(12u+r0),7100379u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7100382u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100382u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7100384u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7100389u,7100387u);r4=p;pc=t;goto out;}
L6c57e5:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100389u;if(X->exec(X->cpu,4,70171183850992ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100389u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100395u;if(X->exec(X->cpu,4,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100395u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100398u;if(X->exec(X->cpu,36,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100398u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100400u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100400u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100402u;if(X->exec(X->cpu,5,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100402u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c5821;
L6c57f9:steps+=16;
{u32 x=LD(u8,1,(16u+r5),7100409u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(32u+r6),7100413u);
r0=LD(u32,4,(0u+r6),7100416u);
r0=LD(u32,4,(44u+r0),7100418u);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7100427u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7100433u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100433u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7100438u);r4=p;}
{u32 x=r2,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7100442u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,7100447u,7100445u);r4=p;pc=t;goto out;}
L6c581f:steps+=1;
goto L6c5843;
L6c5821:steps+=15;
{u32 x=LD(u8,1,(16u+r5),7100449u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7100453u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100453u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(32u+r6),7100455u);
r2=LD(u32,4,(0u+r6),7100458u);
r2=LD(u32,4,(8u+r2),7100460u);
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7100476u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7100477u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7100478u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7100483u,7100481u);r4=p;pc=t;goto out;}
L6c5843:steps+=7;
r0=LD(u32,4,(32u+r6),7100483u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),r0,7100496u);
ST(u32,4,(36u+r6),r7,7100499u);
L6c5856:steps+=5;
{u32 x=LD(u32,4,r4,7100502u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7100503u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7100506u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7100507u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c5860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7100512u:goto L6c5860;
case 7100556u:goto L6c588c;
case 7100560u:goto L6c5890;
case 7100586u:goto L6c58aa;
case 7100590u:goto L6c58ae;
default:goto out_flags;}
L6c5860:steps+=15;
r0=LD(u32,4,(12u+r4),7100512u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7100516u;if(X->exec(X->cpu,4,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100516u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7100520u);r4=p;}
r6=r1;
r1=LD(u32,4,(20u+r4),7100523u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7100527u;if(X->exec(X->cpu,5,67697274519608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100527u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r6),7100530u);
r2=LD(u32,4,(64u+r2),7100532u);
ST(u32,4,(48u+r6),r0,7100535u);
r0=LD(u32,4,(32u+r6),7100538u);
ST(u32,4,(52u+r6),r1,7100541u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7100544u);r4=p;}
r1=r6;
ST(u32,4,(44u+r6),4294967295u,7100547u);
{u32 t=r2,p=r4-4;ST(u32,4,p,7100556u,7100554u);r4=p;pc=t;goto out;}
L6c588c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c58ae;
L6c5890:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100560u;if(X->exec(X->cpu,4,70171183665020ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100560u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r6),7100566u);
r2=LD(u32,4,(84u+r0),7100568u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7100571u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7100573u);r4=p;}
r1=LD(u32,4,(16u+r4),7100574u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7100578u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100578u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7100581u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7100586u,7100584u);r4=p;pc=t;goto out;}
L6c58aa:steps+=2;
{u32 x=LD(u32,4,r4,7100586u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7100587u);r4+=20;goto out;}
L6c58ae:steps+=4;
r0=LD(u32,4,(8u+r4),7100590u);
ST(u32,4,(44u+r6),r0,7100594u);
{u32 x=LD(u32,4,r4,7100597u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7100598u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c58c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7100608u:goto L6c58c0;
case 7100644u:goto L6c58e4;
case 7100656u:goto L6c58f0;
case 7100660u:goto L6c58f4;
case 7100667u:goto L6c58fb;
case 7100669u:goto L6c58fd;
case 7100677u:goto L6c5905;
case 7100681u:goto L6c5909;
case 7100688u:goto L6c5910;
case 7100690u:goto L6c5912;
case 7100695u:goto L6c5917;
case 7100702u:goto L6c591e;
case 7100704u:goto L6c5920;
case 7100718u:goto L6c592e;
case 7100737u:goto L6c5941;
case 7100750u:goto L6c594e;
case 7100759u:goto L6c5957;
case 7100771u:goto L6c5963;
case 7100778u:goto L6c596a;
case 7100781u:goto L6c596d;
case 7100793u:goto L6c5979;
case 7100799u:goto L6c597f;
case 7100804u:goto L6c5984;
case 7100809u:goto L6c5989;
case 7100817u:goto L6c5991;
case 7100824u:goto L6c5998;
case 7100826u:goto L6c599a;
case 7100833u:goto L6c59a1;
case 7100836u:goto L6c59a4;
case 7100852u:goto L6c59b4;
case 7100867u:goto L6c59c3;
case 7100869u:goto L6c59c5;
case 7100871u:goto L6c59c7;
case 7100877u:goto L6c59cd;
case 7100882u:goto L6c59d2;
case 7100887u:goto L6c59d7;
case 7100895u:goto L6c59df;
case 7100902u:goto L6c59e6;
case 7100905u:goto L6c59e9;
case 7100917u:goto L6c59f5;
case 7100926u:goto L6c59fe;
case 7100929u:goto L6c5a01;
case 7100943u:goto L6c5a0f;
case 7100957u:goto L6c5a1d;
case 7100961u:goto L6c5a21;
case 7100966u:goto L6c5a26;
case 7100971u:goto L6c5a2b;
case 7100975u:goto L6c5a2f;
case 7100983u:goto L6c5a37;
case 7100987u:goto L6c5a3b;
case 7100992u:goto L6c5a40;
case 7101001u:goto L6c5a49;
case 7101014u:goto L6c5a56;
case 7101023u:goto L6c5a5f;
case 7101045u:goto L6c5a75;
default:goto out_flags;}
L6c58c0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7100608u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7100617u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7100618u);r4=p;}
r3=r1;
r0=LD(u32,4,(8u+r3),7100621u);
r5=(4u+r3);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7100627u);r4=p;}
r6=LD(u32,4,(0u+r0),7100628u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7100630u);r4=p;}
ST(u32,4,(28u+r4),r6,7100631u);
ST(u32,4,(24u+r4),r5,7100635u);
ST(u8,1,(23u+r4),0u,7100639u);
L6c58e4:steps+=5;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7100646u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100646u;}LOAD_REGS;LOAD_FLAGS;
r7=LD(u32,4,(8u+r3),7100648u);
r0=(4u+r3);
if(zf)goto L6c58f4;
L6c58f0:steps+=2;
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c58fd;
L6c58f4:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100660u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100660u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7100667u,7100662u);r4=p;pc=t;goto out;}
L6c58fb:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100667u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100667u;}LOAD_REGS;LOAD_FLAGS;
L6c58fd:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c5a56;
L6c5905:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c5912;
L6c5909:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100681u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100681u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7100688u,7100683u);r4=p;pc=t;goto out;}
L6c5910:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100688u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100688u;}LOAD_REGS;LOAD_FLAGS;
L6c5912:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),7100690u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c5920;
L6c5917:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100695u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100695u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7100702u,7100697u);r4=p;pc=t;goto out;}
L6c591e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100702u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100702u;}LOAD_REGS;LOAD_FLAGS;
L6c5920:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100704u;if(X->exec(X->cpu,36,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100704u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100707u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100707u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L6c59c5;
L6c592e:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100718u;if(X->exec(X->cpu,4,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100718u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100721u;if(X->exec(X->cpu,18,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100721u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100724u;if(X->exec(X->cpu,30,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100724u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100727u;if(X->exec(X->cpu,36,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100727u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100730u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100730u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(65u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c594e;
L6c5941:steps+=5;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100737u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100737u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100739u;if(X->exec(X->cpu,4,67765993996336ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100739u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100742u;if(X->exec(X->cpu,5,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100742u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100745u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100745u;}LOAD_REGS;LOAD_FLAGS;
goto L6c599a;
L6c594e:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100750u;if(X->exec(X->cpu,24,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100750u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100752u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100752u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(5u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(pf)goto L6c5998;
L6c5957:steps+=4;
{u32 x=LD(u8,1,(56u+r6),7100759u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7100763u;if(X->exec(X->cpu,30,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100763u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100766u;if(X->exec(X->cpu,5,67765993996328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100766u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L6c5979;
L6c5963:steps+=3;
r0=LD(u32,4,(24u+r6),7100771u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c596d;
L6c596a:steps+=1;
r0=LD(u32,4,(28u+r6),7100778u);
L6c596d:steps+=4;
r1=LD(u32,4,(8546924u),7100781u);
r2=LD(u32,4,(60u+r1),7100787u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7100790u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7100793u,7100791u);r4=p;pc=t;goto out;}
L6c5979:steps+=2;
{u32 x=LD(u32,4,(44u+r3),7100793u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c599a;
L6c597f:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),7100799u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c5989;
L6c5984:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7100809u,7100804u);r4=p;pc=t;goto out;}
L6c5989:steps+=3;
r0=LD(u32,4,(16u+r6),7100809u);
{u32 x=r0,y=(LD(u32,4,(32u+r3),7100812u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c599a;
L6c5991:steps+=2;
ST(u8,1,(23u+r4),1u,7100817u);
goto L6c599a;
L6c5998:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100824u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100824u;}LOAD_REGS;LOAD_FLAGS;
L6c599a:steps+=3;
r7=LD(u32,4,(24u+r6),7100826u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c59a4;
L6c59a1:steps+=1;
r7=LD(u32,4,(28u+r6),7100833u);
L6c59a4:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100836u;if(X->exec(X->cpu,4,67765993996320ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100836u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4294967195u,p=r4-4;ST(u32,4,p,x,7100839u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7100841u;if(X->exec(X->cpu,27,70239903327864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100841u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7100852u,7100847u);r4=p;pc=t;goto out;}
L6c59b4:steps+=6;
r1=LD(u32,4,(8546924u),7100852u);
r2=LD(u32,4,(72u+r1),7100858u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7100861u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7100862u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7100864u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7100867u,7100865u);r4=p;pc=t;goto out;}
L6c59c3:steps+=1;
goto L6c59c7;
L6c59c5:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7100869u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7100869u;}LOAD_REGS;LOAD_FLAGS;
L6c59c7:steps+=2;
{u32 x=LD(u32,4,(44u+r3),7100871u),y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c5a40;
L6c59cd:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r5),7100877u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c59d7;
L6c59d2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7100887u,7100882u);r4=p;pc=t;goto out;}
L6c59d7:steps+=3;
r0=LD(u32,4,(16u+r6),7100887u);
{u32 x=r0,y=(LD(u32,4,(32u+r3),7100890u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c5a40;
L6c59df:steps+=3;
r0=LD(u32,4,(24u+r6),7100895u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c59e9;
L6c59e6:steps+=1;
r0=LD(u32,4,(28u+r6),7100902u);
L6c59e9:steps+=4;
r1=LD(u32,4,(8546924u),7100905u);
r2=LD(u32,4,(92u+r1),7100911u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7100914u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7100917u,7100915u);r4=p;pc=t;goto out;}
L6c59f5:steps+=4;
r7=r0;
r0=LD(u32,4,(24u+r6),7100919u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c5a01;
L6c59fe:steps+=1;
r0=LD(u32,4,(28u+r6),7100926u);
L6c5a01:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7100929u);r4=p;}
r0=LD(u32,4,(8546924u),7100930u);
r1=LD(u32,4,(176u+r0),7100935u);
{u32 t=r1,p=r4-4;ST(u32,4,p,7100943u,7100941u);r4=p;pc=t;goto out;}
L6c5a0f:steps+=5;
r1=LD(u32,4,(48u+r3),7100943u);
r2=((r0>>0)&65535u);
{u32 k=(16u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c5a21;
L6c5a1d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c5a3b;
L6c5a21:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c5a40;
L6c5a26:steps+=2;
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c5a40;
L6c5a2b:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c5a40;
L6c5a2f:steps+=3;
r1=LD(u32,4,(52u+r3),7100975u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c5a3b;
L6c5a37:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c5a40;
L6c5a3b:steps+=1;
ST(u8,1,(23u+r4),1u,7100987u);
L6c5a40:steps+=2;
r6=(24u+r4);
{u32 t=5890896u,p=r4-4;ST(u32,4,p,7101001u,7100996u);r4=p;pc=t;goto out;}
L6c5a49:steps+=3;
r6=LD(u32,4,(28u+r4),7101001u);
r5=LD(u32,4,(24u+r4),7101005u);
{if(steps>=X->end){pc=7100644u;goto out_flags;}goto L6c58e4;}
L6c5a56:steps+=3;
{u32 x=LD(u8,1,(23u+r4),7101014u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7101019u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101019u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L6c5a75;
L6c5a5f:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101023u;if(X->exec(X->cpu,4,66872640798776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101023u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r3),7101026u);
r0=LD(u32,4,(44u+r3),7101028u);
r2=LD(u32,4,(84u+r2),7101031u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7101034u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7101036u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7101037u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101037u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7101040u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,7101045u,7101043u);r4=p;pc=t;goto out;}
L6c5a75:steps+=7;
{u32 x=LD(u32,4,r4,7101045u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7101046u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7101047u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7101048u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7101051u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7101052u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c5ab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7101104u:goto L6c5ab0;
case 7101114u:goto L6c5aba;
case 7101127u:goto L6c5ac7;
case 7101141u:goto L6c5ad5;
case 7101146u:goto L6c5ada;
case 7101152u:goto L6c5ae0;
case 7101167u:goto L6c5aef;
case 7101184u:goto L6c5b00;
case 7101188u:goto L6c5b04;
case 7101193u:goto L6c5b09;
case 7101203u:goto L6c5b13;
case 7101207u:goto L6c5b17;
case 7101212u:goto L6c5b1c;
case 7101217u:goto L6c5b21;
case 7101222u:goto L6c5b26;
case 7101229u:goto L6c5b2d;
case 7101232u:goto L6c5b30;
case 7101253u:goto L6c5b45;
case 7101262u:goto L6c5b4e;
case 7101268u:goto L6c5b54;
case 7101283u:goto L6c5b63;
case 7101287u:goto L6c5b67;
case 7101298u:goto L6c5b72;
case 7101318u:goto L6c5b86;
case 7101336u:goto L6c5b98;
case 7101358u:goto L6c5bae;
case 7101360u:goto L6c5bb0;
case 7101376u:goto L6c5bc0;
case 7101405u:goto L6c5bdd;
case 7101411u:goto L6c5be3;
case 7101413u:goto L6c5be5;
case 7101417u:goto L6c5be9;
case 7101431u:goto L6c5bf7;
case 7101436u:goto L6c5bfc;
case 7101440u:goto L6c5c00;
case 7101465u:goto L6c5c19;
case 7101469u:goto L6c5c1d;
case 7101478u:goto L6c5c26;
case 7101501u:goto L6c5c3d;
case 7101527u:goto L6c5c57;
case 7101539u:goto L6c5c63;
case 7101548u:goto L6c5c6c;
case 7101552u:goto L6c5c70;
case 7101587u:goto L6c5c93;
case 7101592u:goto L6c5c98;
case 7101599u:goto L6c5c9f;
case 7101604u:goto L6c5ca4;
case 7101608u:goto L6c5ca8;
case 7101611u:goto L6c5cab;
case 7101627u:goto L6c5cbb;
case 7101632u:goto L6c5cc0;
case 7101687u:goto L6c5cf7;
case 7101691u:goto L6c5cfb;
case 7101696u:goto L6c5d00;
case 7101715u:goto L6c5d13;
case 7101734u:goto L6c5d26;
case 7101735u:goto L6c5d27;
case 7101751u:goto L6c5d37;
case 7101776u:goto L6c5d50;
case 7101805u:goto L6c5d6d;
case 7101811u:goto L6c5d73;
case 7101813u:goto L6c5d75;
case 7101818u:goto L6c5d7a;
case 7101824u:goto L6c5d80;
case 7101870u:goto L6c5dae;
case 7101883u:goto L6c5dbb;
case 7101903u:goto L6c5dcf;
default:goto out_flags;}
L6c5ab0:steps+=2;
r0=4136u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,7101114u,7101109u);r4=p;pc=t;goto out;}
L6c5aba:steps+=5;
{u32 x=LD(u32,4,(60u+r7),7101114u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7101118u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7101119u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7101120u);r4=p;}
if(zf)goto L6c5dcf;
L6c5ac7:steps+=3;
r0=LD(u32,4,(4152u+r4),7101127u);
{u32 x=r0,y=(2147483651u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L6c5ada;
L6c5ad5:steps+=3;
{u32 x=r0,z=(x-1u)&4294967295u;of=(((x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c5ada:steps+=1;
if(!zf)goto L6c5dcf;
L6c5ae0:steps+=4;
r6=(4u+r7);
r3=(32u+r7);
r0=(20u+r4);
{u32 t=5887408u,p=r4-4;ST(u32,4,p,7101167u,7101162u);r4=p;pc=t;goto out;}
L6c5aef:steps+=6;
r3=LD(u32,4,(20u+r4),7101167u);
r1=LD(u32,4,(4u+r6),7101171u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r1,7101178u);
if(zf)goto L6c5b04;
L6c5b00:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c5b09;
L6c5b04:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7101193u,7101188u);r4=p;pc=t;goto out;}
L6c5b09:steps+=3;
r6=LD(u32,4,(24u+r4),7101193u);
{u32 x=r6,y=(LD(u32,4,(36u+r4),7101197u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c5b30;
L6c5b13:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c5b1c;
L6c5b17:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7101212u,7101207u);r4=p;pc=t;goto out;}
L6c5b1c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),7101212u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c5b26;
L6c5b21:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7101222u,7101217u);r4=p;pc=t;goto out;}
L6c5b26:steps+=3;
r5=LD(u32,4,(24u+r6),7101222u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c5b30;
L6c5b2d:steps+=1;
r5=LD(u32,4,(28u+r6),7101229u);
L6c5b30:steps+=7;
r0=LD(u32,4,(8546924u),7101232u);
r1=LD(u32,4,(120u+r0),7101237u);
{u32 x=2147483650u,p=r4-4;ST(u32,4,p,x,7101240u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7101249u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7101250u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,7101253u,7101251u);r4=p;pc=t;goto out;}
L6c5b45:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c5dcf;
L6c5b4e:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101262u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101262u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L6c5b54:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101268u;if(X->exec(X->cpu,4,146312355905584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101268u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101272u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101272u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101274u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101274u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101276u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101276u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L6c5b67;
L6c5b63:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101283u;if(X->exec(X->cpu,30,146312355905584ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101283u;}LOAD_REGS;LOAD_FLAGS;
L6c5b67:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1024u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7101268u;goto out_flags;}goto L6c5b54;}
L6c5b72:steps+=8;
r2=LD(u32,4,(24u+r7),7101298u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7101301u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101301u;}LOAD_REGS;LOAD_FLAGS;
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(28u+r7),7101303u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(60u+r7),7101307u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7101310u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7101311u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7101312u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7101318u,7101313u);r4=p;pc=t;goto out;}
L6c5b86:steps+=4;
r0=LD(u32,4,(4168u+r4),7101318u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c5c63;
L6c5b98:steps+=8;
r0=LD(u32,4,(24u+r7),7101336u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r5,7101348u);
if(((sf^of)|zf))goto L6c5dcf;
L6c5bae:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6c5bb0:steps+=4;
r3=LD(u32,4,(28u+r7),7101360u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7101363u;if(X->exec(X->cpu,4,163904541950004ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101363u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r3,7101367u);
{u32 t=7757040u,p=r4-4;ST(u32,4,p,7101376u,7101371u);r4=p;pc=t;goto out;}
L6c5bc0:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101376u;if(X->exec(X->cpu,5,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101376u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101380u;if(X->exec(X->cpu,4,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101380u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101384u;if(X->exec(X->cpu,27,70239903328256ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101384u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101390u;if(X->exec(X->cpu,35,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101390u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101394u;if(X->exec(X->cpu,32,70239903328248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101394u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7101405u,7101400u);r4=p;pc=t;goto out;}
L6c5bdd:steps+=3;
r1=r0;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c5be5;
L6c5be3:steps+=1;
r1=r3;
L6c5be5:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c5c1d;
L6c5be9:steps+=6;
r2=LD(u32,4,(20u+r4),7101417u);
r0=(0u+r2+(r1<<0));
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
if(zf)goto L6c5c1d;
L6c5bf7:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(sf)goto L6c5c1d;
L6c5bfc:steps+=1;
r4=(0u+r4);
L6c5c00:steps+=9;
r3=LD(u32,4,(24u+r7),7101440u);
r5=LD(u32,4,(60u+r7),7101443u);
{i64 p=(i64)(i32)(r3)*(i64)(i32)(r0);cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r3,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(4294967295u+r3+(r5<<0)),((r2>>0)&255u),7101459u);
if(!sf){if(steps>=X->end){pc=7101440u;goto out_flags;}goto L6c5c00;}
L6c5c19:steps+=1;
r5=LD(u32,4,(28u+r4),7101465u);
L6c5c1d:steps+=3;
ST(u32,4,(20u+r4),r1,7101469u);
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(sf)goto L6c5c3d;
L6c5c26:steps+=9;
r2=LD(u32,4,(24u+r7),7101478u);
r3=LD(u32,4,(60u+r7),7101481u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r2+(r3<<0)),((r0>>0)&255u),7101496u);
if(!sf){if(steps>=X->end){pc=7101478u;goto out_flags;}goto L6c5c26;}
L6c5c3d:steps+=9;
r0=LD(u32,4,(24u+r7),7101501u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r5,7101517u);
if((sf^of)){if(steps>=X->end){pc=7101360u;goto out_flags;}goto L6c5bb0;}
L6c5c57:steps+=5;
{u32 x=LD(u32,4,r4,7101527u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7101528u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7101529u);r4+=4;r3=x;}
{u32 x=r4,y=(4136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7101536u);r4+=12;goto out;}
L6c5c63:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c5dcf;
L6c5c6c:steps+=1;
ST(u32,4,(28u+r4),r3,7101548u);
L6c5c70:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101552u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101552u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101554u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101554u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101558u;if(X->exec(X->cpu,17,67147518705692ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101558u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101562u;if(X->exec(X->cpu,27,70239903327928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101562u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101568u;if(X->exec(X->cpu,20,70239903328240ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101568u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101574u;if(X->exec(X->cpu,4,70239903327984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101574u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101580u;if(X->exec(X->cpu,22,184683593728ull,459561500672ull,0ull)){X->fault=3;*X->steps=steps;return 7101580u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757856u,p=r4-4;ST(u32,4,p,7101587u,7101582u);r4=p;pc=t;goto out;}
L6c5c93:steps+=1;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7101592u,7101587u);r4=p;pc=t;goto out;}
L6c5c98:steps+=2;
{u32 x=r0,y=(1023u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c5ca4;
L6c5c9f:steps+=1;
r0=1023u;
L6c5ca4:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L6c5cab;
L6c5ca8:steps+=1;
r0=(1u+r3);
L6c5cab:steps+=6;
r1=r0;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(10u+r1);
ST(u32,4,(32u+r4),r2,7101621u);
if((sf^of))goto L6c5cf7;
L6c5cbb:steps+=2;
r1=(4294967293u+r0);
r7=r7;
L6c5cc0:steps+=15;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101632u;if(X->exec(X->cpu,4,155108448927796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101632u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7101641u;if(X->exec(X->cpu,18,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101641u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101645u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101645u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101649u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101649u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101653u;if(X->exec(X->cpu,18,155108448927784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101653u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101657u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101657u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101661u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101661u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101665u;if(X->exec(X->cpu,18,155108448927788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101665u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101669u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101669u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101673u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101673u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101677u;if(X->exec(X->cpu,18,155108448927792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101677u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101681u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101681u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of)){if(steps>=X->end){pc=7101632u;goto out_flags;}goto L6c5cc0;}
L6c5cf7:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c5d13;
L6c5cfb:steps+=1;
goto L6c5d00;
L6c5d00:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101696u;if(X->exec(X->cpu,4,155108448927796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101696u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7101705u;if(X->exec(X->cpu,18,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101705u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101709u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101709u;}LOAD_REGS;LOAD_FLAGS;
if((sf^of)){if(steps>=X->end){pc=7101696u;goto out_flags;}goto L6c5d00;}
L6c5d13:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101715u;if(X->exec(X->cpu,4,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101715u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101719u;if(X->exec(X->cpu,30,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101719u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101723u;if(X->exec(X->cpu,4,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101723u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101725u;if(X->exec(X->cpu,29,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101725u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101727u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101727u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(68u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!pf)goto L6c5d27;
L6c5d26:steps+=1;

L6c5d27:steps+=4;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101735u;if(X->exec(X->cpu,17,67147518705696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101735u;}LOAD_REGS;LOAD_FLAGS;
r5=LD(u32,4,(28u+r7),7101739u);
ST(u32,4,(16u+r4),r5,7101742u);
{u32 t=7757296u,p=r4-4;ST(u32,4,p,7101751u,7101746u);r4=p;pc=t;goto out;}
L6c5d37:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101751u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101751u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101755u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101755u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101759u;if(X->exec(X->cpu,19,67216238182440ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101759u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101763u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101763u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101767u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101767u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757040u,p=r4-4;ST(u32,4,p,7101776u,7101771u);r4=p;pc=t;goto out;}
L6c5d50:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101776u;if(X->exec(X->cpu,5,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101776u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101780u;if(X->exec(X->cpu,4,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101780u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101784u;if(X->exec(X->cpu,27,70239903328232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101784u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101790u;if(X->exec(X->cpu,35,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101790u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101794u;if(X->exec(X->cpu,32,70239903328248ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101794u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7757568u,p=r4-4;ST(u32,4,p,7101805u,7101800u);r4=p;pc=t;goto out;}
L6c5d6d:steps+=3;
r6=r0;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c5d75;
L6c5d73:steps+=1;
r6=r5;
L6c5d75:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(sf)goto L6c5dbb;
L6c5d7a:steps+=2;
r5=(1u+r6);
r1=(0u+r1);
L6c5d80:steps+=17;
r1=LD(u32,4,(24u+r7),7101824u);
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7101832u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7101832u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(4294967294u+r0);
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(28u+r4),7101852u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7101857u);r4=p;}
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(60u+r7),7101860u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7101863u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7101864u);r4=p;}
{u32 t=7604208u,p=r4-4;ST(u32,4,p,7101870u,7101865u);r4=p;pc=t;goto out;}
L6c5dae:steps+=5;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=7101824u;goto out_flags;}goto L6c5d80;}
L6c5dbb:steps+=5;
r0=LD(u32,4,(28u+r4),7101883u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,7101893u);
if((sf^of)){if(steps>=X->end){pc=7101552u;goto out_flags;}goto L6c5c70;}
L6c5dcf:steps+=5;
{u32 x=LD(u32,4,r4,7101903u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7101904u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7101905u);r4+=4;r3=x;}
{u32 x=r4,y=(4136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7101912u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c5de0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7101920u:goto L6c5de0;
case 7101950u:goto L6c5dfe;
default:goto out_flags;}
L6c5de0:steps+=13;
r0=LD(u32,4,(4u+r4),7101920u);
r2=LD(u32,4,(0u+r1),7101924u);
r2=LD(u32,4,(160u+r2),7101926u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7101932u);r4=p;}
r6=LD(u32,4,(12u+r0),7101933u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7101936u);r4=p;}
r6=LD(u32,4,(8u+r0),7101937u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7101940u);r4=p;}
r6=LD(u32,4,(4u+r0),7101941u);
r0=LD(u32,4,(0u+r0),7101944u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7101946u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7101947u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7101950u,7101948u);r4=p;pc=t;goto out;}
L6c5dfe:steps+=2;
{u32 x=LD(u32,4,r4,7101950u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7101951u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c5e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7101968u:goto L6c5e10;
case 7102077u:goto L6c5e7d;
case 7102115u:goto L6c5ea3;
case 7102130u:goto L6c5eb2;
case 7102221u:goto L6c5f0d;
case 7102237u:goto L6c5f1d;
case 7102250u:goto L6c5f2a;
case 7102252u:goto L6c5f2c;
case 7102254u:goto L6c5f2e;
case 7102283u:goto L6c5f4b;
case 7102293u:goto L6c5f55;
case 7102309u:goto L6c5f65;
case 7102322u:goto L6c5f72;
case 7102324u:goto L6c5f74;
case 7102326u:goto L6c5f76;
case 7102355u:goto L6c5f93;
case 7102372u:goto L6c5fa4;
case 7102379u:goto L6c5fab;
case 7102416u:goto L6c5fd0;
case 7102505u:goto L6c6029;
case 7102534u:goto L6c6046;
case 7102554u:goto L6c605a;
case 7102561u:goto L6c6061;
default:goto out_flags;}
L6c5e10:steps+=33;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7101968u);r4=p;}
{u32 x=7864594u,p=r4-4;ST(u32,4,p,x,7101970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7101975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7101981u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7101985u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7101986u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7101987u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7101988u);r4=p;}
r0=LD(u32,4,(8474856u),7101989u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7101996u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,7102001u);
r6=LD(u32,4,(52u+r4),7102007u);
r0=LD(u32,4,(8540016u),7102011u);
r5=LD(u32,4,(8540156u),7102016u);
r1=LD(u32,4,(8539784u),7102022u);
r7=LD(u32,4,(8540140u),7102028u);
{u32 x=8492568u,p=r4-4;ST(u32,4,p,x,7102034u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7102039u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7102040u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7102041u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(68u+r4),r4,7102049u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7102053u);r4=p;}
ST(u32,4,(24u+r1),15u,7102054u);
ST(u32,4,(20u+r1),r3,7102061u);
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7102064u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),7102069u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7102077u,7102072u);r4=p;pc=t;goto out;}
L6c5e7d:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(116u+r4),r3,7102080u);
r1=r4;
ST(u32,4,(100u+r4),r4,7102086u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,7102090u);r4=p;}
ST(u32,4,(24u+r1),15u,7102092u);
ST(u32,4,(20u+r1),r3,7102099u);
{u32 x=8153680u,p=r4-4;ST(u32,4,p,x,7102102u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),7102107u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7102115u,7102110u);r4=p;pc=t;goto out;}
L6c5ea3:steps+=3;
r1=r7;
ST(u32,4,(116u+r4),4294967295u,7102117u);
{u32 t=7112848u,p=r4-4;ST(u32,4,p,7102130u,7102125u);r4=p;pc=t;goto out;}
L6c5eb2:steps+=14;
ST(u32,4,(44u+r4),1u,7102130u);
ST(u32,4,(0u+r6),8153716u,7102138u);
r7=(136u+r6);
ST(u32,4,(0u+r7),8154028u,7102150u);
ST(u32,4,(336u+r6),8154060u,7102156u);
ST(u32,4,(388u+r6),r3,7102166u);
ST(u32,4,(392u+r6),r3,7102172u);
ST(u32,4,(396u+r6),r3,7102178u);
ST(u32,4,(424u+r6),15u,7102184u);
ST(u32,4,(420u+r6),r3,7102194u);
ST(u8,1,(404u+r6),((r3>>0)&255u),7102200u);
{u32 x=312u,p=r4-4;ST(u32,4,p,x,7102206u);r4=p;}
ST(u8,1,(48u+r4),3u,7102211u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7102221u,7102216u);r4=p;pc=t;goto out;}
L6c5f0d:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,7102224u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(44u+r4),4u,7102230u);
if(zf)goto L6c5f2c;
L6c5f1d:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7102237u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7102238u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7102239u);r4=p;}
r1=10u;
{u32 t=5400672u,p=r4-4;ST(u32,4,p,7102250u,7102245u);r4=p;pc=t;goto out;}
L6c5f2a:steps+=1;
goto L6c5f2e;
L6c5f2c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c5f2e:steps+=6;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,7102254u);r4=p;}
ST(u8,1,(48u+r4),3u,7102256u);
r1=(140u+r0);
{u32 x=8153696u,p=r4-4;ST(u32,4,p,x,7102267u);r4=p;}
ST(u32,4,(436u+r6),r0,7102272u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7102283u,7102278u);r4=p;pc=t;goto out;}
L6c5f4b:steps+=2;
{u32 x=312u,p=r4-4;ST(u32,4,p,x,7102283u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7102293u,7102288u);r4=p;pc=t;goto out;}
L6c5f55:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,7102296u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(44u+r4),5u,7102302u);
if(zf)goto L6c5f74;
L6c5f65:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7102309u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7102310u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7102311u);r4=p;}
r1=11u;
{u32 t=5400672u,p=r4-4;ST(u32,4,p,7102322u,7102317u);r4=p;pc=t;goto out;}
L6c5f72:steps+=1;
goto L6c5f76;
L6c5f74:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c5f76:steps+=6;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,7102326u);r4=p;}
ST(u8,1,(48u+r4),3u,7102328u);
{u32 x=8153700u,p=r4-4;ST(u32,4,p,x,7102333u);r4=p;}
r1=(140u+r0);
ST(u32,4,(440u+r6),r0,7102344u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7102355u,7102350u);r4=p;pc=t;goto out;}
L6c5f93:steps+=3;
r1=r5;
ST(u32,4,(432u+r6),2147483647u,7102357u);
{u32 t=5206016u,p=r4-4;ST(u32,4,p,7102372u,7102367u);r4=p;pc=t;goto out;}
L6c5fa4:steps+=2;
r7=r0;
{u32 t=5206000u,p=r4-4;ST(u32,4,p,7102379u,7102374u);r4=p;pc=t;goto out;}
L6c5fab:steps+=7;
r1=LD(u32,4,(436u+r6),7102379u);
r2=LD(u32,4,(440u+r6),7102385u);
ST(u32,4,(28u+r4),r1,7102391u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r2,7102397u);
ST(u32,4,(24u+r4),r1,7102401u);
goto L6c5fd0;
L6c5fd0:steps+=18;
r1=LD(u32,4,(28u+r4+(r1<<2)),7102416u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(192u+r1),r2,7102422u);
ST(u32,4,(196u+r1),r2,7102428u);
ST(u32,4,(200u+r1),r7,7102434u);
ST(u32,4,(204u+r1),r0,7102440u);
ST(u32,4,(208u+r1),r7,7102446u);
ST(u32,4,(212u+r1),r2,7102452u);
ST(u32,4,(216u+r1),r7,7102458u);
ST(u32,4,(220u+r1),r0,7102464u);
r2=(0u+r7+(r7<<0));
ST(u32,4,(224u+r1),r2,7102473u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(228u+r1),r2,7102481u);
ST(u32,4,(232u+r1),r7,7102487u);
ST(u32,4,(236u+r1),r0,7102493u);
{u32 x=LD(u32,4,(48u+r5),7102499u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c6046;
L6c6029:steps+=6;
r2=(0u+r7+(r7<<1));
ST(u32,4,(240u+r1),r2,7102508u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(244u+r1),r2,7102516u);
ST(u32,4,(248u+r1),r7,7102522u);
ST(u32,4,(252u+r1),r0,7102528u);
L6c6046:steps+=5;
r1=LD(u32,4,(24u+r4),7102534u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r1,7102544u);
if((sf^of)){if(steps>=X->end){pc=7102416u;goto out_flags;}goto L6c5fd0;}
L6c605a:steps+=2;
r1=r6;
{u32 t=7103232u,p=r4-4;ST(u32,4,p,7102561u,7102556u);r4=p;pc=t;goto out;}
L6c6061:steps+=11;
ST(u8,1,(428u+r6),1u,7102561u);
r0=r6;
r1=LD(u32,4,(36u+r4),7102570u);
ST(u32,4,(0u+X->fs),r1,7102574u);
{u32 x=LD(u32,4,r4,7102581u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7102582u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7102583u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7102584u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7102585u);r4+=4;r3=x;}
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7102589u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c6080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7102592u:goto L6c6080;
case 7102601u:goto L6c6089;
case 7102608u:goto L6c6090;
case 7102614u:goto L6c6096;
case 7102617u:goto L6c6099;
default:goto out_flags;}
L6c6080:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7102592u);r4=p;}
r6=r1;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7102595u);r4=p;}
{u32 t=7102624u,p=r4-4;ST(u32,4,p,7102601u,7102596u);r4=p;pc=t;goto out;}
L6c6089:steps+=2;
{u32 x=LD(u8,1,(8u+r4),7102601u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c6099;
L6c6090:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7102608u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7102614u,7102609u);r4=p;pc=t;goto out;}
L6c6096:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c6099:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7102619u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7102620u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c60a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7102624u:goto L6c60a0;
case 7102709u:goto L6c60f5;
case 7102717u:goto L6c60fd;
case 7102727u:goto L6c6107;
case 7102735u:goto L6c610f;
case 7102744u:goto L6c6118;
case 7102756u:goto L6c6124;
case 7102759u:goto L6c6127;
case 7102791u:goto L6c6147;
case 7102807u:goto L6c6157;
case 7102819u:goto L6c6163;
case 7102820u:goto L6c6164;
case 7102822u:goto L6c6166;
case 7102830u:goto L6c616e;
case 7102855u:goto L6c6187;
default:goto out_flags;}
L6c60a0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7102624u);r4=p;}
{u32 x=7792500u,p=r4-4;ST(u32,4,p,x,7102626u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7102631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7102637u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7102638u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7102639u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7102640u);r4=p;}
r0=LD(u32,4,(8474856u),7102641u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7102648u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,7102653u);
r6=LD(u32,4,(32u+r4),7102659u);
ST(u32,4,(0u+r6),8153716u,7102663u);
ST(u32,4,(136u+r6),8154028u,7102669u);
ST(u32,4,(336u+r6),8154060u,7102679u);
ST(u32,4,(24u+r4),2u,7102689u);
r1=LD(u32,4,(436u+r6),7102697u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c60fd;
L6c60f5:steps+=4;
r0=LD(u32,4,(0u+r1),7102709u);
r2=LD(u32,4,(0u+r0),7102711u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7102713u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7102717u,7102715u);r4=p;pc=t;goto out;}
L6c60fd:steps+=3;
r1=LD(u32,4,(440u+r6),7102717u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c610f;
L6c6107:steps+=4;
r0=LD(u32,4,(0u+r1),7102727u);
r2=LD(u32,4,(0u+r0),7102729u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7102731u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7102735u,7102733u);r4=p;pc=t;goto out;}
L6c610f:steps+=2;
{u32 x=LD(u32,4,(424u+r6),7102735u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c6127;
L6c6118:steps+=3;
r0=LD(u32,4,(404u+r6),7102744u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7102750u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7102756u,7102751u);r4=p;pc=t;goto out;}
L6c6124:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c6127:steps+=6;
ST(u32,4,(424u+r6),15u,7102759u);
ST(u32,4,(420u+r6),r3,7102769u);
ST(u8,1,(404u+r6),((r3>>0)&255u),7102775u);
r0=LD(u32,4,(388u+r6),7102781u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c6166;
L6c6147:steps+=4;
r1=LD(u32,4,(32u+r4),7102791u);
r7=LD(u32,4,(392u+r6),7102795u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7102801u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,7102807u,7102802u);r4=p;pc=t;goto out;}
L6c6157:steps+=3;
r0=LD(u32,4,(388u+r6),7102807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7102813u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7102819u,7102814u);r4=p;pc=t;goto out;}
L6c6163:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L6c6166;
L6c6164:steps+=1;
X->fpc=7102820u;X->fault=2;goto fault;
L6c6166:steps+=2;
r1=r6;
ST(u32,4,(388u+r6),r3,7102824u);
L6c616e:steps+=4;
ST(u32,4,(392u+r6),r3,7102830u);
ST(u32,4,(396u+r6),r3,7102836u);
ST(u32,4,(24u+r4),4294967295u,7102842u);
{u32 t=7113632u,p=r4-4;ST(u32,4,p,7102855u,7102850u);r4=p;pc=t;goto out;}
L6c6187:steps+=8;
r1=LD(u32,4,(16u+r4),7102855u);
ST(u32,4,(0u+X->fs),r1,7102859u);
{u32 x=LD(u32,4,r4,7102866u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7102867u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7102868u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7102869u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7102873u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c61a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7102880u:goto L6c61a0;
case 7102894u:goto L6c61ae;
case 7102911u:goto L6c61bf;
case 7102928u:goto L6c61d0;
default:goto out_flags;}
L6c61a0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7102880u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7102881u);r4=p;}
r7=LD(u32,4,(12u+r4),7102882u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7102886u);r4=p;}
r6=r1;
{u32 t=5397856u,p=r4-4;ST(u32,4,p,7102894u,7102889u);r4=p;pc=t;goto out;}
L6c61ae:steps+=5;
r1=LD(u32,4,(436u+r6),7102894u);
r0=LD(u32,4,(0u+r1),7102900u);
r2=LD(u32,4,(284u+r0),7102902u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7102908u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7102911u,7102909u);r4=p;pc=t;goto out;}
L6c61bf:steps+=5;
r1=LD(u32,4,(440u+r6),7102911u);
r0=LD(u32,4,(0u+r1),7102917u);
r2=LD(u32,4,(284u+r0),7102919u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7102925u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7102928u,7102926u);r4=p;pc=t;goto out;}
L6c61d0:steps+=3;
{u32 x=LD(u32,4,r4,7102928u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7102929u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7102930u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c61e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7102944u:goto L6c61e0;
case 7102959u:goto L6c61ef;
case 7102978u:goto L6c6202;
case 7102985u:goto L6c6209;
case 7102994u:goto L6c6212;
case 7103012u:goto L6c6224;
case 7103022u:goto L6c622e;
case 7103049u:goto L6c6249;
case 7103057u:goto L6c6251;
case 7103076u:goto L6c6264;
case 7103110u:goto L6c6286;
case 7103123u:goto L6c6293;
case 7103131u:goto L6c629b;
case 7103137u:goto L6c62a1;
default:goto out_flags;}
L6c61e0:steps+=6;
r0=LD(u32,4,(4u+r4),7102944u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7102954u);r4=p;}
r6=r1;
if(!zf)goto L6c6209;
L6c61ef:steps+=7;
r1=LD(u32,4,(4u+r6),7102959u);
r0=LD(u32,4,(0u+r1),7102962u);
r2=LD(u32,4,(180u+r6),7102964u);
r0=LD(u32,4,(4u+r0),7102970u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7102973u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7102975u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7102978u,7102976u);r4=p;pc=t;goto out;}
L6c6202:steps+=3;
{u32 x=LD(u32,4,r4,7102978u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7102982u);r4+=8;goto out;}
L6c6209:steps+=2;
{u32 x=r0,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c629b;
L6c6212:steps+=7;
r1=LD(u32,4,(4u+r6),7102994u);
r2=LD(u32,4,(0u+r1),7102997u);
r2=LD(u32,4,(4u+r2),7102999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7103002u);r4=p;}
r0=LD(u32,4,(180u+r6),7103003u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7103009u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7103012u,7103010u);r4=p;pc=t;goto out;}
L6c6224:steps+=3;
r0=LD(u32,4,(252u+r6),7103012u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c6249;
L6c622e:steps+=9;
r1=LD(u32,4,(256u+r6),7103022u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7103035u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7103035u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c6249:steps+=2;
{u32 x=r0,y=(LD(u32,4,(296u+r6),7103049u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c62a1;
L6c6251:steps+=6;
r1=LD(u32,4,(300u+r6),7103057u);
r0=LD(u32,4,(0u+r1),7103063u);
r2=LD(u32,4,(148u+r0),7103065u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7103071u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7103072u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7103076u,7103074u);r4=p;pc=t;goto out;}
L6c6264:steps+=8;
r6=LD(u32,4,(300u+r6),7103076u);
r7=LD(u32,4,(0u+r6),7103082u);
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7103084u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7103094u);r4=p;}
r1=r2;
r0=(16u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,7103110u,7103105u);r4=p;pc=t;goto out;}
L6c6286:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7103110u);r4=p;}
r0=LD(u32,4,(136u+r7),7103111u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7103117u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,7103123u,7103121u);r4=p;pc=t;goto out;}
L6c6293:steps+=4;
{u32 x=LD(u32,4,r4,7103123u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7103124u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7103128u);r4+=8;goto out;}
L6c629b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7103131u);r4=p;}
{u32 t=7114496u,p=r4-4;ST(u32,4,p,7103137u,7103132u);r4=p;pc=t;goto out;}
L6c62a1:steps+=3;
{u32 x=LD(u32,4,r4,7103137u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7103141u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c6300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7103232u:goto L6c6300;
case 7103302u:goto L6c6346;
case 7103307u:goto L6c634b;
case 7103315u:goto L6c6353;
case 7103320u:goto L6c6358;
case 7103333u:goto L6c6365;
case 7103334u:goto L6c6366;
case 7103360u:goto L6c6380;
case 7103374u:goto L6c638e;
case 7103409u:goto L6c63b1;
case 7103419u:goto L6c63bb;
case 7103450u:goto L6c63da;
case 7103455u:goto L6c63df;
case 7103478u:goto L6c63f6;
case 7103486u:goto L6c63fe;
case 7103492u:goto L6c6404;
case 7103504u:goto L6c6410;
case 7103508u:goto L6c6414;
case 7103518u:goto L6c641e;
case 7103549u:goto L6c643d;
case 7103554u:goto L6c6442;
case 7103572u:goto L6c6454;
case 7103574u:goto L6c6456;
case 7103585u:goto L6c6461;
case 7103599u:goto L6c646f;
case 7103604u:goto L6c6474;
case 7103616u:goto L6c6480;
case 7103621u:goto L6c6485;
case 7103657u:goto L6c64a9;
case 7103664u:goto L6c64b0;
case 7103676u:goto L6c64bc;
case 7103709u:goto L6c64dd;
case 7103727u:goto L6c64ef;
case 7103735u:goto L6c64f7;
case 7103741u:goto L6c64fd;
case 7103754u:goto L6c650a;
case 7103758u:goto L6c650e;
case 7103766u:goto L6c6516;
case 7103795u:goto L6c6533;
case 7103800u:goto L6c6538;
case 7103804u:goto L6c653c;
case 7103826u:goto L6c6552;
case 7103837u:goto L6c655d;
case 7103847u:goto L6c6567;
case 7103862u:goto L6c6576;
case 7103863u:goto L6c6577;
case 7103866u:goto L6c657a;
case 7103874u:goto L6c6582;
case 7103886u:goto L6c658e;
case 7103892u:goto L6c6594;
case 7103920u:goto L6c65b0;
case 7103943u:goto L6c65c7;
case 7103948u:goto L6c65cc;
case 7103951u:goto L6c65cf;
case 7103964u:goto L6c65dc;
case 7103971u:goto L6c65e3;
case 7103980u:goto L6c65ec;
case 7104003u:goto L6c6603;
case 7104008u:goto L6c6608;
case 7104032u:goto L6c6620;
case 7104039u:goto L6c6627;
case 7104052u:goto L6c6634;
case 7104057u:goto L6c6639;
case 7104080u:goto L6c6650;
case 7104088u:goto L6c6658;
case 7104102u:goto L6c6666;
case 7104115u:goto L6c6673;
case 7104118u:goto L6c6676;
default:goto out_flags;}
L6c6300:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7103232u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7103238u);r4=p;}
{u32 x=7840856u,p=r4-4;ST(u32,4,p,x,7103240u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7103245u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7103251u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7103255u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7103256u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7103257u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7103258u);r4=p;}
r0=LD(u32,4,(8474856u),7103259u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7103266u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,7103271u);
r7=r1;
r3=LD(u32,4,(352u+r7),7103279u);
r6=LD(u32,4,(164u+r3),7103285u);
{u32 x=r3,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(4u+r3),7103297u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6c634b;
L6c6346:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7103307u,7103302u);r4=p;pc=t;goto out;}
L6c634b:steps+=3;
r5=LD(u32,4,(4u+r3),7103307u);
{u32 x=r5,y=(LD(u32,4,(8u+r3),7103310u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6c6358;
L6c6353:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7103320u,7103315u);r4=p;pc=t;goto out;}
L6c6358:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7103320u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7103321u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7103322u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7103323u);r4=p;}
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7103328u);r4=p;}
{u32 t=4216880u,p=r4-4;ST(u32,4,p,7103334u,7103329u);r4=p;pc=t;goto out;}
L6c6365:steps+=8;
{u32 x=LD(u32,4,(0u+r3),7103333u),p=r4-4;ST(u32,4,p,x,7103333u);r4=p;}
{u32 x=LD(u8,1,(2300585076u+r1),7103335u),y=(116u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=((r0>>0)&255u),y=(36u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u32,4,(40u+r4),r6,7103344u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(56u+r4),r6,7103350u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=(0u+r4);
goto L6c6380;
L6c6366:steps+=8;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),r6,7103336u);
ST(u32,4,(36u+r4),r6,7103340u);
ST(u32,4,(40u+r4),r6,7103344u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(56u+r4),r6,7103350u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r4=(0u+r4);
L6c6380:steps+=3;
r0=LD(u32,4,(388u+r7),7103360u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c6461;
L6c638e:steps+=11;
r1=LD(u32,4,(392u+r7),7103374u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7103387u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7103387u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c6461;
L6c63b1:steps+=3;
r0=LD(u32,4,(388u+r7),7103409u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c63da;
L6c63bb:steps+=11;
r1=LD(u32,4,(392u+r7),7103419u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7103432u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7103432u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c63df;
L6c63da:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7103455u,7103450u);r4=p;pc=t;goto out;}
L6c63df:steps+=5;
r1=LD(u32,4,(388u+r7),7103455u);
r2=LD(u32,4,(420u+r7),7103461u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(424u+r7),7103469u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c63fe;
L6c63f6:steps+=2;
r0=LD(u32,4,(404u+r7),7103478u);
goto L6c6404;
L6c63fe:steps+=1;
r0=(404u+r7);
L6c6404:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7103492u);r4=p;}
r2=LD(u32,4,(20u+r1),7103493u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7103496u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7103497u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7103498u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7103504u,7103499u);r4=p;pc=t;goto out;}
L6c6410:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c6456;
L6c6414:steps+=3;
r0=LD(u32,4,(388u+r7),7103508u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c643d;
L6c641e:steps+=11;
r1=LD(u32,4,(392u+r7),7103518u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7103531u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7103531u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c6442;
L6c643d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7103554u,7103549u);r4=p;pc=t;goto out;}
L6c6442:steps+=5;
r0=LD(u32,4,(388u+r7),7103554u);
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7103562u);r4=p;}
r6=(32u+r4);
{u32 t=4214528u,p=r4-4;ST(u32,4,p,7103572u,7103567u);r4=p;pc=t;goto out;}
L6c6454:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6c6456:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=7103360u;goto out_flags;}goto L6c6380;}
L6c6461:steps+=5;
r0=LD(u32,4,(36u+r4),7103585u);
r6=LD(u32,4,(32u+r4),7103589u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
if((cf|zf))goto L6c6485;
L6c646f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7103604u,7103599u);r4=p;pc=t;goto out;}
L6c6474:steps+=4;
r0=LD(u32,4,(36u+r4),7103604u);
r6=LD(u32,4,(32u+r4),7103608u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6c6485;
L6c6480:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7103621u,7103616u);r4=p;pc=t;goto out;}
L6c6485:steps+=14;
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7103630u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7103630u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=6985840u,p=r4-4;ST(u32,4,p,x,7103642u);r4=p;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7103649u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7103650u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7103651u);r4=p;}
{u32 t=7105568u,p=r4-4;ST(u32,4,p,7103657u,7103652u);r4=p;pc=t;goto out;}
L6c64a9:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L6c64b0:steps+=3;
r6=LD(u32,4,(32u+r4),7103664u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c655d;
L6c64bc:steps+=11;
r1=LD(u32,4,(36u+r4),7103676u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7103687u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7103687u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c655d;
L6c64dd:steps+=4;
{u32 x=LD(u32,4,(424u+r7),7103709u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(420u+r7),7103716u);
r1=(0u+r6+(r5<<0));
if(cf)goto L6c64f7;
L6c64ef:steps+=2;
r0=LD(u32,4,(404u+r7),7103727u);
goto L6c64fd;
L6c64f7:steps+=1;
r0=(404u+r7);
L6c64fd:steps+=6;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7103741u);r4=p;}
r2=LD(u32,4,(20u+r1),7103742u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7103745u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7103746u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7103747u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7103754u,7103749u);r4=p;pc=t;goto out;}
L6c650a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c6552;
L6c650e:steps+=3;
r6=LD(u32,4,(32u+r4),7103758u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c6533;
L6c6516:steps+=11;
r1=LD(u32,4,(36u+r4),7103766u);
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7103777u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7103777u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c653c;
L6c6533:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7103800u,7103795u);r4=p;pc=t;goto out;}
L6c6538:steps+=1;
r6=LD(u32,4,(32u+r4),7103800u);
L6c653c:steps+=7;
r1=LD(u32,4,(352u+r7),7103804u);
r0=LD(u32,4,(0u+r1),7103810u);
r0=LD(u32,4,(292u+r0),7103812u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7103818u);r4=p;}
r2=(0u+r6+(r5<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7103823u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7103826u,7103824u);r4=p;pc=t;goto out;}
L6c6552:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=7103664u;goto out_flags;}goto L6c64b0;}
L6c655d:steps+=3;
r0=LD(u32,4,(388u+r7),7103837u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c6582;
L6c6567:steps+=4;
r1=LD(u32,4,(392u+r7),7103847u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7103860u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7103860u;}LOAD_REGS;LOAD_FLAGS;
L6c6576:steps+=5;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L6c6582;
L6c6577:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7103863u;if(X->exec(X->cpu,3,347892350976ull,68719476737ull,0ull)){X->fault=3;*X->steps=steps;return 7103863u;}LOAD_REGS;LOAD_FLAGS;
X->fpc=7103865u;X->fault=2;goto fault;
L6c657a:steps+=2;
{u32 x=((r0>>0)&255u),y=(139u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{pc=LD(u32,4,r4,7103868u);r4+=59589;goto out;}
L6c6582:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,7103876u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7103880u;if(X->exec(X->cpu,17,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7103880u;}LOAD_REGS;LOAD_FLAGS;
if(!(sf^of))goto L6c6594;
L6c658e:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=7103886u;if(X->exec(X->cpu,18,70239903327880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7103886u;}LOAD_REGS;LOAD_FLAGS;
L6c6594:steps+=6;
r1=LD(u32,4,(340u+r7),7103892u);
SAVE_REGS;SAVE_FLAGS;*X->eip=7103898u;if(X->exec(X->cpu,5,66391604461736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7103898u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(340u+r7),7103904u);
r2=LD(u32,4,(0u+r1),7103910u);
r0=LD(u32,4,(328u+r2),7103912u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7103920u,7103918u);r4=p;pc=t;goto out;}
L6c65b0:steps+=5;
{u32 x=LD(u32,4,(424u+r7),7103920u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(420u+r7),7103927u);
r3=(400u+r7);
r0=r6;
if(cf)goto L6c65cc;
L6c65c7:steps+=2;
r0=LD(u32,4,(4u+r3),7103943u);
goto L6c65cf;
L6c65cc:steps+=1;
r0=(4u+r3);
L6c65cf:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7103951u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,7103953u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7103958u);r4=p;}
{u32 t=4203712u,p=r4-4;ST(u32,4,p,7103964u,7103959u);r4=p;pc=t;goto out;}
L6c65dc:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c65ec;
L6c65e3:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c6650;
L6c65ec:steps+=5;
r6=LD(u32,4,(352u+r7),7103980u);
r5=LD(u32,4,(160u+r6),7103986u);
{u32 x=r6,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(LD(u32,4,(8u+r6),7103998u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6c6608;
L6c6603:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7104008u,7104003u);r4=p;pc=t;goto out;}
L6c6608:steps+=8;
r0=LD(u32,4,(352u+r7),7104008u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7104014u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7104015u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7104016u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7104021u);r4=p;}
{u32 x=r0,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4216688u,p=r4-4;ST(u32,4,p,7104032u,7104027u);r4=p;pc=t;goto out;}
L6c6620:steps+=3;
r0=LD(u32,4,(96u+r7),7104032u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c6634;
L6c6627:steps+=5;
r1=LD(u32,4,(100u+r7),7104039u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c6639;
L6c6634:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7104057u,7104052u);r4=p;pc=t;goto out;}
L6c6639:steps+=5;
r3=LD(u32,4,(96u+r7),7104057u);
r6=LD(u32,4,(352u+r7),7104060u);
{u32 x=r3,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(172u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5435728u,p=r4-4;ST(u32,4,p,7104080u,7104075u);r4=p;pc=t;goto out;}
L6c6650:steps+=3;
r0=LD(u32,4,(32u+r4),7104080u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c6676;
L6c6658:steps+=4;
r2=LD(u32,4,(20u+r4),7104088u);
r7=LD(u32,4,(36u+r4),7104092u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7104096u);r4=p;}
{u32 t=4234880u,p=r4-4;ST(u32,4,p,7104102u,7104097u);r4=p;pc=t;goto out;}
L6c6666:steps+=4;
r0=LD(u32,4,(36u+r4),7104102u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7104109u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7104115u,7104110u);r4=p;pc=t;goto out;}
L6c6673:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c6676:steps+=10;
r1=LD(u32,4,(48u+r4),7104118u);
ST(u32,4,(0u+X->fs),r1,7104122u);
{u32 x=LD(u32,4,r4,7104129u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7104130u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7104131u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7104132u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7104133u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7104136u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7104137u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c6690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7104144u:goto L6c6690;
case 7104177u:goto L6c66b1;
case 7104221u:goto L6c66dd;
case 7104278u:goto L6c6716;
case 7104327u:goto L6c6747;
default:goto out_flags;}
L6c6690:steps+=15;
r0=LD(u32,4,(16u+r4),7104144u);
r2=LD(u32,4,(8u+r4),7104148u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7104152u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7104153u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7104154u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7104155u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7104156u);r4=p;}
r0=LD(u32,4,(24u+r4),7104157u);
r6=r1;
r1=LD(u32,4,(32u+r4),7104163u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7104167u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7104168u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7104169u);r4=p;}
r1=r6;
{u32 t=7113920u,p=r4-4;ST(u32,4,p,7104177u,7104172u);r4=p;pc=t;goto out;}
L6c66b1:steps+=12;
r0=LD(u32,4,(56u+r6),7104177u);
{u32 x=r0,y=(LD(u32,4,(292u+r6),7104180u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(284u+r6),7104186u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(148u+r6),7104200u);
r7=r0;
r0=LD(u32,4,(288u+r2),7104208u);
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 t=5205984u,p=r4-4;ST(u32,4,p,7104221u,7104216u);r4=p;pc=t;goto out;}
L6c66dd:steps+=19;
r2=LD(u32,4,(60u+r6),7104221u);
{u32 x=r2,y=(LD(u32,4,(296u+r6),7104224u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=r0;
{u32 x=r2,y=(LD(u32,4,(52u+r6),7104232u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(436u+r6),7104235u);
r0=LD(u32,4,(0u+r0),7104241u);
r3=r5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7104245u);r4=p;}
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r2=(4294967289u+r2+(r3<<0));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7104254u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7104255u);r4=p;}
r2=LD(u32,4,(48u+r6),7104256u);
r1=(16u+r2+(r1<<0));
r2=LD(u32,4,(160u+r0),7104263u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7104269u);r4=p;}
r1=LD(u32,4,(436u+r6),7104270u);
{u32 t=r2,p=r4-4;ST(u32,4,p,7104278u,7104276u);r4=p;pc=t;goto out;}
L6c6716:steps+=15;
r2=LD(u32,4,(60u+r6),7104278u);
{u32 x=r2,y=(LD(u32,4,(296u+r6),7104281u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(440u+r6),7104287u);
{u32 x=r2,y=(LD(u32,4,(52u+r6),7104293u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r1),7104296u);
r0=LD(u32,4,(160u+r0),7104298u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7104304u);r4=p;}
r2=(4294967289u+r2+(r3<<0));
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7104309u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7104310u);r4=p;}
r2=LD(u32,4,(284u+r6),7104311u);
{u32 x=r2,y=(LD(u32,4,(48u+r6),7104317u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r2=(32u+r2+(r7<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7104324u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7104327u,7104325u);r4=p;pc=t;goto out;}
L6c6747:steps+=5;
{u32 x=LD(u32,4,r4,7104327u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7104328u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7104329u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7104330u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7104331u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c6750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7104336u:goto L6c6750;
case 7104354u:goto L6c6762;
case 7104366u:goto L6c676e;
default:goto out_flags;}
L6c6750:steps+=4;
r0=LD(u32,4,(148u+r1),7104336u);
r0=LD(u32,4,(288u+r0),7104342u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7104348u);r4=p;}
{u32 t=5205984u,p=r4-4;ST(u32,4,p,7104354u,7104349u);r4=p;pc=t;goto out;}
L6c6762:steps+=4;
r2=LD(u32,4,(8u+r4),7104354u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7104358u);r4=p;}
r6=r0;
{u32 t=7113840u,p=r4-4;ST(u32,4,p,7104366u,7104361u);r4=p;pc=t;goto out;}
L6c676e:steps+=3;
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7104368u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7104369u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c6780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7104384u:goto L6c6780;
case 7104398u:goto L6c678e;
case 7104414u:goto L6c679e;
case 7104430u:goto L6c67ae;
default:goto out_flags;}
L6c6780:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7104384u);r4=p;}
r6=LD(u32,4,(8u+r4),7104385u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7104389u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7104390u);r4=p;}
r7=r1;
{u32 t=7114304u,p=r4-4;ST(u32,4,p,7104398u,7104393u);r4=p;pc=t;goto out;}
L6c678e:steps+=6;
r1=LD(u32,4,(436u+r7),7104398u);
r0=LD(u32,4,(0u+r6),7104404u);
r2=LD(u32,4,(12u+r0),7104406u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7104409u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7104414u,7104412u);r4=p;pc=t;goto out;}
L6c679e:steps+=6;
r1=LD(u32,4,(440u+r7),7104414u);
r0=LD(u32,4,(0u+r6),7104420u);
r2=LD(u32,4,(12u+r0),7104422u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7104425u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7104430u,7104428u);r4=p;pc=t;goto out;}
L6c67ae:steps+=3;
{u32 x=LD(u32,4,r4,7104430u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7104431u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7104432u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c67c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7104448u:goto L6c67c0;
case 7104462u:goto L6c67ce;
case 7104478u:goto L6c67de;
case 7104494u:goto L6c67ee;
case 7104510u:goto L6c67fe;
case 7104526u:goto L6c680e;
default:goto out_flags;}
L6c67c0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7104448u);r4=p;}
r6=LD(u32,4,(8u+r4),7104449u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7104453u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7104454u);r4=p;}
r7=r1;
{u32 t=5399568u,p=r4-4;ST(u32,4,p,7104462u,7104457u);r4=p;pc=t;goto out;}
L6c67ce:steps+=6;
r1=LD(u32,4,(352u+r7),7104462u);
r0=LD(u32,4,(0u+r6),7104468u);
r2=LD(u32,4,(16u+r0),7104470u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7104473u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7104478u,7104476u);r4=p;pc=t;goto out;}
L6c67de:steps+=6;
r1=LD(u32,4,(340u+r7),7104478u);
r0=LD(u32,4,(0u+r6),7104484u);
r2=LD(u32,4,(16u+r0),7104486u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7104489u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7104494u,7104492u);r4=p;pc=t;goto out;}
L6c67ee:steps+=6;
r1=LD(u32,4,(436u+r7),7104494u);
r0=LD(u32,4,(0u+r6),7104500u);
r2=LD(u32,4,(16u+r0),7104502u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7104505u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7104510u,7104508u);r4=p;pc=t;goto out;}
L6c67fe:steps+=6;
r1=LD(u32,4,(440u+r7),7104510u);
r0=LD(u32,4,(0u+r6),7104516u);
r2=LD(u32,4,(16u+r0),7104518u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7104521u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7104526u,7104524u);r4=p;pc=t;goto out;}
L6c680e:steps+=3;
{u32 x=LD(u32,4,r4,7104526u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7104527u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7104528u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c6820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7104544u:goto L6c6820;
case 7104592u:goto L6c6850;
case 7104612u:goto L6c6864;
case 7104647u:goto L6c6887;
case 7104657u:goto L6c6891;
case 7104688u:goto L6c68b0;
case 7104693u:goto L6c68b5;
case 7104712u:goto L6c68c8;
case 7104716u:goto L6c68cc;
case 7104733u:goto L6c68dd;
case 7104737u:goto L6c68e1;
case 7104748u:goto L6c68ec;
case 7104753u:goto L6c68f1;
case 7104773u:goto L6c6905;
case 7104790u:goto L6c6916;
case 7104797u:goto L6c691d;
case 7104807u:goto L6c6927;
case 7104810u:goto L6c692a;
default:goto out_flags;}
L6c6820:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7104544u);r4=p;}
{u32 x=7792424u,p=r4-4;ST(u32,4,p,x,7104546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7104551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7104557u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7104558u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7104559u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7104560u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7104561u);r4=p;}
r0=LD(u32,4,(8474856u),7104562u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7104569u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,7104574u);
r5=LD(u32,4,(36u+r4),7104580u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(28u+r4),r3,7104586u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6c6850:steps+=4;
r6=LD(u32,4,(352u+r5),7104592u);
r0=LD(u32,4,(160u+r6),7104598u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c6916;
L6c6864:steps+=11;
r1=LD(u32,4,(164u+r6),7104612u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7104625u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7104625u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c6916;
L6c6887:steps+=3;
r0=LD(u32,4,(160u+r6),7104647u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c68b0;
L6c6891:steps+=11;
r1=LD(u32,4,(164u+r6),7104657u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7104670u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7104670u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c68b5;
L6c68b0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7104693u,7104688u);r4=p;pc=t;goto out;}
L6c68b5:steps+=5;
r1=LD(u32,4,(160u+r6),7104693u);
r0=LD(u32,4,(44u+r4),7104699u);
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(64u+r4),7104705u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c68cc;
L6c68c8:steps+=1;
r0=(44u+r4);
L6c68cc:steps+=7;
r2=LD(u32,4,(60u+r4),7104716u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7104720u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7104721u);r4=p;}
r0=LD(u32,4,(20u+r1),7104722u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7104725u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7104726u);r4=p;}
{u32 t=4216400u,p=r4-4;ST(u32,4,p,7104733u,7104728u);r4=p;pc=t;goto out;}
L6c68dd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c68ec;
L6c68e1:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=7104592u;goto out_flags;}goto L6c6850;}
L6c68ec:steps+=2;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c6916;
L6c68f1:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7104753u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7104755u);r4=p;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7104761u);r4=p;}
r1=(356u+r5);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7104773u,7104768u);r4=p;pc=t;goto out;}
L6c6905:steps+=5;
r1=LD(u32,4,(352u+r5),7104773u);
r2=LD(u32,4,(0u+r1),7104779u);
r0=LD(u32,4,(332u+r2),7104781u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7104787u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7104790u,7104788u);r4=p;pc=t;goto out;}
L6c6916:steps+=2;
{u32 x=LD(u32,4,(64u+r4),7104790u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c692a;
L6c691d:steps+=3;
r1=LD(u32,4,(44u+r4),7104797u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7104801u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7104807u,7104802u);r4=p;pc=t;goto out;}
L6c6927:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c692a:steps+=9;
r1=LD(u32,4,(20u+r4),7104810u);
ST(u32,4,(0u+X->fs),r1,7104814u);
{u32 x=LD(u32,4,r4,7104821u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7104822u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7104823u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7104824u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7104825u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7104829u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c6940(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7104832u:goto L6c6940;
case 7104855u:goto L6c6957;
case 7104878u:goto L6c696e;
case 7104880u:goto L6c6970;
case 7104885u:goto L6c6975;
case 7104897u:goto L6c6981;
case 7104913u:goto L6c6991;
case 7104921u:goto L6c6999;
default:goto out_flags;}
L6c6940:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7104835u);r4=p;}
r3=LD(u32,4,(20u+r4),7104836u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7104840u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7104841u);r4=p;}
r7=LD(u32,4,(24u+r4),7104842u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7104846u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7104847u);r4=p;}
r6=r1;
{u32 t=5397712u,p=r4-4;ST(u32,4,p,7104855u,7104850u);r4=p;pc=t;goto out;}
L6c6957:steps+=5;
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(436u+r6),7104858u);
r1=LD(u32,4,(440u+r6),7104864u);
ST(u32,4,(12u+r4),r0,7104870u);
ST(u32,4,(16u+r4),r1,7104874u);
L6c696e:steps+=1;
if(zf)goto L6c6975;
L6c6970:steps+=2;
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c6999;
L6c6975:steps+=5;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r7=r2;
L6c6981:steps+=6;
r1=LD(u32,4,(12u+r4+(r6<<2)),7104897u);
r0=LD(u32,4,(0u+r1),7104901u);
r2=LD(u32,4,(136u+r0),7104903u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7104909u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7104910u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7104913u,7104911u);r4=p;pc=t;goto out;}
L6c6991:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7104897u;goto out_flags;}goto L6c6981;}
L6c6999:steps+=5;
{u32 x=LD(u32,4,r4,7104921u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7104922u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7104923u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7104927u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c69b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7104944u:goto L6c69b0;
case 7104953u:goto L6c69b9;
case 7104958u:goto L6c69be;
default:goto out_flags;}
L6c69b0:steps+=2;
{u32 x=LD(u8,1,(428u+r1),7104944u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c69be;
L6c69b9:steps+=1;
{pc=5400096u;goto out_flags;}
L6c69be:steps+=1;
{pc=LD(u32,4,r4,7104958u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c69d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7104976u:goto L6c69d0;
case 7105001u:goto L6c69e9;
case 7105011u:goto L6c69f3;
case 7105024u:goto L6c6a00;
case 7105029u:goto L6c6a05;
case 7105036u:goto L6c6a0c;
default:goto out_flags;}
L6c69d0:steps+=10;
r0=LD(u32,4,(12u+r4),7104976u);
r2=LD(u32,4,(4u+r4),7104980u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7104984u);r4=p;}
r6=r1;
r1=LD(u32,4,(12u+r4),7104987u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7104991u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7104992u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7104993u);r4=p;}
r1=r6;
{u32 t=5357456u,p=r4-4;ST(u32,4,p,7105001u,7104996u);r4=p;pc=t;goto out;}
L6c69e9:steps+=3;
{u32 x=LD(u8,1,(428u+r6),7105001u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7105008u);r4+=4;r6=x;}
if(!zf)goto L6c6a0c;
L6c69f3:steps+=3;
r1=LD(u32,4,(8546708u),7105011u);
r0=r1;
{u32 t=5557632u,p=r4-4;ST(u32,4,p,7105024u,7105019u);r4=p;pc=t;goto out;}
L6c6a00:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c6a0c;
L6c6a05:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7105029u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,7105036u,7105031u);r4=p;pc=t;goto out;}
L6c6a0c:steps+=1;
{pc=LD(u32,4,r4,7105036u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c6a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7105040u:goto L6c6a10;
default:goto out_flags;}
L6c6a10:steps+=11;
r0=LD(u32,4,(340u+r0),7105040u);
r1=LD(u32,4,(4u+r4),7105046u);
r2=LD(u32,4,(8u+r4),7105050u);
{u32 x=r0,y=(224u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r0),r1,7105059u);
r1=LD(u32,4,(12u+r4),7105061u);
ST(u32,4,(4u+r0),r2,7105065u);
r2=LD(u32,4,(16u+r4),7105068u);
ST(u32,4,(8u+r0),r1,7105072u);
ST(u32,4,(12u+r0),r2,7105075u);
{pc=LD(u32,4,r4,7105078u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c6a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7105088u:goto L6c6a40;
case 7105109u:goto L6c6a55;
case 7105133u:goto L6c6a6d;
case 7105145u:goto L6c6a79;
case 7105155u:goto L6c6a83;
case 7105167u:goto L6c6a8f;
case 7105174u:goto L6c6a96;
case 7105198u:goto L6c6aae;
case 7105212u:goto L6c6abc;
case 7105224u:goto L6c6ac8;
case 7105258u:goto L6c6aea;
case 7105271u:goto L6c6af7;
case 7105273u:goto L6c6af9;
case 7105285u:goto L6c6b05;
case 7105319u:goto L6c6b27;
case 7105332u:goto L6c6b34;
case 7105350u:goto L6c6b46;
case 7105371u:goto L6c6b5b;
case 7105379u:goto L6c6b63;
case 7105400u:goto L6c6b78;
default:goto out_flags;}
L6c6a40:steps+=7;
r0=LD(u32,4,(388u+r7),7105088u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7105099u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7105100u);r4=p;}
r6=(384u+r7);
if(zf)goto L6c6a6d;
L6c6a55:steps+=9;
r1=LD(u32,4,(8u+r6),7105109u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7105119u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7105119u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c6a6d:steps+=2;
{u32 x=r0,y=(LD(u32,4,(432u+r7),7105133u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c6b78;
L6c6a79:steps+=3;
r0=LD(u32,4,(28u+r4),7105145u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7105149u);r4=p;}
{u32 t=4214528u,p=r4-4;ST(u32,4,p,7105155u,7105150u);r4=p;pc=t;goto out;}
L6c6a83:steps+=4;
r2=LD(u32,4,(0u+r7),7105155u);
r0=LD(u32,4,(304u+r2),7105157u);
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,7105167u,7105165u);r4=p;pc=t;goto out;}
L6c6a8f:steps+=3;
r0=LD(u32,4,(4u+r6),7105167u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c6aae;
L6c6a96:steps+=9;
r6=LD(u32,4,(8u+r6),7105174u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7105184u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7105184u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c6aae:steps+=3;
{u32 x=r0,y=(LD(u32,4,(432u+r7),7105198u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(436u+r7),7105204u);
if(cf)goto L6c6af9;
L6c6abc:steps+=4;
r2=LD(u32,4,(0u+r1),7105212u);
r0=LD(u32,4,(148u+r2),7105214u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7105220u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7105224u,7105222u);r4=p;pc=t;goto out;}
L6c6ac8:steps+=8;
r6=LD(u32,4,(436u+r7),7105224u);
r3=LD(u32,4,(0u+r6),7105230u);
{u32 x=128u,p=r4-4;ST(u32,4,p,x,7105232u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7105242u);r4=p;}
r1=r2;
r0=(16u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,7105258u,7105253u);r4=p;pc=t;goto out;}
L6c6aea:steps+=5;
r2=LD(u32,4,(136u+r3),7105258u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7105264u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7105265u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,7105271u,7105269u);r4=p;pc=t;goto out;}
L6c6af7:steps+=1;
goto L6c6b34;
L6c6af9:steps+=4;
r0=LD(u32,4,(0u+r1),7105273u);
r2=LD(u32,4,(148u+r0),7105275u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7105281u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7105285u,7105283u);r4=p;pc=t;goto out;}
L6c6b05:steps+=8;
r6=LD(u32,4,(436u+r7),7105285u);
r3=LD(u32,4,(0u+r6),7105291u);
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7105293u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,7105303u);r4=p;}
r1=r2;
r0=(16u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,7105319u,7105314u);r4=p;pc=t;goto out;}
L6c6b27:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7105319u);r4=p;}
r0=LD(u32,4,(136u+r3),7105320u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7105326u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,7105332u,7105330u);r4=p;pc=t;goto out;}
L6c6b34:steps+=4;
r1=LD(u32,4,(340u+r7),7105332u);
{u32 x=LD(u8,1,(84u+r1),7105338u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(352u+r7),7105342u);
if(!zf)goto L6c6b63;
L6c6b46:steps+=8;
r0=LD(u32,4,(52u+r1),7105350u);
r2=LD(u32,4,(0u+r1),7105353u);
r2=LD(u32,4,(164u+r2),7105355u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7105361u);r4=p;}
r0=LD(u32,4,(48u+r7),7105362u);
{u32 x=r0,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7105368u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7105371u,7105369u);r4=p;pc=t;goto out;}
L6c6b5b:steps+=4;
{u32 x=LD(u32,4,r4,7105371u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7105372u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7105376u);r4+=8;goto out;}
L6c6b63:steps+=8;
r2=LD(u32,4,(52u+r1),7105379u);
r0=LD(u32,4,(0u+r1),7105382u);
r0=LD(u32,4,(164u+r0),7105384u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7105390u);r4=p;}
r2=LD(u32,4,(48u+r7),7105391u);
{u32 x=r2,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7105397u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,7105400u,7105398u);r4=p;pc=t;goto out;}
L6c6b78:steps+=4;
{u32 x=LD(u32,4,r4,7105400u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7105401u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7105405u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c6bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7105472u:goto L6c6bc0;
default:goto out_flags;}
L6c6bc0:steps+=3;
r1=LD(u32,4,(352u+r0),7105472u);
r0=LD(u32,4,(60u+r1),7105478u);
{pc=LD(u32,4,r4,7105481u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c6bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7105488u:goto L6c6bd0;
case 7105499u:goto L6c6bdb;
case 7105505u:goto L6c6be1;
case 7105510u:goto L6c6be6;
case 7105554u:goto L6c6c12;
default:goto out_flags;}
L6c6bd0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7105488u);r4=p;}
r0=LD(u32,4,(16u+r4),7105489u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7105495u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7105496u);r4=p;}
if(zf)goto L6c6be1;
L6c6bdb:steps+=2;
{u32 x=r0,y=(LD(u32,4,(16u+r4),7105499u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c6be6;
L6c6be1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7105510u,7105505u);r4=p;pc=t;goto out;}
L6c6be6:steps+=16;
r6=LD(u32,4,(28u+r4),7105510u);
r7=LD(u32,4,(20u+r4),7105514u);
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7105527u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7105527u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=6985840u,p=r4-4;ST(u32,4,p,x,7105539u);r4=p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7105546u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7105547u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7105548u);r4=p;}
{u32 t=7105568u,p=r4-4;ST(u32,4,p,7105554u,7105549u);r4=p;pc=t;goto out;}
L6c6c12:steps+=5;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7105557u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7105558u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7105559u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7105560u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c6c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7105568u:goto L6c6c20;
case 7105619u:goto L6c6c53;
case 7105623u:goto L6c6c57;
case 7105631u:goto L6c6c5f;
case 7105633u:goto L6c6c61;
case 7105636u:goto L6c6c64;
case 7105646u:goto L6c6c6e;
case 7105725u:goto L6c6cbd;
case 7105736u:goto L6c6cc8;
case 7105742u:goto L6c6cce;
case 7105753u:goto L6c6cd9;
case 7105757u:goto L6c6cdd;
case 7105792u:goto L6c6d00;
case 7105797u:goto L6c6d05;
case 7105805u:goto L6c6d0d;
case 7105808u:goto L6c6d10;
case 7105816u:goto L6c6d18;
case 7105821u:goto L6c6d1d;
case 7105849u:goto L6c6d39;
case 7105857u:goto L6c6d41;
case 7105860u:goto L6c6d44;
case 7105870u:goto L6c6d4e;
default:goto out_flags;}
L6c6c20:steps+=19;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7105571u);r4=p;}
r3=LD(u32,4,(20u+r4),7105572u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7105576u);r4=p;}
r5=LD(u32,4,(36u+r4),7105577u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7105581u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7105582u);r4=p;}
r7=LD(u32,4,(36u+r4),7105583u);
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7105596u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7105596u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c6d00;
L6c6c53:steps+=1;
r6=LD(u32,4,(40u+r4),7105619u);
L6c6c57:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c6d18;
L6c6c5f:steps+=2;
r0=(16u+r4);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7105635u);r4=p;}
goto L6c6c64;
L6c6c61:steps+=2;
{u32 x=((r0>>0)&255u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7105635u);r4=p;}
L6c6c64:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7105636u);r4=p;}
r2=r7;
r1=r3;
{u32 t=7105888u,p=r4-4;ST(u32,4,p,7105646u,7105641u);r4=p;pc=t;goto out;}
L6c6c6e:steps+=33;
r0=r6;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=r0;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
{u32 x=r1,y=(LD(u32,4,(28u+r4),7105664u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7105673u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7105673u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),7105677u);
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r5=r2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(31u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7105698u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7105698u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(44u+r4),7105717u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7105721u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7105722u);r4=p;}
if(!(sf^of))goto L6c6cce;
L6c6cbd:steps+=4;
r2=LD(u32,4,(24u+r4),7105725u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7105729u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7105730u);r4=p;}
{u32 t=7105568u,p=r4-4;ST(u32,4,p,7105736u,7105731u);r4=p;pc=t;goto out;}
L6c6cc8:steps+=2;
r3=LD(u32,4,(36u+r4),7105736u);
goto L6c6cdd;
L6c6cce:steps+=4;
r0=LD(u32,4,(28u+r4),7105742u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7105746u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7105747u);r4=p;}
{u32 t=7105568u,p=r4-4;ST(u32,4,p,7105753u,7105748u);r4=p;pc=t;goto out;}
L6c6cd9:steps+=1;
r7=LD(u32,4,(32u+r4),7105753u);
L6c6cdd:steps+=12;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7105766u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7105766u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7105623u;goto out_flags;}goto L6c6c57;}
L6c6d00:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c6d10;
L6c6d05:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7105797u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7105798u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7105799u);r4=p;}
{u32 t=7106880u,p=r4-4;ST(u32,4,p,7105805u,7105800u);r4=p;pc=t;goto out;}
L6c6d0d:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c6d10:steps+=6;
{u32 x=LD(u32,4,r4,7105808u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7105809u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7105810u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7105811u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7105815u);r4+=4;goto out;}
L6c6d18:steps+=2;
{u32 x=r0,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=7105792u;goto out_flags;}goto L6c6d00;}
L6c6d1d:steps+=11;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7105830u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7105830u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c6d44;
L6c6d39:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7105849u);r4=p;}
r0=r7;
{u32 t=7107488u,p=r4-4;ST(u32,4,p,7105857u,7105852u);r4=p;pc=t;goto out;}
L6c6d41:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c6d44:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7105860u);r4=p;}
r0=r7;
r1=r3;
{u32 t=7107616u,p=r4-4;ST(u32,4,p,7105870u,7105865u);r4=p;pc=t;goto out;}
L6c6d4e:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7105873u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7105874u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7105875u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7105876u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7105880u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c6d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7105888u:goto L6c6d60;
case 7105912u:goto L6c6d78;
case 7105991u:goto L6c6dc7;
case 7106001u:goto L6c6dd1;
case 7106012u:goto L6c6ddc;
case 7106019u:goto L6c6de3;
case 7106027u:goto L6c6deb;
case 7106034u:goto L6c6df2;
case 7106042u:goto L6c6dfa;
case 7106050u:goto L6c6e02;
case 7106054u:goto L6c6e06;
case 7106061u:goto L6c6e0d;
case 7106065u:goto L6c6e11;
case 7106072u:goto L6c6e18;
case 7106079u:goto L6c6e1f;
case 7106087u:goto L6c6e27;
case 7106093u:goto L6c6e2d;
case 7106096u:goto L6c6e30;
case 7106102u:goto L6c6e36;
case 7106109u:goto L6c6e3d;
case 7106115u:goto L6c6e43;
case 7106122u:goto L6c6e4a;
case 7106130u:goto L6c6e52;
case 7106131u:goto L6c6e53;
case 7106133u:goto L6c6e55;
case 7106135u:goto L6c6e57;
case 7106144u:goto L6c6e60;
case 7106154u:goto L6c6e6a;
case 7106160u:goto L6c6e70;
case 7106169u:goto L6c6e79;
case 7106176u:goto L6c6e80;
case 7106185u:goto L6c6e89;
case 7106192u:goto L6c6e90;
case 7106281u:goto L6c6ee9;
case 7106305u:goto L6c6f01;
case 7106313u:goto L6c6f09;
case 7106319u:goto L6c6f0f;
case 7106329u:goto L6c6f19;
case 7106333u:goto L6c6f1d;
case 7106418u:goto L6c6f72;
case 7106421u:goto L6c6f75;
case 7106559u:goto L6c6fff;
case 7106572u:goto L6c700c;
case 7106579u:goto L6c7013;
case 7106587u:goto L6c701b;
case 7106683u:goto L6c707b;
case 7106779u:goto L6c70db;
case 7106803u:goto L6c70f3;
default:goto out_flags;}
L6c6d60:steps+=37;
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7105891u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,7105898u);
r0=LD(u32,4,(112u+r4),7105902u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7105906u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7105907u);r4=p;}
r3=r2;
ST(u32,4,(28u+r4),r0,7105910u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7105914u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7105915u);r4=p;}
r7=r1;
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7105927u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7105927u;}LOAD_REGS;LOAD_FLAGS;
r5=LD(u32,4,(132u+r4),7105929u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(0u+(r0<<3));
ST(u32,4,(20u+r4),r3,7105960u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=(0u+r7+(r1<<2));
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7105972u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7105973u);r4=p;}
r3=r5;
r0=r7;
ST(u32,4,(36u+r4),r7,7105978u);
ST(u32,4,(32u+r4),r5,7105982u);
{u32 t=7107024u,p=r4-4;ST(u32,4,p,7105991u,7105986u);r4=p;pc=t;goto out;}
L6c6d78:steps+=29;
{u32 x=((r0>>0)&255u),y=(28u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7105914u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7105915u);r4=p;}
r7=r1;
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7105927u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7105927u;}LOAD_REGS;LOAD_FLAGS;
r5=LD(u32,4,(132u+r4),7105929u);
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=(0u+(r0<<3));
ST(u32,4,(20u+r4),r3,7105960u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=(0u+r7+(r1<<2));
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7105972u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7105973u);r4=p;}
r3=r5;
r0=r7;
ST(u32,4,(36u+r4),r7,7105978u);
ST(u32,4,(32u+r4),r5,7105982u);
{u32 t=7107024u,p=r4-4;ST(u32,4,p,7105991u,7105986u);r4=p;pc=t;goto out;}
L6c6dc7:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=(28u+r6);
if(!cf)goto L6c6dfa;
L6c6dd1:steps+=5;
r0=(4294967268u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7106004u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7106005u);r4=p;}
ST(u32,4,(24u+r4),r0,7106006u);
{u32 t=r5,p=r4-4;ST(u32,4,p,7106012u,7106010u);r4=p;pc=t;goto out;}
L6c6ddc:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c6dfa;
L6c6de3:steps+=4;
r2=LD(u32,4,(16u+r4),7106019u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7106023u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7106024u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,7106027u,7106025u);r4=p;pc=t;goto out;}
L6c6deb:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c6dfa;
L6c6df2:steps+=3;
r6=LD(u32,4,(16u+r4),7106034u);
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7106001u;goto out_flags;}goto L6c6dd1;}
L6c6dfa:steps+=3;
r7=LD(u32,4,(20u+r4),7106042u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c6e1f;
L6c6e02:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7106050u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7106051u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,7106054u,7106052u);r4=p;pc=t;goto out;}
L6c6e06:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c6e1f;
L6c6e0d:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7106061u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7106062u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,7106065u,7106063u);r4=p;pc=t;goto out;}
L6c6e11:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c6e1f;
L6c6e18:steps+=3;
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7106050u;goto out_flags;}goto L6c6e02;}
L6c6e1f:steps+=3;
r7=r6;
r5=r3;
ST(u32,4,(16u+r4),r7,7106083u);
L6c6e27:steps+=2;
{u32 x=r5,y=(LD(u32,4,(20u+r4),7106087u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6c6e60;
L6c6e2d:steps+=1;
r1=(0u+r1);
L6c6e30:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7106096u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7106097u);r4=p;}
{u32 t=LD(u32,4,(32u+r4),7106098u),p=r4-4;ST(u32,4,p,7106102u,7106098u);r4=p;pc=t;goto out;}
L6c6e36:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c6e57;
L6c6e3d:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7106109u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7106110u);r4=p;}
{u32 t=LD(u32,4,(32u+r4),7106111u),p=r4-4;ST(u32,4,p,7106115u,7106111u);r4=p;pc=t;goto out;}
L6c6e43:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c6e60;
L6c6e4a:steps+=4;
r0=r3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7106124u);r4=p;}
r1=r5;
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6c6e52:steps+=1;
{u32 t=4238880u,p=r4-4;ST(u32,4,p,7106135u,7106130u);r4=p;pc=t;goto out;}
L6c6e53:steps+=2;
r4=r5;r5=LD(u32,4,r4,7106131u);r4+=4;
X->fpc=7106132u;X->fault=2;goto fault;
L6c6e55:steps+=1;
X->fpc=7106133u;X->fault=2;goto fault;
L6c6e57:steps+=3;
{u32 x=r5,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(20u+r4),7106138u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=7106096u;goto out_flags;}goto L6c6e30;}
L6c6e60:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),7106144u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6c6f09;
L6c6e6a:steps+=2;
{u32 x=r7,y=(4294967288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r1);
L6c6e70:steps+=4;
r0=(4294967276u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7106163u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7106164u);r4=p;}
{u32 t=LD(u32,4,(32u+r4),7106165u),p=r4-4;ST(u32,4,p,7106169u,7106165u);r4=p;pc=t;goto out;}
L6c6e79:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c6ee9;
L6c6e80:steps+=4;
r0=(4294967276u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7106179u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7106180u);r4=p;}
{u32 t=LD(u32,4,(32u+r4),7106181u),p=r4-4;ST(u32,4,p,7106185u,7106181u);r4=p;pc=t;goto out;}
L6c6e89:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c6f01;
L6c6e90:steps+=29;
r2=LD(u32,4,(4294967280u+r6),7106192u);
r0=LD(u32,4,(4294967272u+r6),7106195u);
r1=LD(u32,4,(4294967276u+r6),7106198u);
{u32 x=r6,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(96u+r4),r2,7106204u);
r2=LD(u32,4,(16u+r6),7106208u);
ST(u32,4,(100u+r4),r2,7106211u);
r2=LD(u32,4,(4294967280u+r7),7106215u);
ST(u32,4,(4u+r6),r2,7106218u);
r2=LD(u32,4,(4294967284u+r7),7106221u);
ST(u32,4,(8u+r6),r2,7106224u);
r2=LD(u32,4,(4294967288u+r7),7106227u);
ST(u32,4,(12u+r6),r2,7106230u);
r2=LD(u32,4,(4294967292u+r7),7106233u);
ST(u32,4,(16u+r6),r2,7106236u);
r2=LD(u32,4,(0u+r7),7106239u);
ST(u32,4,(4294967280u+r7),r0,7106241u);
r0=LD(u32,4,(96u+r4),7106244u);
ST(u32,4,(4294967284u+r7),r1,7106248u);
r1=LD(u32,4,(100u+r4),7106251u);
ST(u32,4,(4294967288u+r7),r0,7106255u);
ST(u32,4,(4294967292u+r7),r1,7106258u);
r0=LD(u32,4,(20u+r6),7106261u);
ST(u32,4,(20u+r6),r2,7106264u);
r1=LD(u32,4,(4u+r7),7106267u);
ST(u32,4,(0u+r7),r0,7106270u);
r0=LD(u32,4,(24u+r6),7106272u);
ST(u32,4,(24u+r6),r1,7106275u);
ST(u32,4,(4u+r7),r0,7106278u);
L6c6ee9:steps+=6;
r0=LD(u32,4,(16u+r4),7106281u);
{u32 x=r0,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(28u+r4),7106291u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,7106295u);
if(cf){if(steps>=X->end){pc=7106160u;goto out_flags;}goto L6c6e70;}
L6c6f01:steps+=2;
r7=LD(u32,4,(16u+r4),7106305u);
{u32 x=r7,y=(LD(u32,4,(28u+r4),7106309u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L6c6f09:steps+=1;
if(!zf)goto L6c6fff;
L6c6f0f:steps+=2;
{u32 x=r5,y=(LD(u32,4,(20u+r4),7106319u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c70db;
L6c6f19:steps+=2;
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c6f75;
L6c6f1d:steps+=27;
r2=LD(u32,4,(12u+r6),7106333u);
r0=LD(u32,4,(4u+r6),7106336u);
r1=LD(u32,4,(8u+r6),7106339u);
ST(u32,4,(64u+r4),r2,7106342u);
r2=LD(u32,4,(16u+r6),7106346u);
ST(u32,4,(68u+r4),r2,7106349u);
r2=LD(u32,4,(4u+r3),7106353u);
ST(u32,4,(4u+r6),r2,7106356u);
r2=LD(u32,4,(8u+r3),7106359u);
ST(u32,4,(8u+r6),r2,7106362u);
r2=LD(u32,4,(12u+r3),7106365u);
ST(u32,4,(12u+r6),r2,7106368u);
r2=LD(u32,4,(16u+r3),7106371u);
ST(u32,4,(16u+r6),r2,7106374u);
r2=LD(u32,4,(20u+r3),7106377u);
ST(u32,4,(4u+r3),r0,7106380u);
r0=LD(u32,4,(64u+r4),7106383u);
ST(u32,4,(8u+r3),r1,7106387u);
r1=LD(u32,4,(68u+r4),7106390u);
ST(u32,4,(12u+r3),r0,7106394u);
ST(u32,4,(16u+r3),r1,7106397u);
r0=LD(u32,4,(20u+r6),7106400u);
ST(u32,4,(20u+r6),r2,7106403u);
r1=LD(u32,4,(24u+r3),7106406u);
ST(u32,4,(20u+r3),r0,7106409u);
r0=LD(u32,4,(24u+r6),7106412u);
ST(u32,4,(24u+r6),r1,7106415u);
L6c6f72:steps+=1;
ST(u32,4,(24u+r3),r0,7106418u);
L6c6f75:steps+=42;
r1=r6;
r2=LD(u32,4,(4u+r1),7106423u);
ST(u32,4,(40u+r4),r2,7106426u);
r2=LD(u32,4,(8u+r1),7106430u);
ST(u32,4,(44u+r4),r2,7106433u);
r2=LD(u32,4,(12u+r1),7106437u);
ST(u32,4,(48u+r4),r2,7106440u);
r2=LD(u32,4,(16u+r1),7106444u);
r0=r5;
ST(u32,4,(52u+r4),r2,7106449u);
r2=LD(u32,4,(4u+r0),7106453u);
ST(u32,4,(4u+r1),r2,7106456u);
r2=LD(u32,4,(8u+r0),7106459u);
ST(u32,4,(8u+r1),r2,7106462u);
r2=LD(u32,4,(12u+r0),7106465u);
ST(u32,4,(12u+r1),r2,7106468u);
r2=LD(u32,4,(16u+r0),7106471u);
ST(u32,4,(16u+r1),r2,7106474u);
r2=LD(u32,4,(40u+r4),7106477u);
ST(u32,4,(4u+r0),r2,7106481u);
r2=LD(u32,4,(44u+r4),7106484u);
ST(u32,4,(8u+r0),r2,7106488u);
r2=LD(u32,4,(48u+r4),7106491u);
ST(u32,4,(12u+r0),r2,7106495u);
r2=LD(u32,4,(52u+r4),7106498u);
ST(u32,4,(16u+r0),r2,7106502u);
r2=LD(u32,4,(20u+r1),7106505u);
ST(u32,4,(32u+r4),r2,7106508u);
r2=LD(u32,4,(20u+r0),7106512u);
ST(u32,4,(20u+r1),r2,7106515u);
r2=LD(u32,4,(32u+r4),7106518u);
ST(u32,4,(20u+r0),r2,7106522u);
r2=LD(u32,4,(24u+r1),7106525u);
ST(u32,4,(32u+r4),r2,7106528u);
r2=LD(u32,4,(24u+r0),7106532u);
ST(u32,4,(24u+r1),r2,7106535u);
r1=LD(u32,4,(32u+r4),7106538u);
{u32 x=r3,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(24u+r0),r1,7106551u);
{if(steps>=X->end){pc=7106087u;goto out_flags;}goto L6c6e27;}
L6c6fff:steps+=4;
{u32 x=r7,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(LD(u32,4,(20u+r4),7106562u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,7106566u);
if(!zf)goto L6c707b;
L6c700c:steps+=3;
{u32 x=r6,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c701b;
L6c7013:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7106579u);r4=p;}
r1=r6;
{u32 t=4238880u,p=r4-4;ST(u32,4,p,7106587u,7106582u);r4=p;pc=t;goto out;}
L6c701b:steps+=30;
r2=LD(u32,4,(12u+r6),7106587u);
r0=LD(u32,4,(4u+r6),7106590u);
r1=LD(u32,4,(8u+r6),7106593u);
{u32 x=r3,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(80u+r4),r2,7106599u);
r2=LD(u32,4,(16u+r6),7106603u);
ST(u32,4,(84u+r4),r2,7106606u);
r2=LD(u32,4,(4u+r3),7106610u);
ST(u32,4,(4u+r6),r2,7106613u);
r2=LD(u32,4,(8u+r3),7106616u);
ST(u32,4,(8u+r6),r2,7106619u);
r2=LD(u32,4,(12u+r3),7106622u);
ST(u32,4,(12u+r6),r2,7106625u);
r2=LD(u32,4,(16u+r3),7106628u);
ST(u32,4,(16u+r6),r2,7106631u);
r2=LD(u32,4,(20u+r3),7106634u);
ST(u32,4,(4u+r3),r0,7106637u);
r0=LD(u32,4,(80u+r4),7106640u);
ST(u32,4,(8u+r3),r1,7106644u);
r1=LD(u32,4,(84u+r4),7106647u);
ST(u32,4,(12u+r3),r0,7106651u);
ST(u32,4,(16u+r3),r1,7106654u);
r0=LD(u32,4,(20u+r6),7106657u);
ST(u32,4,(20u+r6),r2,7106660u);
r1=LD(u32,4,(24u+r3),7106663u);
ST(u32,4,(20u+r3),r0,7106666u);
r0=LD(u32,4,(24u+r6),7106669u);
ST(u32,4,(24u+r6),r1,7106672u);
ST(u32,4,(24u+r3),r0,7106675u);
{if(steps>=X->end){pc=7106087u;goto out_flags;}goto L6c6e27;}
L6c707b:steps+=30;
r2=LD(u32,4,(12u+r5),7106683u);
r0=LD(u32,4,(4u+r5),7106686u);
r1=LD(u32,4,(8u+r5),7106689u);
ST(u32,4,(112u+r4),r2,7106692u);
r2=LD(u32,4,(16u+r5),7106696u);
ST(u32,4,(116u+r4),r2,7106699u);
r2=LD(u32,4,(4u+r7),7106703u);
ST(u32,4,(4u+r5),r2,7106706u);
r2=LD(u32,4,(8u+r7),7106709u);
ST(u32,4,(8u+r5),r2,7106712u);
r2=LD(u32,4,(12u+r7),7106715u);
ST(u32,4,(12u+r5),r2,7106718u);
r2=LD(u32,4,(16u+r7),7106721u);
ST(u32,4,(16u+r5),r2,7106724u);
r2=LD(u32,4,(20u+r7),7106727u);
ST(u32,4,(4u+r7),r0,7106730u);
r0=LD(u32,4,(112u+r4),7106733u);
ST(u32,4,(8u+r7),r1,7106737u);
r1=LD(u32,4,(116u+r4),7106740u);
ST(u32,4,(12u+r7),r0,7106744u);
ST(u32,4,(16u+r7),r1,7106747u);
r0=LD(u32,4,(20u+r5),7106750u);
ST(u32,4,(20u+r5),r2,7106753u);
r1=LD(u32,4,(24u+r7),7106756u);
ST(u32,4,(20u+r7),r0,7106759u);
r0=LD(u32,4,(24u+r5),7106762u);
ST(u32,4,(24u+r5),r1,7106765u);
ST(u32,4,(24u+r7),r0,7106768u);
{u32 x=r5,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=7106087u;goto out_flags;}goto L6c6e27;}
L6c70db:steps+=10;
r0=LD(u32,4,(36u+r4),7106779u);
r1=LD(u32,4,(120u+r4),7106783u);
{u32 x=LD(u32,4,r4,7106787u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,7106788u);
{u32 x=LD(u32,4,r4,7106790u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7106791u);r4+=4;r5=x;}
ST(u32,4,(4u+r0),r3,7106792u);
{u32 x=LD(u32,4,r4,7106795u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7106803u,7106798u);r4=p;pc=t;goto out;}
L6c70f3:steps+=2;
{u32 x=r4,y=(108u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7106806u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c7100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7106816u:goto L6c7100;
case 7106847u:goto L6c711f;
case 7106859u:goto L6c712b;
case 7106862u:goto L6c712e;
default:goto out_flags;}
L6c7100:steps+=13;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7106816u);r4=p;}
r3=r0;
r1=r6;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7106828u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7106828u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c712e;
L6c711f:steps+=4;
r1=LD(u32,4,(8u+r4),7106847u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7106851u);r4=p;}
r0=r6;
{u32 t=7107488u,p=r4-4;ST(u32,4,p,7106859u,7106854u);r4=p;pc=t;goto out;}
L6c712b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c712e:steps+=2;
{u32 x=LD(u32,4,r4,7106862u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7106863u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c7140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7106880u:goto L6c7140;
case 7106893u:goto L6c714d;
case 7106901u:goto L6c7155;
case 7106912u:goto L6c7160;
case 7106916u:goto L6c7164;
case 7106924u:goto L6c716c;
case 7106931u:goto L6c7173;
case 7106935u:goto L6c7177;
case 7106939u:goto L6c717b;
case 7106943u:goto L6c717f;
case 7106950u:goto L6c7186;
case 7106957u:goto L6c718d;
case 7106960u:goto L6c7190;
case 7106971u:goto L6c719b;
case 7106978u:goto L6c71a2;
case 7106982u:goto L6c71a6;
case 7106986u:goto L6c71aa;
case 7106988u:goto L6c71ac;
case 7106995u:goto L6c71b3;
case 7106998u:goto L6c71b6;
case 7107010u:goto L6c71c2;
case 7107012u:goto L6c71c4;
case 7107013u:goto L6c71c5;
default:goto out_flags;}
L6c7140:steps+=5;
r0=LD(u32,4,(8u+r4),7106880u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7106884u);r4=p;}
r7=LD(u32,4,(8u+r4),7106885u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c71c5;
L6c714d:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7106893u);r4=p;}
r6=(28u+r7);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c71c4;
L6c7155:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7106901u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7106902u);r4=p;}
r5=(28u+r6);
goto L6c7164;
L6c7160:steps+=1;
r7=LD(u32,4,(20u+r4),7106912u);
L6c7164:steps+=4;
r3=LD(u32,4,(28u+r4),7106916u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7106920u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7106921u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7106924u,7106922u);r4=p;pc=t;goto out;}
L6c716c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c717f;
L6c7173:steps+=2;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c71b6;
L6c7177:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c71b6;
L6c717b:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7106939u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7106940u);r4=p;}
goto L6c71ac;
L6c717f:steps+=4;
r7=(4294967240u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7106946u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7106947u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7106950u,7106948u);r4=p;pc=t;goto out;}
L6c7186:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c71b6;
L6c718d:steps+=1;
r1=(0u+r1);
L6c7190:steps+=5;
r3=r7;
{u32 x=r7,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7106965u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7106966u);r4=p;}
{u32 t=LD(u32,4,(36u+r4),7106967u),p=r4-4;ST(u32,4,p,7106971u,7106967u);r4=p;pc=t;goto out;}
L6c719b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7106960u;goto out_flags;}goto L6c7190;}
L6c71a2:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c71b6;
L6c71a6:steps+=2;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c71b6;
L6c71aa:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7106986u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7106987u);r4=p;}
L6c71ac:steps+=2;
r3=r5;
{u32 t=7108560u,p=r4-4;ST(u32,4,p,7106995u,7106990u);r4=p;pc=t;goto out;}
L6c71b3:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c71b6:steps+=4;
{u32 x=r6,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(LD(u32,4,(24u+r4),7107004u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7106912u;goto out_flags;}goto L6c7160;}
L6c71c2:steps+=2;
{u32 x=LD(u32,4,r4,7107010u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7107011u);r4+=4;r3=x;}
L6c71c4:steps+=1;
{u32 x=LD(u32,4,r4,7107012u);r4+=4;r6=x;}
L6c71c5:steps+=2;
{u32 x=LD(u32,4,r4,7107013u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7107014u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c71d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7107024u:goto L6c71d0;
case 7107073u:goto L6c7201;
case 7107127u:goto L6c7237;
case 7107134u:goto L6c723e;
case 7107146u:goto L6c724a;
case 7107161u:goto L6c7259;
case 7107168u:goto L6c7260;
case 7107184u:goto L6c7270;
case 7107192u:goto L6c7278;
case 7107199u:goto L6c727f;
case 7107211u:goto L6c728b;
case 7107219u:goto L6c7293;
case 7107226u:goto L6c729a;
case 7107234u:goto L6c72a2;
case 7107241u:goto L6c72a9;
case 7107248u:goto L6c72b0;
case 7107259u:goto L6c72bb;
case 7107263u:goto L6c72bf;
case 7107270u:goto L6c72c6;
case 7107278u:goto L6c72ce;
case 7107296u:goto L6c72e0;
case 7107303u:goto L6c72e7;
case 7107311u:goto L6c72ef;
case 7107319u:goto L6c72f7;
case 7107326u:goto L6c72fe;
case 7107338u:goto L6c730a;
case 7107342u:goto L6c730e;
case 7107349u:goto L6c7315;
case 7107357u:goto L6c731d;
case 7107365u:goto L6c7325;
case 7107372u:goto L6c732c;
case 7107380u:goto L6c7334;
case 7107384u:goto L6c7338;
case 7107391u:goto L6c733f;
case 7107399u:goto L6c7347;
case 7107403u:goto L6c734b;
case 7107410u:goto L6c7352;
case 7107418u:goto L6c735a;
case 7107425u:goto L6c7361;
case 7107428u:goto L6c7364;
case 7107435u:goto L6c736b;
case 7107443u:goto L6c7373;
case 7107447u:goto L6c7377;
case 7107454u:goto L6c737e;
case 7107462u:goto L6c7386;
case 7107466u:goto L6c738a;
case 7107473u:goto L6c7391;
case 7107481u:goto L6c7399;
default:goto out_flags;}
L6c71d0:steps+=19;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7107027u);r4=p;}
r5=LD(u32,4,(16u+r4),7107028u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7107032u);r4=p;}
r6=LD(u32,4,(24u+r4),7107033u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7107037u);r4=p;}
r7=r0;
r1=r6;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7107049u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7107049u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7107066u);r4=p;}
if(((sf^of)|zf))goto L6c7361;
L6c7201:steps+=19;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(3u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=(0u+(r0<<3));
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(0u+r6+(r7<<0));
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7107116u);r4=p;}
ST(u32,4,(24u+r4),r1,7107117u);
ST(u32,4,(20u+r4),r0,7107121u);
{u32 t=r3,p=r4-4;ST(u32,4,p,7107127u,7107125u);r4=p;pc=t;goto out;}
L6c7237:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c724a;
L6c723e:steps+=4;
r0=LD(u32,4,(12u+r4),7107134u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7107138u);r4=p;}
r1=r7;
{u32 t=4238880u,p=r4-4;ST(u32,4,p,7107146u,7107141u);r4=p;pc=t;goto out;}
L6c724a:steps+=6;
r1=LD(u32,4,(12u+r4),7107146u);
r2=LD(u32,4,(16u+r4),7107150u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7107154u);r4=p;}
r0=(0u+r2+(r7<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7107158u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7107161u,7107159u);r4=p;pc=t;goto out;}
L6c7259:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c7270;
L6c7260:steps+=5;
r0=LD(u32,4,(16u+r4),7107168u);
r1=LD(u32,4,(12u+r4),7107172u);
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7107178u);r4=p;}
{u32 t=4238880u,p=r4-4;ST(u32,4,p,7107184u,7107179u);r4=p;pc=t;goto out;}
L6c7270:steps+=4;
r1=LD(u32,4,(12u+r4),7107184u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7107188u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7107189u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7107192u,7107190u);r4=p;pc=t;goto out;}
L6c7278:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c728b;
L6c727f:steps+=4;
r2=LD(u32,4,(12u+r4),7107199u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7107203u);r4=p;}
r1=r7;
{u32 t=4238880u,p=r4-4;ST(u32,4,p,7107211u,7107206u);r4=p;pc=t;goto out;}
L6c728b:steps+=5;
r7=r5;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7107215u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7107216u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7107219u,7107217u);r4=p;pc=t;goto out;}
L6c7293:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c72a2;
L6c729a:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7107226u);r4=p;}
r1=r7;
{u32 t=4238880u,p=r4-4;ST(u32,4,p,7107234u,7107229u);r4=p;pc=t;goto out;}
L6c72a2:steps+=4;
r0=(0u+r6+(r5<<0));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7107237u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7107238u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7107241u,7107239u);r4=p;pc=t;goto out;}
L6c72a9:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c72bb;
L6c72b0:steps+=4;
r0=(0u+r6+(r5<<0));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7107251u);r4=p;}
r1=r5;
{u32 t=4238880u,p=r4-4;ST(u32,4,p,7107259u,7107254u);r4=p;pc=t;goto out;}
L6c72bb:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7107259u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7107260u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7107263u,7107261u);r4=p;pc=t;goto out;}
L6c72bf:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c72ce;
L6c72c6:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7107270u);r4=p;}
r1=r7;
{u32 t=4238880u,p=r4-4;ST(u32,4,p,7107278u,7107273u);r4=p;pc=t;goto out;}
L6c72ce:steps+=8;
r0=LD(u32,4,(28u+r4),7107278u);
r7=r0;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r0;
{u32 x=r6,y=(LD(u32,4,(16u+r4),7107288u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7107292u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7107293u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7107296u,7107294u);r4=p;pc=t;goto out;}
L6c72e0:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c72ef;
L6c72e7:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7107303u);r4=p;}
r1=r6;
{u32 t=4238880u,p=r4-4;ST(u32,4,p,7107311u,7107306u);r4=p;pc=t;goto out;}
L6c72ef:steps+=4;
r0=LD(u32,4,(28u+r4),7107311u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7107315u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7107316u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7107319u,7107317u);r4=p;pc=t;goto out;}
L6c72f7:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c730a;
L6c72fe:steps+=4;
r1=LD(u32,4,(28u+r4),7107326u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7107330u);r4=p;}
r1=r7;
{u32 t=4238880u,p=r4-4;ST(u32,4,p,7107338u,7107333u);r4=p;pc=t;goto out;}
L6c730a:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7107338u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7107339u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7107342u,7107340u);r4=p;pc=t;goto out;}
L6c730e:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c731d;
L6c7315:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7107349u);r4=p;}
r1=r6;
{u32 t=4238880u,p=r4-4;ST(u32,4,p,7107357u,7107352u);r4=p;pc=t;goto out;}
L6c731d:steps+=4;
r6=LD(u32,4,(12u+r4),7107357u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7107361u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7107362u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7107365u,7107363u);r4=p;pc=t;goto out;}
L6c7325:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c7334;
L6c732c:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7107372u);r4=p;}
r1=r6;
{u32 t=4238880u,p=r4-4;ST(u32,4,p,7107380u,7107375u);r4=p;pc=t;goto out;}
L6c7334:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7107380u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7107381u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7107384u,7107382u);r4=p;pc=t;goto out;}
L6c7338:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c7347;
L6c733f:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7107391u);r4=p;}
r1=r5;
{u32 t=4238880u,p=r4-4;ST(u32,4,p,7107399u,7107394u);r4=p;pc=t;goto out;}
L6c7347:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7107399u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7107400u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7107403u,7107401u);r4=p;pc=t;goto out;}
L6c734b:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c7399;
L6c7352:steps+=3;
r1=r6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7107412u);r4=p;}
{u32 t=4238880u,p=r4-4;ST(u32,4,p,7107418u,7107413u);r4=p;pc=t;goto out;}
L6c735a:steps+=5;
{u32 x=LD(u32,4,r4,7107418u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7107419u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7107420u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7107424u);r4+=4;goto out;}
L6c7361:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7107425u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7107428u,7107426u);r4=p;pc=t;goto out;}
L6c7364:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c7373;
L6c736b:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7107435u);r4=p;}
r1=r7;
{u32 t=4238880u,p=r4-4;ST(u32,4,p,7107443u,7107438u);r4=p;pc=t;goto out;}
L6c7373:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7107443u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7107444u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7107447u,7107445u);r4=p;pc=t;goto out;}
L6c7377:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c7386;
L6c737e:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7107454u);r4=p;}
r1=r5;
{u32 t=4238880u,p=r4-4;ST(u32,4,p,7107462u,7107457u);r4=p;pc=t;goto out;}
L6c7386:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7107462u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7107463u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7107466u,7107464u);r4=p;pc=t;goto out;}
L6c738a:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c7399;
L6c7391:steps+=3;
r1=r7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7107475u);r4=p;}
{u32 t=4238880u,p=r4-4;ST(u32,4,p,7107481u,7107476u);r4=p;pc=t;goto out;}
L6c7399:steps+=5;
{u32 x=LD(u32,4,r4,7107481u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7107482u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7107483u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7107487u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c73a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7107488u:goto L6c73a0;
case 7107528u:goto L6c73c8;
case 7107540u:goto L6c73d4;
case 7107588u:goto L6c7404;
case 7107598u:goto L6c740e;
case 7107605u:goto L6c7415;
default:goto out_flags;}
L6c73a0:steps+=20;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7107488u);r4=p;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7107498u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7107498u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7107500u);r4=p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7107503u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7107507u);r4=p;}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c7415;
L6c73c8:steps+=3;
r0=(0u+(r6<<3));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=(0u+r3+(r0<<2));
L6c73d4:steps+=14;
r1=LD(u32,4,(20u+r4),7107540u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7107544u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,7107550u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7107554u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7107556u);r4=p;}
{u32 x=r5,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(24u+r1),15u,7107561u);
ST(u32,4,(20u+r1),0u,7107568u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7107575u);r4=p;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4u+r1),0u,7107579u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7107588u,7107583u);r4=p;pc=t;goto out;}
L6c7404:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7107588u);r4=p;}
r1=r7;
r2=r6;
{u32 t=7107856u,p=r4-4;ST(u32,4,p,7107598u,7107593u);r4=p;pc=t;goto out;}
L6c740e:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7107540u;goto out_flags;}goto L6c73d4;}
L6c7415:steps+=5;
{u32 x=LD(u32,4,r4,7107605u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7107606u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7107607u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7107608u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7107609u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c7420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7107616u:goto L6c7420;
case 7107653u:goto L6c7445;
case 7107670u:goto L6c7456;
case 7107706u:goto L6c747a;
case 7107715u:goto L6c7483;
case 7107718u:goto L6c7486;
case 7107748u:goto L6c74a4;
case 7107781u:goto L6c74c5;
default:goto out_flags;}
L6c7420:steps+=18;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7107616u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7107617u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7107618u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7107619u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7107620u);r4=p;}
r7=r0;
r6=r1;
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7107634u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7107634u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c74a4;
L6c7445:steps+=6;
r5=28u;
{u32 x=r7,y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c7486;
L6c7456:steps+=12;
r0=LD(u32,4,(24u+r4),7107670u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7107674u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,7107680u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7107684u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7107686u);r4=p;}
ST(u32,4,(24u+r1),15u,7107687u);
ST(u32,4,(20u+r1),r3,7107694u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7107697u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),7107698u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7107706u,7107701u);r4=p;pc=t;goto out;}
L6c747a:steps+=3;
r1=r7;
r2=r7;
{u32 t=7108992u,p=r4-4;ST(u32,4,p,7107715u,7107710u);r4=p;pc=t;goto out;}
L6c7483:steps+=1;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c7486:steps+=11;
{u32 x=r7,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r7+(r5<<0));
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7107729u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7107729u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=7107670u;goto out_flags;}goto L6c7456;}
L6c74a4:steps+=6;
{u32 x=LD(u32,4,r4,7107748u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7107749u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7107750u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7107751u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7107752u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7107753u);r4+=4;goto out;}
L6c74c5:steps+=2;
{u32 x=LD(u32,4,r4,7107781u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7107782u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c74d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7107792u:goto L6c74d0;
case 7107801u:goto L6c74d9;
case 7107808u:goto L6c74e0;
case 7107816u:goto L6c74e8;
case 7107820u:goto L6c74ec;
case 7107827u:goto L6c74f3;
case 7107835u:goto L6c74fb;
case 7107839u:goto L6c74ff;
case 7107847u:goto L6c7507;
case 7107855u:goto L6c750f;
default:goto out_flags;}
L6c74d0:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7107792u);r4=p;}
r5=LD(u32,4,(8u+r4),7107793u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7107797u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7107798u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7107801u,7107799u);r4=p;pc=t;goto out;}
L6c74d9:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c74e8;
L6c74e0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7107808u);r4=p;}
r1=r7;
{u32 t=4238880u,p=r4-4;ST(u32,4,p,7107816u,7107811u);r4=p;pc=t;goto out;}
L6c74e8:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7107816u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7107817u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7107820u,7107818u);r4=p;pc=t;goto out;}
L6c74ec:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c74fb;
L6c74f3:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7107827u);r4=p;}
r1=r6;
{u32 t=4238880u,p=r4-4;ST(u32,4,p,7107835u,7107830u);r4=p;pc=t;goto out;}
L6c74fb:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7107835u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7107836u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,7107839u,7107837u);r4=p;pc=t;goto out;}
L6c74ff:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7107844u);r4+=4;r5=x;}
if(zf)goto L6c750f;
L6c7507:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7107847u);r4=p;}
r1=r7;
{u32 t=4238880u,p=r4-4;ST(u32,4,p,7107855u,7107850u);r4=p;pc=t;goto out;}
L6c750f:steps+=1;
{pc=LD(u32,4,r4,7107855u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c7510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7107856u:goto L6c7510;
case 7107914u:goto L6c754a;
case 7107931u:goto L6c755b;
case 7107953u:goto L6c7571;
case 7107960u:goto L6c7578;
case 7107963u:goto L6c757b;
case 7107999u:goto L6c759f;
case 7108009u:goto L6c75a9;
case 7108011u:goto L6c75ab;
case 7108047u:goto L6c75cf;
case 7108050u:goto L6c75d2;
case 7108096u:goto L6c7600;
case 7108110u:goto L6c760e;
case 7108120u:goto L6c7618;
case 7108130u:goto L6c7622;
case 7108133u:goto L6c7625;
default:goto out_flags;}
L6c7510:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7107856u);r4=p;}
{u32 x=7792376u,p=r4-4;ST(u32,4,p,x,7107858u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7107863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7107869u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7107873u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7107874u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7107875u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7107876u);r4=p;}
r0=LD(u32,4,(8474856u),7107877u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7107884u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,7107889u);
r3=r1;
r7=r2;
r0=LD(u32,4,(76u+r4),7107899u);
r5=LD(u32,4,(44u+r4),7107903u);
ST(u32,4,(20u+r4),r0,7107907u);
r6=(2u+r7+(r7<<0));
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),0u,7107917u);
ST(u32,4,(24u+r4),r7,7107925u);
if(!(sf^of))goto L6c75a9;
goto L6c755b;
L6c754a:steps+=4;
{u32 x=((r3>>8)&255u),y=(LD(u8,1,(0u+r3),7107914u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294902015u)|((((u32)(z))<<8)&65280u);}
ST(u32,4,(36u+r4),0u,7107916u);
ST(u32,4,(24u+r4),r7,7107925u);
if(!(sf^of))goto L6c75a9;
L6c755b:steps+=7;
r1=(0u+(r6<<3));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+r5+(r1<<2));
r2=(4294967268u+r0);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7107947u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7107948u);r4=p;}
{u32 t=LD(u32,4,(28u+r4),7107949u),p=r4-4;ST(u32,4,p,7107953u,7107949u);r4=p;pc=t;goto out;}
L6c7571:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c757b;
L6c7578:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6c757b:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7107963u);r4=p;}
r0=(0u+(r6<<3));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(0u+r5+(r0<<2));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7107978u);r4=p;}
r2=(0u+(r7<<3));
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7107989u);r4=p;}
r1=(0u+r5+(r2<<2));
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7107999u,7107994u);r4=p;pc=t;goto out;}
L6c759f:steps+=4;
r7=r6;
r6=(2u+r6+(r6<<0));
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=7107931u;goto out_flags;}goto L6c755b;}
L6c75a9:steps+=1;
if(!zf)goto L6c75d2;
L6c75ab:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7108011u);r4=p;}
r0=(0u+(r3<<3));
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(4294967268u+r5+(r0<<2));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7108026u);r4=p;}
r2=(0u+(r7<<3));
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7108037u);r4=p;}
r1=(0u+r5+(r2<<2));
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7108047u,7108042u);r4=p;pc=t;goto out;}
L6c75cf:steps+=1;
r7=(4294967295u+r3);
L6c75d2:steps+=13;
r0=LD(u32,4,(20u+r4),7108050u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7108054u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,7108060u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7108064u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7108066u);r4=p;}
r2=(88u+r4);
ST(u32,4,(24u+r1),15u,7108072u);
ST(u32,4,(20u+r1),0u,7108079u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7108086u);r4=p;}
ST(u8,1,(4u+r1),0u,7108087u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7108096u,7108091u);r4=p;pc=t;goto out;}
L6c7600:steps+=5;
r0=LD(u32,4,(56u+r4),7108096u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7108100u);r4=p;}
r1=r7;
r3=r5;
{u32 t=7108288u,p=r4-4;ST(u32,4,p,7108110u,7108105u);r4=p;pc=t;goto out;}
L6c760e:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(72u+r4),7108113u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c7625;
L6c7618:steps+=3;
r1=LD(u32,4,(52u+r4),7108120u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7108124u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7108130u,7108125u);r4=p;pc=t;goto out;}
L6c7622:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c7625:steps+=9;
r1=LD(u32,4,(28u+r4),7108133u);
ST(u32,4,(0u+X->fs),r1,7108137u);
{u32 x=LD(u32,4,r4,7108144u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7108145u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7108146u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7108147u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7108148u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7108152u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c7640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7108160u:goto L6c7640;
case 7108195u:goto L6c7663;
case 7108236u:goto L6c768c;
case 7108245u:goto L6c7695;
case 7108248u:goto L6c7698;
default:goto out_flags;}
L6c7640:steps+=16;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7108160u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7108161u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7108162u);r4=p;}
r7=r0;
r6=r1;
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7108176u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7108176u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c7698;
L6c7663:steps+=14;
r1=LD(u32,4,(16u+r4),7108195u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7108199u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(40u+r4),r4,7108205u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7108211u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7108213u);r4=p;}
{u32 x=r7,y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r1),15u,7108217u);
ST(u32,4,(20u+r1),r0,7108224u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7108227u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),7108228u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7108236u,7108231u);r4=p;pc=t;goto out;}
L6c768c:steps+=3;
r1=r7;
r2=r7;
{u32 t=7108992u,p=r4-4;ST(u32,4,p,7108245u,7108240u);r4=p;pc=t;goto out;}
L6c7695:steps+=1;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c7698:steps+=4;
{u32 x=LD(u32,4,r4,7108248u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7108249u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7108250u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7108251u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c76c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7108288u:goto L6c76c0;
case 7108358u:goto L6c7706;
case 7108380u:goto L6c771c;
case 7108387u:goto L6c7723;
case 7108409u:goto L6c7739;
case 7108427u:goto L6c774b;
case 7108453u:goto L6c7765;
case 7108460u:goto L6c776c;
case 7108470u:goto L6c7776;
case 7108473u:goto L6c7779;
default:goto out_flags;}
L6c76c0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7108288u);r4=p;}
{u32 x=7792328u,p=r4-4;ST(u32,4,p,x,7108290u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7108295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7108301u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7108302u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7108303u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7108304u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7108305u);r4=p;}
r0=LD(u32,4,(8474856u),7108306u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7108313u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,7108318u);
r7=r1;
r0=LD(u32,4,(68u+r4),7108326u);
ST(u32,4,(16u+r4),r0,7108330u);
r0=(4294967295u+r7);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
{u32 k=(1u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u32,4,(36u+r4),7108344u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),0u,7108348u);
if(!(sf^of))goto L6c774b;
L6c7706:steps+=7;
r1=(0u+(r6<<3));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(40u+r4);
r5=(0u+r3+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7108374u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7108375u);r4=p;}
{u32 t=LD(u32,4,(24u+r4),7108376u),p=r4-4;ST(u32,4,p,7108380u,7108376u);r4=p;pc=t;goto out;}
L6c771c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c774b;
L6c7723:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7108387u);r4=p;}
r0=(0u+(r7<<3));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7108396u);r4=p;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7108400u);r4=p;}
r1=(0u+r3+(r0<<2));
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7108409u,7108404u);r4=p;pc=t;goto out;}
L6c7739:steps+=8;
r0=(4294967295u+r6);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r6;
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u32,4,(36u+r4),7108419u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if((sf^of)){if(steps>=X->end){pc=7108358u;goto out_flags;}goto L6c7706;}
L6c774b:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7108427u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7108429u);r4=p;}
r1=(48u+r4);
r2=(0u+(r7<<3));
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7108444u);r4=p;}
r1=(0u+r3+(r2<<2));
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7108453u,7108448u);r4=p;pc=t;goto out;}
L6c7765:steps+=2;
{u32 x=LD(u32,4,(64u+r4),7108453u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c7779;
L6c776c:steps+=3;
r0=LD(u32,4,(44u+r4),7108460u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7108464u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7108470u,7108465u);r4=p;pc=t;goto out;}
L6c7776:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c7779:steps+=8;
r1=LD(u32,4,(20u+r4),7108473u);
ST(u32,4,(0u+X->fs),r1,7108477u);
{u32 x=LD(u32,4,r4,7108484u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7108485u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7108486u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7108487u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7108491u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c7790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7108496u:goto L6c7790;
case 7108537u:goto L6c77b9;
case 7108550u:goto L6c77c6;
default:goto out_flags;}
L6c7790:steps+=16;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7108496u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7108497u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7108498u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(36u+r4),r4,7108504u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7108510u);r4=p;}
r6=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7108514u);r4=p;}
{u32 x=r6,y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(24u+r1),15u,7108518u);
ST(u32,4,(20u+r1),r0,7108525u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7108528u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),7108529u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7108537u,7108532u);r4=p;pc=t;goto out;}
L6c77b9:steps+=4;
r1=r6;
r2=r6;
r6=LD(u32,4,(44u+r4),7108541u);
{u32 t=7108992u,p=r4-4;ST(u32,4,p,7108550u,7108545u);r4=p;pc=t;goto out;}
L6c77c6:steps+=4;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,7108553u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7108554u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7108555u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c77d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7108560u:goto L6c77d0;
case 7108679u:goto L6c7847;
case 7108696u:goto L6c7858;
case 7108704u:goto L6c7860;
case 7108712u:goto L6c7868;
case 7108752u:goto L6c7890;
case 7108756u:goto L6c7894;
case 7108791u:goto L6c78b7;
case 7108810u:goto L6c78ca;
case 7108814u:goto L6c78ce;
case 7108820u:goto L6c78d4;
case 7108832u:goto L6c78e0;
case 7108861u:goto L6c78fd;
case 7108867u:goto L6c7903;
case 7108887u:goto L6c7917;
case 7108893u:goto L6c791d;
case 7108909u:goto L6c792d;
case 7108924u:goto L6c793c;
case 7108934u:goto L6c7946;
case 7108937u:goto L6c7949;
case 7108961u:goto L6c7961;
case 7108987u:goto L6c797b;
default:goto out_flags;}
L6c77d0:steps+=42;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7108560u);r4=p;}
{u32 x=7792280u,p=r4-4;ST(u32,4,p,x,7108562u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7108567u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7108573u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7108577u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,7108584u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7108588u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7108589u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7108590u);r4=p;}
r0=LD(u32,4,(8474856u),7108591u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7108598u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,7108603u);
r5=LD(u32,4,(80u+r4),7108609u);
r0=LD(u32,4,(84u+r4),7108613u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7108626u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7108626u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=r3;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7108649u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7108649u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r1;
ST(u32,4,(28u+r4),r5,7108667u);
ST(u32,4,(16u+r4),r0,7108671u);
r6=r7;
if(zf)goto L6c7858;
L6c7847:steps+=7;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=7108680u;if(X->exec(X->cpu,31,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7108680u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(16u+r4),r6,7108682u);
r0=LD(u32,4,(16u+r4),7108686u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r2;
if(!zf){if(steps>=X->end){pc=7108679u;goto out_flags;}goto L6c7847;}
L6c7858:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c7961;
L6c7860:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L6c7961;
L6c7868:steps+=10;
r1=(0u+(r7<<3));
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(24u+r4),r1,7108725u);
r1=(0u+(r0<<3));
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r5=(0u+r5+(r1<<2));
ST(u32,4,(20u+r4),r5,7108742u);
goto L6c7894;
L6c7890:steps+=1;
r5=LD(u32,4,(20u+r4),7108752u);
L6c7894:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7108756u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7108758u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7108760u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,7108765u);
ST(u32,4,(64u+r4),0u,7108773u);
ST(u8,1,(48u+r4),0u,7108781u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7108791u,7108786u);r4=p;pc=t;goto out;}
L6c78b7:steps+=5;
r2=LD(u32,4,(24u+r4),7108791u);
r6=(0u+r2+(r5<<0));
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),0u,7108800u);
if(!zf)goto L6c78ce;
L6c78ca:steps+=1;
r6=LD(u32,4,(28u+r4),7108810u);
L6c78ce:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r4),7108814u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c791d;
L6c78d4:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7108820u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7108822u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7108824u);r4=p;}
r1=r5;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7108832u,7108827u);r4=p;pc=t;goto out;}
L6c78e0:steps+=12;
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7108841u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7108841u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r6;
if(!(sf^of))goto L6c7903;
L6c78fd:steps+=2;
{u32 x=r6,y=(LD(u32,4,(24u+r4),7108861u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6c7917;
L6c7903:steps+=6;
r1=r7;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(0u+(r1<<3));
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(28u+r4),7108880u);
r6=(0u+r1+(r0<<2));
L6c7917:steps+=2;
{u32 x=r6,y=(LD(u32,4,(20u+r4),7108887u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7108820u;goto out_flags;}goto L6c78d4;}
L6c791d:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7108893u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7108895u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7108901u);r4=p;}
r1=r5;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7108909u,7108904u);r4=p;pc=t;goto out;}
L6c792d:steps+=3;
ST(u32,4,(72u+r4),4294967295u,7108909u);
{u32 x=LD(u32,4,(56u+r4),7108917u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c7949;
L6c793c:steps+=3;
r0=LD(u32,4,(36u+r4),7108924u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7108928u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7108934u,7108929u);r4=p;pc=t;goto out;}
L6c7946:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c7949:steps+=6;
r0=LD(u32,4,(16u+r4),7108937u);
{u32 x=LD(u32,4,(20u+r4),7108941u),y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,7108941u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,7108951u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=7108752u;goto out_flags;}goto L6c7890;}
L6c7961:steps+=9;
r1=LD(u32,4,(64u+r4),7108961u);
ST(u32,4,(0u+X->fs),r1,7108965u);
{u32 x=LD(u32,4,r4,7108972u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7108973u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7108974u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7108975u);r4+=4;r5=x;}
r1=LD(u32,4,(44u+r4),7108976u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7108987u,7108982u);r4=p;pc=t;goto out;}
L6c797b:steps+=2;
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7108990u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c7980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7108992u:goto L6c7980;
case 7109051u:goto L6c79bb;
case 7109093u:goto L6c79e5;
case 7109122u:goto L6c7a02;
case 7109132u:goto L6c7a0c;
case 7109142u:goto L6c7a16;
case 7109145u:goto L6c7a19;
default:goto out_flags;}
L6c7980:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7108992u);r4=p;}
{u32 x=7799064u,p=r4-4;ST(u32,4,p,x,7108994u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7108999u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7109005u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7109006u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7109007u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7109008u);r4=p;}
r0=LD(u32,4,(8474856u),7109009u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7109016u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,7109021u);
r7=r2;
r5=LD(u32,4,(60u+r4),7109029u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7109033u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7109035u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7109037u);r4=p;}
ST(u32,4,(36u+r4),0u,7109038u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7109051u,7109046u);r4=p;pc=t;goto out;}
L6c79bb:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7109051u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,7109057u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7109061u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7109063u);r4=p;}
r0=(72u+r4);
ST(u32,4,(24u+r1),15u,7109069u);
ST(u32,4,(20u+r1),0u,7109076u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7109083u);r4=p;}
ST(u8,1,(4u+r1),0u,7109084u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7109093u,7109088u);r4=p;pc=t;goto out;}
L6c79e5:steps+=11;
{u32 x=r7,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7109100u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7109100u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7109114u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=7107856u,p=r4-4;ST(u32,4,p,7109122u,7109117u);r4=p;pc=t;goto out;}
L6c7a02:steps+=3;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(56u+r4),7109125u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6c7a19;
L6c7a0c:steps+=3;
r1=LD(u32,4,(36u+r4),7109132u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7109136u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7109142u,7109137u);r4=p;pc=t;goto out;}
L6c7a16:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6c7a19:steps+=7;
r1=LD(u32,4,(16u+r4),7109145u);
ST(u32,4,(0u+X->fs),r1,7109149u);
{u32 x=LD(u32,4,r4,7109156u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7109157u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7109158u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7109162u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c7a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7109168u:goto L6c7a30;
default:goto out_flags;}
L6c7a30:steps+=1;
{pc=7109232u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c7a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7109184u:goto L6c7a40;
case 7109213u:goto L6c7a5d;
case 7109227u:goto L6c7a6b;
default:goto out_flags;}
L6c7a40:steps+=2;
ST(u32,4,(4u+r4),r0,7109184u);
{pc=7109312u;goto out_flags;}
L6c7a5d:steps+=4;
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7109217u);r4=p;}
r1=LD(u32,4,(8u+r4),7109218u);
{u32 t=7109408u,p=r4-4;ST(u32,4,p,7109227u,7109222u);r4=p;pc=t;goto out;}
L6c7a6b:steps+=1;
{pc=LD(u32,4,r4,7109227u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c7a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7109232u:goto L6c7a70;
case 7109244u:goto L6c7a7c;
case 7109252u:goto L6c7a84;
case 7109258u:goto L6c7a8a;
case 7109271u:goto L6c7a97;
case 7109285u:goto L6c7aa5;
case 7109289u:goto L6c7aa9;
case 7109297u:goto L6c7ab1;
default:goto out_flags;}
L6c7a70:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7109232u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7109233u);r4=p;}
r6=r0;
r7=r1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c7a84;
L6c7a7c:steps+=4;
{u32 x=LD(u32,4,r4,7109244u);r4+=4;r7=x;}
r0=2147942487u;
{u32 x=LD(u32,4,r4,7109250u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7109251u);r4+=4;goto out;}
L6c7a84:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6),7109252u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c7aa5;
L6c7a8a:steps+=5;
ST(u8,1,(0u+r2),((r1>>0)&255u),7109258u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=7109252u;goto out_flags;}goto L6c7a84;}
L6c7a97:steps+=6;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,7109274u);r4+=4;r7=x;}
r0=2147942522u;
ST(u8,1,(0u+r2),0u,7109280u);
{u32 x=LD(u32,4,r4,7109283u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7109284u);r4+=4;goto out;}
L6c7aa5:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c7ab1;
L6c7aa9:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=2147942522u;
L6c7ab1:steps+=4;
{u32 x=LD(u32,4,r4,7109297u);r4+=4;r7=x;}
ST(u8,1,(0u+r2),0u,7109298u);
{u32 x=LD(u32,4,r4,7109301u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7109302u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c7ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7109312u:goto L6c7ac0;
case 7109328u:goto L6c7ad0;
case 7109332u:goto L6c7ad4;
case 7109340u:goto L6c7adc;
case 7109351u:goto L6c7ae7;
case 7109355u:goto L6c7aeb;
case 7109366u:goto L6c7af6;
case 7109373u:goto L6c7afd;
case 7109378u:goto L6c7b02;
case 7109396u:goto L6c7b14;
default:goto out_flags;}
L6c7ac0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7109312u);r4=p;}
r6=512u;
r1=r7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(0u+r3);
L6c7ad0:steps+=2;
{u32 x=LD(u8,1,(0u+r1),7109328u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c7ae7;
L6c7ad4:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=7109328u;goto out_flags;}goto L6c7ad0;}
L6c7adc:steps+=3;
r2=LD(u32,4,(8u+r4),7109340u);
r0=2147942487u;
goto L6c7afd;
L6c7ae7:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c7af6;
L6c7aeb:steps+=3;
r2=LD(u32,4,(8u+r4),7109355u);
r0=2147942487u;
goto L6c7afd;
L6c7af6:steps+=2;
r2=512u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L6c7afd:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7109375u);r4+=4;r6=x;}
if((sf^of))goto L6c7b14;
L6c7b02:steps+=5;
r0=LD(u32,4,(4u+r4),7109378u);
r1=512u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 t=7109232u,p=r4-4;ST(u32,4,p,7109396u,7109391u);r4=p;pc=t;goto out;}
L6c7b14:steps+=1;
{pc=LD(u32,4,r4,7109396u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c7b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7109408u:goto L6c7b20;
case 7109415u:goto L6c7b27;
case 7109424u:goto L6c7b30;
case 7109441u:goto L6c7b41;
case 7109448u:goto L6c7b48;
case 7109452u:goto L6c7b4c;
case 7109456u:goto L6c7b50;
case 7109464u:goto L6c7b58;
case 7109472u:goto L6c7b60;
case 7109495u:goto L6c7b77;
case 7109499u:goto L6c7b7b;
case 7109507u:goto L6c7b83;
case 7109513u:goto L6c7b89;
case 7109517u:goto L6c7b8d;
case 7109523u:goto L6c7b93;
case 7109527u:goto L6c7b97;
case 7109536u:goto L6c7ba0;
default:goto out_flags;}
L6c7b20:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7109408u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c7b30;
L6c7b27:steps+=3;
r0=2147942487u;
{u32 x=LD(u32,4,r4,7109420u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7109421u);r4+=8;goto out;}
L6c7b30:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7109424u);r4=p;}
r6=(4294967295u+r0);
r0=LD(u32,4,(12u+r4),7109428u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7109432u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7109433u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7109434u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7109435u);r4=p;}
{u32 t=7577952u,p=r4-4;ST(u32,4,p,7109441u,7109436u);r4=p;pc=t;goto out;}
L6c7b41:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c7b58;
L6c7b48:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c7b58;
L6c7b4c:steps+=2;
r0=r3;
if(!zf)goto L6c7b60;
L6c7b50:steps+=4;
ST(u8,1,(0u+r6+(r7<<0)),((r3>>0)&255u),7109456u);
{u32 x=LD(u32,4,r4,7109459u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7109460u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7109461u);r4+=8;goto out;}
L6c7b58:steps+=2;
r0=2147942522u;
ST(u8,1,(0u+r6+(r7<<0)),((r3>>0)&255u),7109469u);
L6c7b60:steps+=3;
{u32 x=LD(u32,4,r4,7109472u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7109473u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7109474u);r4+=8;goto out;}
L6c7b77:steps+=2;
{u32 x=LD(u8,1,(0u+r2),7109495u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c7b89;
L6c7b7b:steps+=3;
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=7109495u;goto out_flags;}goto L6c7b77;}
L6c7b83:steps+=2;
r0=2147942487u;
{pc=LD(u32,4,r4,7109512u);r4+=4;goto out;}
L6c7b89:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c7b93;
L6c7b8d:steps+=2;
r0=2147942487u;
{pc=LD(u32,4,r4,7109522u);r4+=4;goto out;}
L6c7b93:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c7ba0;
L6c7b97:steps+=3;
r2=512u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(0u+r6),r2,7109534u);
L6c7ba0:steps+=1;
{pc=LD(u32,4,r4,7109536u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c7bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7109552u:goto L6c7bb0;
case 7109560u:goto L6c7bb8;
case 7109566u:goto L6c7bbe;
case 7109605u:goto L6c7be5;
case 7109612u:goto L6c7bec;
case 7109628u:goto L6c7bfc;
case 7109635u:goto L6c7c03;
case 7109645u:goto L6c7c0d;
case 7109656u:goto L6c7c18;
case 7109663u:goto L6c7c1f;
case 7109687u:goto L6c7c37;
case 7109694u:goto L6c7c3e;
case 7109696u:goto L6c7c40;
default:goto out_flags;}
L6c7bb0:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7109557u);r4=p;}
if(zf)goto L6c7bbe;
L6c7bb8:steps+=1;
ST(u32,4,(0u+r6),0u,7109560u);
L6c7bbe:steps+=8;
r0=(11u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7109570u);r4=p;}
r7=(20u+r4);
r1=(16u+r4);
ST(u32,4,(16u+r4),0u,7109579u);
ST(u32,4,(20u+r4),0u,7109587u);
ST(u8,1,(15u+r4),32u,7109595u);
{u32 t=7109712u,p=r4-4;ST(u32,4,p,7109605u,7109600u);r4=p;pc=t;goto out;}
L6c7be5:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c7c0d;
L6c7bec:steps+=5;
r1=(12u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7109616u);r4=p;}
r2=(15u+r4);
r1=r7;
{u32 t=7110336u,p=r4-4;ST(u32,4,p,7109628u,7109623u);r4=p;pc=t;goto out;}
L6c7bfc:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c7c0d;
L6c7c03:steps+=4;
r0=2147500037u;
{u32 x=LD(u32,4,r4,7109640u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7109644u);r4+=4;goto out;}
L6c7c0d:steps+=3;
r2=(u32)(i32)(i8)(LD(u8,1,(11u+r4),7109645u));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7109650u);r4=p;}
{u32 t=7559555u,p=r4-4;ST(u32,4,p,7109656u,7109651u);r4=p;pc=t;goto out;}
L6c7c18:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c7c40;
L6c7c1f:steps+=8;
r1=LD(u32,4,(12u+r4),7109663u);
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(LD(u32,4,(16u+r4),7109670u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(r2&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(8u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r2>>0)&255u),y=(25u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c7c3e;
L6c7c37:steps+=2;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
r1=(4294967200u+r1+(r0<<0));
L6c7c3e:steps+=1;
ST(u32,4,(0u+r6),r1,7109694u);
L6c7c40:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7109698u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7109702u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c7c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7109712u:goto L6c7c50;
case 7109753u:goto L6c7c79;
case 7109797u:goto L6c7ca5;
case 7109805u:goto L6c7cad;
case 7109864u:goto L6c7ce8;
case 7109872u:goto L6c7cf0;
case 7109899u:goto L6c7d0b;
case 7109907u:goto L6c7d13;
case 7109929u:goto L6c7d29;
case 7109937u:goto L6c7d31;
case 7109948u:goto L6c7d3c;
case 7109970u:goto L6c7d52;
case 7109974u:goto L6c7d56;
case 7109982u:goto L6c7d5e;
case 7109986u:goto L6c7d62;
case 7109992u:goto L6c7d68;
case 7109994u:goto L6c7d6a;
case 7110007u:goto L6c7d77;
case 7110029u:goto L6c7d8d;
case 7110033u:goto L6c7d91;
case 7110041u:goto L6c7d99;
case 7110045u:goto L6c7d9d;
case 7110051u:goto L6c7da3;
case 7110056u:goto L6c7da8;
case 7110063u:goto L6c7daf;
case 7110085u:goto L6c7dc5;
case 7110089u:goto L6c7dc9;
case 7110097u:goto L6c7dd1;
case 7110108u:goto L6c7ddc;
case 7110112u:goto L6c7de0;
case 7110140u:goto L6c7dfc;
case 7110144u:goto L6c7e00;
case 7110151u:goto L6c7e07;
case 7110156u:goto L6c7e0c;
case 7110163u:goto L6c7e13;
case 7110167u:goto L6c7e17;
case 7110174u:goto L6c7e1e;
case 7110183u:goto L6c7e27;
case 7110187u:goto L6c7e2b;
case 7110199u:goto L6c7e37;
case 7110211u:goto L6c7e43;
case 7110223u:goto L6c7e4f;
case 7110225u:goto L6c7e51;
case 7110241u:goto L6c7e61;
case 7110253u:goto L6c7e6d;
case 7110255u:goto L6c7e6f;
case 7110271u:goto L6c7e7f;
case 7110273u:goto L6c7e81;
case 7110277u:goto L6c7e85;
case 7110284u:goto L6c7e8c;
case 7110290u:goto L6c7e92;
case 7110322u:goto L6c7eb2;
default:goto out_flags;}
L6c7c50:steps+=14;
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7109715u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(64u+r4),r0,7109722u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7109726u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7109727u);r4=p;}
r5=LD(u32,4,(80u+r4),7109728u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7109732u);r4=p;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7109735u);r4=p;}
r6=r1;
ST(u8,1,(21u+r4),((r3>>0)&255u),7109739u);
ST(u8,1,(22u+r4),((r3>>0)&255u),7109743u);
{u32 t=LD(u32,4,(7963956u),7109747u),p=r4-4;ST(u32,4,p,7109753u,7109747u);r4=p;pc=t;goto out;}
L6c7c79:steps+=11;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7109759u);r4=p;}
{u32 x=8154312u,p=r4-4;ST(u32,4,p,x,7109760u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,7109765u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7109767u);r4=p;}
{u32 x=8154296u,p=r4-4;ST(u32,4,p,x,7109769u);r4=p;}
ST(u8,1,(39u+r4),!(sf^of),7109774u);
ST(u8,1,(36u+r4),((r3>>0)&255u),7109779u);
ST(u32,4,(44u+r4),0u,7109783u);
{u32 t=LD(u32,4,(7963952u),7109791u),p=r4-4;ST(u32,4,p,7109797u,7109791u);r4=p;pc=t;goto out;}
L6c7ca5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c7e81;
L6c7cad:steps+=16;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,7109807u);
ST(u32,4,(60u+r4),r0,7109811u);
ST(u32,4,(48u+r4),r0,7109815u);
ST(u32,4,(52u+r4),r0,7109819u);
ST(u32,4,(56u+r4),r0,7109823u);
ST(u32,4,(60u+r4),r0,7109827u);
r0=LD(u32,4,(24u+r4),7109831u);
r2=(48u+r4);
ST(u32,4,(48u+r4),16u,7109839u);
ST(u32,4,(52u+r4),111u,7109847u);
r1=LD(u32,4,(0u+r0),7109855u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7109857u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7109858u);r4=p;}
r0=LD(u32,4,(12u+r1),7109859u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7109864u,7109862u);r4=p;pc=t;goto out;}
L6c7ce8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c7e6f;
L6c7cf0:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,7109874u);
ST(u32,4,(20u+r4),r0,7109878u);
r0=LD(u32,4,(24u+r4),7109882u);
r1=LD(u32,4,(0u+r0),7109886u);
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7109892u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7109893u);r4=p;}
r0=LD(u32,4,(16u+r1),7109894u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7109899u,7109897u);r4=p;pc=t;goto out;}
L6c7d0b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c7e6f;
L6c7d13:steps+=8;
r0=LD(u32,4,(28u+r4),7109907u);
r1=LD(u32,4,(0u+r0),7109911u);
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7109917u);r4=p;}
{u32 x=8154352u,p=r4-4;ST(u32,4,p,x,7109918u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7109923u);r4=p;}
r0=LD(u32,4,(20u+r1),7109924u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7109929u,7109927u);r4=p;pc=t;goto out;}
L6c7d29:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c7e51;
L6c7d31:steps+=3;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7109941u);r4=p;}
{u32 t=LD(u32,4,(7963428u),7109942u),p=r4-4;ST(u32,4,p,7109948u,7109942u);r4=p;pc=t;goto out;}
L6c7d3c:steps+=8;
r0=LD(u32,4,(20u+r4),7109948u);
r2=LD(u32,4,(0u+r0),7109952u);
r2=LD(u32,4,(32u+r2),7109954u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7109961u);r4=p;}
{u32 x=8154388u,p=r4-4;ST(u32,4,p,x,7109962u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7109967u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7109970u,7109968u);r4=p;pc=t;goto out;}
L6c7d52:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c7d6a;
L6c7d56:steps+=2;
{u32 x=LD(u16,2,(32u+r4),7109974u),y=(19u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c7d6a;
L6c7d5e:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c7d68;
L6c7d62:steps+=2;
r0=LD(u32,4,(40u+r4),7109986u);
ST(u32,4,(0u+r6),r0,7109990u);
L6c7d68:steps+=1;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
L6c7d6a:steps+=4;
r6=LD(u32,4,(7963400u),7109994u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7110004u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7110007u,7110005u);r4=p;pc=t;goto out;}
L6c7d77:steps+=8;
r0=LD(u32,4,(20u+r4),7110007u);
r2=LD(u32,4,(0u+r0),7110011u);
r2=LD(u32,4,(32u+r2),7110013u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7110020u);r4=p;}
{u32 x=8154432u,p=r4-4;ST(u32,4,p,x,7110021u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7110026u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7110029u,7110027u);r4=p;pc=t;goto out;}
L6c7d8d:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c7da8;
L6c7d91:steps+=2;
{u32 x=LD(u16,2,(32u+r4),7110033u),y=(19u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c7da8;
L6c7d99:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c7da3;
L6c7d9d:steps+=2;
r0=LD(u32,4,(40u+r4),7110045u);
ST(u32,4,(0u+r7),r0,7110049u);
L6c7da3:steps+=1;
ST(u8,1,(17u+r4),1u,7110051u);
L6c7da8:steps+=3;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7110060u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7110063u,7110061u);r4=p;pc=t;goto out;}
L6c7daf:steps+=8;
r0=LD(u32,4,(20u+r4),7110063u);
r2=LD(u32,4,(0u+r0),7110067u);
r2=LD(u32,4,(32u+r2),7110069u);
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7110076u);r4=p;}
{u32 x=8154476u,p=r4-4;ST(u32,4,p,x,7110077u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7110082u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7110085u,7110083u);r4=p;pc=t;goto out;}
L6c7dc5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c7e0c;
L6c7dc9:steps+=2;
{u32 x=LD(u16,2,(32u+r4),7110089u),y=(8u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c7e0c;
L6c7dd1:steps+=3;
r0=LD(u32,4,(40u+r4),7110097u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7110101u);r4=p;}
{u32 t=LD(u32,4,(7963416u),7110102u),p=r4-4;ST(u32,4,p,7110108u,7110102u);r4=p;pc=t;goto out;}
L6c7ddc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c7e0c;
L6c7de0:steps+=11;
r2=LD(u32,4,(40u+r4),7110112u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7110116u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7110118u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,7110120u);r4=p;}
r1=(76u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7110126u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7110127u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7110129u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7110130u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7110132u);r4=p;}
{u32 t=LD(u32,4,(7963072u),7110134u),p=r4-4;ST(u32,4,p,7110140u,7110134u);r4=p;pc=t;goto out;}
L6c7dfc:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c7e07;
L6c7e00:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(64u+r4),7110144u)))<<0)&255u);
ST(u8,1,(0u+r5),((r0>>0)&255u),7110148u);
L6c7e07:steps+=1;
ST(u8,1,(18u+r4),1u,7110151u);
L6c7e0c:steps+=3;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7110160u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,7110163u,7110161u);r4=p;pc=t;goto out;}
L6c7e13:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c7e27;
L6c7e17:steps+=2;
{u32 x=LD(u8,1,(17u+r4),7110167u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c7e27;
L6c7e1e:steps+=3;
{u32 x=LD(u8,1,(18u+r4),7110174u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
if(!zf)goto L6c7e2b;
L6c7e27:steps+=1;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(16u+r4),7110183u)))<<0)&255u);
L6c7e2b:steps+=5;
r0=LD(u32,4,(20u+r4),7110187u);
r2=LD(u32,4,(0u+r0),7110191u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7110193u);r4=p;}
r0=LD(u32,4,(8u+r2),7110194u);
{u32 t=r0,p=r4-4;ST(u32,4,p,7110199u,7110197u);r4=p;pc=t;goto out;}
L6c7e37:steps+=5;
r0=LD(u32,4,(28u+r4),7110199u);
r1=LD(u32,4,(0u+r0),7110203u);
r2=LD(u32,4,(8u+r1),7110205u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7110208u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7110211u,7110209u);r4=p;pc=t;goto out;}
L6c7e43:steps+=5;
r0=LD(u32,4,(24u+r4),7110211u);
r1=LD(u32,4,(0u+r0),7110215u);
r2=LD(u32,4,(8u+r1),7110217u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7110220u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7110223u,7110221u);r4=p;pc=t;goto out;}
L6c7e4f:steps+=1;
goto L6c7e85;
L6c7e51:steps+=6;
r0=LD(u32,4,(28u+r4),7110225u);
r1=LD(u32,4,(0u+r0),7110229u);
r2=LD(u32,4,(8u+r1),7110231u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(16u+r4),7110234u)))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7110238u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7110241u,7110239u);r4=p;pc=t;goto out;}
L6c7e61:steps+=5;
r0=LD(u32,4,(24u+r4),7110241u);
r1=LD(u32,4,(0u+r0),7110245u);
r2=LD(u32,4,(8u+r1),7110247u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7110250u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7110253u,7110251u);r4=p;pc=t;goto out;}
L6c7e6d:steps+=1;
goto L6c7e85;
L6c7e6f:steps+=6;
r0=LD(u32,4,(24u+r4),7110255u);
r1=LD(u32,4,(0u+r0),7110259u);
r2=LD(u32,4,(8u+r1),7110261u);
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(16u+r4),7110264u)))<<0)&255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7110268u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,7110271u,7110269u);r4=p;pc=t;goto out;}
L6c7e7f:steps+=1;
goto L6c7e85;
L6c7e81:steps+=1;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(16u+r4),7110273u)))<<0)&255u);
L6c7e85:steps+=2;
{u32 x=LD(u8,1,(19u+r4),7110277u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c7e92;
L6c7e8c:steps+=1;
{u32 t=LD(u32,4,(7963960u),7110284u),p=r4-4;ST(u32,4,p,7110290u,7110284u);r4=p;pc=t;goto out;}
L6c7e92:steps+=11;
r1=LD(u32,4,(76u+r4),7110290u);
{u32 y=((r3>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,7110296u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7110297u);r4+=4;r5=x;}
{u32 x=r3,y=(r3)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(2147467259u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(2147500037u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
{u32 x=LD(u32,4,r4,7110314u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7110322u,7110317u);r4=p;pc=t;goto out;}
L6c7eb2:steps+=2;
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7110325u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6c7ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7110336u:goto L6c7ec0;
case 7110400u:goto L6c7f00;
case 7110408u:goto L6c7f08;
case 7110440u:goto L6c7f28;
case 7110447u:goto L6c7f2f;
case 7110457u:goto L6c7f39;
case 7110459u:goto L6c7f3b;
case 7110463u:goto L6c7f3f;
case 7110466u:goto L6c7f42;
case 7110483u:goto L6c7f53;
case 7110492u:goto L6c7f5c;
case 7110500u:goto L6c7f64;
case 7110515u:goto L6c7f73;
case 7110517u:goto L6c7f75;
case 7110522u:goto L6c7f7a;
case 7110524u:goto L6c7f7c;
case 7110532u:goto L6c7f84;
case 7110538u:goto L6c7f8a;
case 7110546u:goto L6c7f92;
case 7110548u:goto L6c7f94;
case 7110556u:goto L6c7f9c;
case 7110559u:goto L6c7f9f;
case 7110566u:goto L6c7fa6;
case 7110578u:goto L6c7fb2;
case 7110585u:goto L6c7fb9;
case 7110587u:goto L6c7fbb;
case 7110595u:goto L6c7fc3;
case 7110597u:goto L6c7fc5;
case 7110601u:goto L6c7fc9;
case 7110607u:goto L6c7fcf;
case 7110611u:goto L6c7fd3;
case 7110617u:goto L6c7fd9;
case 7110621u:goto L6c7fdd;
case 7110624u:goto L6c7fe0;
case 7110629u:goto L6c7fe5;
case 7110636u:goto L6c7fec;
case 7110638u:goto L6c7fee;
case 7110643u:goto L6c7ff3;
case 7110645u:goto L6c7ff5;
case 7110649u:goto L6c7ff9;
case 7110655u:goto L6c7fff;
case 7110659u:goto L6c8003;
case 7110665u:goto L6c8009;
case 7110669u:goto L6c800d;
case 7110672u:goto L6c8010;
case 7110677u:goto L6c8015;
case 7110693u:goto L6c8025;
case 7110699u:goto L6c802b;
case 7110712u:goto L6c8038;
case 7110714u:goto L6c803a;
case 7110718u:goto L6c803e;
case 7110721u:goto L6c8041;
case 7110738u:goto L6c8052;
case 7110747u:goto L6c805b;
case 7110751u:goto L6c805f;
case 7110762u:goto L6c806a;
case 7110764u:goto L6c806c;
case 7110773u:goto L6c8075;
case 7110775u:goto L6c8077;
case 7110783u:goto L6c807f;
case 7110789u:goto L6c8085;
case 7110797u:goto L6c808d;
case 7110803u:goto L6c8093;
case 7110811u:goto L6c809b;
case 7110814u:goto L6c809e;
case 7110819u:goto L6c80a3;
case 7110835u:goto L6c80b3;
case 7110841u:goto L6c80b9;
case 7110854u:goto L6c80c6;
case 7110856u:goto L6c80c8;
case 7110860u:goto L6c80cc;
case 7110863u:goto L6c80cf;
case 7110880u:goto L6c80e0;
case 7110889u:goto L6c80e9;
case 7110897u:goto L6c80f1;
case 7110912u:goto L6c8100;
case 7110914u:goto L6c8102;
case 7110922u:goto L6c810a;
case 7110924u:goto L6c810c;
case 7110932u:goto L6c8114;
case 7110938u:goto L6c811a;
case 7110946u:goto L6c8122;
case 7110952u:goto L6c8128;
case 7110960u:goto L6c8130;
case 7110963u:goto L6c8133;
case 7110970u:goto L6c813a;
case 7110982u:goto L6c8146;
case 7110989u:goto L6c814d;
case 7110991u:goto L6c814f;
case 7110999u:goto L6c8157;
case 7111001u:goto L6c8159;
case 7111005u:goto L6c815d;
case 7111011u:goto L6c8163;
case 7111015u:goto L6c8167;
case 7111021u:goto L6c816d;
case 7111025u:goto L6c8171;
case 7111028u:goto L6c8174;
case 7111033u:goto L6c8179;
case 7111040u:goto L6c8180;
case 7111042u:goto L6c8182;
case 7111050u:goto L6c818a;
case 7111052u:goto L6c818c;
case 7111056u:goto L6c8190;
case 7111062u:goto L6c8196;
case 7111066u:goto L6c819a;
case 7111072u:goto L6c81a0;
case 7111076u:goto L6c81a4;
case 7111079u:goto L6c81a7;
case 7111084u:goto L6c81ac;
case 7111104u:goto L6c81c0;
case 7111110u:goto L6c81c6;
case 7111123u:goto L6c81d3;
case 7111125u:goto L6c81d5;
case 7111129u:goto L6c81d9;
case 7111132u:goto L6c81dc;
case 7111149u:goto L6c81ed;
case 7111158u:goto L6c81f6;
case 7111162u:goto L6c81fa;
case 7111173u:goto L6c8205;
case 7111175u:goto L6c8207;
case 7111186u:goto L6c8212;
case 7111188u:goto L6c8214;
case 7111196u:goto L6c821c;
case 7111202u:goto L6c8222;
case 7111210u:goto L6c822a;
case 7111216u:goto L6c8230;
case 7111224u:goto L6c8238;
case 7111227u:goto L6c823b;
case 7111232u:goto L6c8240;
case 7111248u:goto L6c8250;
case 7111254u:goto L6c8256;
case 7111267u:goto L6c8263;
case 7111269u:goto L6c8265;
case 7111273u:goto L6c8269;
case 7111276u:goto L6c826c;
case 7111293u:goto L6c827d;
case 7111302u:goto L6c8286;
case 7111306u:goto L6c828a;
case 7111317u:goto L6c8295;
case 7111319u:goto L6c8297;
case 7111330u:goto L6c82a2;
case 7111332u:goto L6c82a4;
case 7111340u:goto L6c82ac;
case 7111346u:goto L6c82b2;
case 7111354u:goto L6c82ba;
case 7111360u:goto L6c82c0;
case 7111368u:goto L6c82c8;
case 7111371u:goto L6c82cb;
case 7111376u:goto L6c82d0;
case 7111392u:goto L6c82e0;
case 7111398u:goto L6c82e6;
case 7111411u:goto L6c82f3;
case 7111413u:goto L6c82f5;
case 7111417u:goto L6c82f9;
case 7111420u:goto L6c82fc;
case 7111437u:goto L6c830d;
case 7111446u:goto L6c8316;
case 7111450u:goto L6c831a;
case 7111461u:goto L6c8325;
case 7111463u:goto L6c8327;
case 7111474u:goto L6c8332;
case 7111476u:goto L6c8334;
case 7111484u:goto L6c833c;
case 7111490u:goto L6c8342;
case 7111498u:goto L6c834a;
case 7111504u:goto L6c8350;
case 7111512u:goto L6c8358;
case 7111515u:goto L6c835b;
case 7111520u:goto L6c8360;
case 7111536u:goto L6c8370;
case 7111542u:goto L6c8376;
case 7111555u:goto L6c8383;
case 7111557u:goto L6c8385;
case 7111561u:goto L6c8389;
case 7111564u:goto L6c838c;
case 7111581u:goto L6c839d;
case 7111590u:goto L6c83a6;
case 7111594u:goto L6c83aa;
case 7111613u:goto L6c83bd;
case 7111632u:goto L6c83d0;
case 7111639u:goto L6c83d7;
case 7111645u:goto L6c83dd;
case 7111664u:goto L6c83f0;
case 7111671u:goto L6c83f7;
case 7111679u:goto L6c83ff;
case 7111685u:goto L6c8405;
case 7111693u:goto L6c840d;
case 7111699u:goto L6c8413;
case 7111707u:goto L6c841b;
case 7111710u:goto L6c841e;
case 7111715u:goto L6c8423;
case 7111728u:goto L6c8430;
case 7111735u:goto L6c8437;
case 7111745u:goto L6c8441;
case 7111747u:goto L6c8443;
case 7111751u:goto L6c8447;
case 7111754u:goto L6c844a;
case 7111771u:goto L6c845b;
case 7111780u:goto L6c8464;
case 7111788u:goto L6c846c;
case 7111807u:goto L6c847f;
case 7111826u:goto L6c8492;
case 7111833u:goto L6c8499;
case 7111839u:goto L6c849f;
case 7111858u:goto L6c84b2;
case 7111865u:goto L6c84b9;
case 7111873u:goto L6c84c1;
case 7111879u:goto L6c84c7;
case 7111887u:goto L6c84cf;
case 7111893u:goto L6c84d5;
case 7111901u:goto L6c84dd;
case 7111904u:goto L6c84e0;
case 7111911u:goto L6c84e7;
case 7111915u:goto L6c84eb;
case 7111921u:goto L6c84f1;
case 7111940u:goto L6c8504;
case 7111947u:goto L6c850b;
case 7111953u:goto L6c8511;
case 7111972u:goto L6c8524;
case 7111979u:goto L6c852b;
case 7111983u:goto L6c852f;
case 7111991u:goto L6c8537;
case 7111997u:goto L6c853d;
case 7112001u:goto L6c8541;
case 7112007u:goto L6c8547;
case 7112015u:goto L6c854f;
case 7112018u:goto L6c8552;
case 7112023u:goto L6c8557;
case 7112036u:goto L6c8564;
case 7112043u:goto L6c856b;
case 7112053u:goto L6c8575;
case 7112055u:goto L6c8577;
case 7112059u:goto L6c857b;
case 7112062u:goto L6c857e;
case 7112079u:goto L6c858f;
case 7112088u:goto L6c8598;
case 7112092u:goto L6c859c;
case 7112103u:goto L6c85a7;
case 7112105u:goto L6c85a9;
case 7112116u:goto L6c85b4;
case 7112118u:goto L6c85b6;
case 7112126u:goto L6c85be;
case 7112132u:goto L6c85c4;
case 7112140u:goto L6c85cc;
case 7112146u:goto L6c85d2;
case 7112154u:goto L6c85da;
case 7112157u:goto L6c85dd;
case 7112162u:goto L6c85e2;
case 7112178u:goto L6c85f2;
case 7112184u:goto L6c85f8;
case 7112197u:goto L6c8605;
case 7112199u:goto L6c8607;
case 7112203u:goto L6c860b;
case 7112206u:goto L6c860e;
case 7112223u:goto L6c861f;
case 7112232u:goto L6c8628;
case 7112236u:goto L6c862c;
case 7112255u:goto L6c863f;
case 7112274u:goto L6c8652;
case 7112281u:goto L6c8659;
case 7112287u:goto L6c865f;
case 7112306u:goto L6c8672;
case 7112313u:goto L6c8679;
case 7112321u:goto L6c8681;
case 7112327u:goto L6c8687;
case 7112335u:goto L6c868f;
case 7112341u:goto L6c8695;
case 7112349u:goto L6c869d;
case 7112352u:goto L6c86a0;
case 7112357u:goto L6c86a5;
case 7112370u:goto L6c86b2;
case 7112377u:goto L6c86b9;
case 7112387u:goto L6c86c3;
case 7112389u:goto L6c86c5;
case 7112393u:goto L6c86c9;
case 7112396u:goto L6c86cc;
case 7112413u:goto L6c86dd;
case 7112422u:goto L6c86e6;
case 7112426u:goto L6c86ea;
case 7112434u:goto L6c86f2;
case 7112442u:goto L6c86fa;
case 7112446u:goto L6c86fe;
case 7112454u:goto L6c8706;
case 7112460u:goto L6c870c;
case 7112468u:goto L6c8714;
case 7112474u:goto L6c871a;
case 7112482u:goto L6c8722;
case 7112485u:goto L6c8725;
case 7112505u:goto L6c8739;
default:goto out_flags;}
L6c7ec0:steps+=17;
{u32 x=r4,y=(1064u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7110342u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1060u+r4),r0,7110349u);
r0=LD(u32,4,(1068u+r4),7110356u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7110363u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7110364u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7110365u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7110366u);r4=p;}
ST(u32,4,(24u+r4),r0,7110367u);
{u32 x=260u,p=r4-4;ST(u32,4,p,x,7110371u);r4=p;}
r0=(564u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7110383u);r4=p;}
ST(u32,4,(28u+r4),r1,7110384u);
ST(u32,4,(36u+r4),r2,7110388u);
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 t=LD(u32,4,(7962940u),7110394u),p=r4-4;ST(u32,4,p,7110400u,7110394u);r4=p;pc=t;goto out;}
L6c7f00:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c86fe;
L6c7f08:steps+=7;
r0=(48u+r4);
r6=(560u+r4);
r1=r0;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(819u+r4),0u,7110423u);
r2=512u;
ST(u32,4,(44u+r4),r6,7110436u);
L6c7f28:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6+(r0<<0)),7110440u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c7f3b;
L6c7f2f:steps+=4;
ST(u8,1,(0u+r0),((r1>>0)&255u),7110447u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=7110440u;goto out_flags;}goto L6c7f28;}
L6c7f39:steps+=1;
goto L6c7f3f;
L6c7f3b:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c7f42;
L6c7f3f:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c7f42:steps+=4;
{u32 x=8154524u,p=r4-4;ST(u32,4,p,x,7110466u);r4=p;}
r7=(52u+r4);
ST(u8,1,(0u+r0),0u,7110475u);
{u32 t=7109312u,p=r4-4;ST(u32,4,p,7110483u,7110478u);r4=p;pc=t;goto out;}
L6c7f53:steps+=2;
r3=(32u+r4);
{u32 t=7112512u,p=r4-4;ST(u32,4,p,7110492u,7110487u);r4=p;pc=t;goto out;}
L6c7f5c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c8015;
L6c7f64:steps+=4;
r0=LD(u32,4,(36u+r4),7110500u);
{u32 x=r0,y=(262146u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r4),7110509u);
if(!(cf|zf))goto L6c7f7c;
L6c7f73:steps+=1;
if(cf)goto L6c7fa6;
L6c7f75:steps+=2;
{u32 x=r1,y=(95u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c7f7c;
L6c7f7a:steps+=1;
if(cf)goto L6c7fa6;
L6c7f7c:steps+=3;
r2=LD(u32,4,(24u+r4),7110524u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c7f8a;
L6c7f84:steps+=1;
ST(u32,4,(0u+r2),1u,7110532u);
L6c7f8a:steps+=3;
r6=LD(u32,4,(20u+r4),7110538u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c7f94;
L6c7f92:steps+=1;
ST(u32,4,(0u+r6),r5,7110546u);
L6c7f94:steps+=3;
r7=LD(u32,4,(28u+r4),7110548u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c7f9f;
L6c7f9c:steps+=1;
ST(u8,1,(0u+r7),32u,7110556u);
L6c7f9f:steps+=2;
r5=1u;
goto L6c7fb2;
L6c7fa6:steps+=3;
r7=LD(u32,4,(28u+r4),7110566u);
r6=LD(u32,4,(20u+r4),7110570u);
r2=LD(u32,4,(24u+r4),7110574u);
L6c7fb2:steps+=2;
{u32 x=r0,y=(262147u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c7fc5;
L6c7fb9:steps+=1;
if(cf)goto L6c7fe5;
L6c7fbb:steps+=2;
{u32 x=r1,y=(1096u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c7fc5;
L6c7fc3:steps+=1;
if(cf)goto L6c7fe5;
L6c7fc5:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c7fcf;
L6c7fc9:steps+=1;
ST(u32,4,(0u+r2),2u,7110601u);
L6c7fcf:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c7fd9;
L6c7fd3:steps+=1;
ST(u32,4,(0u+r6),0u,7110611u);
L6c7fd9:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c7fe0;
L6c7fdd:steps+=1;
ST(u8,1,(0u+r7),32u,7110621u);
L6c7fe0:steps+=1;
r5=1u;
L6c7fe5:steps+=2;
{u32 x=r0,y=(262148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c7ff5;
L6c7fec:steps+=1;
if(cf)goto L6c8015;
L6c7fee:steps+=2;
{u32 x=r1,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c7ff5;
L6c7ff3:steps+=1;
if(cf)goto L6c8015;
L6c7ff5:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c7fff;
L6c7ff9:steps+=1;
ST(u32,4,(0u+r2),3u,7110649u);
L6c7fff:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8009;
L6c8003:steps+=1;
ST(u32,4,(0u+r6),0u,7110659u);
L6c8009:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8010;
L6c800d:steps+=1;
ST(u8,1,(0u+r7),32u,7110669u);
L6c8010:steps+=1;
r5=1u;
L6c8015:steps+=3;
r2=(560u+r4);
r6=512u;
r0=(48u+r4);
L6c8025:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7110693u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c803a;
L6c802b:steps+=5;
ST(u8,1,(0u+r0),((r1>>0)&255u),7110699u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=7110693u;goto out_flags;}goto L6c8025;}
L6c8038:steps+=1;
goto L6c803e;
L6c803a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c8041;
L6c803e:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c8041:steps+=4;
{u32 x=8154536u,p=r4-4;ST(u32,4,p,x,7110721u);r4=p;}
r7=(52u+r4);
ST(u8,1,(0u+r0),0u,7110730u);
{u32 t=7109312u,p=r4-4;ST(u32,4,p,7110738u,7110733u);r4=p;pc=t;goto out;}
L6c8052:steps+=2;
r3=(32u+r4);
{u32 t=7112512u,p=r4-4;ST(u32,4,p,7110747u,7110742u);r4=p;pc=t;goto out;}
L6c805b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c80a3;
L6c805f:steps+=3;
r0=LD(u32,4,(36u+r4),7110751u);
{u32 x=r0,y=(262148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c8077;
L6c806a:steps+=1;
if(cf)goto L6c80a3;
L6c806c:steps+=3;
r0=LD(u32,4,(32u+r4),7110764u);
{u32 x=r0,y=(70u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c8077;
L6c8075:steps+=1;
if(cf)goto L6c80a3;
L6c8077:steps+=3;
r0=LD(u32,4,(24u+r4),7110775u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8085;
L6c807f:steps+=1;
ST(u32,4,(0u+r0),3u,7110783u);
L6c8085:steps+=3;
r0=LD(u32,4,(20u+r4),7110789u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8093;
L6c808d:steps+=1;
ST(u32,4,(0u+r0),0u,7110797u);
L6c8093:steps+=3;
r0=LD(u32,4,(28u+r4),7110803u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c809e;
L6c809b:steps+=1;
ST(u8,1,(0u+r0),97u,7110811u);
L6c809e:steps+=1;
r5=1u;
L6c80a3:steps+=3;
r2=(560u+r4);
r6=512u;
r0=(48u+r4);
L6c80b3:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7110835u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c80c8;
L6c80b9:steps+=5;
ST(u8,1,(0u+r0),((r1>>0)&255u),7110841u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=7110835u;goto out_flags;}goto L6c80b3;}
L6c80c6:steps+=1;
goto L6c80cc;
L6c80c8:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c80cf;
L6c80cc:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c80cf:steps+=4;
{u32 x=8154524u,p=r4-4;ST(u32,4,p,x,7110863u);r4=p;}
r7=(52u+r4);
ST(u8,1,(0u+r0),0u,7110872u);
{u32 t=7109312u,p=r4-4;ST(u32,4,p,7110880u,7110875u);r4=p;pc=t;goto out;}
L6c80e0:steps+=2;
r3=(32u+r4);
{u32 t=7112512u,p=r4-4;ST(u32,4,p,7110889u,7110884u);r4=p;pc=t;goto out;}
L6c80e9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c81ac;
L6c80f1:steps+=4;
r0=LD(u32,4,(36u+r4),7110897u);
{u32 x=r0,y=(262149u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(32u+r4),7110906u);
if(!(cf|zf))goto L6c810c;
L6c8100:steps+=1;
if(cf)goto L6c813a;
L6c8102:steps+=2;
{u32 x=r1,y=(155u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c810c;
L6c810a:steps+=1;
if(cf)goto L6c813a;
L6c810c:steps+=3;
r2=LD(u32,4,(24u+r4),7110924u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c811a;
L6c8114:steps+=1;
ST(u32,4,(0u+r2),5u,7110932u);
L6c811a:steps+=3;
r6=LD(u32,4,(20u+r4),7110938u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8128;
L6c8122:steps+=1;
ST(u32,4,(0u+r6),0u,7110946u);
L6c8128:steps+=3;
r7=LD(u32,4,(28u+r4),7110952u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8133;
L6c8130:steps+=1;
ST(u8,1,(0u+r7),32u,7110960u);
L6c8133:steps+=2;
r5=1u;
goto L6c8146;
L6c813a:steps+=3;
r7=LD(u32,4,(28u+r4),7110970u);
r6=LD(u32,4,(20u+r4),7110974u);
r2=LD(u32,4,(24u+r4),7110978u);
L6c8146:steps+=2;
{u32 x=r0,y=(262150u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c8159;
L6c814d:steps+=1;
if(cf)goto L6c8179;
L6c814f:steps+=2;
{u32 x=r1,y=(318u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c8159;
L6c8157:steps+=1;
if(cf)goto L6c8179;
L6c8159:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8163;
L6c815d:steps+=1;
ST(u32,4,(0u+r2),6u,7111005u);
L6c8163:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c816d;
L6c8167:steps+=1;
ST(u32,4,(0u+r6),0u,7111015u);
L6c816d:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8174;
L6c8171:steps+=1;
ST(u8,1,(0u+r7),32u,7111025u);
L6c8174:steps+=1;
r5=1u;
L6c8179:steps+=2;
{u32 x=r0,y=(262150u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c818c;
L6c8180:steps+=1;
if(cf)goto L6c81ac;
L6c8182:steps+=2;
{u32 x=r1,y=(436u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c818c;
L6c818a:steps+=1;
if(cf)goto L6c81ac;
L6c818c:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8196;
L6c8190:steps+=1;
ST(u32,4,(0u+r2),6u,7111056u);
L6c8196:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c81a0;
L6c819a:steps+=1;
ST(u32,4,(0u+r6),1u,7111066u);
L6c81a0:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c81a7;
L6c81a4:steps+=1;
ST(u8,1,(0u+r7),32u,7111076u);
L6c81a7:steps+=1;
r5=1u;
L6c81ac:steps+=4;
r2=(560u+r4);
r6=512u;
r0=(48u+r4);
r4=(0u+r4);
L6c81c0:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7111104u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c81d5;
L6c81c6:steps+=5;
ST(u8,1,(0u+r0),((r1>>0)&255u),7111110u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=7111104u;goto out_flags;}goto L6c81c0;}
L6c81d3:steps+=1;
goto L6c81d9;
L6c81d5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c81dc;
L6c81d9:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c81dc:steps+=4;
{u32 x=8154552u,p=r4-4;ST(u32,4,p,x,7111132u);r4=p;}
r7=(52u+r4);
ST(u8,1,(0u+r0),0u,7111141u);
{u32 t=7109312u,p=r4-4;ST(u32,4,p,7111149u,7111144u);r4=p;pc=t;goto out;}
L6c81ed:steps+=2;
r3=(32u+r4);
{u32 t=7112512u,p=r4-4;ST(u32,4,p,7111158u,7111153u);r4=p;pc=t;goto out;}
L6c81f6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c8240;
L6c81fa:steps+=3;
r0=LD(u32,4,(36u+r4),7111162u);
{u32 x=r0,y=(262150u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c8214;
L6c8205:steps+=1;
if(cf)goto L6c8240;
L6c8207:steps+=3;
r0=LD(u32,4,(32u+r4),7111175u);
{u32 x=r0,y=(197126u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c8214;
L6c8212:steps+=1;
if(cf)goto L6c8240;
L6c8214:steps+=3;
r0=LD(u32,4,(24u+r4),7111188u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8222;
L6c821c:steps+=1;
ST(u32,4,(0u+r0),6u,7111196u);
L6c8222:steps+=3;
r0=LD(u32,4,(20u+r4),7111202u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8230;
L6c822a:steps+=1;
ST(u32,4,(0u+r0),1u,7111210u);
L6c8230:steps+=3;
r0=LD(u32,4,(28u+r4),7111216u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c823b;
L6c8238:steps+=1;
ST(u8,1,(0u+r0),97u,7111224u);
L6c823b:steps+=1;
r5=1u;
L6c8240:steps+=3;
r2=(560u+r4);
r6=512u;
r0=(48u+r4);
L6c8250:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7111248u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8265;
L6c8256:steps+=5;
ST(u8,1,(0u+r0),((r1>>0)&255u),7111254u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=7111248u;goto out_flags;}goto L6c8250;}
L6c8263:steps+=1;
goto L6c8269;
L6c8265:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c826c;
L6c8269:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c826c:steps+=4;
{u32 x=8154524u,p=r4-4;ST(u32,4,p,x,7111276u);r4=p;}
r7=(52u+r4);
ST(u8,1,(0u+r0),0u,7111285u);
{u32 t=7109312u,p=r4-4;ST(u32,4,p,7111293u,7111288u);r4=p;pc=t;goto out;}
L6c827d:steps+=2;
r3=(32u+r4);
{u32 t=7112512u,p=r4-4;ST(u32,4,p,7111302u,7111297u);r4=p;pc=t;goto out;}
L6c8286:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c82d0;
L6c828a:steps+=3;
r0=LD(u32,4,(36u+r4),7111306u);
{u32 x=r0,y=(262151u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c82a4;
L6c8295:steps+=1;
if(cf)goto L6c82d0;
L6c8297:steps+=3;
r0=LD(u32,4,(32u+r4),7111319u);
{u32 x=r0,y=(700u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c82a4;
L6c82a2:steps+=1;
if(cf)goto L6c82d0;
L6c82a4:steps+=3;
r0=LD(u32,4,(24u+r4),7111332u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c82b2;
L6c82ac:steps+=1;
ST(u32,4,(0u+r0),7u,7111340u);
L6c82b2:steps+=3;
r0=LD(u32,4,(20u+r4),7111346u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c82c0;
L6c82ba:steps+=1;
ST(u32,4,(0u+r0),0u,7111354u);
L6c82c0:steps+=3;
r0=LD(u32,4,(28u+r4),7111360u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c82cb;
L6c82c8:steps+=1;
ST(u8,1,(0u+r0),32u,7111368u);
L6c82cb:steps+=1;
r5=1u;
L6c82d0:steps+=3;
r2=(560u+r4);
r6=512u;
r0=(48u+r4);
L6c82e0:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7111392u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c82f5;
L6c82e6:steps+=5;
ST(u8,1,(0u+r0),((r1>>0)&255u),7111398u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=7111392u;goto out_flags;}goto L6c82e0;}
L6c82f3:steps+=1;
goto L6c82f9;
L6c82f5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c82fc;
L6c82f9:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c82fc:steps+=4;
{u32 x=8154564u,p=r4-4;ST(u32,4,p,x,7111420u);r4=p;}
r7=(52u+r4);
ST(u8,1,(0u+r0),0u,7111429u);
{u32 t=7109312u,p=r4-4;ST(u32,4,p,7111437u,7111432u);r4=p;pc=t;goto out;}
L6c830d:steps+=2;
r3=(32u+r4);
{u32 t=7112512u,p=r4-4;ST(u32,4,p,7111446u,7111441u);r4=p;pc=t;goto out;}
L6c8316:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c8360;
L6c831a:steps+=3;
r0=LD(u32,4,(36u+r4),7111450u);
{u32 x=r0,y=(262151u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c8334;
L6c8325:steps+=1;
if(cf)goto L6c8360;
L6c8327:steps+=3;
r0=LD(u32,4,(32u+r4),7111463u);
{u32 x=r0,y=(716u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c8334;
L6c8332:steps+=1;
if(cf)goto L6c8360;
L6c8334:steps+=3;
r0=LD(u32,4,(24u+r4),7111476u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8342;
L6c833c:steps+=1;
ST(u32,4,(0u+r0),7u,7111484u);
L6c8342:steps+=3;
r0=LD(u32,4,(20u+r4),7111490u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8350;
L6c834a:steps+=1;
ST(u32,4,(0u+r0),0u,7111498u);
L6c8350:steps+=3;
r0=LD(u32,4,(28u+r4),7111504u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c835b;
L6c8358:steps+=1;
ST(u8,1,(0u+r0),97u,7111512u);
L6c835b:steps+=1;
r5=1u;
L6c8360:steps+=3;
r2=(560u+r4);
r6=512u;
r0=(48u+r4);
L6c8370:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7111536u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8385;
L6c8376:steps+=5;
ST(u8,1,(0u+r0),((r1>>0)&255u),7111542u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=7111536u;goto out_flags;}goto L6c8370;}
L6c8383:steps+=1;
goto L6c8389;
L6c8385:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c838c;
L6c8389:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c838c:steps+=4;
{u32 x=8154524u,p=r4-4;ST(u32,4,p,x,7111564u);r4=p;}
r7=(52u+r4);
ST(u8,1,(0u+r0),0u,7111573u);
{u32 t=7109312u,p=r4-4;ST(u32,4,p,7111581u,7111576u);r4=p;pc=t;goto out;}
L6c839d:steps+=2;
r3=(32u+r4);
{u32 t=7112512u,p=r4-4;ST(u32,4,p,7111590u,7111585u);r4=p;pc=t;goto out;}
L6c83a6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c8423;
L6c83aa:steps+=6;
r2=LD(u32,4,(36u+r4),7111594u);
r7=LD(u32,4,(32u+r4),7111598u);
r6=r2;
{u32 k=(16u)&31;if(k){u32 x=r6;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=((r6>>0)&65535u),y=(4u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c83d7;
L6c83bd:steps+=7;
r0=262152u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7111618u);r4=p;}
r1=400u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7111624u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7111625u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7111626u);r4=p;}
{u32 t=7112736u,p=r4-4;ST(u32,4,p,7111632u,7111627u);r4=p;pc=t;goto out;}
L6c83d0:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c83f7;
L6c83d7:steps+=2;
{u32 x=((r6>>0)&65535u),y=(5u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c8423;
L6c83dd:steps+=7;
r0=327681u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7111650u);r4=p;}
r1=147980688u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7111656u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7111657u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7111658u);r4=p;}
{u32 t=7112736u,p=r4-4;ST(u32,4,p,7111664u,7111659u);r4=p;pc=t;goto out;}
L6c83f0:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c8423;
L6c83f7:steps+=3;
r0=LD(u32,4,(24u+r4),7111671u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8405;
L6c83ff:steps+=1;
ST(u32,4,(0u+r0),8u,7111679u);
L6c8405:steps+=3;
r0=LD(u32,4,(20u+r4),7111685u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8413;
L6c840d:steps+=1;
ST(u32,4,(0u+r0),0u,7111693u);
L6c8413:steps+=3;
r0=LD(u32,4,(28u+r4),7111699u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c841e;
L6c841b:steps+=1;
ST(u8,1,(0u+r0),32u,7111707u);
L6c841e:steps+=1;
r5=1u;
L6c8423:steps+=3;
r6=LD(u32,4,(44u+r4),7111715u);
r2=512u;
r0=(48u+r4);
L6c8430:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6+(r0<<0)),7111728u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8443;
L6c8437:steps+=4;
ST(u8,1,(0u+r0),((r1>>0)&255u),7111735u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=7111728u;goto out_flags;}goto L6c8430;}
L6c8441:steps+=1;
goto L6c8447;
L6c8443:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c844a;
L6c8447:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c844a:steps+=4;
{u32 x=8154576u,p=r4-4;ST(u32,4,p,x,7111754u);r4=p;}
r7=(52u+r4);
ST(u8,1,(0u+r0),0u,7111763u);
{u32 t=7109312u,p=r4-4;ST(u32,4,p,7111771u,7111766u);r4=p;pc=t;goto out;}
L6c845b:steps+=2;
r3=(32u+r4);
{u32 t=7112512u,p=r4-4;ST(u32,4,p,7111780u,7111775u);r4=p;pc=t;goto out;}
L6c8464:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c8557;
L6c846c:steps+=6;
r2=LD(u32,4,(36u+r4),7111788u);
r6=LD(u32,4,(32u+r4),7111792u);
r7=r2;
{u32 k=(16u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=((r7>>0)&65535u),y=(4u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c8499;
L6c847f:steps+=7;
r0=262152u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7111812u);r4=p;}
r1=66417u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7111818u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7111819u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7111820u);r4=p;}
{u32 t=7112736u,p=r4-4;ST(u32,4,p,7111826u,7111821u);r4=p;pc=t;goto out;}
L6c8492:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c84b9;
L6c8499:steps+=2;
{u32 x=((r7>>0)&65535u),y=(5u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c84e7;
L6c849f:steps+=7;
r0=327681u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7111844u);r4=p;}
r1=170394481u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7111850u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7111851u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7111852u);r4=p;}
{u32 t=7112736u,p=r4-4;ST(u32,4,p,7111858u,7111853u);r4=p;pc=t;goto out;}
L6c84b2:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c84e7;
L6c84b9:steps+=3;
r0=LD(u32,4,(24u+r4),7111865u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c84c7;
L6c84c1:steps+=1;
ST(u32,4,(0u+r0),8u,7111873u);
L6c84c7:steps+=3;
r3=LD(u32,4,(20u+r4),7111879u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c84d5;
L6c84cf:steps+=1;
ST(u32,4,(0u+r3),1u,7111887u);
L6c84d5:steps+=3;
r0=LD(u32,4,(28u+r4),7111893u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c84e0;
L6c84dd:steps+=1;
ST(u8,1,(0u+r0),32u,7111901u);
L6c84e0:steps+=2;
r5=1u;
goto L6c84eb;
L6c84e7:steps+=1;
r3=LD(u32,4,(20u+r4),7111911u);
L6c84eb:steps+=2;
{u32 x=((r7>>0)&65535u),y=(4u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c850b;
L6c84f1:steps+=7;
r0=262152u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7111926u);r4=p;}
r1=66437u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7111932u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7111933u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7111934u);r4=p;}
{u32 t=7112736u,p=r4-4;ST(u32,4,p,7111940u,7111935u);r4=p;pc=t;goto out;}
L6c8504:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c852f;
L6c850b:steps+=2;
{u32 x=((r7>>0)&65535u),y=(5u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c8557;
L6c8511:steps+=7;
r0=327681u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7111958u);r4=p;}
r1=170394501u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7111964u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7111965u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7111966u);r4=p;}
{u32 t=7112736u,p=r4-4;ST(u32,4,p,7111972u,7111967u);r4=p;pc=t;goto out;}
L6c8524:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c8557;
L6c852b:steps+=1;
r3=LD(u32,4,(20u+r4),7111979u);
L6c852f:steps+=3;
r0=LD(u32,4,(24u+r4),7111983u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c853d;
L6c8537:steps+=1;
ST(u32,4,(0u+r0),8u,7111991u);
L6c853d:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8547;
L6c8541:steps+=1;
ST(u32,4,(0u+r3),1u,7112001u);
L6c8547:steps+=3;
r0=LD(u32,4,(28u+r4),7112007u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8552;
L6c854f:steps+=1;
ST(u8,1,(0u+r0),97u,7112015u);
L6c8552:steps+=1;
r5=1u;
L6c8557:steps+=3;
r6=LD(u32,4,(44u+r4),7112023u);
r2=512u;
r0=(48u+r4);
L6c8564:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6+(r0<<0)),7112036u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8577;
L6c856b:steps+=4;
ST(u8,1,(0u+r0),((r1>>0)&255u),7112043u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=7112036u;goto out_flags;}goto L6c8564;}
L6c8575:steps+=1;
goto L6c857b;
L6c8577:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c857e;
L6c857b:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c857e:steps+=4;
{u32 x=8154588u,p=r4-4;ST(u32,4,p,x,7112062u);r4=p;}
r7=(52u+r4);
ST(u8,1,(0u+r0),0u,7112071u);
{u32 t=7109312u,p=r4-4;ST(u32,4,p,7112079u,7112074u);r4=p;pc=t;goto out;}
L6c858f:steps+=2;
r3=(32u+r4);
{u32 t=7112512u,p=r4-4;ST(u32,4,p,7112088u,7112083u);r4=p;pc=t;goto out;}
L6c8598:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c85e2;
L6c859c:steps+=3;
r0=LD(u32,4,(36u+r4),7112092u);
{u32 x=r0,y=(393219u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c85b6;
L6c85a7:steps+=1;
if(cf)goto L6c85e2;
L6c85a9:steps+=3;
r0=LD(u32,4,(32u+r4),7112105u);
{u32 x=r0,y=(66421u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6c85b6;
L6c85b4:steps+=1;
if(cf)goto L6c85e2;
L6c85b6:steps+=3;
r0=LD(u32,4,(24u+r4),7112118u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c85c4;
L6c85be:steps+=1;
ST(u32,4,(0u+r0),8u,7112126u);
L6c85c4:steps+=3;
r0=LD(u32,4,(20u+r4),7112132u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c85d2;
L6c85cc:steps+=1;
ST(u32,4,(0u+r0),1u,7112140u);
L6c85d2:steps+=3;
r0=LD(u32,4,(28u+r4),7112146u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c85dd;
L6c85da:steps+=1;
ST(u8,1,(0u+r0),98u,7112154u);
L6c85dd:steps+=1;
r5=1u;
L6c85e2:steps+=3;
r2=(560u+r4);
r6=512u;
r0=(48u+r4);
L6c85f2:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7112178u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8607;
L6c85f8:steps+=5;
ST(u8,1,(0u+r0),((r1>>0)&255u),7112184u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=7112178u;goto out_flags;}goto L6c85f2;}
L6c8605:steps+=1;
goto L6c860b;
L6c8607:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c860e;
L6c860b:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c860e:steps+=4;
{u32 x=8154604u,p=r4-4;ST(u32,4,p,x,7112206u);r4=p;}
r7=(52u+r4);
ST(u8,1,(0u+r0),0u,7112215u);
{u32 t=7109312u,p=r4-4;ST(u32,4,p,7112223u,7112218u);r4=p;pc=t;goto out;}
L6c861f:steps+=2;
r3=(32u+r4);
{u32 t=7112512u,p=r4-4;ST(u32,4,p,7112232u,7112227u);r4=p;pc=t;goto out;}
L6c8628:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c86a5;
L6c862c:steps+=6;
r6=LD(u32,4,(36u+r4),7112236u);
r7=LD(u32,4,(32u+r4),7112240u);
r2=r6;
{u32 k=(16u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=((r2>>0)&65535u),y=(4u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c8659;
L6c863f:steps+=7;
r0=262153u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7112260u);r4=p;}
r1=134u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7112266u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7112267u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7112268u);r4=p;}
{u32 t=7112736u,p=r4-4;ST(u32,4,p,7112274u,7112269u);r4=p;pc=t;goto out;}
L6c8652:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6c8679;
L6c8659:steps+=2;
{u32 x=((r2>>0)&65535u),y=(5u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c86a5;
L6c865f:steps+=7;
r0=327682u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7112292u);r4=p;}
r1=240976006u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7112298u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7112299u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7112300u);r4=p;}
{u32 t=7112736u,p=r4-4;ST(u32,4,p,7112306u,7112301u);r4=p;pc=t;goto out;}
L6c8672:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c86a5;
L6c8679:steps+=3;
r0=LD(u32,4,(24u+r4),7112313u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8687;
L6c8681:steps+=1;
ST(u32,4,(0u+r0),8u,7112321u);
L6c8687:steps+=3;
r0=LD(u32,4,(20u+r4),7112327u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8695;
L6c868f:steps+=1;
ST(u32,4,(0u+r0),2u,7112335u);
L6c8695:steps+=3;
r0=LD(u32,4,(28u+r4),7112341u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c86a0;
L6c869d:steps+=1;
ST(u8,1,(0u+r0),32u,7112349u);
L6c86a0:steps+=1;
r5=1u;
L6c86a5:steps+=3;
r6=LD(u32,4,(44u+r4),7112357u);
r2=512u;
r0=(48u+r4);
L6c86b2:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r6+(r0<<0)),7112370u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c86c5;
L6c86b9:steps+=4;
ST(u8,1,(0u+r0),((r1>>0)&255u),7112377u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
if(!zf){if(steps>=X->end){pc=7112370u;goto out_flags;}goto L6c86b2;}
L6c86c3:steps+=1;
goto L6c86c9;
L6c86c5:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c86cc;
L6c86c9:steps+=1;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6c86cc:steps+=4;
{u32 x=8154616u,p=r4-4;ST(u32,4,p,x,7112396u);r4=p;}
r7=(52u+r4);
ST(u8,1,(0u+r0),0u,7112405u);
{u32 t=7109312u,p=r4-4;ST(u32,4,p,7112413u,7112408u);r4=p;pc=t;goto out;}
L6c86dd:steps+=2;
r3=(32u+r4);
{u32 t=7112512u,p=r4-4;ST(u32,4,p,7112422u,7112417u);r4=p;pc=t;goto out;}
L6c86e6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6c86fa;
L6c86ea:steps+=3;
r0=LD(u32,4,(24u+r4),7112426u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c870c;
L6c86f2:steps+=2;
ST(u32,4,(0u+r0),9u,7112434u);
goto L6c870c;
L6c86fa:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6c8725;
L6c86fe:steps+=3;
r0=LD(u32,4,(24u+r4),7112446u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c870c;
L6c8706:steps+=1;
ST(u32,4,(0u+r0),0u,7112454u);
L6c870c:steps+=3;
r0=LD(u32,4,(20u+r4),7112460u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c871a;
L6c8714:steps+=1;
ST(u32,4,(0u+r0),0u,7112468u);
L6c871a:steps+=3;
r0=LD(u32,4,(28u+r4),7112474u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6c8725;
L6c8722:steps+=1;
ST(u8,1,(0u+r0),32u,7112482u);
L6c8725:steps+=8;
r1=LD(u32,4,(1076u+r4),7112485u);
{u32 x=LD(u32,4,r4,7112492u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7112493u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7112494u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7112495u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,7112505u,7112500u);r4=p;pc=t;goto out;}
L6c8739:steps+=2;
{u32 x=r4,y=(1064u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7112511u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
