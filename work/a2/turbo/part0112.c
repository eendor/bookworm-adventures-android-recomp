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
u32 a2_f5f1fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6234048u:goto L5f1fc0;
case 6234123u:goto L5f200b;
case 6234147u:goto L5f2023;
case 6234406u:goto L5f2126;
case 6234671u:goto L5f222f;
case 6234960u:goto L5f2350;
case 6235251u:goto L5f2473;
case 6235556u:goto L5f25a4;
case 6235850u:goto L5f26ca;
case 6235865u:goto L5f26d9;
case 6235876u:goto L5f26e4;
case 6235902u:goto L5f26fe;
case 6235922u:goto L5f2712;
case 6235946u:goto L5f272a;
case 6235948u:goto L5f272c;
default:goto out_flags;}
L5f1fc0:steps+=16;
{u32 x=r4,y=(276u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(280u+r4),6234054u);
r0=LD(u32,4,(344u+r0),6234061u);
r1=LD(u32,4,(28u+r0),6234067u);
r2=LD(u32,4,(284u+r4),6234070u);
ST(u32,4,(12u+r4),r1,6234077u);
r1=LD(u32,4,(16u+r2),6234081u);
r2=LD(u32,4,(32u+r0+(r1<<2)),6234084u);
r0=LD(u32,4,(304u+r4),6234088u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6234097u);r4=p;}
r3=LD(u32,4,(292u+r4),6234098u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6234105u);r4=p;}
r5=LD(u32,4,(304u+r4),6234106u);
ST(u32,4,(24u+r4),r2,6234113u);
if((cf|zf))goto L5f272c;
L5f200b:steps+=6;
r1=LD(u32,4,(300u+r4),6234123u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6234130u);r4=p;}
r6=LD(u32,4,(312u+r4),6234131u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6234138u);r4=p;}
ST(u32,4,(20u+r4),r1,6234139u);
ST(u32,4,(24u+r4),r0,6234143u);
L5f2023:steps+=64;
r0=LD(u32,4,(0u+r3+(r5<<2)),6234147u);
r2=LD(u8,1,(0u+r0+(r6<<0)),6234150u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6234162u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6234172u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234172u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6234185u;if(X->exec(X->cpu,5,67147518705700ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234185u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967292u+r0),6234189u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6234199u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6234206u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234206u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6234210u;if(X->exec(X->cpu,5,67147518705704ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234210u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967292u+r0),6234214u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6234224u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6234228u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234228u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6234232u;if(X->exec(X->cpu,5,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234232u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967293u+r0),6234236u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6234246u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6234250u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234250u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6234254u;if(X->exec(X->cpu,5,67147518705712ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234254u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967294u+r0),6234258u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6234268u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6234272u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234272u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6234276u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234276u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967295u+r0),6234280u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6234290u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6234294u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234294u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6234298u;if(X->exec(X->cpu,5,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234298u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(0u+r0),6234302u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6234311u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6234315u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234315u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6234319u;if(X->exec(X->cpu,5,67147518705724ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234319u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u8,1,(1u+r0),6234323u);
{u32 x=r0,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,6234332u);
r0=LD(u32,4,(4u+r3+(r5<<2)),6234336u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6234342u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234342u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6234355u;if(X->exec(X->cpu,5,67147518705728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234355u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967293u+r0),6234359u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6234369u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6234376u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234376u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6234380u;if(X->exec(X->cpu,5,67147518705732ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234380u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967293u+r0),6234384u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6234394u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6234398u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234398u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6234402u;if(X->exec(X->cpu,5,67147518705736ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234402u;}LOAD_REGS;LOAD_FLAGS;
L5f2126:steps+=64;
r1=LD(u8,1,(4294967294u+r0),6234406u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6234416u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6234420u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234420u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6234424u;if(X->exec(X->cpu,5,67147518705740ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234424u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967295u+r0),6234428u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6234438u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6234442u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234442u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6234446u;if(X->exec(X->cpu,5,67147518705744ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234446u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(0u+r0),6234450u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6234459u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6234466u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234466u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6234470u;if(X->exec(X->cpu,5,67147518705748ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234470u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(0u+r0),6234474u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6234483u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6234487u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234487u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6234494u;if(X->exec(X->cpu,5,67147518705752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234494u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(0u+r0),6234498u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6234507u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6234511u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234511u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6234515u;if(X->exec(X->cpu,5,67147518705756ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234515u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(1u+r0),6234519u);
r0=LD(u32,4,(8u+r3+(r5<<2)),6234523u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6234533u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6234542u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234542u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6234555u;if(X->exec(X->cpu,5,67147518705760ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234555u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967292u+r0),6234559u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6234569u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6234579u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234579u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6234583u;if(X->exec(X->cpu,5,67147518705764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234583u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967291u+r0),6234587u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6234597u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6234601u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234601u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6234605u;if(X->exec(X->cpu,5,67147518705768ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234605u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967292u+r0),6234609u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6234619u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6234623u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234623u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6234627u;if(X->exec(X->cpu,5,67147518705772ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234627u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967293u+r0),6234631u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6234641u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6234645u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234645u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6234649u;if(X->exec(X->cpu,5,67147518705776ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234649u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967294u+r0),6234653u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6234663u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6234667u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234667u;}LOAD_REGS;LOAD_FLAGS;
L5f222f:steps+=64;
SAVE_REGS;SAVE_FLAGS;*X->eip=6234671u;if(X->exec(X->cpu,5,67147518705780ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234671u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967295u+r0),6234675u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6234685u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6234689u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234689u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6234693u;if(X->exec(X->cpu,5,67147518705784ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234693u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(0u+r0),6234697u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6234706u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6234710u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234710u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6234714u;if(X->exec(X->cpu,5,67147518705788ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234714u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(1u+r0),6234718u);
r0=LD(u32,4,(12u+r3+(r5<<2)),6234722u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6234732u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6234741u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234741u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6234748u;if(X->exec(X->cpu,5,67147518705792ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234748u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967294u+r0),6234755u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6234765u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6234769u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234769u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6234773u;if(X->exec(X->cpu,5,67147518705796ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234773u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967295u+r0),6234780u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6234790u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6234794u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234794u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6234798u;if(X->exec(X->cpu,5,67147518705800ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234798u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(0u+r0),6234805u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6234814u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6234818u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234818u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6234822u;if(X->exec(X->cpu,5,67147518705804ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234822u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(1u+r0),6234829u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6234842u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6234852u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234852u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6234859u;if(X->exec(X->cpu,5,67147518705808ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234859u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967294u+r0),6234866u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6234876u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6234880u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234880u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6234884u;if(X->exec(X->cpu,5,67147518705812ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234884u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967295u+r0),6234891u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6234901u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6234905u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234905u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6234909u;if(X->exec(X->cpu,5,67147518705816ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234909u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(0u+r0),6234916u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6234925u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6234929u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234929u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6234933u;if(X->exec(X->cpu,5,67147518705820ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234933u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(1u+r0),6234940u);
r0=LD(u32,4,(16u+r3+(r5<<2)),6234944u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6234954u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5f2350:steps+=64;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6234963u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234963u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6234976u;if(X->exec(X->cpu,5,67147518705824ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6234976u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967292u+r0),6234983u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6234993u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6235003u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235003u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235007u;if(X->exec(X->cpu,5,67147518705828ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235007u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967291u+r0),6235014u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6235024u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6235028u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235028u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235032u;if(X->exec(X->cpu,5,67147518705832ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235032u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967292u+r0),6235039u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6235049u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6235053u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235053u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235057u;if(X->exec(X->cpu,5,67147518705836ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235057u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967293u+r0),6235064u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6235074u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6235078u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235078u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235082u;if(X->exec(X->cpu,5,67147518705840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235082u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967294u+r0),6235089u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6235099u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6235103u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235103u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235107u;if(X->exec(X->cpu,5,67147518705844ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235107u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967295u+r0),6235114u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6235124u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6235128u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235128u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235132u;if(X->exec(X->cpu,5,67147518705848ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235132u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(0u+r0),6235139u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6235148u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6235152u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235152u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235156u;if(X->exec(X->cpu,5,67147518705852ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235156u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(1u+r0),6235163u);
r0=LD(u32,4,(20u+r3+(r5<<2)),6235167u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6235177u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6235183u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235183u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235187u;if(X->exec(X->cpu,5,67147518705856ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235187u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(0u+r0),6235194u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6235203u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6235207u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235207u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6235220u;if(X->exec(X->cpu,5,67147518705860ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235220u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967294u+r0),6235227u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6235237u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6235247u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235247u;}LOAD_REGS;LOAD_FLAGS;
L5f2473:steps+=64;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6235254u;if(X->exec(X->cpu,5,67147518705864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235254u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967292u+r0),6235261u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6235271u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6235275u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235275u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235279u;if(X->exec(X->cpu,5,67147518705868ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235279u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967293u+r0),6235286u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6235296u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6235300u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235300u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235304u;if(X->exec(X->cpu,5,67147518705872ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235304u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967294u+r0),6235311u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6235321u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6235325u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235325u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235329u;if(X->exec(X->cpu,5,67147518705876ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235329u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967295u+r0),6235336u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6235346u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6235350u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235350u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235354u;if(X->exec(X->cpu,5,67147518705880ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235354u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(0u+r0),6235361u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6235370u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6235374u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235374u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235378u;if(X->exec(X->cpu,5,67147518705884ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235378u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(1u+r0),6235385u);
r0=LD(u32,4,(24u+r3+(r5<<2)),6235389u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6235399u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6235408u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235408u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6235421u;if(X->exec(X->cpu,5,67147518705888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235421u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967292u+r0),6235428u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6235438u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6235445u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235445u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235449u;if(X->exec(X->cpu,5,67147518705892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235449u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967292u+r0),6235456u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6235466u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6235470u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235470u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235474u;if(X->exec(X->cpu,5,67147518705896ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235474u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967293u+r0),6235481u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6235491u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6235495u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235495u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235499u;if(X->exec(X->cpu,5,67147518705900ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235499u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967294u+r0),6235506u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6235516u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6235520u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235520u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235524u;if(X->exec(X->cpu,5,67147518705904ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235524u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967295u+r0),6235531u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6235541u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6235545u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235545u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235549u;if(X->exec(X->cpu,5,67147518705908ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235549u;}LOAD_REGS;LOAD_FLAGS;
L5f25a4:steps+=64;
r2=LD(u8,1,(0u+r0),6235556u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6235565u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6235569u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235569u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235573u;if(X->exec(X->cpu,5,67147518705912ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235573u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(1u+r0),6235580u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6235593u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6235597u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235597u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235601u;if(X->exec(X->cpu,5,67147518705916ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235601u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(1u+r0),6235608u);
r0=LD(u32,4,(28u+r3+(r5<<2)),6235612u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6235622u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6235631u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235631u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6235644u;if(X->exec(X->cpu,5,67147518705920ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235644u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967292u+r0),6235651u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6235661u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6235671u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235671u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235675u;if(X->exec(X->cpu,5,67147518705924ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235675u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967291u+r0),6235682u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6235692u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6235696u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235696u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235700u;if(X->exec(X->cpu,5,67147518705928ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235700u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967292u+r0),6235707u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6235717u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6235721u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235721u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235725u;if(X->exec(X->cpu,5,67147518705932ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235725u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967293u+r0),6235732u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6235742u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6235746u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235746u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235750u;if(X->exec(X->cpu,5,67147518705936ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235750u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(4294967294u+r0),6235757u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6235767u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6235771u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235771u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235775u;if(X->exec(X->cpu,5,67147518705940ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235775u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(4294967295u+r0),6235782u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6235792u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6235796u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235796u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235800u;if(X->exec(X->cpu,5,67147518705944ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235800u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u8,1,(0u+r0),6235807u);
{u32 x=r1,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,6235816u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6235820u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235820u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235824u;if(X->exec(X->cpu,5,67147518705948ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235824u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u8,1,(1u+r0),6235831u);
{u32 x=r2,y=(128u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(16u+r4),r2,6235841u);
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6235849u);r4=p;}
L5f26ca:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235850u;if(X->exec(X->cpu,7,67147518705684ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235850u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235854u;if(X->exec(X->cpu,5,67147518705956ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235854u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=LD(u32,4,(32u+r4),6235861u),p=r4-4;ST(u32,4,p,6235865u,6235861u);r4=p;pc=t;goto out;}
L5f26d9:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235865u;if(X->exec(X->cpu,3,70239902587616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235865u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5f26e4:steps+=7;
r1=LD(u32,4,(32u+r4),6235876u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6235880u;if(X->exec(X->cpu,3,171876001251328ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235880u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235883u;if(X->exec(X->cpu,17,172700634972196ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235883u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235887u;if(X->exec(X->cpu,5,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235887u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235891u;if(X->exec(X->cpu,3,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235891u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=6235895u;if(X->exec(X->cpu,8,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235895u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=7031568u,p=r4-4;ST(u32,4,p,6235902u,6235897u);r4=p;pc=t;goto out;}
L5f26fe:steps+=6;
r2=LD(u32,4,(20u+r4),6235902u);
{u32 x=((r0>>0)&65535u),y=(16384u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}
ST(u16,2,(0u+r2+(r7<<1)),((r0>>0)&65535u),6235910u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6235876u;goto out_flags;}goto L5f26e4;}
L5f2712:steps+=5;
{u32 x=LD(u32,4,(20u+r4),6235922u),y=(128u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6235922u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=6235930u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6235930u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(24u+r4),6235935u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6235935u);}
if(!zf){if(steps>=X->end){pc=6234147u;goto out_flags;}goto L5f2023;}
L5f272a:steps+=2;
{u32 x=LD(u32,4,r4,6235946u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6235947u);r4+=4;r6=x;}
L5f272c:steps+=4;
{u32 x=LD(u32,4,r4,6235948u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6235949u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6235956u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f2740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6235968u:goto L5f2740;
case 6235982u:goto L5f274e;
case 6236011u:goto L5f276b;
case 6236016u:goto L5f2770;
case 6236021u:goto L5f2775;
case 6236037u:goto L5f2785;
case 6236042u:goto L5f278a;
case 6236058u:goto L5f279a;
case 6236067u:goto L5f27a3;
case 6236074u:goto L5f27aa;
case 6236081u:goto L5f27b1;
default:goto out_flags;}
L5f2740:steps+=8;
r0=LD(u32,4,(4u+r7),6235968u);
r1=LD(u32,4,(0u+r0),6235971u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6235973u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6235974u);r4=p;}
{u32 x=48u,p=r4-4;ST(u32,4,p,x,6235975u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6235977u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6235979u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6235982u,6235980u);r4=p;pc=t;goto out;}
L5f274e:steps+=8;
r6=r0;
ST(u32,4,(344u+r7),r6,6235984u);
ST(u32,4,(0u+r6),6232240u,6235990u);
r0=LD(u32,4,(184u+r7),6235996u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5f27a3;
L5f276b:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5f279a;
L5f2770:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5f278a;
L5f2775:steps+=6;
r2=LD(u32,4,(0u+r7),6236021u);
ST(u32,4,(20u+r2),48u,6236023u);
r0=LD(u32,4,(0u+r7),6236030u);
r1=LD(u32,4,(0u+r0),6236032u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6236034u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6236037u,6236035u);r4=p;pc=t;goto out;}
L5f2785:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5f27b1;
L5f278a:steps+=3;
ST(u32,4,(4u+r6),6234048u,6236042u);
ST(u32,4,(28u+r6),6291920u,6236049u);
goto L5f27b1;
L5f279a:steps+=2;
ST(u32,4,(8u+r6),6293536u,6236058u);
goto L5f27aa;
L5f27a3:steps+=1;
ST(u32,4,(8u+r6),6292736u,6236067u);
L5f27aa:steps+=1;
ST(u32,4,(4u+r6),6233008u,6236074u);
L5f27b1:steps+=11;
ST(u32,4,(12u+r6),r3,6236081u);
ST(u32,4,(32u+r6),r3,6236084u);
ST(u32,4,(16u+r6),r3,6236087u);
ST(u32,4,(36u+r6),r3,6236090u);
ST(u32,4,(20u+r6),r3,6236093u);
ST(u32,4,(40u+r6),r3,6236096u);
ST(u32,4,(24u+r6),r3,6236099u);
ST(u32,4,(44u+r6),r3,6236102u);
{u32 x=LD(u32,4,r4,6236105u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6236106u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6236107u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f27d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6236112u:goto L5f27d0;
case 6236127u:goto L5f27df;
case 6236134u:goto L5f27e6;
case 6236144u:goto L5f27f0;
case 6236173u:goto L5f280d;
case 6236183u:goto L5f2817;
case 6236184u:goto L5f2818;
default:goto out_flags;}
L5f27d0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6236112u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6236113u);r4=p;}
r5=LD(u32,4,(16u+r4),6236114u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6236118u);r4=p;}
r7=r0;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f2818;
L5f27df:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6236127u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f2817;
L5f27e6:steps+=1;
goto L5f27f0;
L5f27f0:steps+=10;
r0=LD(u32,4,(20u+r4),6236144u);
r0=LD(u32,4,(0u+r0+(r6<<2)),6236148u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(4294967295u+r0+(r3<<0)),6236151u)))<<0)&255u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(12u+r4),((r1>>0)&255u),6236157u);
r2=LD(u32,4,(12u+r4),6236161u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6236165u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6236166u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6236167u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6236173u,6236168u);r4=p;pc=t;goto out;}
L5f280d:steps+=4;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6236144u;goto out_flags;}goto L5f27f0;}
L5f2817:steps+=1;
{u32 x=LD(u32,4,r4,6236183u);r4+=4;r6=x;}
L5f2818:steps+=4;
{u32 x=LD(u32,4,r4,6236184u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6236185u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6236186u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6236187u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f2820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6236192u:goto L5f2820;
case 6236225u:goto L5f2841;
case 6236260u:goto L5f2864;
case 6236264u:goto L5f2868;
case 6236293u:goto L5f2885;
case 6236321u:goto L5f28a1;
case 6236322u:goto L5f28a2;
default:goto out_flags;}
L5f2820:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6236195u);r4=p;}
r3=LD(u32,4,(16u+r4),6236196u);
{u32 x=LD(u32,4,(60u+r3),6236200u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6236204u);r4=p;}
r5=LD(u32,4,(340u+r3),6236205u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6236211u);r4=p;}
r7=LD(u32,4,(68u+r3),6236212u);
ST(u32,4,(24u+r4),0u,6236215u);
if(((sf^of)|zf))goto L5f28a2;
L5f2841:steps+=10;
r0=LD(u32,4,(32u+r4),6236225u);
r1=(0u+(r0<<2));
r0=LD(u32,4,(36u+r4),6236236u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6236240u);r4=p;}
r6=LD(u32,4,(32u+r4),6236241u);
{u32 x=r5,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r1,6236250u);
ST(u32,4,(16u+r4),r0,6236254u);
goto L5f2868;
L5f2864:steps+=1;
r0=LD(u32,4,(16u+r4),6236260u);
L5f2868:steps+=12;
r2=LD(u32,4,(12u+r7),6236264u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(44u+r4),6236267u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=LD(u32,4,(0u+r0+(r6<<0)),6236272u);
r1=(0u+r0+(r2<<2));
r2=LD(u32,4,(0u+r6),6236278u);
{u32 x=r2,y=(LD(u32,4,(20u+r4),6236280u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u32,4,(0u+r5),6236284u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6236287u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6236288u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6236289u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6236290u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6236293u,6236291u);r4=p;pc=t;goto out;}
L5f2885:steps+=9;
r0=LD(u32,4,(44u+r4),6236293u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(LD(u32,4,(60u+r3),6236312u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6236315u);
if((sf^of)){if(steps>=X->end){pc=6236260u;goto out_flags;}goto L5f2864;}
L5f28a1:steps+=1;
{u32 x=LD(u32,4,r4,6236321u);r4+=4;r6=x;}
L5f28a2:steps+=5;
{u32 x=LD(u32,4,r4,6236322u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6236323u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6236324u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6236328u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f28b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6236336u:goto L5f28b0;
case 6236429u:goto L5f290d;
case 6236451u:goto L5f2923;
case 6236464u:goto L5f2930;
case 6236485u:goto L5f2945;
case 6236496u:goto L5f2950;
case 6236502u:goto L5f2956;
case 6236512u:goto L5f2960;
case 6236520u:goto L5f2968;
case 6236528u:goto L5f2970;
case 6236541u:goto L5f297d;
case 6236545u:goto L5f2981;
case 6236555u:goto L5f298b;
case 6236590u:goto L5f29ae;
case 6236594u:goto L5f29b2;
case 6236625u:goto L5f29d1;
default:goto out_flags;}
L5f28b0:steps+=35;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(36u+r4),6236339u);
r0=LD(u32,4,(216u+r1),6236343u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6236349u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6236351u);r4=p;}
r5=LD(u32,4,(48u+r4),6236352u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6236356u;if(X->exec(X->cpu,21,67422396612616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6236356u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6236359u);r4=p;}
r6=LD(u32,4,(220u+r1),6236360u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6236366u);r4=p;}
r3=LD(u32,4,(28u+r5),6236367u);
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6236376u);r4=p;}
ST(u32,4,(36u+r4),r3,6236377u);
r7=r0;
r0=r6;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6236386u;if(X->exec(X->cpu,21,67422396612620ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6236386u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(64u+r4),6236389u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6236393u);r4=p;}
r5=r0;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
ST(u32,4,(52u+r4),r0,6236399u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(48u+r4),r0,6236408u);
r0=r7;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r3);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r3=LD(u32,4,(28u+r1),6236417u);
ST(u32,4,(44u+r4),r5,6236420u);
{u32 t=6236112u,p=r4-4;ST(u32,4,p,6236429u,6236424u);r4=p;pc=t;goto out;}
L5f290d:steps+=6;
r0=LD(u32,4,(64u+r4),6236429u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r0),6236438u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,6236441u);
if(((sf^of)|zf))goto L5f29d1;
L5f2923:steps+=2;
ST(u32,4,(52u+r4),r6,6236451u);
goto L5f2930;
L5f2930:steps+=7;
r2=LD(u32,4,(64u+r4),6236464u);
r0=LD(u32,4,(0u+r2+(r1<<2)),6236468u);
ST(u32,4,(20u+r4),r0,6236471u);
r0=LD(u32,4,(32u+r4),6236475u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5f29b2;
L5f2945:steps+=2;
ST(u32,4,(24u+r4),r0,6236485u);
r4=(0u+r4);
L5f2950:steps+=3;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f298b;
L5f2956:steps+=3;
r6=LD(u32,4,(52u+r4),6236502u);
ST(u32,4,(16u+r4),r5,6236506u);
r7=r7;
L5f2960:steps+=4;
r0=LD(u32,4,(0u+r6),6236512u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f2981;
L5f2968:steps+=2;
r1=r7;
r3=(0u+r3);
L5f2970:steps+=5;
r5=LD(u8,1,(0u+r0),6236528u);
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6236528u;goto out_flags;}goto L5f2970;}
L5f297d:steps+=1;
r5=LD(u32,4,(36u+r4),6236541u);
L5f2981:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r4),6236548u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6236548u);}
if(!zf){if(steps>=X->end){pc=6236512u;goto out_flags;}goto L5f2960;}
L5f298b:steps+=11;
r1=LD(u32,4,(40u+r4),6236555u);
r0=(0u+r2+(r1<<0));
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6236563u;if(X->exec(X->cpu,21,67147518705708ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6236563u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(20u+r4),6236567u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(24u+r4),6236576u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6236576u);}
ST(u32,4,(20u+r4),r1,6236581u);
ST(u8,1,(4294967295u+r1),((r0>>0)&255u),6236585u);
if(!zf){if(steps>=X->end){pc=6236496u;goto out_flags;}goto L5f2950;}
L5f29ae:steps+=1;
r1=LD(u32,4,(28u+r4),6236590u);
L5f29b2:steps+=7;
r2=LD(u32,4,(56u+r4),6236594u);
r0=(0u+(r5<<2));
{u32 x=LD(u32,4,(52u+r4),6236605u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(52u+r4),z,6236605u);}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(12u+r2),6236612u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,6236615u);
if((sf^of)){if(steps>=X->end){pc=6236464u;goto out_flags;}goto L5f2930;}
L5f29d1:steps+=6;
{u32 x=LD(u32,4,r4,6236625u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6236626u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6236627u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6236628u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6236632u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f29e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6236640u:goto L5f29e0;
case 6236676u:goto L5f2a04;
case 6236705u:goto L5f2a21;
default:goto out_flags;}
L5f29e0:steps+=14;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6236640u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6236641u);r4=p;}
r6=LD(u32,4,(12u+r4),6236642u);
r0=LD(u32,4,(28u+r6),6236646u);
r1=LD(u32,4,(220u+r6),6236649u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6236655u);r4=p;}
r7=LD(u32,4,(28u+r4),6236656u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6236660u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6236661u);r4=p;}
r1=LD(u32,4,(32u+r4),6236662u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6236666u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6189648u,p=r4-4;ST(u32,4,p,6236676u,6236671u);r4=p;pc=t;goto out;}
L5f2a04:steps+=10;
r2=LD(u32,4,(32u+r4),6236676u);
r0=LD(u32,4,(28u+r2),6236680u);
r1=LD(u32,4,(220u+r6),6236683u);
r3=LD(u32,4,(28u+r6),6236689u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6236696u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6236699u);r4=p;}
{u32 t=6236112u,p=r4-4;ST(u32,4,p,6236705u,6236700u);r4=p;pc=t;goto out;}
L5f2a21:steps+=5;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6236708u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6236709u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6236710u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6236711u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f2a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6236720u:goto L5f2a30;
case 6236771u:goto L5f2a63;
case 6236788u:goto L5f2a74;
case 6236800u:goto L5f2a80;
case 6236812u:goto L5f2a8c;
case 6236816u:goto L5f2a90;
case 6236845u:goto L5f2aad;
case 6236853u:goto L5f2ab5;
case 6236876u:goto L5f2acc;
default:goto out_flags;}
L5f2a30:steps+=19;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(12u+r4),6236723u);
r2=LD(u32,4,(220u+r1),6236727u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6236733u);r4=p;}
r3=LD(u32,4,(28u+r1),6236734u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6236737u);r4=p;}
r5=LD(u32,4,(28u+r4),6236738u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6236742u);r4=p;}
r6=LD(u32,4,(28u+r4),6236743u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6236747u);r4=p;}
r7=LD(u32,4,(28u+r6),6236748u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6236757u);r4=p;}
r0=(0u+r7+(r7<<0));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6236761u);r4=p;}
ST(u32,4,(24u+r4),r7,6236762u);
{u32 t=6236112u,p=r4-4;ST(u32,4,p,6236771u,6236766u);r4=p;pc=t;goto out;}
L5f2a63:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r6),6236774u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),0u,6236778u);
if(((sf^of)|zf))goto L5f2acc;
L5f2a74:steps+=4;
r2=LD(u32,4,(40u+r4),6236788u);
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r2,6236794u);
r7=r7;
L5f2a80:steps+=5;
r1=LD(u32,4,(0u+r2+(r5<<0)),6236800u);
r0=LD(u32,4,(0u+r5),6236803u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5f2ab5;
L5f2a8c:steps+=1;
r4=(0u+r4);
L5f2a90:steps+=11;
r2=LD(u8,1,(1u+r0),6236816u);
r3=LD(u8,1,(0u+r0),6236820u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u8,1,(0u+r1),((r3>>0)&255u),6236829u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!zf){if(steps>=X->end){pc=6236816u;goto out_flags;}goto L5f2a90;}
L5f2aad:steps+=2;
r7=LD(u32,4,(16u+r4),6236845u);
r2=LD(u32,4,(20u+r4),6236849u);
L5f2ab5:steps+=7;
r0=LD(u32,4,(28u+r4),6236853u);
r1=LD(u32,4,(32u+r4),6236857u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(12u+r1),6236867u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r0,6236870u);
if((sf^of)){if(steps>=X->end){pc=6236800u;goto out_flags;}goto L5f2a80;}
L5f2acc:steps+=6;
{u32 x=LD(u32,4,r4,6236876u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6236877u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6236878u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6236879u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6236883u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f2ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6236896u:goto L5f2ae0;
case 6236945u:goto L5f2b11;
case 6236963u:goto L5f2b23;
case 6236976u:goto L5f2b30;
case 6237000u:goto L5f2b48;
case 6237008u:goto L5f2b50;
case 6237062u:goto L5f2b86;
case 6237074u:goto L5f2b92;
case 6237093u:goto L5f2ba5;
case 6237094u:goto L5f2ba6;
default:goto out_flags;}
L5f2ae0:steps+=18;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(20u+r4),6236899u);
r2=LD(u32,4,(220u+r1),6236903u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6236909u);r4=p;}
r3=LD(u32,4,(28u+r1),6236910u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6236913u);r4=p;}
r5=LD(u32,4,(32u+r4),6236914u);
r0=LD(u32,4,(28u+r5),6236918u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6236925u);r4=p;}
r6=LD(u32,4,(40u+r4),6236926u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6236932u);r4=p;}
ST(u32,4,(16u+r4),r0,6236933u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6236939u);r4=p;}
{u32 t=6236112u,p=r4-4;ST(u32,4,p,6236945u,6236940u);r4=p;pc=t;goto out;}
L5f2b11:steps+=5;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),6236950u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,6236953u);
if(((sf^of)|zf))goto L5f2ba6;
L5f2b23:steps+=4;
r2=r6;
ST(u32,4,(16u+r4),r2,6236965u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6236969u);r4=p;}
r3=(0u+r3);
L5f2b30:steps+=7;
{u32 x=LD(u32,4,(16u+r4),6236976u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(48u+r4),6236981u);
r6=LD(u32,4,(0u+r0+(r3<<2)),6236985u);
r0=LD(u32,4,(0u+r2),6236988u);
r1=LD(u32,4,(4u+r2),6236990u);
r7=1u;
if((cf|zf))goto L5f2b92;
L5f2b48:steps+=2;
r2=LD(u32,4,(16u+r4),6237000u);
ST(u32,4,(36u+r4),r2,6237004u);
L5f2b50:steps+=18;
r2=LD(u8,1,(1u+r1),6237008u);
r3=LD(u8,1,(1u+r0),6237012u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u8,1,(0u+r1),6237018u);
ST(u32,4,(28u+r4),r1,6237021u);
r1=LD(u8,1,(0u+r0),6237025u);
{u32 x=r3,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u8,1,(0u+r6),((r1>>0)&255u),6237037u);
r1=LD(u32,4,(28u+r4),6237039u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(3u)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u32,4,(36u+r4),6237055u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6237055u);}
if(!zf){if(steps>=X->end){pc=6237008u;goto out_flags;}goto L5f2b50;}
L5f2b86:steps+=3;
r5=LD(u32,4,(40u+r4),6237062u);
r3=LD(u32,4,(24u+r4),6237066u);
r2=LD(u32,4,(20u+r4),6237070u);
L5f2b92:steps+=6;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(LD(u32,4,(12u+r5),6237080u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r2,6237083u);
ST(u32,4,(24u+r4),r3,6237087u);
if((sf^of)){if(steps>=X->end){pc=6236976u;goto out_flags;}goto L5f2b30;}
L5f2ba5:steps+=1;
{u32 x=LD(u32,4,r4,6237093u);r4+=4;r7=x;}
L5f2ba6:steps+=5;
{u32 x=LD(u32,4,r4,6237094u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6237095u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6237096u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6237100u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f2bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6237104u:goto L5f2bb0;
case 6237157u:goto L5f2be5;
case 6237209u:goto L5f2c19;
case 6237222u:goto L5f2c26;
case 6237438u:goto L5f2cfe;
case 6237440u:goto L5f2d00;
case 6237586u:goto L5f2d92;
case 6237734u:goto L5f2e26;
default:goto out_flags;}
L5f2bb0:steps+=20;
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(48u+r4),6237107u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6237111u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6237112u);r4=p;}
r5=LD(u32,4,(60u+r4),6237113u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6237117u);r4=p;}
r6=LD(u32,4,(28u+r0),6237118u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6237121u);r4=p;}
r7=LD(u32,4,(60u+r4),6237122u);
r1=LD(u32,4,(220u+r7),6237126u);
r3=LD(u32,4,(28u+r7),6237132u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6237142u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=(0u+r6+(r6<<0));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6237151u);r4=p;}
{u32 t=6236112u,p=r4-4;ST(u32,4,p,6237157u,6237152u);r4=p;pc=t;goto out;}
L5f2be5:steps+=14;
r0=LD(u32,4,(180u+r7),6237157u);
r2=(0u+r0+(r0<<2));
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=16384u;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(68u+r4),r1,6237179u);
ST(u32,4,(76u+r4),r0,6237183u);
r0=LD(u32,4,(72u+r4),6237187u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r0),6237196u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r1,6237199u);
if(((sf^of)|zf))goto L5f2e26;
L5f2c19:steps+=4;
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(52u+r4),r6,6237212u);
r0=r5;
ST(u32,4,(40u+r4),r5,6237218u);
L5f2c26:steps+=62;
r3=LD(u32,4,(8u+r0),6237222u);
r2=LD(u32,4,(72u+r4),6237225u);
r6=LD(u32,4,(0u+r2+(r1<<2)),6237229u);
r2=LD(u32,4,(4u+r0),6237232u);
r1=LD(u32,4,(0u+r0),6237235u);
r0=LD(u32,4,(12u+r0),6237237u);
r5=(2u+r2);
ST(u32,4,(28u+r4),r5,6237243u);
r5=LD(u8,1,(0u+r0),6237247u);
ST(u32,4,(16u+r4),r5,6237250u);
r5=LD(u8,1,(0u+r1),6237254u);
ST(u32,4,(48u+r4),r5,6237257u);
r5=LD(u8,1,(0u+r3),6237261u);
ST(u32,4,(24u+r4),r5,6237264u);
r5=LD(u8,1,(0u+r2),6237268u);
ST(u32,4,(20u+r4),r5,6237271u);
r5=(2u+r0);
r0=LD(u8,1,(1u+r0),6237278u);
ST(u32,4,(36u+r4),r5,6237282u);
r5=(2u+r1);
r1=LD(u8,1,(1u+r1),6237289u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(2u+r3),6237295u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),6237299u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=LD(u8,1,(1u+r2),6237303u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(48u+r4),6237309u);
ST(u32,4,(32u+r4),r5,6237313u);
r5=LD(u32,4,(28u+r4),6237317u);
r5=LD(u8,1,(0u+r5),6237321u);
r7=(2u+r3);
{u32 x=r5,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=LD(u32,4,(32u+r4),6237330u);
r1=LD(u8,1,(0u+r1),6237334u);
{u32 x=r5,y=(LD(u32,4,(24u+r4),6237337u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(LD(u32,4,(16u+r4),6237345u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=LD(u32,4,(36u+r4),6237349u);
r0=LD(u8,1,(0u+r0),6237353u);
r1=(0u+r1+(r5<<1));
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u8,1,(1u+r3),6237361u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),6237365u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(16u+r4),6237369u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(24u+r4),6237375u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(68u+r4),6237379u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(60u+r4),6237384u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=(32768u+r0+(r2<<0));
r2=LD(u32,4,(52u+r4),6237396u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u8,1,(0u+r6),((r0>>0)&255u),6237403u);
r0=LD(u32,4,(28u+r4),6237405u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r7;
r7=LD(u32,4,(36u+r4),6237416u);
ST(u32,4,(16u+r4),r6,6237420u);
r6=LD(u32,4,(32u+r4),6237424u);
ST(u32,4,(36u+r4),r2,6237428u);
if((cf|zf))goto L5f2d92;
L5f2cfe:steps+=1;
r7=r7;
L5f2d00:steps+=44;
r3=LD(u8,1,(1u+r6),6237440u);
r2=LD(u8,1,(1u+r7),6237444u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u8,1,(4294967295u+r1),6237450u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u8,1,(4294967295u+r0),6237456u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u8,1,(0u+r7),6237462u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u8,1,(2u+r1),6237467u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u8,1,(0u+r6),6237473u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u8,1,(2u+r0),6237478u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u8,1,(4294967295u+r7),6237484u);
r5=LD(u8,1,(1u+r0),6237488u);
r2=(0u+r3+(r2<<1));
r3=LD(u8,1,(4294967295u+r6),6237495u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u8,1,(2u+r6),6237501u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u8,1,(2u+r7),6237507u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u8,1,(1u+r1),6237513u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(68u+r4),6237517u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=LD(u8,1,(0u+r1),6237524u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=LD(u8,1,(0u+r0),6237529u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{i64 p=(i64)(i32)(r3)*(i64)(i32)(LD(u32,4,(60u+r4),6237534u));cf=of=p!=(i64)(i32)p;r3=(u32)p;}
r5=LD(u32,4,(16u+r4),6237539u);
r2=(32768u+r2+(r3<<0));
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r5),((r2>>0)&255u),6237553u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(36u+r4),6237571u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6237571u);}
ST(u32,4,(16u+r4),r5,6237576u);
if(!zf){if(steps>=X->end){pc=6237440u;goto out_flags;}goto L5f2d00;}
L5f2d92:steps+=44;
r3=LD(u8,1,(4294967295u+r1),6237586u);
r5=LD(u8,1,(4294967295u+r0),6237590u);
r2=LD(u8,1,(1u+r0),6237594u);
{u32 x=r3,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r5=LD(u8,1,(0u+r7),6237600u);
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(36u+r4),r2,6237605u);
r2=LD(u8,1,(0u+r6),6237609u);
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r3=LD(u8,1,(1u+r6),6237614u);
r6=LD(u8,1,(4294967295u+r6),6237618u);
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r5=r2;
r2=LD(u8,1,(1u+r1),6237626u);
r1=LD(u8,1,(0u+r1),6237630u);
{u32 x=r1,y=(LD(u32,4,(36u+r4),6237633u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(32u+r4),r2,6237639u);
r2=LD(u8,1,(1u+r7),6237643u);
r7=LD(u8,1,(4294967295u+r7),6237647u);
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r7=(0u+r7+(r5<<1));
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=LD(u8,1,(0u+r0),6237664u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(68u+r4),6237667u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(32u+r4),6237674u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(16u+r4),6237678u);
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(60u+r4),6237682u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r0=(32768u+r6+(r2<<0));
r2=LD(u32,4,(64u+r4),6237694u);
{u32 k=(16u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u8,1,(0u+r1),((r0>>0)&255u),6237701u);
r1=LD(u32,4,(44u+r4),6237703u);
r0=LD(u32,4,(40u+r4),6237707u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(12u+r2),6237717u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,6237720u);
ST(u32,4,(44u+r4),r1,6237724u);
if((sf^of)){if(steps>=X->end){pc=6237222u;goto out_flags;}goto L5f2c26;}
L5f2e26:steps+=6;
{u32 x=LD(u32,4,r4,6237734u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6237735u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6237736u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6237737u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6237741u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f2e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6237744u:goto L5f2e30;
case 6237796u:goto L5f2e64;
case 6237841u:goto L5f2e91;
case 6237859u:goto L5f2ea3;
case 6237980u:goto L5f2f1c;
case 6237984u:goto L5f2f20;
case 6238067u:goto L5f2f73;
case 6238133u:goto L5f2fb5;
default:goto out_flags;}
L5f2e30:steps+=20;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(36u+r4),6237747u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6237751u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6237752u);r4=p;}
r5=LD(u32,4,(40u+r4),6237753u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6237757u);r4=p;}
r6=LD(u32,4,(28u+r5),6237758u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6237761u);r4=p;}
r7=LD(u32,4,(44u+r4),6237762u);
r0=LD(u32,4,(220u+r7),6237766u);
r3=LD(u32,4,(28u+r7),6237772u);
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6237782u);r4=p;}
{u32 x=r1,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6237788u);r4=p;}
r0=r6;
{u32 t=6236112u,p=r4-4;ST(u32,4,p,6237796u,6237791u);r4=p;pc=t;goto out;}
L5f2e64:steps+=12;
r0=LD(u32,4,(180u+r7),6237796u);
r1=128u;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(9u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u32,4,(28u+r4),r1,6237812u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(12u+r5),6237824u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6237827u);
ST(u32,4,(28u+r4),r1,6237831u);
if(((sf^of)|zf))goto L5f2fb5;
L5f2e91:steps+=5;
r0=LD(u32,4,(52u+r4),6237841u);
{u32 x=r6,y=(4294967294u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r4),r6,6237851u);
ST(u32,4,(32u+r4),r0,6237855u);
L5f2ea3:steps+=37;
r2=LD(u32,4,(56u+r4),6237859u);
r1=LD(u32,4,(0u+r2+(r1<<2)),6237863u);
r7=LD(u32,4,(4294967288u+r0),6237866u);
r5=LD(u32,4,(0u+r0),6237869u);
r2=LD(u8,1,(0u+r7),6237871u);
r3=LD(u8,1,(1u+r7),6237874u);
ST(u32,4,(44u+r4),r1,6237878u);
r1=LD(u32,4,(4294967292u+r0),6237882u);
r6=LD(u8,1,(0u+r1),6237885u);
r0=LD(u8,1,(0u+r5),6237888u);
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u8,1,(1u+r5),6237896u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(52u+r4),r2,6237906u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(1u+r1),6237912u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),6237920u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u32,4,(36u+r4),6237930u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r4),6237936u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r2=(32768u+r2+(r6<<0));
r6=LD(u32,4,(44u+r4),6237948u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r6),((r2>>0)&255u),6237955u);
r2=LD(u32,4,(52u+r4),6237957u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r6,6237966u);
ST(u32,4,(52u+r4),r0,6237970u);
ST(u32,4,(24u+r4),r3,6237974u);
if((cf|zf))goto L5f2f73;
L5f2f1c:steps+=1;
r4=(0u+r4);
L5f2f20:steps+=24;
r3=LD(u8,1,(1u+r7),6237984u);
r6=LD(u8,1,(0u+r1),6237988u);
r0=LD(u8,1,(1u+r5),6237991u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r6)*(i64)(i32)(LD(u32,4,(20u+r4),6238003u));cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=LD(u8,1,(0u+r1),6238013u);
{u32 x=r0,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(52u+r4),6238020u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(LD(u32,4,(16u+r4),6238024u));cf=of=p!=(i64)(i32)p;r2=(u32)p;}
r2=(32768u+r2+(r6<<0));
r6=LD(u32,4,(44u+r4),6238036u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r6),((r2>>0)&255u),6238043u);
r2=LD(u32,4,(52u+r4),6238045u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(24u+r4),6238052u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6238052u);}
ST(u32,4,(44u+r4),r6,6238057u);
ST(u32,4,(52u+r4),r0,6238061u);
if(!zf){if(steps>=X->end){pc=6237984u;goto out_flags;}goto L5f2f20;}
L5f2f73:steps+=18;
r1=LD(u8,1,(0u+r1),6238067u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(LD(u32,4,(20u+r4),6238074u));cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(LD(u32,4,(16u+r4),6238081u));cf=of=p!=(i64)(i32)p;r0=(u32)p;}
r2=LD(u32,4,(48u+r4),6238086u);
r1=(32768u+r0+(r1<<0));
r0=LD(u32,4,(32u+r4),6238097u);
{u32 k=(16u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
ST(u8,1,(0u+r6),((r1>>0)&255u),6238104u);
r1=LD(u32,4,(28u+r4),6238106u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(LD(u32,4,(12u+r2),6238116u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,6238119u);
ST(u32,4,(32u+r4),r0,6238123u);
if((sf^of)){if(steps>=X->end){pc=6237859u;goto out_flags;}goto L5f2ea3;}
L5f2fb5:steps+=6;
{u32 x=LD(u32,4,r4,6238133u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6238134u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6238135u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6238136u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6238140u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f2fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6238144u:goto L5f2fc0;
case 6238165u:goto L5f2fd5;
case 6238206u:goto L5f2ffe;
case 6238222u:goto L5f300e;
case 6238225u:goto L5f3011;
case 6238246u:goto L5f3026;
case 6238256u:goto L5f3030;
case 6238269u:goto L5f303d;
case 6238280u:goto L5f3048;
case 6238289u:goto L5f3051;
case 6238304u:goto L5f3060;
case 6238315u:goto L5f306b;
case 6238322u:goto L5f3072;
case 6238337u:goto L5f3081;
case 6238350u:goto L5f308e;
case 6238354u:goto L5f3092;
case 6238367u:goto L5f309f;
case 6238376u:goto L5f30a8;
case 6238388u:goto L5f30b4;
case 6238396u:goto L5f30bc;
case 6238403u:goto L5f30c3;
case 6238417u:goto L5f30d1;
case 6238429u:goto L5f30dd;
case 6238445u:goto L5f30ed;
case 6238448u:goto L5f30f0;
case 6238474u:goto L5f310a;
case 6238476u:goto L5f310c;
case 6238486u:goto L5f3116;
case 6238493u:goto L5f311d;
case 6238512u:goto L5f3130;
case 6238515u:goto L5f3133;
default:goto out_flags;}
L5f2fc0:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(4u+r6),6238147u);
r1=LD(u32,4,(0u+r0),6238150u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6238152u);r4=p;}
{u32 x=52u,p=r4-4;ST(u32,4,p,x,6238153u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6238155u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6238157u);r4=p;}
ST(u8,1,(19u+r4),1u,6238158u);
{u32 t=r1,p=r4-4;ST(u32,4,p,6238165u,6238163u);r4=p;pc=t;goto out;}
L5f2fd5:steps+=9;
r3=r0;
ST(u32,4,(340u+r6),r3,6238167u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r3),6463024u,6238176u);
ST(u32,4,(4u+r3),6236192u,6238182u);
ST(u8,1,(8u+r3),0u,6238189u);
{u32 x=LD(u8,1,(179u+r6),6238193u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r3,6238200u);
if(zf)goto L5f3011;
L5f2ffe:steps+=6;
r2=LD(u32,4,(0u+r6),6238206u);
ST(u32,4,(20u+r2),25u,6238208u);
r0=LD(u32,4,(0u+r6),6238215u);
r1=LD(u32,4,(0u+r0),6238217u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6238219u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6238222u,6238220u);r4=p;pc=t;goto out;}
L5f300e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f3011:steps+=4;
{u32 x=LD(u32,4,(60u+r6),6238225u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(68u+r6),6238229u);
ST(u32,4,(12u+r4),0u,6238232u);
if(((sf^of)|zf))goto L5f310c;
L5f3026:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6238246u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6238247u);r4=p;}
r5=(12u+r0);
r7=(12u+r3);
r7=r7;
L5f3030:steps+=4;
r1=LD(u32,4,(4294967292u+r5),6238256u);
r0=LD(u32,4,(216u+r6),6238259u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f306b;
L5f303d:steps+=3;
r2=LD(u32,4,(0u+r5),6238269u);
{u32 x=r2,y=(LD(u32,4,(220u+r6),6238272u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f306b;
L5f3048:steps+=2;
{u32 x=LD(u32,4,(180u+r6),6238280u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f3060;
L5f3051:steps+=3;
ST(u32,4,(0u+r7),6237744u,6238289u);
ST(u8,1,(8u+r3),1u,6238295u);
goto L5f30f0;
L5f3060:steps+=2;
ST(u32,4,(0u+r7),6236640u,6238304u);
goto L5f30f0;
L5f306b:steps+=3;
r2=(0u+r1+(r1<<0));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f30bc;
L5f3072:steps+=4;
r3=LD(u32,4,(0u+r5),6238322u);
{u32 x=r3,y=(LD(u32,4,(220u+r6),6238325u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(16u+r4),6238331u);
if(!zf)goto L5f308e;
L5f3081:steps+=3;
ST(u8,1,(15u+r4),0u,6238337u);
ST(u32,4,(0u+r7),6236720u,6238342u);
goto L5f30f0;
L5f308e:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f30bc;
L5f3092:steps+=4;
r2=LD(u32,4,(0u+r5),6238354u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(220u+r6),6238359u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f30bc;
L5f309f:steps+=2;
{u32 x=LD(u32,4,(180u+r6),6238367u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f30b4;
L5f30a8:steps+=3;
ST(u32,4,(0u+r7),6237104u,6238376u);
ST(u8,1,(8u+r3),1u,6238382u);
goto L5f30f0;
L5f30b4:steps+=2;
ST(u32,4,(0u+r7),6236896u,6238388u);
goto L5f30f0;
L5f30bc:steps+=4;
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6238397u;if(X->exec(X->cpu,21,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6238397u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f30dd;
L5f30c3:steps+=5;
r0=LD(u32,4,(220u+r6),6238403u);
r2=(u32)((i32)r0>>31);
SAVE_REGS;SAVE_FLAGS;*X->eip=6238410u;if(X->exec(X->cpu,21,67422396612608ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6238410u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f30dd;
L5f30d1:steps+=3;
ST(u8,1,(15u+r4),((r2>>0)&255u),6238417u);
ST(u32,4,(0u+r7),6236336u,6238421u);
goto L5f30f0;
L5f30dd:steps+=6;
r0=LD(u32,4,(0u+r6),6238429u);
ST(u32,4,(20u+r0),38u,6238431u);
r1=LD(u32,4,(0u+r6),6238438u);
r2=LD(u32,4,(0u+r1),6238440u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6238442u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6238445u,6238443u);r4=p;pc=t;goto out;}
L5f30ed:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f30f0:steps+=7;
r0=LD(u32,4,(20u+r4),6238448u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r0,y=(LD(u32,4,(60u+r6),6238461u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6238464u);
if((sf^of)){if(steps>=X->end){pc=6238256u;goto out_flags;}goto L5f3030;}
L5f310a:steps+=2;
{u32 x=LD(u32,4,r4,6238474u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6238475u);r4+=4;r5=x;}
L5f310c:steps+=3;
{u32 x=LD(u32,4,(180u+r6),6238476u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6238483u);r4+=4;r3=x;}
if(zf)goto L5f3133;
L5f3116:steps+=2;
{u32 x=LD(u8,1,(3u+r4),6238486u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f3133;
L5f311d:steps+=7;
r0=LD(u32,4,(0u+r6),6238493u);
ST(u32,4,(20u+r0),99u,6238495u);
r1=LD(u32,4,(0u+r6),6238502u);
r2=LD(u32,4,(4u+r1),6238504u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6238507u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6238509u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6238512u,6238510u);r4=p;pc=t;goto out;}
L5f3130:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f3133:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6238518u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f3140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6238528u:goto L5f3140;
case 6238577u:goto L5f3171;
case 6238581u:goto L5f3175;
case 6238590u:goto L5f317e;
case 6238599u:goto L5f3187;
case 6238603u:goto L5f318b;
case 6238612u:goto L5f3194;
case 6238624u:goto L5f31a0;
case 6238639u:goto L5f31af;
case 6238645u:goto L5f31b5;
case 6238651u:goto L5f31bb;
case 6238660u:goto L5f31c4;
case 6238667u:goto L5f31cb;
case 6238683u:goto L5f31db;
case 6238704u:goto L5f31f0;
case 6238722u:goto L5f3202;
case 6238730u:goto L5f320a;
case 6238735u:goto L5f320f;
case 6238741u:goto L5f3215;
case 6238747u:goto L5f321b;
case 6238751u:goto L5f321f;
case 6238756u:goto L5f3224;
case 6238777u:goto L5f3239;
case 6238780u:goto L5f323c;
case 6238786u:goto L5f3242;
case 6238801u:goto L5f3251;
case 6238808u:goto L5f3258;
case 6238824u:goto L5f3268;
case 6238829u:goto L5f326d;
case 6238847u:goto L5f327f;
case 6238852u:goto L5f3284;
case 6238888u:goto L5f32a8;
case 6238889u:goto L5f32a9;
default:goto out_flags;}
L5f3140:steps+=15;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(20u+r4),6238531u)))<<0)&255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6238535u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6238536u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6238537u);r4=p;}
r6=LD(u32,4,(28u+r4),6238538u);
r5=LD(u32,4,(348u+r6),6238542u);
ST(u8,1,(12u+r5),((r0>>0)&255u),6238548u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(32u+r5),r6,6238553u);
{u32 x=LD(u32,4,(300u+r6),6238556u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,(308u+r6),6238565u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(16u+r4),((r0>>0)&255u),6238571u);
if(!zf)goto L5f3187;
L5f3171:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f317e;
L5f3175:steps+=2;
ST(u32,4,(4u+r5),6239584u,6238581u);
goto L5f31b5;
L5f317e:steps+=2;
ST(u32,4,(4u+r5),6239920u,6238590u);
goto L5f31b5;
L5f3187:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f3194;
L5f318b:steps+=2;
ST(u32,4,(4u+r5),6240368u,6238603u);
goto L5f31b5;
L5f3194:steps+=3;
{u32 x=LD(u32,4,(64u+r5),6238612u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4u+r5),6240560u,6238615u);
if(!zf)goto L5f31b5;
L5f31a0:steps+=6;
r1=LD(u32,4,(4u+r6),6238624u);
r2=LD(u32,4,(0u+r1),6238627u);
{u32 x=1000u,p=r4-4;ST(u32,4,p,x,6238629u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6238634u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6238636u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6238639u,6238637u);r4=p;pc=t;goto out;}
L5f31af:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r5),r0,6238642u);
L5f31b5:steps+=2;
{u32 x=LD(u8,1,(32u+r4),6238645u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f31c4;
L5f31bb:steps+=2;
ST(u32,4,(8u+r5),6241184u,6238651u);
goto L5f31cb;
L5f31c4:steps+=1;
ST(u32,4,(8u+r5),6241120u,6238660u);
L5f31cb:steps+=3;
{u32 x=LD(u32,4,(228u+r6),6238667u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,6238673u);
if(((sf^of)|zf))goto L5f32a9;
L5f31db:steps+=6;
r0=(36u+r5);
r1=(232u+r6);
ST(u32,4,(12u+r4),r0,6238692u);
ST(u32,4,(28u+r4),r1,6238696u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6238700u);r4=p;}
r1=(0u+r1);
L5f31f0:steps+=6;
{u32 x=LD(u8,1,(20u+r4),6238704u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(32u+r4),6238708u);
r1=LD(u32,4,(16u+r4),6238712u);
r0=LD(u32,4,(0u+r2),6238716u);
ST(u32,4,(0u+r1),r3,6238718u);
if(zf)goto L5f320f;
L5f3202:steps+=2;
{u32 x=LD(u32,4,(308u+r6),6238722u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f3284;
L5f320a:steps+=2;
r7=LD(u32,4,(20u+r0),6238730u);
goto L5f3215;
L5f320f:steps+=2;
r7=LD(u32,4,(24u+r0),6238735u);
ST(u32,4,(52u+r5),r7,6238738u);
L5f3215:steps+=2;
{u32 x=LD(u8,1,(36u+r4),6238741u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f326d;
L5f321b:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f3224;
L5f321f:steps+=2;
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f323c;
L5f3224:steps+=8;
r2=LD(u32,4,(0u+r6),6238756u);
ST(u32,4,(20u+r2),50u,6238758u);
r0=LD(u32,4,(0u+r6),6238765u);
ST(u32,4,(24u+r0),r7,6238767u);
r1=LD(u32,4,(0u+r6),6238770u);
r2=LD(u32,4,(0u+r1),6238772u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6238774u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6238777u,6238775u);r4=p;pc=t;goto out;}
L5f3239:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f323c:steps+=2;
{u32 x=LD(u32,4,(92u+r5+(r7<<2)),6238780u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f3258;
L5f3242:steps+=6;
r0=LD(u32,4,(4u+r6),6238786u);
r1=LD(u32,4,(0u+r0),6238789u);
{u32 x=1028u,p=r4-4;ST(u32,4,p,x,6238791u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6238796u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6238798u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6238801u,6238799u);r4=p;pc=t;goto out;}
L5f3251:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r5+(r7<<2)),r0,6238804u);
L5f3258:steps+=5;
r2=LD(u32,4,(92u+r5+(r7<<2)),6238808u);
{u32 x=1028u,p=r4-4;ST(u32,4,p,x,6238812u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6238817u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6238818u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6238824u,6238819u);r4=p;pc=t;goto out;}
L5f3268:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5f3284;
L5f326d:steps+=6;
r0=LD(u32,4,(20u+r4),6238829u);
r2=(76u+r5+(r7<<2));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6238837u);r4=p;}
r1=r7;
r3=r6;
{u32 t=6241856u,p=r4-4;ST(u32,4,p,6238847u,6238842u);r4=p;pc=t;goto out;}
L5f327f:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L5f3284:steps+=8;
r0=LD(u32,4,(24u+r4),6238852u);
r1=4u;
{u32 x=LD(u32,4,(32u+r4),6238861u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6238861u);}
{u32 x=LD(u32,4,(16u+r4),6238865u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6238865u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(228u+r6),6238872u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6238878u);
if((sf^of)){if(steps>=X->end){pc=6238704u;goto out_flags;}goto L5f31f0;}
L5f32a8:steps+=1;
{u32 x=LD(u32,4,r4,6238888u);r4+=4;r7=x;}
L5f32a9:steps+=12;
ST(u32,4,(56u+r5),r3,6238889u);
ST(u32,4,(60u+r5),r3,6238892u);
ST(u32,4,(24u+r5),r3,6238895u);
ST(u32,4,(28u+r5),r3,6238898u);
r1=LD(u32,4,(188u+r6),6238901u);
{u32 x=LD(u32,4,r4,6238907u);r4+=4;r6=x;}
ST(u32,4,(72u+r5),r3,6238908u);
ST(u32,4,(68u+r5),r1,6238911u);
{u32 x=LD(u32,4,r4,6238914u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6238915u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6238919u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f32d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6238928u:goto L5f32d0;
case 6238941u:goto L5f32dd;
case 6238948u:goto L5f32e4;
case 6238970u:goto L5f32fa;
case 6238973u:goto L5f32fd;
default:goto out_flags;}
L5f32d0:steps+=6;
r0=LD(u32,4,(32u+r6),6238928u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6238931u);r4=p;}
r7=LD(u32,4,(24u+r0),6238932u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6238935u);r4=p;}
r0=LD(u32,4,(12u+r7),6238936u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6238941u,6238939u);r4=p;pc=t;goto out;}
L5f32dd:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f32fd;
L5f32e4:steps+=8;
r1=LD(u32,4,(32u+r6),6238948u);
r2=LD(u32,4,(0u+r1),6238951u);
ST(u32,4,(20u+r2),24u,6238953u);
r0=LD(u32,4,(32u+r6),6238960u);
r1=LD(u32,4,(0u+r0),6238963u);
r2=LD(u32,4,(0u+r1),6238965u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6238967u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6238970u,6238968u);r4=p;pc=t;goto out;}
L5f32fa:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f32fd:steps+=6;
r0=LD(u32,4,(0u+r7),6238973u);
ST(u32,4,(16u+r6),r0,6238975u);
r1=LD(u32,4,(4u+r7),6238978u);
ST(u32,4,(20u+r6),r1,6238981u);
{u32 x=LD(u32,4,r4,6238984u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6238985u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f3310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6238992u:goto L5f3310;
case 6239006u:goto L5f331e;
case 6239028u:goto L5f3334;
case 6239031u:goto L5f3337;
case 6239041u:goto L5f3341;
case 6239078u:goto L5f3366;
case 6239093u:goto L5f3375;
case 6239118u:goto L5f338e;
case 6239123u:goto L5f3393;
case 6239128u:goto L5f3398;
case 6239136u:goto L5f33a0;
case 6239151u:goto L5f33af;
case 6239156u:goto L5f33b4;
case 6239161u:goto L5f33b9;
case 6239170u:goto L5f33c2;
case 6239177u:goto L5f33c9;
default:goto out_flags;}
L5f3310:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6238992u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6238993u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6238994u);r4=p;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r1;
r5=LD(u32,4,(28u+r6),6239001u);
if(!zf)goto L5f3337;
L5f331e:steps+=8;
r0=LD(u32,4,(32u+r6),6239006u);
r1=LD(u32,4,(0u+r0),6239009u);
ST(u32,4,(20u+r1),40u,6239011u);
r0=LD(u32,4,(32u+r6),6239018u);
r2=LD(u32,4,(0u+r0),6239021u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6239023u);r4=p;}
r0=LD(u32,4,(0u+r2),6239024u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6239028u,6239026u);r4=p;pc=t;goto out;}
L5f3334:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f3337:steps+=2;
{u32 x=LD(u8,1,(12u+r6),6239031u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f33c9;
L5f3341:steps+=14;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6239041u);r4=p;}
r2=1u;
r1=r3;
r7=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=24u;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(20u+r4),6239064u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(LD(u32,4,(24u+r6),6239070u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f33c2;
L5f3366:steps+=5;
r0=r5;
{u32 k=(3u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
ST(u32,4,(20u+r4),r0,6239083u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=(0u+r5+(r0<<3));
L5f3375:steps+=8;
r1=LD(u32,4,(16u+r6),6239093u);
r3=r7;
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(0u+r1),((r3>>0)&255u),6239107u);
{u32 x=LD(u32,4,(16u+r6),6239109u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r6),z,6239109u);}
{u32 x=LD(u32,4,(20u+r6),6239112u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6239112u);}
if(!zf)goto L5f3398;
L5f338e:steps+=1;
{u32 t=6238928u,p=r4-4;ST(u32,4,p,6239123u,6239118u);r4=p;pc=t;goto out;}
L5f3393:steps+=1;
r2=1u;
L5f3398:steps+=2;
{u32 x=r3,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f33b9;
L5f33a0:steps+=5;
r0=LD(u32,4,(16u+r6),6239136u);
ST(u8,1,(0u+r0),0u,6239139u);
{u32 x=LD(u32,4,(16u+r6),6239142u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r6),z,6239142u);}
{u32 x=LD(u32,4,(20u+r6),6239145u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6239145u);}
if(!zf)goto L5f33b9;
L5f33af:steps+=1;
{u32 t=6238928u,p=r4-4;ST(u32,4,p,6239156u,6239151u);r4=p;pc=t;goto out;}
L5f33b4:steps+=1;
r2=1u;
L5f33b9:steps+=3;
{u32 k=(8u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=LD(u32,4,(20u+r4),6239164u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6239164u);}
if(!zf){if(steps>=X->end){pc=6239093u;goto out_flags;}goto L5f3375;}
L5f33c2:steps+=3;
ST(u32,4,(24u+r6),r7,6239170u);
ST(u32,4,(28u+r6),r5,6239173u);
{u32 x=LD(u32,4,r4,6239176u);r4+=4;r7=x;}
L5f33c9:steps+=4;
{u32 x=LD(u32,4,r4,6239177u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6239178u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6239179u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6239180u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f33d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6239184u:goto L5f33d0;
case 6239198u:goto L5f33de;
default:goto out_flags;}
L5f33d0:steps+=4;
{u32 x=127u,p=r4-4;ST(u32,4,p,x,6239184u);r4=p;}
r0=7u;
r1=r6;
{u32 t=6238992u,p=r4-4;ST(u32,4,p,6239198u,6239193u);r4=p;pc=t;goto out;}
L5f33de:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r6),r0,6239203u);
ST(u32,4,(28u+r6),r0,6239206u);
{pc=LD(u32,4,r4,6239209u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f33f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6239216u:goto L5f33f0;
case 6239222u:goto L5f33f6;
case 6239234u:goto L5f3402;
case 6239255u:goto L5f3417;
default:goto out_flags;}
L5f33f0:steps+=2;
{u32 x=LD(u8,1,(12u+r1),6239216u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f3402;
L5f33f6:steps+=4;
r0=LD(u32,4,(92u+r1+(r0<<2)),6239222u);
{u32 x=LD(u32,4,(0u+r0+(r6<<2)),6239226u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r0+(r6<<2)),z,6239226u);}
r0=(0u+r0+(r6<<2));
{pc=LD(u32,4,r4,6239233u);r4+=4;goto out;}
L5f3402:steps+=5;
r2=LD(u32,4,(76u+r1+(r0<<2)),6239234u);
r0=(u32)(i32)(i8)(LD(u8,1,(1024u+r2+(r6<<0)),6239238u));
r2=LD(u32,4,(0u+r2+(r6<<2)),6239246u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6239249u);r4=p;}
{u32 t=6238992u,p=r4-4;ST(u32,4,p,6239255u,6239250u);r4=p;pc=t;goto out;}
L5f3417:steps+=2;
{u32 x=LD(u32,4,r4,6239255u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6239256u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f3420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6239264u:goto L5f3420;
case 6239276u:goto L5f342c;
case 6239280u:goto L5f3430;
case 6239296u:goto L5f3440;
case 6239307u:goto L5f344b;
default:goto out_flags;}
L5f3420:steps+=6;
{u32 x=LD(u8,1,(12u+r7),6239264u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6239268u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6239269u);r4=p;}
r3=r0;
r6=r1;
if(!zf)goto L5f344b;
L5f342c:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5f344b;
L5f3430:steps+=5;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r6),6239280u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6239283u);r4=p;}
r0=1u;
r1=r7;
{u32 t=6238992u,p=r4-4;ST(u32,4,p,6239296u,6239291u);r4=p;pc=t;goto out;}
L5f3440:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=6239280u;goto out_flags;}goto L5f3430;}
L5f344b:steps+=3;
{u32 x=LD(u32,4,r4,6239307u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6239308u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6239309u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f3450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6239312u:goto L5f3450;
case 6239322u:goto L5f345a;
case 6239329u:goto L5f3461;
case 6239336u:goto L5f3468;
case 6239341u:goto L5f346d;
case 6239363u:goto L5f3483;
case 6239366u:goto L5f3486;
case 6239382u:goto L5f3496;
case 6239387u:goto L5f349b;
case 6239400u:goto L5f34a8;
case 6239403u:goto L5f34ab;
case 6239421u:goto L5f34bd;
case 6239429u:goto L5f34c5;
default:goto out_flags;}
L5f3450:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6239312u);r4=p;}
r7=r0;
r0=LD(u32,4,(56u+r7),6239315u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5f34c5;
L5f345a:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6239322u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
if(zf)goto L5f3486;
L5f3461:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
if(!zf){if(steps>=X->end){pc=6239329u;goto out_flags;}goto L5f3461;}
L5f3468:steps+=2;
{u32 x=r3,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f3486;
L5f346d:steps+=8;
r0=LD(u32,4,(32u+r7),6239341u);
r1=LD(u32,4,(0u+r0),6239344u);
ST(u32,4,(20u+r1),40u,6239346u);
r0=LD(u32,4,(32u+r7),6239353u);
r2=LD(u32,4,(0u+r0),6239356u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6239358u);r4=p;}
r0=LD(u32,4,(0u+r2),6239359u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6239363u,6239361u);r4=p;pc=t;goto out;}
L5f3483:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f3486:steps+=6;
r0=LD(u32,4,(52u+r7),6239366u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6239369u);r4=p;}
r6=r3;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
r1=r7;
{u32 t=6239216u,p=r4-4;ST(u32,4,p,6239382u,6239377u);r4=p;pc=t;goto out;}
L5f3496:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6239384u);r4+=4;r6=x;}
if(zf)goto L5f34ab;
L5f349b:steps+=5;
r1=LD(u32,4,(56u+r7),6239387u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6239390u);r4=p;}
r0=r3;
r1=r7;
{u32 t=6238992u,p=r4-4;ST(u32,4,p,6239400u,6239395u);r4=p;pc=t;goto out;}
L5f34a8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f34ab:steps+=4;
r0=LD(u32,4,(60u+r7),6239403u);
r1=LD(u32,4,(64u+r7),6239406u);
ST(u32,4,(56u+r7),0u,6239409u);
{u32 t=6239264u,p=r4-4;ST(u32,4,p,6239421u,6239416u);r4=p;pc=t;goto out;}
L5f34bd:steps+=2;
ST(u32,4,(60u+r7),0u,6239421u);
{u32 x=LD(u32,4,r4,6239428u);r4+=4;r3=x;}
L5f34c5:steps+=2;
{u32 x=LD(u32,4,r4,6239429u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6239430u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f34d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6239440u:goto L5f34d0;
case 6239454u:goto L5f34de;
case 6239460u:goto L5f34e4;
case 6239465u:goto L5f34e9;
case 6239483u:goto L5f34fb;
case 6239488u:goto L5f3500;
case 6239505u:goto L5f3511;
case 6239510u:goto L5f3516;
case 6239523u:goto L5f3523;
case 6239533u:goto L5f352d;
case 6239536u:goto L5f3530;
case 6239555u:goto L5f3543;
case 6239559u:goto L5f3547;
case 6239565u:goto L5f354d;
default:goto out_flags;}
L5f34d0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6239440u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(8u+r4),6239441u)))<<0)&255u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6239445u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6239446u);r4=p;}
r6=r0;
{u32 t=6239312u,p=r4-4;ST(u32,4,p,6239454u,6239449u);r4=p;pc=t;goto out;}
L5f34de:steps+=2;
{u32 x=LD(u8,1,(12u+r6),6239454u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f3516;
L5f34e4:steps+=1;
{u32 t=6239184u,p=r4-4;ST(u32,4,p,6239465u,6239460u);r4=p;pc=t;goto out;}
L5f34e9:steps+=6;
r0=LD(u32,4,(16u+r6),6239465u);
ST(u8,1,(0u+r0),255u,6239468u);
{u32 x=LD(u32,4,(16u+r6),6239471u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r6),z,6239471u);}
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u32,4,(20u+r6),6239478u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6239478u);}
if(!zf)goto L5f3500;
L5f34fb:steps+=1;
{u32 t=6238928u,p=r4-4;ST(u32,4,p,6239488u,6239483u);r4=p;pc=t;goto out;}
L5f3500:steps+=6;
r1=LD(u32,4,(16u+r6),6239488u);
{u32 x=((r3>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r1),((r3>>0)&255u),6239494u);
{u32 x=LD(u32,4,(16u+r6),6239496u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r6),z,6239496u);}
{u32 x=LD(u32,4,(20u+r6),6239500u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6239500u);}
if(!zf)goto L5f3516;
L5f3511:steps+=1;
{u32 t=6238928u,p=r4-4;ST(u32,4,p,6239510u,6239505u);r4=p;pc=t;goto out;}
L5f3516:steps+=4;
r1=LD(u32,4,(32u+r6),6239510u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(300u+r1),6239515u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f3547;
L5f3523:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(228u+r1),6239525u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f354d;
L5f352d:steps+=1;
r1=(36u+r6);
L5f3530:steps+=6;
ST(u32,4,(0u+r1),r2,6239536u);
r7=LD(u32,4,(32u+r6),6239538u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(228u+r7),6239547u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6239536u;goto out_flags;}goto L5f3530;}
L5f3543:steps+=4;
{u32 x=LD(u32,4,r4,6239555u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6239556u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6239557u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6239558u);r4+=4;goto out;}
L5f3547:steps+=2;
ST(u32,4,(56u+r6),r2,6239559u);
ST(u32,4,(60u+r6),r2,6239562u);
L5f354d:steps+=4;
{u32 x=LD(u32,4,r4,6239565u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6239566u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6239567u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6239568u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f3560(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6239584u:goto L5f3560;
case 6239632u:goto L5f3590;
case 6239638u:goto L5f3596;
case 6239649u:goto L5f35a1;
case 6239652u:goto L5f35a4;
case 6239667u:goto L5f35b3;
case 6239696u:goto L5f35d0;
case 6239745u:goto L5f3601;
case 6239752u:goto L5f3608;
case 6239758u:goto L5f360e;
case 6239760u:goto L5f3610;
case 6239767u:goto L5f3617;
case 6239772u:goto L5f361c;
case 6239790u:goto L5f362e;
case 6239793u:goto L5f3631;
case 6239807u:goto L5f363f;
case 6239811u:goto L5f3643;
case 6239825u:goto L5f3651;
case 6239828u:goto L5f3654;
case 6239848u:goto L5f3668;
case 6239876u:goto L5f3684;
case 6239882u:goto L5f368a;
case 6239897u:goto L5f3699;
case 6239901u:goto L5f369d;
default:goto out_flags;}
L5f3560:steps+=15;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6239587u);r4=p;}
r5=LD(u32,4,(20u+r4),6239588u);
r0=LD(u32,4,(24u+r5),6239592u);
r1=LD(u32,4,(0u+r0),6239595u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6239597u);r4=p;}
r6=LD(u32,4,(312u+r5),6239598u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6239604u);r4=p;}
r7=LD(u32,4,(348u+r5),6239605u);
ST(u32,4,(16u+r7),r1,6239611u);
r2=LD(u32,4,(24u+r5),6239614u);
r0=LD(u32,4,(4u+r2),6239617u);
ST(u32,4,(20u+r7),r0,6239620u);
{u32 x=LD(u32,4,(188u+r5),6239623u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f35a4;
L5f3590:steps+=2;
{u32 x=LD(u32,4,(68u+r7),6239632u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f35a4;
L5f3596:steps+=4;
r1=LD(u32,4,(72u+r7),6239638u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6239641u);r4=p;}
r0=r7;
{u32 t=6239440u,p=r4-4;ST(u32,4,p,6239649u,6239644u);r4=p;pc=t;goto out;}
L5f35a1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f35a4:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6239652u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(256u+r5),6239655u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f3668;
L5f35b3:steps+=5;
r2=(u32)(i32)(i16)(((r6>>0)&65535u));
r0=(260u+r5);
ST(u32,4,(20u+r4),r2,6239676u);
ST(u32,4,(16u+r4),r0,6239680u);
goto L5f35d0;
L5f35d0:steps+=14;
r1=LD(u32,4,(16u+r4),6239696u);
r6=LD(u32,4,(0u+r1),6239700u);
r2=LD(u32,4,(232u+r5+(r6<<2)),6239702u);
r0=LD(u32,4,(36u+r4),6239709u);
r1=LD(u32,4,(0u+r0+(r3<<2)),6239713u);
ST(u32,4,(24u+r4),r2,6239716u);
r2=(u32)(i32)(i16)(LD(u16,2,(0u+r1),6239720u));
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(20u+r4),6239723u)))<<0)&255u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 x=r0,y=(LD(u32,4,(36u+r7+(r6<<2)),6239731u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r7+(r6<<2)),r2,6239735u);
ST(u32,4,(32u+r4),r0,6239739u);
if(!sf)goto L5f3608;
L5f3601:steps+=2;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(32u+r4),6239747u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6239747u);}
L5f3608:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f3631;
L5f360e:steps+=1;
r7=r7;
L5f3610:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
if(!zf){if(steps>=X->end){pc=6239760u;goto out_flags;}goto L5f3610;}
L5f3617:steps+=2;
{u32 x=r6,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f3631;
L5f361c:steps+=6;
r2=LD(u32,4,(0u+r5),6239772u);
ST(u32,4,(20u+r2),6u,6239775u);
r0=LD(u32,4,(0u+r5),6239782u);
r1=LD(u32,4,(0u+r0),6239785u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6239787u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6239790u,6239788u);r4=p;pc=t;goto out;}
L5f362e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f3631:steps+=4;
r2=LD(u32,4,(24u+r4),6239793u);
r0=LD(u32,4,(20u+r2),6239797u);
r1=r7;
{u32 t=6239216u,p=r4-4;ST(u32,4,p,6239807u,6239802u);r4=p;pc=t;goto out;}
L5f363f:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f3654;
L5f3643:steps+=5;
r0=LD(u32,4,(32u+r4),6239811u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6239815u);r4=p;}
r0=r6;
r1=r7;
{u32 t=6238992u,p=r4-4;ST(u32,4,p,6239825u,6239820u);r4=p;pc=t;goto out;}
L5f3651:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f3654:steps+=4;
{u32 x=LD(u32,4,(16u+r4),6239828u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6239828u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(256u+r5),6239836u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6239696u;goto out_flags;}goto L5f35d0;}
L5f3668:steps+=10;
r1=LD(u32,4,(24u+r5),6239848u);
r2=LD(u32,4,(16u+r7),6239851u);
ST(u32,4,(0u+r1),r2,6239854u);
r0=LD(u32,4,(24u+r5),6239856u);
r1=LD(u32,4,(20u+r7),6239859u);
ST(u32,4,(4u+r0),r1,6239862u);
r5=LD(u32,4,(188u+r5),6239865u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6239873u);r4+=4;r3=x;}
if(zf)goto L5f369d;
L5f3684:steps+=2;
{u32 x=LD(u32,4,(68u+r7),6239876u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f3699;
L5f368a:steps+=5;
r2=LD(u32,4,(72u+r7),6239882u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(68u+r7),r5,6239891u);
ST(u32,4,(72u+r7),r2,6239894u);
L5f3699:steps+=1;
{u32 x=LD(u32,4,(68u+r7),6239897u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r7),z,6239897u);}
L5f369d:steps+=6;
{u32 x=LD(u32,4,r4,6239901u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6239902u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6239905u);r4+=4;r5=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6239909u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f36b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6239920u:goto L5f36b0;
case 6239983u:goto L5f36ef;
case 6239989u:goto L5f36f5;
case 6240000u:goto L5f3700;
case 6240003u:goto L5f3703;
case 6240033u:goto L5f3721;
case 6240052u:goto L5f3734;
case 6240060u:goto L5f373c;
case 6240066u:goto L5f3742;
case 6240080u:goto L5f3750;
case 6240086u:goto L5f3756;
case 6240090u:goto L5f375a;
case 6240098u:goto L5f3762;
case 6240104u:goto L5f3768;
case 6240111u:goto L5f376f;
case 6240116u:goto L5f3774;
case 6240144u:goto L5f3790;
case 6240159u:goto L5f379f;
case 6240164u:goto L5f37a4;
case 6240168u:goto L5f37a8;
case 6240177u:goto L5f37b1;
case 6240184u:goto L5f37b8;
case 6240189u:goto L5f37bd;
case 6240209u:goto L5f37d1;
case 6240212u:goto L5f37d4;
case 6240227u:goto L5f37e3;
case 6240241u:goto L5f37f1;
case 6240264u:goto L5f3808;
case 6240281u:goto L5f3819;
case 6240285u:goto L5f381d;
case 6240298u:goto L5f382a;
case 6240305u:goto L5f3831;
case 6240332u:goto L5f384c;
case 6240338u:goto L5f3852;
case 6240353u:goto L5f3861;
case 6240357u:goto L5f3865;
default:goto out_flags;}
L5f36b0:steps+=19;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6239923u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6239924u);r4=p;}
r5=LD(u32,4,(32u+r4),6239925u);
r1=LD(u32,4,(24u+r5),6239929u);
r0=LD(u32,4,(312u+r5),6239932u);
r2=LD(u32,4,(0u+r1),6239938u);
r3=LD(u32,4,(304u+r5),6239940u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6239946u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6239947u);r4=p;}
r7=LD(u32,4,(348u+r5),6239948u);
ST(u32,4,(16u+r7),r2,6239954u);
ST(u32,4,(16u+r4),r0,6239957u);
r0=LD(u32,4,(24u+r5),6239961u);
r1=LD(u32,4,(4u+r0),6239964u);
ST(u32,4,(20u+r7),r1,6239967u);
{u32 x=LD(u32,4,(188u+r5),6239970u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r3,6239977u);
if(zf)goto L5f3703;
L5f36ef:steps+=2;
{u32 x=LD(u32,4,(68u+r7),6239983u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f3703;
L5f36f5:steps+=4;
r2=LD(u32,4,(72u+r7),6239989u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6239992u);r4=p;}
r0=r7;
{u32 t=6239440u,p=r4-4;ST(u32,4,p,6240000u,6239995u);r4=p;pc=t;goto out;}
L5f3700:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f3703:steps+=8;
r0=LD(u32,4,(44u+r4),6240003u);
r1=LD(u32,4,(0u+r0),6240007u);
r0=LD(u32,4,(300u+r5),6240009u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r1,6240019u);
ST(u32,4,(24u+r4),r0,6240023u);
if(!((sf^of)|zf))goto L5f3831;
L5f3721:steps+=5;
r2=LD(u32,4,(7294688u+(r0<<2)),6240033u);
r1=LD(u32,4,(28u+r4),6240040u);
r3=(u32)(i32)(i16)(LD(u16,2,(0u+r1+(r2<<1)),6240044u));
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f373c;
L5f3734:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L5f3808;
L5f373c:steps+=2;
r1=LD(u32,4,(16u+r4),6240060u);
if(!(sf^of))goto L5f3750;
L5f3742:steps+=6;
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r1=r3;
r1=~(r1);
ST(u32,4,(20u+r4),r1,6240074u);
goto L5f3756;
L5f3750:steps+=2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u32,4,(20u+r4),r3,6240082u);
L5f3756:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f3762;
L5f375a:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L5f3808;
L5f3762:steps+=2;
{u32 x=LD(u32,4,(56u+r7),6240098u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5f376f;
L5f3768:steps+=2;
r0=r7;
{u32 t=6239312u,p=r4-4;ST(u32,4,p,6240111u,6240106u);r4=p;pc=t;goto out;}
L5f376f:steps+=2;
{u32 x=r6,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f37a8;
L5f3774:steps+=9;
r5=(4294967280u+r6);
{u32 k=(4u)&31;if(k){u32 x=r5;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r2=r5;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r6,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(44u+r4),r6,6240134u);
r3=(0u+r3);
L5f3790:steps+=4;
r0=LD(u32,4,(52u+r7),6240144u);
r6=240u;
r1=r7;
{u32 t=6239216u,p=r4-4;ST(u32,4,p,6240159u,6240154u);r4=p;pc=t;goto out;}
L5f379f:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=6240144u;goto out_flags;}goto L5f3790;}
L5f37a4:steps+=1;
r6=LD(u32,4,(44u+r4),6240164u);
L5f37a8:steps+=3;
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
r5=1u;
if(zf)goto L5f37d4;
L5f37b1:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(1u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
if(!zf){if(steps>=X->end){pc=6240177u;goto out_flags;}goto L5f37b1;}
L5f37b8:steps+=2;
{u32 x=r5,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f37d4;
L5f37bd:steps+=7;
r0=LD(u32,4,(40u+r4),6240189u);
r1=LD(u32,4,(0u+r0),6240193u);
ST(u32,4,(20u+r1),6u,6240195u);
r2=LD(u32,4,(0u+r0),6240202u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6240204u);r4=p;}
r0=LD(u32,4,(0u+r2),6240205u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6240209u,6240207u);r4=p;pc=t;goto out;}
L5f37d1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f37d4:steps+=5;
r0=LD(u32,4,(52u+r7),6240212u);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
{u32 t=6239216u,p=r4-4;ST(u32,4,p,6240227u,6240222u);r4=p;pc=t;goto out;}
L5f37e3:steps+=5;
r1=LD(u32,4,(20u+r4),6240227u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6240231u);r4=p;}
r0=r5;
r1=r7;
{u32 t=6238992u,p=r4-4;ST(u32,4,p,6240241u,6240236u);r4=p;pc=t;goto out;}
L5f37f1:steps+=5;
r0=LD(u32,4,(28u+r4),6240241u);
r5=LD(u32,4,(44u+r4),6240245u);
ST(u32,4,(48u+r4),0u,6240249u);
r6=LD(u32,4,(48u+r4),6240257u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f3808:steps+=4;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(32u+r4),6240267u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6240271u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6240033u;goto out_flags;}goto L5f3721;}
L5f3819:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f3831;
L5f381d:steps+=3;
{u32 x=LD(u32,4,(56u+r7),6240285u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r7),z,6240285u);}
{u32 x=LD(u32,4,(56u+r7),6240289u),y=(32767u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f3831;
L5f382a:steps+=2;
r0=r7;
{u32 t=6239312u,p=r4-4;ST(u32,4,p,6240305u,6240300u);r4=p;pc=t;goto out;}
L5f3831:steps+=9;
r2=LD(u32,4,(24u+r5),6240305u);
r0=LD(u32,4,(16u+r7),6240308u);
ST(u32,4,(0u+r2),r0,6240311u);
r1=LD(u32,4,(24u+r5),6240313u);
r2=LD(u32,4,(20u+r7),6240316u);
ST(u32,4,(4u+r1),r2,6240319u);
r5=LD(u32,4,(188u+r5),6240322u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f3865;
L5f384c:steps+=2;
{u32 x=LD(u32,4,(68u+r7),6240332u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f3861;
L5f3852:steps+=5;
r0=LD(u32,4,(72u+r7),6240338u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r7),r5,6240347u);
ST(u32,4,(72u+r7),r0,6240350u);
L5f3861:steps+=1;
{u32 x=LD(u32,4,(68u+r7),6240353u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r7),z,6240353u);}
L5f3865:steps+=7;
{u32 x=LD(u32,4,r4,6240357u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6240358u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6240359u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6240362u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6240366u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f3870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6240368u:goto L5f3870;
case 6240416u:goto L5f38a0;
case 6240422u:goto L5f38a6;
case 6240433u:goto L5f38b1;
case 6240436u:goto L5f38b4;
case 6240447u:goto L5f38bf;
case 6240452u:goto L5f38c4;
case 6240483u:goto L5f38e3;
case 6240497u:goto L5f38f1;
case 6240498u:goto L5f38f2;
case 6240526u:goto L5f390e;
case 6240532u:goto L5f3914;
case 6240547u:goto L5f3923;
case 6240551u:goto L5f3927;
default:goto out_flags;}
L5f3870:steps+=14;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6240368u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6240369u);r4=p;}
r7=LD(u32,4,(12u+r4),6240370u);
r1=LD(u32,4,(24u+r7),6240374u);
r0=LD(u32,4,(312u+r7),6240377u);
r2=LD(u32,4,(0u+r1),6240383u);
r6=LD(u32,4,(348u+r7),6240385u);
ST(u32,4,(16u+r6),r2,6240391u);
ST(u32,4,(12u+r4),r0,6240394u);
r0=LD(u32,4,(24u+r7),6240398u);
r1=LD(u32,4,(4u+r0),6240401u);
ST(u32,4,(20u+r6),r1,6240404u);
{u32 x=LD(u32,4,(188u+r7),6240407u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f38b4;
L5f38a0:steps+=2;
{u32 x=LD(u32,4,(68u+r6),6240416u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f38b4;
L5f38a6:steps+=4;
r2=LD(u32,4,(72u+r6),6240422u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6240425u);r4=p;}
r0=r6;
{u32 t=6239440u,p=r4-4;ST(u32,4,p,6240433u,6240428u);r4=p;pc=t;goto out;}
L5f38b1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f38b4:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6240436u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(256u+r7),6240439u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f38f2;
L5f38bf:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6240447u);r4=p;}
r5=LD(u32,4,(24u+r4),6240448u);
L5f38c4:steps+=9;
r0=LD(u32,4,(0u+r5+(r3<<2)),6240452u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(0u+r0),6240456u)))<<0)&65535u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(20u+r4),6240459u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&65535u);i32 s=(i16)x;u32 z=(u32)(s>>k)&65535u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=r6;
r0=(u32)(i32)(i16)(((r2>>0)&65535u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6240472u);r4=p;}
r0=1u;
{u32 t=6238992u,p=r4-4;ST(u32,4,p,6240483u,6240478u);r4=p;pc=t;goto out;}
L5f38e3:steps+=4;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(LD(u32,4,(256u+r7),6240489u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6240452u;goto out_flags;}goto L5f38c4;}
L5f38f1:steps+=1;
{u32 x=LD(u32,4,r4,6240497u);r4+=4;r5=x;}
L5f38f2:steps+=10;
r1=LD(u32,4,(24u+r7),6240498u);
r2=LD(u32,4,(16u+r6),6240501u);
ST(u32,4,(0u+r1),r2,6240504u);
r0=LD(u32,4,(24u+r7),6240506u);
r1=LD(u32,4,(20u+r6),6240509u);
ST(u32,4,(4u+r0),r1,6240512u);
r7=LD(u32,4,(188u+r7),6240515u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6240523u);r4+=4;r3=x;}
if(zf)goto L5f3927;
L5f390e:steps+=2;
{u32 x=LD(u32,4,(68u+r6),6240526u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f3923;
L5f3914:steps+=5;
r2=LD(u32,4,(72u+r6),6240532u);
{u32 x=r2,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(68u+r6),r7,6240541u);
ST(u32,4,(72u+r6),r2,6240544u);
L5f3923:steps+=1;
{u32 x=LD(u32,4,(68u+r6),6240547u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r6),z,6240547u);}
L5f3927:steps+=4;
{u32 x=LD(u32,4,r4,6240551u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6240554u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6240555u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f3930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6240560u:goto L5f3930;
case 6240625u:goto L5f3971;
case 6240631u:goto L5f3977;
case 6240642u:goto L5f3982;
case 6240645u:goto L5f3985;
case 6240687u:goto L5f39af;
case 6240688u:goto L5f39b0;
case 6240703u:goto L5f39bf;
case 6240705u:goto L5f39c1;
case 6240718u:goto L5f39ce;
case 6240722u:goto L5f39d2;
case 6240731u:goto L5f39db;
case 6240759u:goto L5f39f7;
case 6240768u:goto L5f3a00;
case 6240780u:goto L5f3a0c;
case 6240790u:goto L5f3a16;
case 6240797u:goto L5f3a1d;
case 6240800u:goto L5f3a20;
case 6240806u:goto L5f3a26;
case 6240813u:goto L5f3a2d;
case 6240828u:goto L5f3a3c;
case 6240848u:goto L5f3a50;
case 6240866u:goto L5f3a62;
case 6240871u:goto L5f3a67;
case 6240881u:goto L5f3a71;
case 6240888u:goto L5f3a78;
case 6240908u:goto L5f3a8c;
case 6240945u:goto L5f3ab1;
case 6240957u:goto L5f3abd;
case 6240970u:goto L5f3aca;
case 6240987u:goto L5f3adb;
case 6240994u:goto L5f3ae2;
case 6240998u:goto L5f3ae6;
case 6241018u:goto L5f3afa;
case 6241026u:goto L5f3b02;
case 6241033u:goto L5f3b09;
case 6241067u:goto L5f3b2b;
case 6241073u:goto L5f3b31;
case 6241088u:goto L5f3b40;
case 6241092u:goto L5f3b44;
default:goto out_flags;}
L5f3930:steps+=18;
{u32 x=r4,y=(280u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(284u+r4),6240566u);
r1=LD(u32,4,(304u+r0),6240573u);
r2=LD(u32,4,(24u+r0),6240579u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6240582u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6240583u);r4=p;}
r5=LD(u32,4,(312u+r0),6240584u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6240590u);r4=p;}
ST(u32,4,(20u+r4),r1,6240591u);
r1=LD(u32,4,(0u+r2),6240595u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6240597u);r4=p;}
r7=LD(u32,4,(348u+r0),6240598u);
ST(u32,4,(16u+r7),r1,6240604u);
r2=LD(u32,4,(24u+r0),6240607u);
r1=LD(u32,4,(4u+r2),6240610u);
ST(u32,4,(20u+r7),r1,6240613u);
{u32 x=LD(u32,4,(188u+r0),6240616u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f3985;
L5f3971:steps+=2;
{u32 x=LD(u32,4,(68u+r7),6240625u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f3985;
L5f3977:steps+=4;
r2=LD(u32,4,(72u+r7),6240631u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6240634u);r4=p;}
r0=r7;
{u32 t=6239440u,p=r4-4;ST(u32,4,p,6240642u,6240637u);r4=p;pc=t;goto out;}
L5f3982:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f3985:steps+=9;
r0=LD(u32,4,(304u+r4),6240645u);
r1=LD(u32,4,(300u+r4),6240652u);
r3=LD(u32,4,(0u+r0),6240659u);
r6=LD(u32,4,(300u+r1),6240661u);
r0=r6;
{u32 x=r0,y=(LD(u32,4,(24u+r4),6240669u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,6240673u);
ST(u32,4,(28u+r4),0u,6240677u);
if(!((sf^of)|zf))goto L5f39db;
L5f39af:steps+=1;

L5f39b0:steps+=4;
r2=LD(u32,4,(7294688u+(r0<<2)),6240688u);
r2=(u32)(i32)(i16)(LD(u16,2,(0u+r3+(r2<<1)),6240695u));
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f39c1;
L5f39bf:steps+=1;
{u32 y=r2,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5f39c1:steps+=5;
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4+(r0<<2)),r2,6240712u);
if(!zf)goto L5f39d2;
L5f39ce:steps+=1;
ST(u32,4,(28u+r4),r0,6240718u);
L5f39d2:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(24u+r4),6240725u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6240688u;goto out_flags;}goto L5f39b0;}
L5f39db:steps+=8;
r5=LD(u32,4,(64u+r7),6240731u);
{u32 x=r5,y=(LD(u32,4,(60u+r7),6240734u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 x=r1,y=(LD(u32,4,(24u+r4),6240741u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,6240745u);
ST(u32,4,(20u+r4),r6,6240749u);
if(!((sf^of)|zf))goto L5f3b09;
L5f39f7:steps+=1;
goto L5f3a00;
L5f3a00:steps+=4;
r0=LD(u32,4,(40u+r4+(r1<<2)),6240768u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6240774u);
if(!zf)goto L5f3a16;
L5f3a0c:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6240780u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6240780u);}
goto L5f3aca;
L5f3a16:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6240790u),y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f3a62;
L5f3a1d:steps+=1;
r1=(0u+r1);
L5f3a20:steps+=2;
{u32 x=r1,y=(LD(u32,4,(28u+r4),6240800u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5f3a62;
L5f3a26:steps+=2;
r0=r7;
{u32 t=6239312u,p=r4-4;ST(u32,4,p,6240813u,6240808u);r4=p;pc=t;goto out;}
L5f3a2d:steps+=4;
r0=LD(u32,4,(52u+r7),6240813u);
r6=240u;
r1=r7;
{u32 t=6239216u,p=r4-4;ST(u32,4,p,6240828u,6240823u);r4=p;pc=t;goto out;}
L5f3a3c:steps+=6;
r6=LD(u32,4,(16u+r4),6240828u);
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r3;
r1=r5;
ST(u32,4,(16u+r4),r6,6240839u);
{u32 t=6239264u,p=r4-4;ST(u32,4,p,6240848u,6240843u);r4=p;pc=t;goto out;}
L5f3a50:steps+=6;
r5=LD(u32,4,(64u+r7),6240848u);
r0=LD(u32,4,(32u+r4),6240851u);
r1=LD(u32,4,(20u+r4),6240855u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6240800u;goto out_flags;}goto L5f3a20;}
L5f3a62:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f3a71;
L5f3a67:steps+=4;
{u32 x=((r0>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r3+(r5<<0)),((r0>>0)&255u),6240873u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L5f3aca;
L5f3a71:steps+=2;
r0=r7;
{u32 t=6239312u,p=r4-4;ST(u32,4,p,6240888u,6240883u);r4=p;pc=t;goto out;}
L5f3a78:steps+=6;
r6=LD(u32,4,(16u+r4),6240888u);
r0=LD(u32,4,(52u+r7),6240892u);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=r7;
{u32 t=6239216u,p=r4-4;ST(u32,4,p,6240908u,6240903u);r4=p;pc=t;goto out;}
L5f3a8c:steps+=10;
r0=LD(u32,4,(20u+r4),6240908u);
r1=LD(u32,4,(7294688u+(r0<<2)),6240912u);
r0=LD(u32,4,(36u+r4),6240919u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u16,2,(0u+r0+(r1<<1)),6240925u),y=(((r2>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=1u;
r2=(r2&4294967040u)|((((u32)(!(sf^of)))<<0)&255u);
r1=r7;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6240939u);r4=p;}
{u32 t=6238992u,p=r4-4;ST(u32,4,p,6240945u,6240940u);r4=p;pc=t;goto out;}
L5f3ab1:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r3;
r1=r5;
{u32 t=6239264u,p=r4-4;ST(u32,4,p,6240957u,6240952u);r4=p;pc=t;goto out;}
L5f3abd:steps+=4;
r5=LD(u32,4,(64u+r7),6240957u);
r1=LD(u32,4,(20u+r4),6240960u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(16u+r4),r3,6240966u);
L5f3aca:steps+=4;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(LD(u32,4,(24u+r4),6240973u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,6240977u);
if(((sf^of)|zf)){if(steps>=X->end){pc=6240768u;goto out_flags;}goto L5f3a00;}
L5f3adb:steps+=2;
{u32 x=LD(u32,4,(16u+r4),6240987u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5f3ae6;
L5f3ae2:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5f3b09;
L5f3ae6:steps+=6;
{u32 x=LD(u32,4,(56u+r7),6240998u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r7),z,6240998u);}
r0=LD(u32,4,(56u+r7),6241002u);
{u32 x=LD(u32,4,(60u+r7),6241005u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r7),z,6241005u);}
{u32 x=r0,y=(32767u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(60u+r7),6241013u);
if(zf)goto L5f3b02;
L5f3afa:steps+=2;
{u32 x=r1,y=(937u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5f3b09;
L5f3b02:steps+=2;
r0=r7;
{u32 t=6239312u,p=r4-4;ST(u32,4,p,6241033u,6241028u);r4=p;pc=t;goto out;}
L5f3b09:steps+=10;
r0=LD(u32,4,(300u+r4),6241033u);
r1=LD(u32,4,(24u+r0),6241040u);
r2=LD(u32,4,(16u+r7),6241043u);
ST(u32,4,(0u+r1),r2,6241046u);
r1=LD(u32,4,(24u+r0),6241048u);
r2=LD(u32,4,(20u+r7),6241051u);
ST(u32,4,(4u+r1),r2,6241054u);
r0=LD(u32,4,(188u+r0),6241057u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f3b44;
L5f3b2b:steps+=2;
{u32 x=LD(u32,4,(68u+r7),6241067u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f3b40;
L5f3b31:steps+=5;
ST(u32,4,(68u+r7),r0,6241073u);
r0=LD(u32,4,(72u+r7),6241076u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r7),r0,6241085u);
L5f3b40:steps+=1;
{u32 x=LD(u32,4,(68u+r7),6241088u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(68u+r7),z,6241088u);}
L5f3b44:steps+=7;
{u32 x=LD(u32,4,r4,6241092u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6241093u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6241094u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6241097u);r4+=4;r3=x;}
{u32 x=r4,y=(280u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6241104u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f3b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6241120u:goto L5f3b60;
case 6241156u:goto L5f3b84;
case 6241161u:goto L5f3b89;
default:goto out_flags;}
L5f3b60:steps+=12;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6241120u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6241121u);r4=p;}
r7=LD(u32,4,(12u+r4),6241122u);
r0=LD(u32,4,(24u+r7),6241126u);
r1=LD(u32,4,(0u+r0),6241129u);
r6=LD(u32,4,(348u+r7),6241131u);
ST(u32,4,(16u+r6),r1,6241137u);
r2=LD(u32,4,(24u+r7),6241140u);
r0=LD(u32,4,(4u+r2),6241143u);
ST(u32,4,(20u+r6),r0,6241146u);
r0=r6;
{u32 t=6239312u,p=r4-4;ST(u32,4,p,6241156u,6241151u);r4=p;pc=t;goto out;}
L5f3b84:steps+=1;
{u32 t=6239184u,p=r4-4;ST(u32,4,p,6241161u,6241156u);r4=p;pc=t;goto out;}
L5f3b89:steps+=9;
r1=LD(u32,4,(24u+r7),6241161u);
r2=LD(u32,4,(16u+r6),6241164u);
ST(u32,4,(0u+r1),r2,6241167u);
r0=LD(u32,4,(24u+r7),6241169u);
r1=LD(u32,4,(20u+r6),6241172u);
{u32 x=LD(u32,4,r4,6241175u);r4+=4;r7=x;}
ST(u32,4,(4u+r0),r1,6241176u);
{u32 x=LD(u32,4,r4,6241179u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6241180u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f3ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6241184u:goto L5f3ba0;
case 6241207u:goto L5f3bb7;
case 6241242u:goto L5f3bda;
case 6241255u:goto L5f3be7;
case 6241265u:goto L5f3bf1;
case 6241274u:goto L5f3bfa;
case 6241279u:goto L5f3bff;
case 6241282u:goto L5f3c02;
case 6241293u:goto L5f3c0d;
case 6241301u:goto L5f3c15;
case 6241305u:goto L5f3c19;
case 6241310u:goto L5f3c1e;
case 6241317u:goto L5f3c25;
case 6241319u:goto L5f3c27;
case 6241335u:goto L5f3c37;
case 6241345u:goto L5f3c41;
case 6241369u:goto L5f3c59;
case 6241372u:goto L5f3c5c;
default:goto out_flags;}
L5f3ba0:steps+=6;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6241187u);r4=p;}
r6=LD(u32,4,(24u+r4),6241188u);
r0=LD(u32,4,(348u+r6),6241192u);
ST(u32,4,(16u+r4),r0,6241198u);
{u32 t=6239312u,p=r4-4;ST(u32,4,p,6241207u,6241202u);r4=p;pc=t;goto out;}
L5f3bb7:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(300u+r6),6241209u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6241215u);
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=LD(u32,4,(228u+r6),6241222u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(24u+r4),((r1>>0)&255u),6241228u);
ST(u32,4,(8u+r4),r0,6241232u);
if(((sf^of)|zf))goto L5f3c5c;
L5f3bda:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6241242u);r4=p;}
r0=(232u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6241249u);r4=p;}
ST(u32,4,(12u+r4),r0,6241250u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6241254u);r4=p;}
L5f3be7:steps+=4;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(16u+r4),6241257u);
r0=LD(u32,4,(0u+r2),6241261u);
if(zf)goto L5f3bff;
L5f3bf1:steps+=2;
{u32 x=LD(u32,4,(308u+r6),6241265u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f3c41;
L5f3bfa:steps+=2;
r5=LD(u32,4,(20u+r0),6241274u);
goto L5f3c02;
L5f3bff:steps+=1;
r5=LD(u32,4,(24u+r0),6241279u);
L5f3c02:steps+=3;
{u32 x=LD(u8,1,(24u+r4+(r5<<0)),6241282u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(24u+r4+(r5<<0));
if(!zf)goto L5f3c41;
L5f3c0d:steps+=3;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=(88u+r6+(r5<<2));
if(!zf)goto L5f3c19;
L5f3c15:steps+=1;
r7=(104u+r6+(r5<<2));
L5f3c19:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6241305u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f3c27;
L5f3c1e:steps+=2;
r0=r6;
{u32 t=6166944u,p=r4-4;ST(u32,4,p,6241317u,6241312u);r4=p;pc=t;goto out;}
L5f3c25:steps+=1;
ST(u32,4,(0u+r7),r0,6241317u);
L5f3c27:steps+=5;
r0=LD(u32,4,(28u+r4),6241319u);
r2=LD(u32,4,(92u+r0+(r5<<2)),6241323u);
r1=LD(u32,4,(0u+r7),6241327u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6241329u);r4=p;}
{u32 t=6244208u,p=r4-4;ST(u32,4,p,6241335u,6241330u);r4=p;pc=t;goto out;}
L5f3c37:steps+=3;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(40u+r4),6241335u)))<<0)&255u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(0u+r3),1u,6241342u);
L5f3c41:steps+=6;
r0=LD(u32,4,(20u+r4),6241345u);
{u32 x=LD(u32,4,(16u+r4),6241349u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6241349u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(228u+r6),6241357u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6241363u);
if((sf^of)){if(steps>=X->end){pc=6241255u;goto out_flags;}goto L5f3be7;}
L5f3c59:steps+=3;
{u32 x=LD(u32,4,r4,6241369u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6241370u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6241371u);r4+=4;r3=x;}
L5f3c5c:steps+=3;
{u32 x=LD(u32,4,r4,6241372u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6241376u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f3c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6241392u:goto L5f3c70;
case 6241404u:goto L5f3c7c;
default:goto out_flags;}
L5f3c70:steps+=6;
r0=LD(u32,4,(4u+r6),6241392u);
r1=LD(u32,4,(0u+r0),6241395u);
{u32 x=108u,p=r4-4;ST(u32,4,p,x,6241397u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6241399u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6241401u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6241404u,6241402u);r4=p;pc=t;goto out;}
L5f3c7c:steps+=14;
ST(u32,4,(348u+r6),r0,6241404u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),6238528u,6241412u);
ST(u32,4,(76u+r0),r1,6241418u);
ST(u32,4,(92u+r0),r1,6241421u);
ST(u32,4,(80u+r0),r1,6241424u);
ST(u32,4,(96u+r0),r1,6241427u);
ST(u32,4,(84u+r0),r1,6241430u);
ST(u32,4,(100u+r0),r1,6241433u);
ST(u32,4,(88u+r0),r1,6241436u);
ST(u32,4,(104u+r0),r1,6241439u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(64u+r0),r1,6241445u);
{pc=LD(u32,4,r4,6241448u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f3cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6241456u:goto L5f3cb0;
case 6241478u:goto L5f3cc6;
case 6241494u:goto L5f3cd6;
case 6241508u:goto L5f3ce4;
case 6241529u:goto L5f3cf9;
case 6241552u:goto L5f3d10;
case 6241575u:goto L5f3d27;
case 6241579u:goto L5f3d2b;
case 6241584u:goto L5f3d30;
case 6241605u:goto L5f3d45;
case 6241608u:goto L5f3d48;
case 6241612u:goto L5f3d4c;
case 6241617u:goto L5f3d51;
case 6241638u:goto L5f3d66;
case 6241641u:goto L5f3d69;
case 6241648u:goto L5f3d70;
case 6241663u:goto L5f3d7f;
case 6241670u:goto L5f3d86;
case 6241687u:goto L5f3d97;
case 6241697u:goto L5f3da1;
case 6241712u:goto L5f3db0;
case 6241719u:goto L5f3db7;
case 6241736u:goto L5f3dc8;
case 6241741u:goto L5f3dcd;
case 6241754u:goto L5f3dda;
case 6241767u:goto L5f3de7;
case 6241770u:goto L5f3dea;
case 6241815u:goto L5f3e17;
case 6241817u:goto L5f3e19;
default:goto out_flags;}
L5f3cb0:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(16u+r4),6241459u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6241464u);r4=p;}
r3=LD(u32,4,(16u+r4),6241465u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6241469u);r4=p;}
r6=LD(u32,4,(348u+r3),6241470u);
if(zf)goto L5f3cd6;
L5f3cc6:steps+=3;
ST(u32,4,(4u+r6),6244000u,6241478u);
ST(u32,4,(8u+r6),6244928u,6241485u);
goto L5f3ce4;
L5f3cd6:steps+=2;
ST(u32,4,(4u+r6),6243200u,6241494u);
ST(u32,4,(8u+r6),6243568u,6241501u);
L5f3ce4:steps+=3;
{u32 x=LD(u32,4,(228u+r3),6241508u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),0u,6241515u);
if(((sf^of)|zf))goto L5f3e19;
L5f3cf9:steps+=7;
r0=(20u+r6);
r1=(232u+r3);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6241538u);r4=p;}
ST(u32,4,(16u+r4),r0,6241539u);
ST(u32,4,(24u+r4),r1,6241543u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6241547u);r4=p;}
r4=(0u+r4);
L5f3d10:steps+=6;
{u32 x=LD(u8,1,(32u+r4),6241552u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(28u+r4),6241557u);
r0=LD(u32,4,(0u+r2),6241561u);
r7=LD(u32,4,(20u+r0),6241563u);
r5=LD(u32,4,(24u+r0),6241566u);
if(zf)goto L5f3dcd;
L5f3d27:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f3d30;
L5f3d2b:steps+=2;
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f3d48;
L5f3d30:steps+=8;
r0=LD(u32,4,(0u+r3),6241584u);
ST(u32,4,(20u+r0),50u,6241586u);
r1=LD(u32,4,(0u+r3),6241593u);
ST(u32,4,(24u+r1),r7,6241595u);
r2=LD(u32,4,(0u+r3),6241598u);
r0=LD(u32,4,(0u+r2),6241600u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6241602u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6241605u,6241603u);r4=p;pc=t;goto out;}
L5f3d45:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f3d48:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f3d51;
L5f3d4c:steps+=2;
{u32 x=r5,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f3d69;
L5f3d51:steps+=8;
r1=LD(u32,4,(0u+r3),6241617u);
ST(u32,4,(20u+r1),50u,6241619u);
r2=LD(u32,4,(0u+r3),6241626u);
ST(u32,4,(24u+r2),r5,6241628u);
r0=LD(u32,4,(0u+r3),6241631u);
r1=LD(u32,4,(0u+r0),6241633u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6241635u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6241638u,6241636u);r4=p;pc=t;goto out;}
L5f3d66:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f3d69:steps+=2;
{u32 x=LD(u32,4,(76u+r6+(r7<<2)),6241641u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f3d86;
L5f3d70:steps+=6;
r2=LD(u32,4,(4u+r3),6241648u);
r0=LD(u32,4,(0u+r2),6241651u);
{u32 x=1028u,p=r4-4;ST(u32,4,p,x,6241653u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6241658u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6241660u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6241663u,6241661u);r4=p;pc=t;goto out;}
L5f3d7f:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(76u+r6+(r7<<2)),r0,6241666u);
L5f3d86:steps+=5;
r1=LD(u32,4,(76u+r6+(r7<<2)),6241670u);
{u32 x=1028u,p=r4-4;ST(u32,4,p,x,6241674u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6241679u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6241681u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6241687u,6241682u);r4=p;pc=t;goto out;}
L5f3d97:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(92u+r6+(r5<<2)),6241690u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f3db7;
L5f3da1:steps+=6;
r2=LD(u32,4,(4u+r3),6241697u);
r0=LD(u32,4,(0u+r2),6241700u);
{u32 x=1028u,p=r4-4;ST(u32,4,p,x,6241702u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6241707u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6241709u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6241712u,6241710u);r4=p;pc=t;goto out;}
L5f3db0:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r6+(r5<<2)),r0,6241715u);
L5f3db7:steps+=5;
r1=LD(u32,4,(92u+r6+(r5<<2)),6241719u);
{u32 x=1028u,p=r4-4;ST(u32,4,p,x,6241723u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6241728u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6241730u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6241736u,6241731u);r4=p;pc=t;goto out;}
L5f3dc8:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5f3dea;
L5f3dcd:steps+=4;
r2=(44u+r6+(r7<<2));
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6241745u);r4=p;}
r1=r7;
{u32 t=6241856u,p=r4-4;ST(u32,4,p,6241754u,6241749u);r4=p;pc=t;goto out;}
L5f3dda:steps+=4;
r2=(60u+r6+(r5<<2));
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6241758u);r4=p;}
r1=r5;
{u32 t=6241856u,p=r4-4;ST(u32,4,p,6241767u,6241762u);r4=p;pc=t;goto out;}
L5f3de7:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f3dea:steps+=10;
r1=LD(u32,4,(20u+r4),6241770u);
r0=LD(u32,4,(16u+r4),6241774u);
{u32 x=LD(u32,4,(28u+r4),6241778u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6241778u);}
ST(u32,4,(0u+r1),0u,6241783u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(228u+r3),6241795u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,6241801u);
ST(u32,4,(20u+r4),r1,6241805u);
if((sf^of)){if(steps>=X->end){pc=6241552u;goto out_flags;}goto L5f3d10;}
L5f3e17:steps+=2;
{u32 x=LD(u32,4,r4,6241815u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6241816u);r4+=4;r5=x;}
L5f3e19:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r6),r0,6241819u);
ST(u32,4,(16u+r6),r0,6241822u);
r2=LD(u32,4,(188u+r3),6241825u);
ST(u32,4,(36u+r6),r2,6241831u);
ST(u32,4,(40u+r6),r0,6241834u);
{u32 x=LD(u32,4,r4,6241837u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6241838u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6241842u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f3e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6241856u:goto L5f3e40;
case 6241892u:goto L5f3e64;
case 6241897u:goto L5f3e69;
case 6241914u:goto L5f3e7a;
case 6241917u:goto L5f3e7d;
case 6241927u:goto L5f3e87;
case 6241937u:goto L5f3e91;
case 6241945u:goto L5f3e99;
case 6241952u:goto L5f3ea0;
case 6241969u:goto L5f3eb1;
case 6241972u:goto L5f3eb4;
case 6241977u:goto L5f3eb9;
case 6241992u:goto L5f3ec8;
case 6241997u:goto L5f3ecd;
case 6242016u:goto L5f3ee0;
case 6242028u:goto L5f3eec;
case 6242039u:goto L5f3ef7;
case 6242055u:goto L5f3f07;
case 6242058u:goto L5f3f0a;
case 6242062u:goto L5f3f0e;
case 6242077u:goto L5f3f1d;
case 6242082u:goto L5f3f22;
case 6242090u:goto L5f3f2a;
case 6242120u:goto L5f3f48;
case 6242128u:goto L5f3f50;
case 6242135u:goto L5f3f57;
case 6242144u:goto L5f3f60;
case 6242166u:goto L5f3f76;
case 6242179u:goto L5f3f83;
case 6242195u:goto L5f3f93;
case 6242198u:goto L5f3f96;
case 6242215u:goto L5f3fa7;
case 6242238u:goto L5f3fbe;
case 6242274u:goto L5f3fe2;
case 6242287u:goto L5f3fef;
case 6242293u:goto L5f3ff5;
case 6242299u:goto L5f3ffb;
case 6242315u:goto L5f400b;
case 6242318u:goto L5f400e;
case 6242348u:goto L5f402c;
case 6242365u:goto L5f403d;
default:goto out_flags;}
L5f3e40:steps+=12;
{u32 x=r4,y=(1308u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6241862u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1304u+r4),r0,6241869u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6241876u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6241877u);r4=p;}
r6=r1;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6241882u);r4=p;}
r7=r2;
r5=50u;
if((sf^of))goto L5f3e69;
L5f3e64:steps+=2;
{u32 x=r6,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f3e7d;
L5f3e69:steps+=8;
r0=LD(u32,4,(0u+r3),6241897u);
ST(u32,4,(20u+r0),r5,6241899u);
r1=LD(u32,4,(0u+r3),6241902u);
ST(u32,4,(24u+r1),r6,6241904u);
r2=LD(u32,4,(0u+r3),6241907u);
r0=LD(u32,4,(0u+r2),6241909u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6241911u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6241914u,6241912u);r4=p;pc=t;goto out;}
L5f3e7a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f3e7d:steps+=2;
{u32 x=LD(u8,1,(1324u+r4),6241917u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f3e91;
L5f3e87:steps+=3;
r1=LD(u32,4,(88u+r3+(r6<<2)),6241927u);
ST(u32,4,(12u+r4),r1,6241931u);
goto L5f3e99;
L5f3e91:steps+=2;
r2=LD(u32,4,(104u+r3+(r6<<2)),6241937u);
ST(u32,4,(12u+r4),r2,6241941u);
L5f3e99:steps+=2;
{u32 x=LD(u32,4,(12u+r4),6241945u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f3eb4;
L5f3ea0:steps+=8;
r0=LD(u32,4,(0u+r3),6241952u);
ST(u32,4,(20u+r0),r5,6241954u);
r1=LD(u32,4,(0u+r3),6241957u);
ST(u32,4,(24u+r1),r6,6241959u);
r2=LD(u32,4,(0u+r3),6241962u);
r0=LD(u32,4,(0u+r2),6241964u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6241966u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6241969u,6241967u);r4=p;pc=t;goto out;}
L5f3eb1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f3eb4:steps+=2;
{u32 x=LD(u32,4,(0u+r7),6241972u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f3ecd;
L5f3eb9:steps+=6;
r1=LD(u32,4,(4u+r3),6241977u);
r2=LD(u32,4,(0u+r1),6241980u);
{u32 x=1280u,p=r4-4;ST(u32,4,p,x,6241982u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6241987u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6241989u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6241992u,6241990u);r4=p;pc=t;goto out;}
L5f3ec8:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(0u+r7),r0,6241995u);
L5f3ecd:steps+=5;
r0=LD(u32,4,(0u+r7),6241997u);
ST(u32,4,(20u+r4),r0,6241999u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r5=1u;
r3=(0u+r3);
L5f3ee0:steps+=4;
r1=LD(u32,4,(12u+r4),6242016u);
r6=LD(u8,1,(0u+r1+(r5<<0)),6242020u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f3ef7;
L5f3eec:steps+=3;
r2=(0u+r6+(r7<<0));
{u32 x=r2,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f3f0a;
L5f3ef7:steps+=6;
r0=LD(u32,4,(0u+r3),6242039u);
ST(u32,4,(20u+r0),8u,6242041u);
r1=LD(u32,4,(0u+r3),6242048u);
r2=LD(u32,4,(0u+r1),6242050u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6242052u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6242055u,6242053u);r4=p;pc=t;goto out;}
L5f3f07:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f3f0a:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f3f22;
L5f3f0e:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6242062u);r4=p;}
r0=(1060u+r4+(r7<<0));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6242070u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6242071u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6242077u,6242072u);r4=p;pc=t;goto out;}
L5f3f1d:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L5f3f22:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6242016u;goto out_flags;}goto L5f3ee0;}
L5f3f2a:steps+=8;
ST(u8,1,(1056u+r4+(r7<<0)),0u,6242090u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1056u+r4),6242098u)))<<0)&255u);
ST(u32,4,(16u+r4),r7,6242105u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=(u32)(i32)(i8)(((r0>>0)&255u));
if(zf)goto L5f3fa7;
L5f3f48:steps+=2;
r0=(1056u+r4);

L5f3f50:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0),6242128u));
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f3f76;
L5f3f57:steps+=1;
goto L5f3f60;
L5f3f60:steps+=6;
r1=(u32)(i32)(i8)(LD(u8,1,(1057u+r4+(r6<<0)),6242144u));
ST(u32,4,(28u+r4+(r6<<2)),r7,6242152u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6242144u;goto out_flags;}goto L5f3f60;}
L5f3f76:steps+=5;
r2=1u;
r1=r5;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f3f96;
L5f3f83:steps+=6;
r0=LD(u32,4,(0u+r3),6242179u);
ST(u32,4,(20u+r0),8u,6242181u);
r1=LD(u32,4,(0u+r3),6242188u);
r2=LD(u32,4,(0u+r1),6242190u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6242192u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6242195u,6242193u);r4=p;pc=t;goto out;}
L5f3f93:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f3f96:steps+=5;
r0=(1056u+r4+(r6<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u8,1,(0u+r0),6242210u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6242128u;goto out_flags;}goto L5f3f50;}
L5f3fa7:steps+=6;
r5=LD(u32,4,(20u+r4),6242215u);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,6242219u);r4=p;}
{u32 x=r5,y=(1024u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6242230u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6242232u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6242238u,6242233u);r4=p;pc=t;goto out;}
L5f3fbe:steps+=10;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1336u+r4),6242238u)))<<0)&255u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 y=((r0>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(4294967056u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(16u+r4),6242264u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6242268u);
if(((sf^of)|zf))goto L5f402c;
L5f3fe2:steps+=4;
r0=LD(u32,4,(12u+r4),6242274u);
r7=LD(u8,1,(17u+r0+(r6<<0)),6242278u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f3ffb;
L5f3fef:steps+=2;
{u32 x=r7,y=(LD(u32,4,(24u+r4),6242287u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5f3ffb;
L5f3ff5:steps+=2;
{u32 x=LD(u8,1,(0u+r7+(r5<<0)),6242293u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f400e;
L5f3ffb:steps+=6;
r1=LD(u32,4,(0u+r3),6242299u);
ST(u32,4,(20u+r1),8u,6242301u);
r2=LD(u32,4,(0u+r3),6242308u);
r0=LD(u32,4,(0u+r2),6242310u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6242312u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6242315u,6242313u);r4=p;pc=t;goto out;}
L5f400b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f400e:steps+=8;
r1=LD(u32,4,(28u+r4+(r6<<2)),6242318u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(1056u+r4+(r6<<0)),6242322u)))<<0)&255u);
r2=LD(u32,4,(20u+r4),6242329u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(16u+r4),6242336u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r2+(r7<<2)),r1,6242340u);
ST(u8,1,(0u+r7+(r5<<0)),((r0>>0)&255u),6242343u);
if((sf^of)){if(steps>=X->end){pc=6242274u;goto out_flags;}goto L5f3fe2;}
L5f402c:steps+=6;
r1=LD(u32,4,(1316u+r4),6242348u);
{u32 x=LD(u32,4,r4,6242355u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6242356u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6242357u);r4+=4;r5=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6242365u,6242360u);r4=p;pc=t;goto out;}
L5f403d:steps+=2;
{u32 x=r4,y=(1308u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6242371u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f4050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6242384u:goto L5f4050;
case 6242397u:goto L5f405d;
case 6242404u:goto L5f4064;
case 6242406u:goto L5f4066;
default:goto out_flags;}
L5f4050:steps+=6;
r0=LD(u32,4,(32u+r7),6242384u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6242387u);r4=p;}
r6=LD(u32,4,(24u+r0),6242388u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6242391u);r4=p;}
r0=LD(u32,4,(12u+r6),6242392u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6242397u,6242395u);r4=p;pc=t;goto out;}
L5f405d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f4066;
L5f4064:steps+=2;
{u32 x=LD(u32,4,r4,6242404u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6242405u);r4+=4;goto out;}
L5f4066:steps+=7;
r1=LD(u32,4,(0u+r6),6242406u);
r2=LD(u32,4,(4u+r6),6242408u);
ST(u32,4,(0u+r7),r1,6242411u);
ST(u32,4,(4u+r7),r2,6242413u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6242418u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6242419u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f4080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6242432u:goto L5f4080;
case 6242447u:goto L5f408f;
case 6242466u:goto L5f40a2;
case 6242469u:goto L5f40a5;
case 6242504u:goto L5f40c8;
case 6242530u:goto L5f40e2;
case 6242535u:goto L5f40e7;
case 6242539u:goto L5f40eb;
case 6242547u:goto L5f40f3;
case 6242563u:goto L5f4103;
case 6242568u:goto L5f4108;
case 6242572u:goto L5f410c;
case 6242583u:goto L5f4117;
case 6242596u:goto L5f4124;
default:goto out_flags;}
L5f4080:steps+=9;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6242432u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6242433u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6242434u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6242435u);r4=p;}
r3=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r1;
r5=LD(u32,4,(12u+r7),6242442u);
if(!zf)goto L5f40a5;
L5f408f:steps+=7;
r0=LD(u32,4,(32u+r7),6242447u);
r1=LD(u32,4,(0u+r0),6242450u);
ST(u32,4,(20u+r1),40u,6242452u);
r2=LD(u32,4,(0u+r0),6242459u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6242461u);r4=p;}
r0=LD(u32,4,(0u+r2),6242462u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6242466u,6242464u);r4=p;pc=t;goto out;}
L5f40a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f40a5:steps+=12;
r1=r3;
r6=1u;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r5,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r1=24u;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(LD(u32,4,(20u+r4),6242490u))&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6242496u))&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f4117;
L5f40c8:steps+=9;
r0=LD(u32,4,(0u+r7),6242504u);
r3=r6;
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
{u32 x=r3,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u8,1,(0u+r0),((r3>>0)&255u),6242517u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r7),6242522u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,6242522u);}
ST(u32,4,(0u+r7),r0,6242526u);
if(!zf)goto L5f40eb;
L5f40e2:steps+=1;
{u32 t=6242384u,p=r4-4;ST(u32,4,p,6242535u,6242530u);r4=p;pc=t;goto out;}
L5f40e7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f4124;
L5f40eb:steps+=2;
{u32 x=r3,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f410c;
L5f40f3:steps+=6;
r0=LD(u32,4,(0u+r7),6242547u);
ST(u8,1,(0u+r0),0u,6242549u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r7),6242555u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,6242555u);}
ST(u32,4,(0u+r7),r0,6242559u);
if(!zf)goto L5f410c;
L5f4103:steps+=1;
{u32 t=6242384u,p=r4-4;ST(u32,4,p,6242568u,6242563u);r4=p;pc=t;goto out;}
L5f4108:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f4124;
L5f410c:steps+=4;
{u32 x=r5,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 k=(8u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r5,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6242504u;goto out_flags;}goto L5f40c8;}
L5f4117:steps+=8;
ST(u32,4,(8u+r7),r6,6242583u);
ST(u32,4,(12u+r7),r5,6242586u);
{u32 x=LD(u32,4,r4,6242589u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6242590u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6242591u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6242594u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6242595u);r4+=4;goto out;}
L5f4124:steps+=6;
{u32 x=LD(u32,4,r4,6242596u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6242597u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6242598u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6242601u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6242602u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f4130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6242608u:goto L5f4130;
case 6242622u:goto L5f413e;
case 6242629u:goto L5f4145;
case 6242630u:goto L5f4146;
default:goto out_flags;}
L5f4130:steps+=4;
{u32 x=127u,p=r4-4;ST(u32,4,p,x,6242608u);r4=p;}
r0=7u;
r1=r6;
{u32 t=6242432u,p=r4-4;ST(u32,4,p,6242622u,6242617u);r4=p;pc=t;goto out;}
L5f413e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f4146;
L5f4145:steps+=1;
{pc=LD(u32,4,r4,6242629u);r4+=4;goto out;}
L5f4146:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,6242632u);
ST(u32,4,(12u+r6),r0,6242635u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,6242640u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f4160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6242656u:goto L5f4160;
case 6242679u:goto L5f4177;
case 6242684u:goto L5f417c;
case 6242690u:goto L5f4182;
case 6242697u:goto L5f4189;
case 6242702u:goto L5f418e;
case 6242725u:goto L5f41a5;
case 6242730u:goto L5f41aa;
case 6242734u:goto L5f41ae;
case 6242754u:goto L5f41c2;
case 6242761u:goto L5f41c9;
case 6242768u:goto L5f41d0;
case 6242772u:goto L5f41d4;
case 6242782u:goto L5f41de;
case 6242789u:goto L5f41e5;
case 6242800u:goto L5f41f0;
case 6242814u:goto L5f41fe;
case 6242822u:goto L5f4206;
case 6242827u:goto L5f420b;
case 6242832u:goto L5f4210;
case 6242857u:goto L5f4229;
case 6242864u:goto L5f4230;
case 6242872u:goto L5f4238;
case 6242878u:goto L5f423e;
case 6242883u:goto L5f4243;
case 6242892u:goto L5f424c;
case 6242896u:goto L5f4250;
case 6242903u:goto L5f4257;
case 6242908u:goto L5f425c;
case 6242931u:goto L5f4273;
case 6242936u:goto L5f4278;
case 6242940u:goto L5f427c;
case 6242968u:goto L5f4298;
case 6242979u:goto L5f42a3;
case 6242989u:goto L5f42ad;
case 6243000u:goto L5f42b8;
case 6243010u:goto L5f42c2;
case 6243028u:goto L5f42d4;
case 6243032u:goto L5f42d8;
case 6243053u:goto L5f42ed;
case 6243064u:goto L5f42f8;
default:goto out_flags;}
L5f4160:steps+=10;
r0=LD(u32,4,(8u+r4),6242656u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6242660u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6242661u);r4=p;}
r5=LD(u32,4,(24u+r4),6242662u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6242666u);r4=p;}
r6=(u32)(i32)(i16)(LD(u16,2,(0u+r0),6242667u));
{u32 x=r6,y=(LD(u32,4,(24u+r4),6242670u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6242674u);r4=p;}
r0=r6;
if(!sf)goto L5f417c;
L5f4177:steps+=2;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5f417c:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f41aa;
L5f4182:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
if(!zf){if(steps>=X->end){pc=6242690u;goto out_flags;}goto L5f4182;}
L5f4189:steps+=2;
{u32 x=r7,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f41aa;
L5f418e:steps+=8;
r3=LD(u32,4,(20u+r4),6242702u);
r0=LD(u32,4,(32u+r3),6242706u);
r1=LD(u32,4,(0u+r0),6242709u);
ST(u32,4,(20u+r1),6u,6242711u);
r2=LD(u32,4,(0u+r0),6242718u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6242720u);r4=p;}
r0=LD(u32,4,(0u+r2),6242721u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6242725u,6242723u);r4=p;pc=t;goto out;}
L5f41a5:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5f41ae;
L5f41aa:steps+=1;
r3=LD(u32,4,(20u+r4),6242730u);
L5f41ae:steps+=5;
r1=LD(u32,4,(0u+r5+(r7<<2)),6242734u);
r0=(u32)(i32)(i8)(LD(u8,1,(1024u+r7+(r5<<0)),6242738u));
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6242746u);r4=p;}
r1=r3;
{u32 t=6242432u,p=r4-4;ST(u32,4,p,6242754u,6242749u);r4=p;pc=t;goto out;}
L5f41c2:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f41d0;
L5f41c9:steps+=6;
{u32 x=LD(u32,4,r4,6242761u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6242762u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6242763u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6242766u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6242767u);r4+=4;goto out;}
L5f41d0:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f41e5;
L5f41d4:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6242772u);r4=p;}
r0=r7;
r1=r3;
{u32 t=6242432u,p=r4-4;ST(u32,4,p,6242782u,6242777u);r4=p;pc=t;goto out;}
L5f41de:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6242761u;goto out_flags;}goto L5f41c9;}
L5f41e5:steps+=3;
r0=7294692u;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(32u+r4),r0,6242796u);
L5f41f0:steps+=5;
r2=LD(u32,4,(0u+r0),6242800u);
r1=LD(u32,4,(24u+r4),6242802u);
r7=(u32)(i32)(i16)(LD(u16,2,(0u+r1+(r2<<1)),6242806u));
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f4206;
L5f41fe:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L5f42c2;
L5f4206:steps+=2;
{u32 x=r6,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f4238;
L5f420b:steps+=1;
goto L5f4210;
L5f4210:steps+=6;
r1=LD(u32,4,(36u+r4),6242832u);
r2=LD(u32,4,(960u+r1),6242836u);
r0=(u32)(i32)(i8)(LD(u8,1,(1264u+r1),6242842u));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6242849u);r4=p;}
r1=r3;
{u32 t=6242432u,p=r4-4;ST(u32,4,p,6242857u,6242852u);r4=p;pc=t;goto out;}
L5f4229:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6242761u;goto out_flags;}goto L5f41c9;}
L5f4230:steps+=3;
{u32 x=r6,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6242832u;goto out_flags;}goto L5f4210;}
L5f4238:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=r7;
if(!(sf^of))goto L5f4243;
L5f423e:steps+=2;
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L5f4243:steps+=3;
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r3=1u;
if(zf)goto L5f4278;
L5f424c:steps+=1;
r4=(0u+r4);
L5f4250:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
if(!zf){if(steps>=X->end){pc=6242896u;goto out_flags;}goto L5f4250;}
L5f4257:steps+=2;
{u32 x=r3,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f4278;
L5f425c:steps+=8;
r7=LD(u32,4,(20u+r4),6242908u);
r0=LD(u32,4,(32u+r7),6242912u);
r1=LD(u32,4,(0u+r0),6242915u);
ST(u32,4,(20u+r1),6u,6242917u);
r2=LD(u32,4,(0u+r0),6242924u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6242926u);r4=p;}
r0=LD(u32,4,(0u+r2),6242927u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6242931u,6242929u);r4=p;pc=t;goto out;}
L5f4273:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5f427c;
L5f4278:steps+=1;
r7=LD(u32,4,(20u+r4),6242936u);
L5f427c:steps+=8;
r1=LD(u32,4,(36u+r4),6242940u);
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(u32)(i32)(i8)(LD(u8,1,(1024u+r6+(r1<<0)),6242949u));
r1=LD(u32,4,(0u+r1+(r6<<2)),6242957u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6242960u);r4=p;}
r1=r7;
{u32 t=6242432u,p=r4-4;ST(u32,4,p,6242968u,6242963u);r4=p;pc=t;goto out;}
L5f4298:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6242761u;goto out_flags;}goto L5f41c9;}
L5f42a3:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6242979u);r4=p;}
r0=r3;
r1=r7;
{u32 t=6242432u,p=r4-4;ST(u32,4,p,6242989u,6242984u);r4=p;pc=t;goto out;}
L5f42ad:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6242761u;goto out_flags;}goto L5f41c9;}
L5f42b8:steps+=3;
r3=LD(u32,4,(20u+r4),6243000u);
r0=LD(u32,4,(32u+r4),6243004u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5f42c2:steps+=4;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(7294944u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,6243018u);
if((sf^of)){if(steps>=X->end){pc=6242800u;goto out_flags;}goto L5f41f0;}
L5f42d4:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f42f8;
L5f42d8:steps+=6;
r1=LD(u32,4,(36u+r4),6243032u);
r2=LD(u32,4,(0u+r1),6243036u);
r0=(u32)(i32)(i8)(LD(u8,1,(1024u+r1),6243038u));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6243045u);r4=p;}
r1=r3;
{u32 t=6242432u,p=r4-4;ST(u32,4,p,6243053u,6243048u);r4=p;pc=t;goto out;}
L5f42ed:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6242761u;goto out_flags;}goto L5f41c9;}
L5f42f8:steps+=6;
{u32 x=LD(u32,4,r4,6243064u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6243065u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6243066u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6243069u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6243070u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f4300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6243072u:goto L5f4300;
case 6243088u:goto L5f4310;
case 6243092u:goto L5f4314;
case 6243098u:goto L5f431a;
case 6243116u:goto L5f432c;
case 6243121u:goto L5f4331;
case 6243125u:goto L5f4335;
case 6243142u:goto L5f4346;
case 6243147u:goto L5f434b;
case 6243151u:goto L5f434f;
case 6243164u:goto L5f435c;
case 6243168u:goto L5f4360;
case 6243191u:goto L5f4377;
default:goto out_flags;}
L5f4300:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6243072u);r4=p;}
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(8u+r4),6243073u)))<<0)&255u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6243077u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6243078u);r4=p;}
r7=r0;
r6=r7;
{u32 t=6242608u,p=r4-4;ST(u32,4,p,6243088u,6243083u);r4=p;pc=t;goto out;}
L5f4310:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f431a;
L5f4314:steps+=5;
{u32 x=LD(u32,4,r4,6243092u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6243093u);r4+=4;r6=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6243096u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6243097u);r4+=4;goto out;}
L5f431a:steps+=7;
r0=LD(u32,4,(0u+r7),6243098u);
ST(u8,1,(0u+r0),255u,6243100u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(4u+r7),6243109u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,6243109u);}
ST(u32,4,(0u+r7),r0,6243112u);
if(!zf)goto L5f4335;
L5f432c:steps+=1;
{u32 t=6242384u,p=r4-4;ST(u32,4,p,6243121u,6243116u);r4=p;pc=t;goto out;}
L5f4331:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6243092u;goto out_flags;}goto L5f4314;}
L5f4335:steps+=7;
r0=LD(u32,4,(0u+r7),6243125u);
{u32 x=((r3>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(0u+r0),((r3>>0)&255u),6243130u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(4u+r7),6243135u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,6243135u);}
ST(u32,4,(0u+r7),r0,6243138u);
if(!zf)goto L5f434f;
L5f4346:steps+=1;
{u32 t=6242384u,p=r4-4;ST(u32,4,p,6243147u,6243142u);r4=p;pc=t;goto out;}
L5f434b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6243092u;goto out_flags;}goto L5f4314;}
L5f434f:steps+=4;
r1=LD(u32,4,(32u+r7),6243151u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(228u+r1),6243156u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f4377;
L5f435c:steps+=2;
r1=(16u+r7);

L5f4360:steps+=6;
ST(u32,4,(0u+r1),0u,6243168u);
r2=LD(u32,4,(32u+r7),6243174u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(228u+r2),6243183u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6243168u;goto out_flags;}goto L5f4360;}
L5f4377:steps+=5;
{u32 x=LD(u32,4,r4,6243191u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6243192u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6243195u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6243196u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f4380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6243200u:goto L5f4380;
case 6243286u:goto L5f43d6;
case 6243292u:goto L5f43dc;
case 6243305u:goto L5f43e9;
case 6243312u:goto L5f43f0;
case 6243318u:goto L5f43f6;
case 6243330u:goto L5f4402;
case 6243344u:goto L5f4410;
case 6243399u:goto L5f4447;
case 6243410u:goto L5f4452;
case 6243439u:goto L5f446f;
case 6243510u:goto L5f44b6;
case 6243516u:goto L5f44bc;
case 6243531u:goto L5f44cb;
case 6243535u:goto L5f44cf;
case 6243545u:goto L5f44d9;
default:goto out_flags;}
L5f4380:steps+=25;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6243203u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6243204u);r4=p;}
r7=LD(u32,4,(48u+r4),6243205u);
{u32 x=LD(u32,4,(188u+r7),6243209u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(348u+r7),6243216u);
r0=LD(u32,4,(24u+r7),6243222u);
r1=LD(u32,4,(0u+r0),6243225u);
r2=LD(u32,4,(4u+r0),6243227u);
r0=LD(u32,4,(12u+r6),6243230u);
ST(u32,4,(8u+r4),r1,6243233u);
r1=LD(u32,4,(16u+r6),6243237u);
ST(u32,4,(12u+r4),r2,6243240u);
r2=LD(u32,4,(20u+r6),6243244u);
ST(u32,4,(16u+r4),r0,6243247u);
r0=LD(u32,4,(24u+r6),6243251u);
ST(u32,4,(20u+r4),r1,6243254u);
r1=LD(u32,4,(28u+r6),6243258u);
ST(u32,4,(24u+r4),r2,6243261u);
r2=LD(u32,4,(32u+r6),6243265u);
ST(u32,4,(28u+r4),r0,6243268u);
ST(u32,4,(32u+r4),r1,6243272u);
ST(u32,4,(36u+r4),r2,6243276u);
ST(u32,4,(40u+r4),r7,6243280u);
if(zf)goto L5f43f6;
L5f43d6:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6243286u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f43f6;
L5f43dc:steps+=4;
r0=LD(u32,4,(40u+r6),6243292u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6243295u);r4=p;}
r0=(12u+r4);
{u32 t=6243072u,p=r4-4;ST(u32,4,p,6243305u,6243300u);r4=p;pc=t;goto out;}
L5f43e9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f43f6;
L5f43f0:steps+=4;
{u32 x=LD(u32,4,r4,6243312u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6243313u);r4+=4;r6=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6243317u);r4+=4;goto out;}
L5f43f6:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6243318u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(256u+r7),6243321u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6243327u);r4=p;}
if(((sf^of)|zf))goto L5f446f;
L5f4402:steps+=3;
r1=(260u+r7);
ST(u32,4,(56u+r4),r1,6243336u);
r4=(0u+r4);
L5f4410:steps+=18;
r2=LD(u32,4,(56u+r4),6243344u);
r0=LD(u32,4,(0u+r2),6243348u);
r1=LD(u32,4,(232u+r7+(r0<<2)),6243350u);
r5=(32u+r4+(r0<<2));
r0=LD(u32,4,(24u+r1),6243361u);
r2=LD(u32,4,(60u+r6+(r0<<2)),6243364u);
r0=LD(u32,4,(20u+r1),6243368u);
r1=LD(u32,4,(44u+r6+(r0<<2)),6243371u);
r0=LD(u32,4,(60u+r4),6243375u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6243379u);r4=p;}
r2=LD(u32,4,(0u+r5),6243380u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6243383u);r4=p;}
r1=LD(u32,4,(0u+r0+(r3<<2)),6243384u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6243387u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6243388u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6243393u);r4=p;}
{u32 t=6242656u,p=r4-4;ST(u32,4,p,6243399u,6243394u);r4=p;pc=t;goto out;}
L5f4447:steps+=3;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f44d9;
L5f4452:steps+=8;
r0=LD(u32,4,(60u+r4),6243410u);
r1=LD(u32,4,(0u+r0+(r3<<2)),6243414u);
r2=(u32)(i32)(i16)(LD(u16,2,(0u+r1),6243417u));
{u32 x=LD(u32,4,(56u+r4),6243420u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6243420u);}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(256u+r7),6243428u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r5),r2,6243434u);
if((sf^of)){if(steps>=X->end){pc=6243344u;goto out_flags;}goto L5f4410;}
L5f446f:steps+=21;
r0=LD(u32,4,(24u+r7),6243439u);
r1=LD(u32,4,(16u+r4),6243442u);
ST(u32,4,(0u+r0),r1,6243446u);
r2=LD(u32,4,(24u+r7),6243448u);
r0=LD(u32,4,(20u+r4),6243451u);
r1=LD(u32,4,(24u+r4),6243455u);
ST(u32,4,(4u+r2),r0,6243459u);
r2=LD(u32,4,(28u+r4),6243462u);
r0=LD(u32,4,(32u+r4),6243466u);
ST(u32,4,(12u+r6),r1,6243470u);
r1=LD(u32,4,(36u+r4),6243473u);
ST(u32,4,(16u+r6),r2,6243477u);
r2=LD(u32,4,(40u+r4),6243480u);
ST(u32,4,(20u+r6),r0,6243484u);
r0=LD(u32,4,(44u+r4),6243487u);
ST(u32,4,(24u+r6),r1,6243491u);
ST(u32,4,(28u+r6),r2,6243494u);
ST(u32,4,(32u+r6),r0,6243497u);
r7=LD(u32,4,(188u+r7),6243500u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f44cf;
L5f44b6:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6243510u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f44cb;
L5f44bc:steps+=5;
r1=LD(u32,4,(40u+r6),6243516u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(7u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(36u+r6),r7,6243525u);
ST(u32,4,(40u+r6),r1,6243528u);
L5f44cb:steps+=1;
{u32 x=LD(u32,4,(36u+r6),6243531u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r6),z,6243531u);}
L5f44cf:steps+=7;
{u32 x=LD(u32,4,r4,6243535u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6243536u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6243537u);r4+=4;r7=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6243540u);r4+=4;r6=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6243544u);r4+=4;goto out;}
L5f44d9:steps+=7;
{u32 x=LD(u32,4,r4,6243545u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6243546u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6243547u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,6243550u);r4+=4;r6=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6243554u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f44f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6243568u:goto L5f44f0;
case 6243655u:goto L5f4547;
case 6243659u:goto L5f454b;
case 6243675u:goto L5f455b;
case 6243678u:goto L5f455e;
default:goto out_flags;}
L5f44f0:steps+=26;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6243571u);r4=p;}
r3=LD(u32,4,(44u+r4),6243572u);
r0=LD(u32,4,(24u+r3),6243576u);
r1=LD(u32,4,(0u+r0),6243579u);
r2=LD(u32,4,(4u+r0),6243581u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6243584u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6243585u);r4=p;}
r7=LD(u32,4,(348u+r3),6243586u);
r0=LD(u32,4,(12u+r7),6243592u);
ST(u32,4,(12u+r4),r1,6243595u);
r1=LD(u32,4,(16u+r7),6243599u);
ST(u32,4,(16u+r4),r2,6243602u);
r2=LD(u32,4,(20u+r7),6243606u);
ST(u32,4,(20u+r4),r0,6243609u);
r0=LD(u32,4,(24u+r7),6243613u);
ST(u32,4,(24u+r4),r1,6243616u);
r1=LD(u32,4,(28u+r7),6243620u);
ST(u32,4,(28u+r4),r2,6243623u);
r2=LD(u32,4,(32u+r7),6243627u);
r6=(12u+r4);
ST(u32,4,(32u+r4),r0,6243634u);
ST(u32,4,(36u+r4),r1,6243638u);
ST(u32,4,(40u+r4),r2,6243642u);
ST(u32,4,(44u+r4),r3,6243646u);
{u32 t=6242608u,p=r4-4;ST(u32,4,p,6243655u,6243650u);r4=p;pc=t;goto out;}
L5f4547:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f455e;
L5f454b:steps+=6;
r0=LD(u32,4,(0u+r3),6243659u);
ST(u32,4,(20u+r0),24u,6243661u);
r1=LD(u32,4,(0u+r3),6243668u);
r2=LD(u32,4,(0u+r1),6243670u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6243672u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6243675u,6243673u);r4=p;pc=t;goto out;}
L5f455b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f455e:steps+=23;
r0=LD(u32,4,(24u+r3),6243678u);
r1=LD(u32,4,(12u+r4),6243681u);
ST(u32,4,(0u+r0),r1,6243685u);
r2=LD(u32,4,(24u+r3),6243687u);
r0=LD(u32,4,(16u+r4),6243690u);
r1=LD(u32,4,(20u+r4),6243694u);
ST(u32,4,(4u+r2),r0,6243698u);
r2=LD(u32,4,(24u+r4),6243701u);
r0=LD(u32,4,(28u+r4),6243705u);
ST(u32,4,(12u+r7),r1,6243709u);
r1=LD(u32,4,(32u+r4),6243712u);
ST(u32,4,(16u+r7),r2,6243716u);
r2=LD(u32,4,(36u+r4),6243719u);
ST(u32,4,(20u+r7),r0,6243723u);
r0=LD(u32,4,(40u+r4),6243726u);
ST(u32,4,(24u+r7),r1,6243730u);
ST(u32,4,(28u+r7),r2,6243733u);
ST(u32,4,(32u+r7),r0,6243736u);
{u32 x=LD(u32,4,r4,6243739u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6243740u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6243741u);r4+=4;r3=x;}
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6243745u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f45b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6243760u:goto L5f45b0;
case 6243778u:goto L5f45c2;
case 6243780u:goto L5f45c4;
case 6243786u:goto L5f45ca;
case 6243792u:goto L5f45d0;
case 6243799u:goto L5f45d7;
case 6243804u:goto L5f45dc;
case 6243824u:goto L5f45f0;
case 6243827u:goto L5f45f3;
case 6243840u:goto L5f4600;
case 6243855u:goto L5f460f;
case 6243860u:goto L5f4614;
case 6243865u:goto L5f4619;
case 6243897u:goto L5f4639;
case 6243901u:goto L5f463d;
case 6243903u:goto L5f463f;
case 6243912u:goto L5f4648;
case 6243919u:goto L5f464f;
case 6243924u:goto L5f4654;
case 6243944u:goto L5f4668;
case 6243947u:goto L5f466b;
case 6243961u:goto L5f4679;
case 6243976u:goto L5f4688;
case 6243983u:goto L5f468f;
case 6243986u:goto L5f4692;
default:goto out_flags;}
L5f45b0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6243760u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6243761u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6243762u);r4=p;}
r7=r0;
r0=LD(u32,4,(20u+r4),6243765u);
r0=(u32)(i32)(i16)(LD(u16,2,(0u+r0),6243769u));
{u32 x=r0,y=(LD(u32,4,(24u+r4),6243772u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!sf)goto L5f45c4;
L5f45c2:steps+=1;
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5f45c4:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f45f3;
L5f45ca:steps+=1;
r3=(0u+r3);
L5f45d0:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
if(!zf){if(steps>=X->end){pc=6243792u;goto out_flags;}goto L5f45d0;}
L5f45d7:steps+=2;
{u32 x=r6,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f45f3;
L5f45dc:steps+=7;
r0=LD(u32,4,(16u+r4),6243804u);
r1=LD(u32,4,(0u+r0),6243808u);
ST(u32,4,(20u+r1),6u,6243810u);
r2=LD(u32,4,(0u+r0),6243817u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6243819u);r4=p;}
r0=LD(u32,4,(0u+r2),6243820u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6243824u,6243822u);r4=p;pc=t;goto out;}
L5f45f0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f45f3:steps+=4;
{u32 x=LD(u32,4,(0u+r7+(r6<<2)),6243827u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r7+(r6<<2)),z,6243827u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r5=7294692u;
r7=r7;
L5f4600:steps+=5;
r1=LD(u32,4,(0u+r5),6243840u);
r2=LD(u32,4,(20u+r4),6243843u);
r1=(u32)(i32)(i16)(LD(u16,2,(0u+r2+(r1<<1)),6243847u));
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f4614;
L5f460f:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L5f4679;
L5f4614:steps+=2;
{u32 x=r6,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f4639;
L5f4619:steps+=10;
r2=LD(u32,4,(960u+r3),6243865u);
r0=(4294967280u+r6);
{u32 k=(4u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 y=r7,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(4u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(960u+r3),r2,6243891u);
L5f4639:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f463f;
L5f463d:steps+=1;
{u32 y=r1,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5f463f:steps+=3;
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r7=1u;
if(zf)goto L5f466b;
L5f4648:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(1u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf){if(steps>=X->end){pc=6243912u;goto out_flags;}goto L5f4648;}
L5f464f:steps+=2;
{u32 x=r7,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f466b;
L5f4654:steps+=7;
r0=LD(u32,4,(16u+r4),6243924u);
r1=LD(u32,4,(0u+r0),6243928u);
ST(u32,4,(20u+r1),6u,6243930u);
r2=LD(u32,4,(0u+r0),6243937u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6243939u);r4=p;}
r0=LD(u32,4,(0u+r2),6243940u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6243944u,6243942u);r4=p;pc=t;goto out;}
L5f4668:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f466b:steps+=5;
{u32 k=(4u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,(0u+r3+(r6<<2)),6243952u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3+(r6<<2)),z,6243952u);}
r0=(0u+r3+(r6<<2));
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L5f4679:steps+=3;
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(7294944u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6243840u;goto out_flags;}goto L5f4600;}
L5f4688:steps+=5;
{u32 x=LD(u32,4,r4,6243976u);r4+=4;r7=x;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,6243979u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6243980u);r4+=4;r5=x;}
if(((sf^of)|zf))goto L5f4692;
L5f468f:steps+=1;
{u32 x=LD(u32,4,(0u+r3),6243983u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3),z,6243983u);}
L5f4692:steps+=1;
{pc=LD(u32,4,r4,6243986u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f46a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6244000u:goto L5f46a0;
case 6244023u:goto L5f46b7;
case 6244029u:goto L5f46bd;
case 6244039u:goto L5f46c7;
case 6244048u:goto L5f46d0;
case 6244068u:goto L5f46e4;
case 6244077u:goto L5f46ed;
case 6244081u:goto L5f46f1;
case 6244091u:goto L5f46fb;
case 6244112u:goto L5f4710;
case 6244162u:goto L5f4742;
case 6244199u:goto L5f4767;
case 6244200u:goto L5f4768;
default:goto out_flags;}
L5f46a0:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6244000u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6244001u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6244002u);r4=p;}
r6=LD(u32,4,(16u+r4),6244003u);
{u32 x=LD(u32,4,(188u+r6),6244007u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6244014u);r4=p;}
r7=LD(u32,4,(348u+r6),6244015u);
if(zf)goto L5f46f1;
L5f46b7:steps+=2;
{u32 x=LD(u32,4,(36u+r7),6244023u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f46ed;
L5f46bd:steps+=3;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(228u+r6),6244031u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f46e4;
L5f46c7:steps+=2;
r1=(20u+r7);
r3=(0u+r3);
L5f46d0:steps+=5;
ST(u32,4,(0u+r1),0u,6244048u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(228u+r6),6244060u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6244048u;goto out_flags;}goto L5f46d0;}
L5f46e4:steps+=2;
r0=LD(u32,4,(188u+r6),6244068u);
ST(u32,4,(36u+r7),r0,6244074u);
L5f46ed:steps+=1;
{u32 x=LD(u32,4,(36u+r7),6244077u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r7),z,6244077u);}
L5f46f1:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=LD(u32,4,(256u+r6),6244083u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f4768;
L5f46fb:steps+=4;
r1=(260u+r6);
ST(u32,4,(20u+r4),r1,6244097u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6244101u);r4=p;}
goto L5f4710;
L5f4710:steps+=15;
r2=LD(u32,4,(24u+r4),6244112u);
r1=LD(u32,4,(0u+r2),6244116u);
r0=LD(u32,4,(232u+r6+(r1<<2)),6244118u);
r2=LD(u32,4,(24u+r0),6244125u);
r0=LD(u32,4,(20u+r0),6244128u);
r3=LD(u32,4,(92u+r7+(r2<<2)),6244131u);
r0=LD(u32,4,(76u+r7+(r0<<2)),6244135u);
ST(u32,4,(16u+r4),r1,6244139u);
r1=LD(u32,4,(20u+r7+(r1<<2)),6244143u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6244147u);r4=p;}
r1=LD(u32,4,(32u+r4),6244148u);
r1=LD(u32,4,(0u+r1+(r5<<2)),6244152u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6244155u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6244156u);r4=p;}
{u32 t=6243760u,p=r4-4;ST(u32,4,p,6244162u,6244157u);r4=p;pc=t;goto out;}
L5f4742:steps+=10;
r2=LD(u32,4,(40u+r4),6244162u);
r0=LD(u32,4,(0u+r2+(r5<<2)),6244166u);
r1=(u32)(i32)(i16)(LD(u16,2,(0u+r0),6244169u));
r2=LD(u32,4,(28u+r4),6244172u);
{u32 x=LD(u32,4,(36u+r4),6244176u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6244176u);}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r7+(r2<<2)),r1,6244187u);
{u32 x=r5,y=(LD(u32,4,(256u+r6),6244191u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6244112u;goto out_flags;}goto L5f4710;}
L5f4767:steps+=1;
{u32 x=LD(u32,4,r4,6244199u);r4+=4;r3=x;}
L5f4768:steps+=6;
{u32 x=LD(u32,4,r4,6244200u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6244201u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,6244204u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6244205u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6244206u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f4770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6244208u:goto L5f4770;
case 6244330u:goto L5f47ea;
case 6244368u:goto L5f4810;
case 6244384u:goto L5f4820;
case 6244391u:goto L5f4827;
case 6244395u:goto L5f482b;
case 6244399u:goto L5f482f;
case 6244409u:goto L5f4839;
case 6244419u:goto L5f4843;
case 6244426u:goto L5f484a;
case 6244430u:goto L5f484e;
case 6244434u:goto L5f4852;
case 6244438u:goto L5f4856;
case 6244448u:goto L5f4860;
case 6244456u:goto L5f4868;
case 6244490u:goto L5f488a;
case 6244496u:goto L5f4890;
case 6244519u:goto L5f48a7;
case 6244551u:goto L5f48c7;
case 6244560u:goto L5f48d0;
case 6244583u:goto L5f48e7;
case 6244588u:goto L5f48ec;
case 6244593u:goto L5f48f1;
case 6244601u:goto L5f48f9;
case 6244606u:goto L5f48fe;
case 6244622u:goto L5f490e;
case 6244625u:goto L5f4911;
case 6244640u:goto L5f4920;
case 6244650u:goto L5f492a;
case 6244662u:goto L5f4936;
case 6244672u:goto L5f4940;
case 6244684u:goto L5f494c;
case 6244688u:goto L5f4950;
case 6244700u:goto L5f495c;
case 6244749u:goto L5f498d;
case 6244755u:goto L5f4993;
case 6244765u:goto L5f499d;
case 6244768u:goto L5f49a0;
case 6244780u:goto L5f49ac;
case 6244852u:goto L5f49f4;
case 6244854u:goto L5f49f6;
case 6244860u:goto L5f49fc;
case 6244866u:goto L5f4a02;
case 6244875u:goto L5f4a0b;
case 6244882u:goto L5f4a12;
case 6244907u:goto L5f4a2b;
default:goto out_flags;}
L5f4770:steps+=27;
{u32 x=r4,y=(2104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6244214u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(2100u+r4),r0,6244221u);
r0=LD(u32,4,(2108u+r4),6244228u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6244235u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6244236u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6244237u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6244238u);r4=p;}
ST(u32,4,(20u+r4),r0,6244239u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=1028u,p=r4-4;ST(u32,4,p,x,6244245u);r4=p;}
r3=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6244252u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6244257u);r4=p;}
ST(u32,4,(28u+r4),r1,6244258u);
ST(u32,4,(2092u+r4),r0,6244262u);
ST(u32,4,(2096u+r4),r0,6244269u);
ST(u32,4,(2100u+r4),r0,6244276u);
ST(u32,4,(2104u+r4),r0,6244283u);
ST(u32,4,(2108u+r4),r0,6244290u);
ST(u32,4,(2112u+r4),r0,6244297u);
ST(u32,4,(2116u+r4),r0,6244304u);
ST(u32,4,(2120u+r4),r0,6244311u);
ST(u8,1,(2124u+r4),((r0>>0)&255u),6244318u);
{u32 t=6940160u,p=r4-4;ST(u32,4,p,6244330u,6244325u);r4=p;pc=t;goto out;}
L5f47ea:steps+=8;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=257u;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(1052u+r4);
r5=1u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6244353u;if(X->exec(X->cpu,25,67972152426496ull,73014444032ull,0ull)){X->fault=3;*X->steps=steps;return 6244353u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(1024u+r3),r5,6244355u);
r4=(0u+r4);
L5f4810:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=1000000000u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=(0u+r3);
L5f4820:steps+=3;
r2=LD(u32,4,(0u+r3+(r1<<2)),6244384u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f482f;
L5f4827:steps+=2;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5f482f;
L5f482b:steps+=2;
r6=r2;
r0=r1;
L5f482f:steps+=3;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6244384u;goto out_flags;}goto L5f4820;}
L5f4839:steps+=3;
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=1000000000u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5f4843:steps+=3;
r6=LD(u32,4,(0u+r3+(r1<<2)),6244419u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f4856;
L5f484a:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5f4856;
L5f484e:steps+=2;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f4856;
L5f4852:steps+=2;
r7=r6;
r2=r1;
L5f4856:steps+=3;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6244419u;goto out_flags;}goto L5f4843;}
L5f4860:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f48ec;
L5f4868:steps+=7;
r1=LD(u32,4,(0u+r3+(r2<<2)),6244456u);
{u32 x=LD(u32,4,(0u+r3+(r0<<2)),6244459u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(0u+r3+(r0<<2)),z,6244459u);}
{u32 x=LD(u32,4,(24u+r4+(r0<<2)),6244462u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4+(r0<<2)),z,6244462u);}
{u32 x=LD(u32,4,(1052u+r4+(r0<<2)),6244466u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(1052u+r4+(r0<<2));
ST(u32,4,(0u+r3+(r2<<2)),0u,6244481u);
if((sf^of))goto L5f48a7;
L5f488a:steps+=1;
r3=(0u+r3);
L5f4890:steps+=5;
r0=LD(u32,4,(0u+r1),6244496u);
{u32 x=LD(u32,4,(24u+r4+(r0<<2)),6244498u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4+(r0<<2)),z,6244498u);}
{u32 x=LD(u32,4,(1052u+r4+(r0<<2)),6244502u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(1052u+r4+(r0<<2));
if(!(sf^of)){if(steps>=X->end){pc=6244496u;goto out_flags;}goto L5f4890;}
L5f48a7:steps+=5;
{u32 x=LD(u32,4,(24u+r4+(r2<<2)),6244519u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4+(r2<<2)),z,6244519u);}
ST(u32,4,(1052u+r4+(r0<<2)),r2,6244523u);
{u32 x=LD(u32,4,(1052u+r4+(r2<<2)),6244530u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(1052u+r4+(r2<<2));
if((sf^of)){if(steps>=X->end){pc=6244368u;goto out_flags;}goto L5f4810;}
L5f48c7:steps+=1;
goto L5f48d0;
L5f48d0:steps+=5;
r0=LD(u32,4,(0u+r0),6244560u);
{u32 x=LD(u32,4,(24u+r4+(r0<<2)),6244562u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4+(r0<<2)),z,6244562u);}
{u32 x=LD(u32,4,(1052u+r4+(r0<<2)),6244566u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(1052u+r4+(r0<<2));
if(!(sf^of)){if(steps>=X->end){pc=6244560u;goto out_flags;}goto L5f48d0;}
L5f48e7:steps+=1;
{if(steps>=X->end){pc=6244368u;goto out_flags;}goto L5f4810;}
L5f48ec:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=(39u+r7);
L5f48f1:steps+=3;
r6=LD(u32,4,(24u+r4+(r7<<2)),6244593u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f4920;
L5f48f9:steps+=2;
{u32 x=r6,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f4911;
L5f48fe:steps+=7;
r0=LD(u32,4,(20u+r4),6244606u);
r2=LD(u32,4,(0u+r0),6244610u);
ST(u32,4,(20u+r2),r3,6244612u);
r1=LD(u32,4,(0u+r0),6244615u);
r2=LD(u32,4,(0u+r1),6244617u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6244619u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6244622u,6244620u);r4=p;pc=t;goto out;}
L5f490e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f4911:steps+=2;
{u32 x=LD(u8,1,(2080u+r4+(r6<<0)),6244625u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2080u+r4+(r6<<0)),z,6244625u);}
r0=(2080u+r4+(r6<<0));
L5f4920:steps+=3;
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6244593u;goto out_flags;}goto L5f48f1;}
L5f492a:steps+=3;
r6=16u;
r1=30u;
r2=r6;
L5f4936:steps+=2;
{u32 x=LD(u8,1,(2082u+r4+(r1<<0)),6244662u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5f498d;
L5f4940:steps+=3;
{u32 x=LD(u8,1,(2080u+r4+(r1<<0)),6244672u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r1;
if(!zf)goto L5f495c;
L5f494c:steps+=1;
r4=(0u+r4);
L5f4950:steps+=3;
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u8,1,(2080u+r4+(r0<<0)),6244690u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6244688u;goto out_flags;}goto L5f4950;}
L5f495c:steps+=7;
{u32 x=LD(u8,1,(2082u+r4+(r1<<0)),6244700u),y=(254u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2082u+r4+(r1<<0)),z,6244700u);}
{u32 x=LD(u8,1,(2081u+r4+(r1<<0)),6244708u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2081u+r4+(r1<<0)),z,6244708u);}
{u32 x=LD(u8,1,(2081u+r4+(r0<<0)),6244716u),y=(2u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2081u+r4+(r0<<0)),z,6244716u);}
{u32 x=LD(u8,1,(2080u+r4+(r0<<0)),6244724u),y=(255u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2080u+r4+(r0<<0)),z,6244724u);}
{u32 x=LD(u8,1,(2082u+r4+(r1<<0)),6244732u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(2080u+r4+(r0<<0));
if(!(cf|zf)){if(steps>=X->end){pc=6244672u;goto out_flags;}goto L5f4940;}
L5f498d:steps+=3;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(!zf){if(steps>=X->end){pc=6244662u;goto out_flags;}goto L5f4936;}
L5f4993:steps+=2;
{u32 x=LD(u8,1,(2096u+r4),6244755u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f49ac;
L5f499d:steps+=1;
r1=(0u+r1);
L5f49a0:steps+=3;
{u32 x=r2,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(2080u+r4+(r2<<0)),6244770u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6244768u;goto out_flags;}goto L5f49a0;}
L5f49ac:steps+=15;
{u32 x=LD(u8,1,(2080u+r4+(r2<<0)),6244780u),y=(255u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2080u+r4+(r2<<0)),z,6244780u);}
r6=LD(u32,4,(16u+r4),6244788u);
r1=LD(u32,4,(2084u+r4),6244792u);
r0=(2080u+r4+(r2<<0));
r0=LD(u32,4,(2080u+r4),6244806u);
r2=LD(u32,4,(2088u+r4),6244813u);
ST(u32,4,(0u+r6),r0,6244820u);
r0=LD(u32,4,(2092u+r4),6244822u);
ST(u32,4,(4u+r6),r1,6244829u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(2096u+r4),6244832u)))<<0)&255u);
ST(u32,4,(8u+r6),r2,6244839u);
ST(u32,4,(12u+r6),r0,6244842u);
ST(u8,1,(16u+r6),((r1>>0)&255u),6244845u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r5;
L5f49f4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5f49f6:steps+=2;
{u32 x=LD(u32,4,(24u+r4+(r0<<2)),6244854u),y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f4a02;
L5f49fc:steps+=2;
ST(u8,1,(17u+r6+(r1<<0)),((r0>>0)&255u),6244860u);
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5f4a02:steps+=3;
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6244854u;goto out_flags;}goto L5f49f6;}
L5f4a0b:steps+=3;
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6244852u;goto out_flags;}goto L5f49f4;}
L5f4a12:steps+=8;
r1=LD(u32,4,(2116u+r4),6244882u);
{u32 x=LD(u32,4,r4,6244889u);r4+=4;r7=x;}
ST(u8,1,(273u+r6),0u,6244890u);
{u32 x=LD(u32,4,r4,6244897u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6244898u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6244899u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6244907u,6244902u);r4=p;pc=t;goto out;}
L5f4a2b:steps+=2;
{u32 x=r4,y=(2104u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6244913u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f4a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6244928u:goto L5f4a40;
case 6244972u:goto L5f4a6c;
case 6244992u:goto L5f4a80;
case 6245015u:goto L5f4a97;
case 6245022u:goto L5f4a9e;
case 6245029u:goto L5f4aa5;
case 6245033u:goto L5f4aa9;
case 6245051u:goto L5f4abb;
case 6245057u:goto L5f4ac1;
case 6245068u:goto L5f4acc;
case 6245075u:goto L5f4ad3;
case 6245082u:goto L5f4ada;
case 6245086u:goto L5f4ade;
case 6245104u:goto L5f4af0;
case 6245110u:goto L5f4af6;
case 6245138u:goto L5f4b12;
case 6245141u:goto L5f4b15;
default:goto out_flags;}
L5f4a40:steps+=11;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6244931u);r4=p;}
r6=LD(u32,4,(24u+r4),6244932u);
r0=LD(u32,4,(348u+r6),6244936u);
ST(u32,4,(4u+r4),r0,6244942u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(228u+r6),6244948u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6244954u);
ST(u32,4,(16u+r4),r0,6244958u);
ST(u32,4,(8u+r4),r0,6244962u);
if(((sf^of)|zf))goto L5f4b15;
L5f4a6c:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6244972u);r4=p;}
r1=(232u+r6);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6244979u);r4=p;}
ST(u32,4,(32u+r4),r1,6244980u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6244984u);r4=p;}
r4=(0u+r4);
L5f4a80:steps+=7;
r2=LD(u32,4,(36u+r4),6244992u);
r0=LD(u32,4,(0u+r2),6244996u);
r7=LD(u32,4,(20u+r0),6244998u);
{u32 x=LD(u8,1,(24u+r4+(r7<<0)),6245001u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(24u+r0),6245006u);
r3=(24u+r4+(r7<<0));
if(!zf)goto L5f4ac1;
L5f4a97:steps+=2;
{u32 x=LD(u32,4,(88u+r6+(r7<<2)),6245015u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f4aa9;
L5f4a9e:steps+=2;
r0=r6;
{u32 t=6166944u,p=r4-4;ST(u32,4,p,6245029u,6245024u);r4=p;pc=t;goto out;}
L5f4aa5:steps+=1;
ST(u32,4,(88u+r6+(r7<<2)),r0,6245029u);
L5f4aa9:steps+=5;
r0=LD(u32,4,(16u+r4),6245033u);
r2=LD(u32,4,(76u+r0+(r7<<2)),6245037u);
r1=LD(u32,4,(88u+r6+(r7<<2)),6245041u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6245045u);r4=p;}
{u32 t=6244208u,p=r4-4;ST(u32,4,p,6245051u,6245046u);r4=p;pc=t;goto out;}
L5f4abb:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(0u+r3),1u,6245054u);
L5f4ac1:steps+=3;
{u32 x=LD(u8,1,(28u+r4+(r5<<0)),6245057u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=(28u+r4+(r5<<0));
if(!zf)goto L5f4af6;
L5f4acc:steps+=2;
{u32 x=LD(u32,4,(104u+r6+(r5<<2)),6245068u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f4ade;
L5f4ad3:steps+=2;
r0=r6;
{u32 t=6166944u,p=r4-4;ST(u32,4,p,6245082u,6245077u);r4=p;pc=t;goto out;}
L5f4ada:steps+=1;
ST(u32,4,(104u+r6+(r5<<2)),r0,6245082u);
L5f4ade:steps+=5;
r1=LD(u32,4,(16u+r4),6245086u);
r2=LD(u32,4,(92u+r1+(r5<<2)),6245090u);
r1=LD(u32,4,(104u+r6+(r5<<2)),6245094u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6245098u);r4=p;}
{u32 t=6244208u,p=r4-4;ST(u32,4,p,6245104u,6245099u);r4=p;pc=t;goto out;}
L5f4af0:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(0u+r7),1u,6245107u);
L5f4af6:steps+=6;
r0=LD(u32,4,(20u+r4),6245110u);
{u32 x=LD(u32,4,(36u+r4),6245114u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6245114u);}
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(228u+r6),6245122u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6245128u);
if((sf^of)){if(steps>=X->end){pc=6244992u;goto out_flags;}goto L5f4a80;}
L5f4b12:steps+=3;
{u32 x=LD(u32,4,r4,6245138u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6245139u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6245140u);r4+=4;r3=x;}
L5f4b15:steps+=3;
{u32 x=LD(u32,4,r4,6245141u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6245145u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f4b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6245152u:goto L5f4b20;
case 6245164u:goto L5f4b2c;
default:goto out_flags;}
L5f4b20:steps+=6;
r0=LD(u32,4,(4u+r6),6245152u);
r1=LD(u32,4,(0u+r0),6245155u);
{u32 x=108u,p=r4-4;ST(u32,4,p,x,6245157u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6245159u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6245161u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6245164u,6245162u);r4=p;pc=t;goto out;}
L5f4b2c:steps+=21;
ST(u32,4,(348u+r6),r0,6245164u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r0),6241456u,6245172u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(60u+r0),r1,6245181u);
ST(u32,4,(44u+r0),r1,6245184u);
ST(u32,4,(92u+r0),r1,6245187u);
ST(u32,4,(76u+r0),r1,6245190u);
ST(u32,4,(64u+r0),r1,6245193u);
ST(u32,4,(48u+r0),r1,6245196u);
ST(u32,4,(96u+r0),r1,6245199u);
ST(u32,4,(80u+r0),r1,6245202u);
ST(u32,4,(68u+r0),r1,6245205u);
ST(u32,4,(52u+r0),r1,6245208u);
ST(u32,4,(100u+r0),r1,6245211u);
ST(u32,4,(84u+r0),r1,6245214u);
ST(u32,4,(72u+r0),r1,6245217u);
ST(u32,4,(56u+r0),r1,6245220u);
ST(u32,4,(104u+r0),r1,6245223u);
ST(u32,4,(88u+r0),r1,6245226u);
{pc=LD(u32,4,r4,6245229u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f4b70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6245232u:goto L5f4b70;
case 6245264u:goto L5f4b90;
case 6245312u:goto L5f4bc0;
case 6245433u:goto L5f4c39;
default:goto out_flags;}
L5f4b70:steps+=13;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r4),6245235u);
r1=LD(u32,4,(4u+r0),6245239u);
r2=LD(u32,4,(0u+r1),6245242u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6245244u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6245245u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6245246u);r4=p;}
r6=LD(u32,4,(336u+r0),6245247u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6245253u);r4=p;}
{u32 x=8192u,p=r4-4;ST(u32,4,p,x,6245254u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6245259u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6245261u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6245264u,6245262u);r4=p;pc=t;goto out;}
L5f4b90:steps+=12;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(8u+r6),r0,6245266u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(20u+r4),r2,6245278u);
ST(u32,4,(16u+r4),r2,6245282u);
ST(u32,4,(28u+r4),8421375u,6245286u);
r1=32768u;
{u32 x=r0,y=(2048u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L5f4bc0;
L5f4bc0:steps+=22;
r5=LD(u32,4,(28u+r4),6245312u);
{u32 x=LD(u32,4,(28u+r4),6245316u),y=(32768u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6245316u);}
ST(u32,4,(3072u+r0),r5,6245324u);
r5=LD(u32,4,(16u+r4),6245330u);
{u32 x=LD(u32,4,(16u+r4),6245334u),y=(27439u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6245334u);}
ST(u32,4,(4096u+r0),r5,6245342u);
r5=LD(u32,4,(20u+r4),6245348u);
{u32 x=LD(u32,4,(20u+r4),6245352u),y=(5329u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6245352u);}
ST(u32,4,(0u+r0),r1,6245360u);
ST(u32,4,(4294965248u+r0),r2,6245362u);
ST(u32,4,(4294966272u+r0),r6,6245368u);
ST(u32,4,(1024u+r0),r7,6245374u);
ST(u32,4,(2048u+r0),r3,6245380u);
ST(u32,4,(5120u+r0),r5,6245386u);
{u32 x=r1,y=(7471u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(19595u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(38470u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(11059u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(21709u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(1937873u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6245312u;goto out_flags;}goto L5f4bc0;}
L5f4c39:steps+=6;
{u32 x=LD(u32,4,r4,6245433u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6245434u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6245435u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6245436u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6245440u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f4c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6245456u:goto L5f4c50;
case 6245489u:goto L5f4c71;
case 6245505u:goto L5f4c81;
case 6245558u:goto L5f4cb6;
case 6245584u:goto L5f4cd0;
case 6245703u:goto L5f4d47;
case 6245711u:goto L5f4d4f;
case 6245716u:goto L5f4d54;
case 6245722u:goto L5f4d5a;
case 6245726u:goto L5f4d5e;
default:goto out_flags;}
L5f4c50:steps+=8;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(40u+r4),6245459u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6245459u);}
r1=LD(u32,4,(24u+r4),6245464u);
r0=LD(u32,4,(336u+r1),6245468u);
r1=LD(u32,4,(28u+r1),6245474u);
r0=LD(u32,4,(8u+r0),6245477u);
ST(u32,4,(0u+r4),r1,6245480u);
if(sf)goto L5f4d5e;
L5f4c71:steps+=8;
r2=LD(u32,4,(36u+r4),6245489u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6245493u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6245494u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6245495u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6245498u);r4=p;}
r7=LD(u32,4,(48u+r4),6245499u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5f4c81:steps+=16;
r1=LD(u32,4,(44u+r4),6245505u);
r6=LD(u32,4,(0u+r1),6245509u);
r5=LD(u32,4,(8u+r7),6245511u);
r5=LD(u32,4,(0u+r2+(r5<<0)),6245514u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r1,6245520u);
r1=LD(u32,4,(0u+r7),6245524u);
r3=LD(u32,4,(0u+r2+(r1<<0)),6245526u);
r1=LD(u32,4,(4u+r7),6245529u);
r1=LD(u32,4,(0u+r2+(r1<<0)),6245532u);
ST(u32,4,(40u+r4),r5,6245535u);
r5=LD(u32,4,(16u+r4),6245539u);
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r2,6245548u);
if((cf|zf))goto L5f4d4f;
L5f4cb6:steps+=7;
r2=LD(u32,4,(40u+r4),6245558u);
{u32 x=r3,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(20u+r4),r3,6245566u);
ST(u32,4,(28u+r4),r2,6245570u);
ST(u32,4,(40u+r4),r5,6245574u);
r3=(0u+r3);
L5f4cd0:steps+=26;
r2=LD(u8,1,(2u+r6),6245584u);
r5=LD(u8,1,(1u+r6),6245588u);
r7=LD(u8,1,(0u+r6),6245592u);
r3=LD(u32,4,(20u+r4),6245595u);
ST(u32,4,(24u+r4),r2,6245599u);
r2=LD(u32,4,(2048u+r0+(r2<<2)),6245603u);
{u32 x=r2,y=(LD(u32,4,(1024u+r0+(r5<<2)),6245610u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(LD(u32,4,(0u+r0+(r7<<2)),6245620u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(4294967295u+r3+(r1<<0)),((r2>>0)&255u),6245629u);
r2=LD(u32,4,(24u+r4),6245633u);
r3=LD(u32,4,(5120u+r0+(r2<<2)),6245637u);
{u32 x=r3,y=(LD(u32,4,(4096u+r0+(r5<<2)),6245644u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(LD(u32,4,(3072u+r0+(r7<<2)),6245651u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(16u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
ST(u8,1,(4294967295u+r1),((r3>>0)&255u),6245661u);
r2=LD(u32,4,(7168u+r0+(r2<<2)),6245664u);
{u32 x=r2,y=(LD(u32,4,(6144u+r0+(r5<<2)),6245671u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(5120u+r0+(r7<<2)),6245678u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(28u+r4),6245685u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(40u+r4),6245692u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6245692u);}
ST(u8,1,(4294967295u+r7+(r1<<0)),((r2>>0)&255u),6245697u);
if(!zf){if(steps>=X->end){pc=6245584u;goto out_flags;}goto L5f4cd0;}
L5f4d47:steps+=2;
r7=LD(u32,4,(48u+r4),6245703u);
r2=LD(u32,4,(32u+r4),6245707u);
L5f4d4f:steps+=1;
{u32 x=LD(u32,4,(56u+r4),6245711u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(56u+r4),z,6245711u);}
L5f4d54:steps+=1;
if(!sf){if(steps>=X->end){pc=6245505u;goto out_flags;}goto L5f4c81;}
L5f4d5a:steps+=4;
{u32 x=LD(u32,4,r4,6245722u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6245723u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6245724u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6245725u);r4+=4;r3=x;}
L5f4d5e:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6245729u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f4d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6245744u:goto L5f4d70;
case 6245779u:goto L5f4d93;
case 6245792u:goto L5f4da0;
case 6245831u:goto L5f4dc7;
case 6245840u:goto L5f4dd0;
case 6245893u:goto L5f4e05;
case 6245897u:goto L5f4e09;
case 6245904u:goto L5f4e10;
case 6245906u:goto L5f4e12;
default:goto out_flags;}
L5f4d70:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(28u+r4),6245747u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6245747u);}
r0=LD(u32,4,(12u+r4),6245752u);
r1=LD(u32,4,(336u+r0),6245756u);
r2=LD(u32,4,(28u+r0),6245762u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6245765u);r4=p;}
r6=LD(u32,4,(8u+r1),6245766u);
ST(u32,4,(4u+r4),r2,6245769u);
if(sf)goto L5f4e12;
L5f4d93:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6245779u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6245780u);r4=p;}
r7=LD(u32,4,(36u+r4),6245781u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r1);
L5f4da0:steps+=13;
r1=LD(u32,4,(28u+r4),6245792u);
r0=LD(u32,4,(0u+r1),6245796u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,6245801u);
r1=LD(u32,4,(32u+r4),6245805u);
r1=LD(u32,4,(0u+r1),6245809u);
r1=LD(u32,4,(0u+r7+(r1<<0)),6245811u);
ST(u32,4,(24u+r4),r1,6245814u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r7,6245825u);
if((cf|zf))goto L5f4e09;
L5f4dc7:steps+=1;
goto L5f4dd0;
L5f4dd0:steps+=14;
r2=LD(u8,1,(2u+r0),6245840u);
r5=LD(u8,1,(1u+r0),6245844u);
r2=LD(u32,4,(2048u+r6+(r2<<2)),6245848u);
r7=LD(u8,1,(0u+r0),6245855u);
{u32 x=r2,y=(LD(u32,4,(1024u+r6+(r5<<2)),6245858u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(LD(u32,4,(0u+r6+(r7<<2)),6245868u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r7=LD(u32,4,(24u+r4),6245871u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(4294967295u+r1+(r7<<0)),((r2>>0)&255u),6245878u);
r2=LD(u32,4,(12u+r4),6245882u);
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6245840u;goto out_flags;}goto L5f4dd0;}
L5f4e05:steps+=1;
r7=LD(u32,4,(16u+r4),6245893u);
L5f4e09:steps+=2;
{u32 x=LD(u32,4,(40u+r4),6245897u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6245897u);}
if(!sf){if(steps>=X->end){pc=6245792u;goto out_flags;}goto L5f4da0;}
L5f4e10:steps+=2;
{u32 x=LD(u32,4,r4,6245904u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6245905u);r4+=4;r5=x;}
L5f4e12:steps+=3;
{u32 x=LD(u32,4,r4,6245906u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6245910u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f4e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6245920u:goto L5f4e20;
case 6245954u:goto L5f4e42;
case 6245970u:goto L5f4e52;
case 6246037u:goto L5f4e95;
case 6246069u:goto L5f4eb5;
case 6246073u:goto L5f4eb9;
case 6246221u:goto L5f4f4d;
case 6246229u:goto L5f4f55;
case 6246240u:goto L5f4f60;
case 6246244u:goto L5f4f64;
default:goto out_flags;}
L5f4e20:steps+=8;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),6245923u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6245923u);}
r1=LD(u32,4,(28u+r4),6245928u);
r0=LD(u32,4,(336u+r1),6245932u);
r1=LD(u32,4,(28u+r1),6245938u);
r0=LD(u32,4,(8u+r0),6245941u);
ST(u32,4,(4u+r4),r1,6245944u);
if(sf)goto L5f4f64;
L5f4e42:steps+=8;
r1=LD(u32,4,(40u+r4),6245954u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6245958u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6245959u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6245960u);r4=p;}
r6=LD(u32,4,(48u+r4),6245961u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6245967u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5f4e52:steps+=20;
r7=LD(u32,4,(48u+r4),6245970u);
r2=LD(u32,4,(0u+r7),6245974u);
r3=LD(u32,4,(8u+r6),6245976u);
r3=LD(u32,4,(0u+r1+(r3<<0)),6245979u);
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(48u+r4),r7,6245985u);
r7=LD(u32,4,(0u+r6),6245989u);
r5=LD(u32,4,(0u+r1+(r7<<0)),6245991u);
r7=LD(u32,4,(4u+r6),6245994u);
r7=LD(u32,4,(0u+r1+(r7<<0)),6245997u);
ST(u32,4,(24u+r4),r3,6246000u);
r3=LD(u32,4,(12u+r6),6246004u);
r3=LD(u32,4,(0u+r1+(r3<<0)),6246007u);
ST(u32,4,(16u+r4),r3,6246010u);
r3=LD(u32,4,(20u+r4),6246014u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r2,6246023u);
ST(u32,4,(36u+r4),r1,6246027u);
if((cf|zf))goto L5f4f55;
L5f4e95:steps+=10;
r1=LD(u32,4,(16u+r4),6246037u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(28u+r4),r1,6246043u);
r1=LD(u32,4,(24u+r4),6246047u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(32u+r4),r7,6246055u);
ST(u32,4,(24u+r4),r1,6246059u);
ST(u32,4,(16u+r4),r3,6246063u);
goto L5f4eb9;
L5f4eb5:steps+=1;
r2=LD(u32,4,(44u+r4),6246069u);
L5f4eb9:steps+=33;
r6=LD(u8,1,(0u+r2),6246073u);
r7=LD(u8,1,(1u+r2),6246076u);
r3=LD(u8,1,(2u+r2),6246080u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(3u+r2),6246084u)))<<0)&255u);
r1=255u;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=255u;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=255u;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=LD(u32,4,(28u+r4),6246108u);
ST(u8,1,(0u+r3+(r5<<0)),((r2>>0)&255u),6246112u);
r2=LD(u32,4,(2048u+r0+(r7<<2)),6246115u);
{u32 x=r2,y=(LD(u32,4,(1024u+r0+(r6<<2)),6246122u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r3=LD(u32,4,(32u+r4),6246129u);
{u32 x=r2,y=(LD(u32,4,(0u+r0+(r1<<2)),6246133u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(44u+r4),6246136u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(44u+r4),z,6246136u);}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(0u+r5),((r2>>0)&255u),6246144u);
r2=LD(u32,4,(5120u+r0+(r7<<2)),6246147u);
{u32 x=r2,y=(LD(u32,4,(4096u+r0+(r6<<2)),6246154u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(LD(u32,4,(3072u+r0+(r1<<2)),6246164u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
ST(u8,1,(4294967295u+r3+(r5<<0)),((r2>>0)&255u),6246174u);
r2=LD(u32,4,(7168u+r0+(r7<<2)),6246178u);
{u32 x=r2,y=(LD(u32,4,(6144u+r0+(r6<<2)),6246185u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(LD(u32,4,(5120u+r0+(r1<<2)),6246192u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(24u+r4),6246199u);
{u32 k=(16u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u32,4,(16u+r4),6246206u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6246206u);}
ST(u8,1,(4294967295u+r1+(r5<<0)),((r2>>0)&255u),6246211u);
if(!zf){if(steps>=X->end){pc=6246069u;goto out_flags;}goto L5f4eb5;}
L5f4f4d:steps+=2;
r6=LD(u32,4,(52u+r4),6246221u);
r1=LD(u32,4,(36u+r4),6246225u);
L5f4f55:steps+=2;
{u32 x=LD(u32,4,(60u+r4),6246229u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(60u+r4),z,6246229u);}
if(!sf){if(steps>=X->end){pc=6245970u;goto out_flags;}goto L5f4e52;}
L5f4f60:steps+=4;
{u32 x=LD(u32,4,r4,6246240u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6246241u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6246242u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6246243u);r4+=4;r3=x;}
L5f4f64:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6246247u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f4f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6246256u:goto L5f4f70;
case 6246278u:goto L5f4f86;
case 6246293u:goto L5f4f95;
case 6246317u:goto L5f4fad;
case 6246320u:goto L5f4fb0;
case 6246336u:goto L5f4fc0;
case 6246343u:goto L5f4fc7;
case 6246346u:goto L5f4fca;
case 6246352u:goto L5f4fd0;
case 6246370u:goto L5f4fe2;
case 6246400u:goto L5f5000;
case 6246406u:goto L5f5006;
case 6246432u:goto L5f5020;
case 6246434u:goto L5f5022;
case 6246448u:goto L5f5030;
case 6246455u:goto L5f5037;
case 6246460u:goto L5f503c;
case 6246475u:goto L5f504b;
case 6246478u:goto L5f504e;
default:goto out_flags;}
L5f4f70:steps+=7;
{u32 x=LD(u32,4,(20u+r4),6246256u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6246256u);}
r0=LD(u32,4,(4u+r4),6246261u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6246265u);r4=p;}
r7=LD(u32,4,(28u+r0),6246266u);
r0=LD(u32,4,(36u+r0),6246269u);
ST(u32,4,(8u+r4),r0,6246272u);
if(sf)goto L5f4fca;
L5f4f86:steps+=7;
r2=LD(u32,4,(20u+r4),6246278u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6246282u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6246283u);r4=p;}
r5=LD(u32,4,(20u+r4),6246284u);
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6246290u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
L5f4f95:steps+=9;
r0=LD(u32,4,(28u+r4),6246293u);
r0=LD(u32,4,(0u+r0),6246297u);
r6=LD(u32,4,(0u+r2+(r0<<0)),6246299u);
r1=LD(u32,4,(0u+r5),6246302u);
{u32 x=r5,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5f4fc0;
L5f4fad:steps+=1;
r1=(0u+r1);
L5f4fb0:steps+=6;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6246320u)))<<0)&255u);
{u32 x=r1,y=(LD(u32,4,(20u+r4),6246322u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u8,1,(0u+r0+(r6<<0)),((r3>>0)&255u),6246326u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6246320u;goto out_flags;}goto L5f4fb0;}
L5f4fc0:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6246336u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6246336u);}
if(!sf){if(steps>=X->end){pc=6246293u;goto out_flags;}goto L5f4f95;}
L5f4fc7:steps+=3;
{u32 x=LD(u32,4,r4,6246343u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6246344u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6246345u);r4+=4;r3=x;}
L5f4fca:steps+=2;
{u32 x=LD(u32,4,r4,6246346u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6246347u);r4+=4;goto out;}
L5f4fd0:steps+=6;
{u32 x=LD(u32,4,(20u+r4),6246352u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6246352u);}
r0=LD(u32,4,(4u+r4),6246357u);
r2=LD(u32,4,(60u+r0),6246361u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6246364u);r4=p;}
r7=LD(u32,4,(28u+r0),6246365u);
if(sf)goto L5f504e;
L5f4fe2:steps+=8;
r0=LD(u32,4,(20u+r4),6246370u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6246374u);r4=p;}
r1=(0u+(r0<<2));
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6246382u);r4=p;}
ST(u32,4,(16u+r4),r1,6246383u);
r0=4u;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6246392u);r4=p;}
r4=(0u+r4);
L5f5000:steps+=3;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f503c;
L5f5006:steps+=9;
r0=LD(u32,4,(24u+r4),6246406u);
r1=LD(u32,4,(0u+r0),6246410u);
r0=LD(u32,4,(28u+r4),6246412u);
r0=LD(u32,4,(0u+r0+(r5<<2)),6246416u);
r6=LD(u32,4,(20u+r4),6246419u);
r6=LD(u32,4,(0u+r6+(r0<<0)),6246423u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5f5030;
L5f5020:steps+=1;
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5f5022:steps+=6;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(0u+r1),6246434u)))<<0)&255u);
ST(u8,1,(0u+r0+(r6<<0)),((r3>>0)&255u),6246436u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=6246434u;goto out_flags;}goto L5f5022;}
L5f5030:steps+=3;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6246406u;goto out_flags;}goto L5f5006;}
L5f5037:steps+=1;
r0=4u;
L5f503c:steps+=4;
{u32 x=LD(u32,4,(24u+r4),6246460u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6246460u);}
{u32 x=LD(u32,4,(20u+r4),6246464u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6246464u);}
{u32 x=LD(u32,4,(36u+r4),6246468u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6246468u);}
if(!sf){if(steps>=X->end){pc=6246400u;goto out_flags;}goto L5f5000;}
L5f504b:steps+=3;
{u32 x=LD(u32,4,r4,6246475u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6246476u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6246477u);r4+=4;r3=x;}
L5f504e:steps+=2;
{u32 x=LD(u32,4,r4,6246478u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,6246479u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f5050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6246480u:goto L5f5050;
case 6246494u:goto L5f505e;
case 6246526u:goto L5f507e;
case 6246533u:goto L5f5085;
case 6246539u:goto L5f508b;
case 6246541u:goto L5f508d;
case 6246547u:goto L5f5093;
case 6246549u:goto L5f5095;
case 6246554u:goto L5f509a;
case 6246556u:goto L5f509c;
case 6246562u:goto L5f50a2;
case 6246578u:goto L5f50b2;
case 6246581u:goto L5f50b5;
case 6246595u:goto L5f50c3;
case 6246602u:goto L5f50ca;
case 6246608u:goto L5f50d0;
case 6246624u:goto L5f50e0;
case 6246627u:goto L5f50e3;
case 6246635u:goto L5f50eb;
case 6246640u:goto L5f50f0;
case 6246656u:goto L5f5100;
case 6246661u:goto L5f5105;
case 6246671u:goto L5f510f;
case 6246677u:goto L5f5115;
case 6246693u:goto L5f5125;
case 6246696u:goto L5f5128;
case 6246706u:goto L5f5132;
case 6246722u:goto L5f5142;
case 6246728u:goto L5f5148;
case 6246734u:goto L5f514e;
case 6246750u:goto L5f515e;
case 6246753u:goto L5f5161;
case 6246761u:goto L5f5169;
case 6246777u:goto L5f5179;
case 6246786u:goto L5f5182;
case 6246802u:goto L5f5192;
case 6246808u:goto L5f5198;
case 6246813u:goto L5f519d;
case 6246829u:goto L5f51ad;
case 6246832u:goto L5f51b0;
case 6246841u:goto L5f51b9;
case 6246857u:goto L5f51c9;
case 6246863u:goto L5f51cf;
case 6246868u:goto L5f51d4;
case 6246884u:goto L5f51e4;
case 6246887u:goto L5f51e7;
case 6246894u:goto L5f51ee;
case 6246910u:goto L5f51fe;
case 6246915u:goto L5f5203;
case 6246931u:goto L5f5213;
case 6246937u:goto L5f5219;
case 6246942u:goto L5f521e;
case 6246950u:goto L5f5226;
case 6246966u:goto L5f5236;
case 6246969u:goto L5f5239;
default:goto out_flags;}
L5f5050:steps+=8;
r0=LD(u32,4,(4u+r6),6246480u);
r1=LD(u32,4,(0u+r0),6246483u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6246485u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6246486u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,6246487u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6246489u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6246491u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6246494u,6246492u);r4=p;pc=t;goto out;}
L5f505e:steps+=9;
r7=r0;
ST(u32,4,(336u+r6),r7,6246496u);
ST(u32,4,(0u+r7),6463024u,6246502u);
r0=LD(u32,4,(40u+r6),6246508u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=4u;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5f509c;
L5f507e:steps+=1;
{pc=LD(u32,4,(6246980u+(r0<<2)),6246526u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5f5085:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6246533u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f50b5;
L5f508b:steps+=1;
goto L5f50a2;
L5f508d:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6246541u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f50b5;
L5f5093:steps+=1;
goto L5f50a2;
L5f5095:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6246549u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f50b5;
L5f509a:steps+=1;
goto L5f50a2;
L5f509c:steps+=2;
{u32 x=LD(u32,4,(36u+r6),6246556u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f50b5;
L5f50a2:steps+=6;
r2=LD(u32,4,(0u+r6),6246562u);
ST(u32,4,(20u+r2),9u,6246564u);
r0=LD(u32,4,(0u+r6),6246571u);
r1=LD(u32,4,(0u+r0),6246573u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6246575u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6246578u,6246576u);r4=p;pc=t;goto out;}
L5f50b2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f50b5:steps+=4;
r0=LD(u32,4,(64u+r6),6246581u);
r1=(4294967295u+r0);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5f5219;
L5f50c3:steps+=1;
{pc=LD(u32,4,(6247000u+(r1<<2)),6246595u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5f50ca:steps+=2;
{u32 x=LD(u32,4,(60u+r6),6246602u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f50e3;
L5f50d0:steps+=6;
r2=LD(u32,4,(0u+r6),6246608u);
ST(u32,4,(20u+r2),10u,6246610u);
r0=LD(u32,4,(0u+r6),6246617u);
r1=LD(u32,4,(0u+r0),6246619u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6246621u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6246624u,6246622u);r4=p;pc=t;goto out;}
L5f50e0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f50e3:steps+=3;
r0=LD(u32,4,(40u+r6),6246627u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f5105;
L5f50eb:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f5100;
L5f50f0:steps+=5;
ST(u32,4,(0u+r7),6245232u,6246640u);
ST(u32,4,(4u+r7),6245744u,6246646u);
{u32 x=LD(u32,4,r4,6246653u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6246654u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6246655u);r4+=4;goto out;}
L5f5100:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f5132;
L5f5105:steps+=4;
ST(u32,4,(4u+r7),6246256u,6246661u);
{u32 x=LD(u32,4,r4,6246668u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6246669u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6246670u);r4+=4;goto out;}
L5f510f:steps+=2;
{u32 x=LD(u32,4,(60u+r6),6246671u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f5128;
L5f5115:steps+=6;
r2=LD(u32,4,(0u+r6),6246677u);
ST(u32,4,(20u+r2),10u,6246679u);
r0=LD(u32,4,(0u+r6),6246686u);
r1=LD(u32,4,(0u+r0),6246688u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6246690u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6246693u,6246691u);r4=p;pc=t;goto out;}
L5f5125:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f5128:steps+=2;
{u32 x=LD(u32,4,(40u+r6),6246696u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f5239;
L5f5132:steps+=6;
r2=LD(u32,4,(0u+r6),6246706u);
ST(u32,4,(20u+r2),27u,6246708u);
r0=LD(u32,4,(0u+r6),6246715u);
r1=LD(u32,4,(0u+r0),6246717u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6246719u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6246722u,6246720u);r4=p;pc=t;goto out;}
L5f5142:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6246725u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6246726u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6246727u);r4+=4;goto out;}
L5f5148:steps+=2;
{u32 x=LD(u32,4,(60u+r6),6246728u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f5161;
L5f514e:steps+=6;
r2=LD(u32,4,(0u+r6),6246734u);
ST(u32,4,(20u+r2),10u,6246736u);
r0=LD(u32,4,(0u+r6),6246743u);
r1=LD(u32,4,(0u+r0),6246745u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6246747u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6246750u,6246748u);r4=p;pc=t;goto out;}
L5f515e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f5161:steps+=3;
r0=LD(u32,4,(40u+r6),6246753u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f5179;
L5f5169:steps+=5;
ST(u32,4,(0u+r7),6245232u,6246761u);
ST(u32,4,(4u+r7),6245456u,6246767u);
{u32 x=LD(u32,4,r4,6246774u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6246775u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6246776u);r4+=4;goto out;}
L5f5179:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f5239;
L5f5182:steps+=6;
r2=LD(u32,4,(0u+r6),6246786u);
ST(u32,4,(20u+r2),27u,6246788u);
r0=LD(u32,4,(0u+r6),6246795u);
r1=LD(u32,4,(0u+r0),6246797u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6246799u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6246802u,6246800u);r4=p;pc=t;goto out;}
L5f5192:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6246805u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6246806u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6246807u);r4+=4;goto out;}
L5f5198:steps+=2;
{u32 x=LD(u32,4,(60u+r6),6246808u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f51b0;
L5f519d:steps+=6;
r2=LD(u32,4,(0u+r6),6246813u);
ST(u32,4,(20u+r2),10u,6246815u);
r0=LD(u32,4,(0u+r6),6246822u);
r1=LD(u32,4,(0u+r0),6246824u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6246826u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6246829u,6246827u);r4=p;pc=t;goto out;}
L5f51ad:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f51b0:steps+=2;
{u32 x=LD(u32,4,(40u+r6),6246832u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f5239;
L5f51b9:steps+=6;
r2=LD(u32,4,(0u+r6),6246841u);
ST(u32,4,(20u+r2),27u,6246843u);
r0=LD(u32,4,(0u+r6),6246850u);
r1=LD(u32,4,(0u+r0),6246852u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6246854u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6246857u,6246855u);r4=p;pc=t;goto out;}
L5f51c9:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6246860u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6246861u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6246862u);r4+=4;goto out;}
L5f51cf:steps+=2;
{u32 x=LD(u32,4,(60u+r6),6246863u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f51e7;
L5f51d4:steps+=6;
r2=LD(u32,4,(0u+r6),6246868u);
ST(u32,4,(20u+r2),10u,6246870u);
r0=LD(u32,4,(0u+r6),6246877u);
r1=LD(u32,4,(0u+r0),6246879u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6246881u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6246884u,6246882u);r4=p;pc=t;goto out;}
L5f51e4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f51e7:steps+=3;
r0=LD(u32,4,(40u+r6),6246887u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f51fe;
L5f51ee:steps+=5;
ST(u32,4,(0u+r7),6245232u,6246894u);
ST(u32,4,(4u+r7),6245920u,6246900u);
{u32 x=LD(u32,4,r4,6246907u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6246908u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6246909u);r4+=4;goto out;}
L5f51fe:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f5239;
L5f5203:steps+=6;
r2=LD(u32,4,(0u+r6),6246915u);
ST(u32,4,(20u+r2),27u,6246917u);
r0=LD(u32,4,(0u+r6),6246924u);
r1=LD(u32,4,(0u+r0),6246926u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6246928u);r4=p;}
{u32 t=r1,p=r4-4;ST(u32,4,p,6246931u,6246929u);r4=p;pc=t;goto out;}
L5f5213:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,6246934u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6246935u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6246936u);r4+=4;goto out;}
L5f5219:steps+=2;
{u32 x=r0,y=(LD(u32,4,(40u+r6),6246937u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f5226;
L5f521e:steps+=3;
r2=LD(u32,4,(60u+r6),6246942u);
{u32 x=r2,y=(LD(u32,4,(36u+r6),6246945u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f5239;
L5f5226:steps+=6;
r0=LD(u32,4,(0u+r6),6246950u);
ST(u32,4,(20u+r0),27u,6246952u);
r1=LD(u32,4,(0u+r6),6246959u);
r2=LD(u32,4,(0u+r1),6246961u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6246963u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6246966u,6246964u);r4=p;pc=t;goto out;}
L5f5236:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f5239:steps+=4;
ST(u32,4,(4u+r7),6246352u,6246969u);
{u32 x=LD(u32,4,r4,6246976u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6246977u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,6246978u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f5270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6247024u:goto L5f5270;
case 6247030u:goto L5f5276;
default:goto out_flags;}
L5f5270:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6247024u);r4=p;}
{u32 t=6902833u,p=r4-4;ST(u32,4,p,6247030u,6247025u);r4=p;pc=t;goto out;}
L5f5276:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6247033u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f5280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6247040u:goto L5f5280;
case 6247046u:goto L5f5286;
default:goto out_flags;}
L5f5280:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6247040u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,6247046u,6247041u);r4=p;pc=t;goto out;}
L5f5286:steps+=2;
{u32 x=LD(u32,4,r4,6247046u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6247047u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f5290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6247056u:goto L5f5290;
case 6247072u:goto L5f52a0;
default:goto out_flags;}
L5f5290:steps+=6;
r1=LD(u32,4,(0u+r0),6247056u);
ST(u32,4,(20u+r1),49u,6247058u);
r2=LD(u32,4,(0u+r0),6247065u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6247067u);r4=p;}
r0=LD(u32,4,(0u+r2),6247068u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6247072u,6247070u);r4=p;pc=t;goto out;}
L5f52a0:steps+=2;
{u32 x=LD(u32,4,r4,6247072u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6247073u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f52b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6247088u:goto L5f52b0;
default:goto out_flags;}
L5f52b0:steps+=14;
r0=(140u+r2);
ST(u32,4,(2832u+r2),r0,6247094u);
r0=(2676u+r2);
ST(u32,4,(2856u+r2),r0,6247106u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(2432u+r2);
ST(u32,4,(2840u+r2),7730436u,6247120u);
ST(u32,4,(2844u+r2),r1,6247130u);
ST(u32,4,(2852u+r2),7730456u,6247136u);
ST(u32,4,(2864u+r2),7730476u,6247146u);
ST(u16,2,(5808u+r2),((r0>>0)&65535u),6247156u);
ST(u32,4,(5812u+r2),r0,6247163u);
ST(u32,4,(5804u+r2),8u,6247169u);
{pc=6247184u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f5310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6247184u:goto L5f5310;
case 6247200u:goto L5f5320;
case 6247211u:goto L5f532b;
case 6247222u:goto L5f5336;
case 6247233u:goto L5f5341;
case 6247248u:goto L5f5350;
case 6247259u:goto L5f535b;
default:goto out_flags;}
L5f5310:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6247184u);r4=p;}
r0=(140u+r2);
r1=286u;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=r7;
L5f5320:steps+=4;
ST(u16,2,(0u+r0),((r6>>0)&65535u),6247200u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6247200u;goto out_flags;}goto L5f5320;}
L5f532b:steps+=2;
r0=(2432u+r2);
r1=30u;
L5f5336:steps+=4;
ST(u16,2,(0u+r0),((r6>>0)&65535u),6247222u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6247222u;goto out_flags;}goto L5f5336;}
L5f5341:steps+=3;
r0=(2676u+r2);
r1=19u;
r4=(0u+r4);
L5f5350:steps+=4;
ST(u16,2,(0u+r0),((r6>>0)&65535u),6247248u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!zf){if(steps>=X->end){pc=6247248u;goto out_flags;}goto L5f5350;}
L5f535b:steps+=7;
ST(u32,4,(5796u+r2),r6,6247259u);
ST(u32,4,(5792u+r2),r6,6247265u);
ST(u32,4,(5800u+r2),r6,6247271u);
ST(u32,4,(5784u+r2),r6,6247277u);
ST(u16,2,(1164u+r2),1u,6247283u);
{u32 x=LD(u32,4,r4,6247292u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6247293u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f5380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6247296u:goto L5f5380;
case 6247331u:goto L5f53a3;
case 6247332u:goto L5f53a4;
case 6247334u:goto L5f53a6;
case 6247361u:goto L5f53c1;
case 6247363u:goto L5f53c3;
case 6247379u:goto L5f53d3;
case 6247382u:goto L5f53d6;
case 6247386u:goto L5f53da;
case 6247406u:goto L5f53ee;
case 6247408u:goto L5f53f0;
case 6247424u:goto L5f5400;
case 6247451u:goto L5f541b;
case 6247467u:goto L5f542b;
case 6247483u:goto L5f543b;
default:goto out_flags;}
L5f5380:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6247296u);r4=p;}
r2=LD(u32,4,(5192u+r0),6247297u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6247303u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6247304u);r4=p;}
r6=LD(u32,4,(16u+r4),6247305u);
r5=LD(u32,4,(2900u+r0+(r6<<2)),6247309u);
r1=(0u+r6+(r6<<0));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r5,6247321u);
if(!((sf^of)|zf))goto L5f543b;
L5f53a3:steps+=1;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6247331u);r4=p;}
L5f53a4:steps+=1;
if(!(sf^of))goto L5f53da;
L5f53a6:steps+=6;
r6=LD(u32,4,(2904u+r0+(r1<<2)),6247334u);
r5=LD(u32,4,(2900u+r0+(r1<<2)),6247341u);
r2=LD(u16,2,(0u+r7+(r6<<2)),6247348u);
r3=LD(u16,2,(0u+r7+(r5<<2)),6247352u);
{u32 x=((r2>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5f53d3;
L5f53c1:steps+=1;
if(!zf)goto L5f53d6;
L5f53c3:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(5200u+r6+(r0<<0)),6247363u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(5200u+r0+(r5<<0)),6247370u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5f53d6;
L5f53d3:steps+=1;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5f53d6:steps+=1;
r5=LD(u32,4,(12u+r4),6247382u);
L5f53da:steps+=5;
r6=LD(u32,4,(2900u+r0+(r1<<2)),6247386u);
r2=LD(u16,2,(0u+r7+(r5<<2)),6247393u);
r3=LD(u16,2,(0u+r7+(r6<<2)),6247397u);
{u32 x=((r2>>0)&65535u),y=(((r3>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5f541b;
L5f53ee:steps+=1;
if(!zf)goto L5f5400;
L5f53f0:steps+=3;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(5200u+r0+(r5<<0)),6247408u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(LD(u8,1,(5200u+r6+(r0<<0)),6247415u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5f542b;
L5f5400:steps+=7;
r2=LD(u32,4,(20u+r4),6247424u);
ST(u32,4,(2900u+r0+(r2<<2)),r6,6247428u);
r2=LD(u32,4,(5192u+r0),6247435u);
ST(u32,4,(20u+r4),r1,6247441u);
{u32 x=r1,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6247332u;goto out_flags;}goto L5f53a4;}
L5f541b:steps+=7;
r1=LD(u32,4,(20u+r4),6247451u);
{u32 x=LD(u32,4,r4,6247455u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6247456u);r4+=4;r6=x;}
ST(u32,4,(2900u+r0+(r1<<2)),r5,6247457u);
{u32 x=LD(u32,4,r4,6247464u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6247465u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6247466u);r4+=4;goto out;}
L5f542b:steps+=7;
r2=LD(u32,4,(20u+r4),6247467u);
{u32 x=LD(u32,4,r4,6247471u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6247472u);r4+=4;r6=x;}
ST(u32,4,(2900u+r0+(r2<<2)),r5,6247473u);
{u32 x=LD(u32,4,r4,6247480u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6247481u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6247482u);r4+=4;goto out;}
L5f543b:steps+=5;
ST(u32,4,(2900u+r0+(r6<<2)),r5,6247483u);
{u32 x=LD(u32,4,r4,6247490u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6247491u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6247492u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6247493u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f5450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6247504u:goto L5f5450;
case 6247639u:goto L5f54d7;
case 6247669u:goto L5f54f5;
case 6247673u:goto L5f54f9;
case 6247696u:goto L5f5510;
case 6247703u:goto L5f5517;
case 6247714u:goto L5f5522;
case 6247733u:goto L5f5535;
case 6247744u:goto L5f5540;
case 6247766u:goto L5f5556;
case 6247782u:goto L5f5566;
case 6247786u:goto L5f556a;
case 6247802u:goto L5f557a;
case 6247814u:goto L5f5586;
case 6247840u:goto L5f55a0;
case 6247862u:goto L5f55b6;
case 6247874u:goto L5f55c2;
case 6247905u:goto L5f55e1;
case 6247913u:goto L5f55e9;
case 6247920u:goto L5f55f0;
case 6247931u:goto L5f55fb;
case 6247938u:goto L5f5602;
case 6247959u:goto L5f5617;
case 6247972u:goto L5f5624;
case 6247996u:goto L5f563c;
case 6248005u:goto L5f5645;
case 6248009u:goto L5f5649;
case 6248013u:goto L5f564d;
case 6248031u:goto L5f565f;
default:goto out_flags;}
L5f5450:steps+=33;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=LD(u32,4,(4u+r1),6247507u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6247510u);r4=p;}
r3=LD(u32,4,(0u+r1),6247511u);
r1=LD(u32,4,(8u+r1),6247513u);
ST(u32,4,(24u+r4),r2,6247516u);
r2=LD(u32,4,(4u+r1),6247520u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6247523u);r4=p;}
r5=LD(u32,4,(0u+r1),6247524u);
ST(u32,4,(36u+r4),r2,6247526u);
r2=LD(u32,4,(8u+r1),6247530u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6247533u);r4=p;}
r6=LD(u32,4,(16u+r1),6247534u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(2868u+r0),r1,6247539u);
ST(u32,4,(2872u+r0),r1,6247545u);
ST(u32,4,(2876u+r0),r1,6247551u);
ST(u32,4,(2880u+r0),r1,6247557u);
ST(u32,4,(2884u+r0),r1,6247563u);
ST(u32,4,(2888u+r0),r1,6247569u);
ST(u32,4,(2892u+r0),r1,6247575u);
ST(u32,4,(2896u+r0),r1,6247581u);
ST(u32,4,(36u+r4),r2,6247587u);
r2=LD(u32,4,(5196u+r0),6247591u);
r2=LD(u32,4,(2900u+r0+(r2<<2)),6247597u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6247604u);r4=p;}
ST(u16,2,(2u+r3+(r2<<2)),((r1>>0)&65535u),6247605u);
r7=LD(u32,4,(5196u+r0),6247610u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(573u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,6247625u);
ST(u32,4,(24u+r4),r1,6247629u);
if(!(sf^of))goto L5f565f;
L5f54d7:steps+=8;
r1=(2900u+r0+(r7<<2));
ST(u32,4,(20u+r4),r1,6247646u);
r1=573u;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(32u+r4),r1,6247659u);
ST(u32,4,(16u+r4),r7,6247663u);
goto L5f54f9;
L5f54f5:steps+=1;
r6=LD(u32,4,(28u+r4),6247669u);
L5f54f9:steps+=7;
r2=LD(u32,4,(20u+r4),6247673u);
r2=LD(u32,4,(0u+r2),6247677u);
r1=LD(u16,2,(2u+r3+(r2<<2)),6247679u);
r1=LD(u16,2,(2u+r3+(r1<<2)),6247684u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f5517;
L5f5510:steps+=2;
{u32 x=LD(u32,4,(24u+r4),6247696u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6247696u);}
r1=r6;
L5f5517:steps+=3;
{u32 x=r2,y=(LD(u32,4,(36u+r4),6247703u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(2u+r3+(r2<<2)),((r1>>0)&65535u),6247707u);
if(!((sf^of)|zf))goto L5f556a;
L5f5522:steps+=5;
r7=LD(u32,4,(40u+r4),6247714u);
{u32 x=LD(u16,2,(2868u+r0+(r1<<1)),6247718u),y=(1u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(2868u+r0+(r1<<1)),z,6247718u);}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f5540;
L5f5535:steps+=4;
r6=r2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=LD(u32,4,(44u+r4),6247737u);
r6=LD(u32,4,(0u+r7+(r6<<2)),6247741u);
L5f5540:steps+=7;
r7=LD(u16,2,(0u+r3+(r2<<2)),6247744u);
r7=((r7>>0)&65535u);
{u32 x=r1,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{i64 p=(i64)(i32)(r1)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=LD(u32,4,(5792u+r0),6247756u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5792u+r0),z,6247756u);}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f5566;
L5f5556:steps+=4;
r2=LD(u16,2,(2u+r5+(r2<<2)),6247766u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{i64 p=(i64)(i32)(r2)*(i64)(i32)(r7);cf=of=p!=(i64)(i32)p;r2=(u32)p;}
{u32 x=LD(u32,4,(5796u+r0),6247776u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5796u+r0),z,6247776u);}
L5f5566:steps+=1;
r7=LD(u32,4,(16u+r4),6247782u);
L5f556a:steps+=3;
{u32 x=LD(u32,4,(20u+r4),6247786u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r4),z,6247786u);}
{u32 x=LD(u32,4,(32u+r4),6247791u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6247791u);}
if(!zf){if(steps>=X->end){pc=6247669u;goto out_flags;}goto L5f54f5;}
L5f557a:steps+=3;
r5=LD(u32,4,(24u+r4),6247802u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f565f;
L5f5586:steps+=5;
r1=LD(u32,4,(28u+r4),6247814u);
r2=(4294967295u+r1);
ST(u32,4,(44u+r4),r2,6247821u);
r6=(2868u+r0+(r1<<1));
goto L5f55a0;
L5f55a0:steps+=4;
r1=LD(u32,4,(44u+r4),6247840u);
{u32 x=LD(u16,2,(2868u+r0+(r1<<1)),6247844u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r2=(2868u+r0+(r1<<1));
if(!zf)goto L5f55c2;
L5f55b6:steps+=4;
{u32 x=r2,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u16,2,(0u+r2),6247868u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=6247862u;goto out_flags;}goto L5f55b6;}
L5f55c2:steps+=6;
{u32 x=LD(u16,2,(2868u+r0+(r1<<1)),6247874u),y=(65535u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(2868u+r0+(r1<<1)),z,6247874u);}
{u32 x=LD(u16,2,(2870u+r0+(r1<<1)),6247884u),y=(2u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(2870u+r0+(r1<<1)),z,6247884u);}
{u32 x=LD(u16,2,(0u+r6),6247893u),y=(65535u)&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(0u+r6),z,6247893u);}
{u32 x=r5,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf)){if(steps>=X->end){pc=6247840u;goto out_flags;}goto L5f55a0;}
L5f55e1:steps+=3;
r2=LD(u32,4,(28u+r4),6247905u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f565f;
L5f55e9:steps+=2;
ST(u32,4,(32u+r4),r6,6247913u);
r1=(0u+r1);
L5f55f0:steps+=4;
r6=LD(u16,2,(0u+r6),6247920u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,6247925u);
if(zf)goto L5f564d;
L5f55fb:steps+=1;
r5=(2900u+r0+(r7<<2));
L5f5602:steps+=6;
r1=LD(u32,4,(4294967292u+r5),6247938u);
{u32 x=LD(u32,4,(16u+r4),6247941u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6247941u);}
{u32 x=r5,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r1,y=(LD(u32,4,(36u+r4),6247949u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r5,6247953u);
if(!((sf^of)|zf))goto L5f5645;
L5f5617:steps+=4;
r7=LD(u16,2,(2u+r3+(r1<<2)),6247959u);
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(2u+r3+(r1<<2));
if(zf)goto L5f563c;
L5f5624:steps+=7;
r1=LD(u16,2,(0u+r3+(r1<<2)),6247972u);
r5=r2;
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{i64 p=(i64)(i32)(r5)*(i64)(i32)(r1);cf=of=p!=(i64)(i32)p;r5=(u32)p;}
{u32 x=LD(u32,4,(5792u+r0),6247983u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5792u+r0),z,6247983u);}
r5=LD(u32,4,(44u+r4),6247989u);
ST(u16,2,(0u+r6),((r2>>0)&65535u),6247993u);
L5f563c:steps+=2;
{u32 x=LD(u32,4,(28u+r4),6247996u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,6247996u);}
r6=LD(u32,4,(28u+r4),6248001u);
L5f5645:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6247938u;goto out_flags;}goto L5f5602;}
L5f5649:steps+=1;
r7=LD(u32,4,(16u+r4),6248009u);
L5f564d:steps+=6;
r6=LD(u32,4,(32u+r4),6248013u);
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,6248025u);
if(!zf){if(steps>=X->end){pc=6247920u;goto out_flags;}goto L5f55f0;}
L5f565f:steps+=6;
{u32 x=LD(u32,4,r4,6248031u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6248032u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6248033u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6248034u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6248038u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f5670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6248048u:goto L5f5670;
case 6248080u:goto L5f5690;
case 6248110u:goto L5f56ae;
case 6248116u:goto L5f56b4;
case 6248125u:goto L5f56bd;
case 6248146u:goto L5f56d2;
case 6248150u:goto L5f56d6;
case 6248157u:goto L5f56dd;
case 6248169u:goto L5f56e9;
default:goto out_flags;}
L5f5670:steps+=10;
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6248051u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,6248058u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6248062u);r4=p;}
r6=(6u+r4);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1u;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r4=(0u+r4);
L5f5690:steps+=9;
r6=(0u+r2+(r0<<1));
r6=(r6&4294901760u)|((((u32)(LD(u16,2,(4u+r4+(r6<<0)),6248083u)))<<0)&65535u);
{u32 x=((r6>>0)&65535u),y=(((r1>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=((r6>>0)&65535u),y=(((r6>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}
r1=((r6>>0)&65535u);
ST(u16,2,(4u+r4+(r0<<1)),((r1>>0)&65535u),6248097u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(15u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6248080u;goto out_flags;}goto L5f5690;}
L5f56ae:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f56dd;
L5f56b4:steps+=3;
r2=LD(u16,2,(2u+r7+(r6<<2)),6248116u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f56d6;
L5f56bd:steps+=5;
r0=LD(u16,2,(4u+r4+(r2<<1)),6248125u);
r1=((r0>>0)&65535u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u16,2,(4u+r4+(r2<<1)),((r0>>0)&65535u),6248136u);
{u32 t=6252864u,p=r4-4;ST(u32,4,p,6248146u,6248141u);r4=p;pc=t;goto out;}
L5f56d2:steps+=1;
ST(u16,2,(0u+r7+(r6<<2)),((r0>>0)&65535u),6248146u);
L5f56d6:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=6248116u;goto out_flags;}goto L5f56b4;}
L5f56dd:steps+=4;
r1=LD(u32,4,(36u+r4),6248157u);
{u32 x=LD(u32,4,r4,6248161u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6248169u,6248164u);r4=p;pc=t;goto out;}
L5f56e9:steps+=2;
{u32 x=r4,y=(36u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6248172u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f56f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6248176u:goto L5f56f0;
case 6248231u:goto L5f5727;
case 6248237u:goto L5f572d;
case 6248272u:goto L5f5750;
case 6248277u:goto L5f5755;
case 6248286u:goto L5f575e;
case 6248295u:goto L5f5767;
case 6248300u:goto L5f576c;
case 6248307u:goto L5f5773;
case 6248309u:goto L5f5775;
case 6248353u:goto L5f57a1;
case 6248364u:goto L5f57ac;
case 6248373u:goto L5f57b5;
case 6248377u:goto L5f57b9;
case 6248402u:goto L5f57d2;
case 6248410u:goto L5f57da;
case 6248421u:goto L5f57e5;
case 6248432u:goto L5f57f0;
case 6248475u:goto L5f581b;
case 6248555u:goto L5f586b;
case 6248560u:goto L5f5870;
case 6248563u:goto L5f5873;
case 6248604u:goto L5f589c;
case 6248620u:goto L5f58ac;
case 6248657u:goto L5f58d1;
case 6248672u:goto L5f58e0;
default:goto out_flags;}
L5f56f0:steps+=18;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r4),6248179u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6248183u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6248184u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6248185u);r4=p;}
r7=LD(u32,4,(0u+r0),6248186u);
r0=LD(u32,4,(8u+r0),6248188u);
r1=LD(u32,4,(12u+r0),6248191u);
r5=LD(u32,4,(0u+r0),6248194u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r1,6248205u);
ST(u32,4,(12u+r4),r3,6248209u);
ST(u32,4,(5192u+r6),r2,6248213u);
ST(u32,4,(5196u+r6),573u,6248219u);
if(((sf^of)|zf))goto L5f575e;
L5f5727:steps+=2;
{u32 x=LD(u16,2,(0u+r7+(r0<<2)),6248231u),y=(((r2>>0)&65535u))&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f5750;
L5f572d:steps+=7;
{u32 x=LD(u32,4,(5192u+r6),6248237u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5192u+r6),z,6248237u);}
r1=LD(u32,4,(5192u+r6),6248244u);
ST(u32,4,(2900u+r6+(r1<<2)),r0,6248250u);
ST(u32,4,(12u+r4),r0,6248257u);
ST(u8,1,(5200u+r0+(r6<<0)),((r2>>0)&255u),6248261u);
r3=r0;
goto L5f5755;
L5f5750:steps+=1;
ST(u16,2,(2u+r7+(r0<<2)),((r2>>0)&65535u),6248272u);
L5f5755:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(16u+r4),6248280u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6248231u;goto out_flags;}goto L5f5727;}
L5f575e:steps+=2;
{u32 x=LD(u32,4,(5192u+r6),6248286u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f57b9;
L5f5767:steps+=2;
{u32 x=r3,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f5773;
L5f576c:steps+=3;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r3;
goto L5f5775;
L5f5773:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5f5775:steps+=8;
{u32 x=LD(u32,4,(5192u+r6),6248309u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5192u+r6),z,6248309u);}
r1=LD(u32,4,(5192u+r6),6248316u);
ST(u32,4,(2900u+r6+(r1<<2)),r0,6248322u);
ST(u16,2,(0u+r7+(r0<<2)),1u,6248329u);
ST(u8,1,(5200u+r6+(r0<<0)),((r2>>0)&255u),6248335u);
{u32 x=LD(u32,4,(5792u+r6),6248342u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5792u+r6),z,6248342u);}
{u32 x=r5,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f57ac;
L5f57a1:steps+=2;
r0=LD(u16,2,(2u+r5+(r0<<2)),6248353u);
{u32 x=LD(u32,4,(5796u+r6),6248358u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5796u+r6),z,6248358u);}
L5f57ac:steps+=2;
{u32 x=LD(u32,4,(5192u+r6),6248364u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6248295u;goto out_flags;}goto L5f5767;}
L5f57b5:steps+=1;
ST(u32,4,(12u+r4),r3,6248373u);
L5f57b9:steps+=9;
r1=LD(u32,4,(24u+r4),6248377u);
ST(u32,4,(4u+r1),r3,6248381u);
r0=LD(u32,4,(5192u+r6),6248384u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r5=r0;
{u32 k=(1u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f57e5;
L5f57d2:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6248402u);r4=p;}
r0=r6;
{u32 t=6247296u,p=r4-4;ST(u32,4,p,6248410u,6248405u);r4=p;pc=t;goto out;}
L5f57da:steps+=4;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6248402u;goto out_flags;}goto L5f57d2;}
L5f57e5:steps+=2;
r3=LD(u32,4,(16u+r4),6248421u);
r4=(0u+r4);
L5f57f0:steps+=9;
r0=LD(u32,4,(5192u+r6),6248432u);
r2=LD(u32,4,(2900u+r6+(r0<<2)),6248438u);
r5=LD(u32,4,(2904u+r6),6248445u);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(5192u+r6),r0,6248454u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6248460u);r4=p;}
r0=r6;
ST(u32,4,(2904u+r6),r2,6248464u);
{u32 t=6247296u,p=r4-4;ST(u32,4,p,6248475u,6248470u);r4=p;pc=t;goto out;}
L5f581b:steps+=16;
r0=LD(u32,4,(2904u+r6),6248475u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,(5196u+r6),6248484u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5196u+r6),z,6248484u);}
r1=LD(u32,4,(5196u+r6),6248490u);
ST(u32,4,(2900u+r6+(r1<<2)),r5,6248496u);
{u32 x=LD(u32,4,(5196u+r6),6248503u),y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5196u+r6),z,6248503u);}
r1=LD(u32,4,(5196u+r6),6248509u);
ST(u32,4,(2900u+r6+(r1<<2)),r0,6248515u);
r1=(r1&4294901760u)|((((u32)(LD(u16,2,(0u+r7+(r0<<2)),6248522u)))<<0)&65535u);
{u32 x=((r1>>0)&65535u),y=(LD(u16,2,(0u+r7+(r5<<2)),6248526u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r1=(r1&4294901760u)|((((u32)(z))<<0)&65535u);}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u16,2,(0u+r7+(r3<<2)),((r1>>0)&65535u),6248533u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(5200u+r6+(r0<<0)),6248537u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(5200u+r6+(r5<<0)),6248544u)))<<0)&255u);
{u32 x=((r2>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5f5870;
L5f586b:steps+=2;
r1=((r2>>0)&255u);
goto L5f5873;
L5f5870:steps+=1;
r1=((r1>>0)&255u);
L5f5873:steps+=10;
{u32 x=((r1>>0)&255u),y=(1u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(5200u+r6+(r3<<0)),((r1>>0)&255u),6248566u);
r1=((r3>>0)&65535u);
ST(u16,2,(2u+r7+(r0<<2)),((r1>>0)&65535u),6248576u);
ST(u16,2,(2u+r7+(r5<<2)),((r1>>0)&65535u),6248581u);
ST(u32,4,(2904u+r6),r3,6248586u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6248592u);r4=p;}
r0=r6;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=6247296u,p=r4-4;ST(u32,4,p,6248604u,6248599u);r4=p;pc=t;goto out;}
L5f589c:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(5192u+r6),6248607u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6248432u;goto out_flags;}goto L5f57f0;}
L5f58ac:steps+=7;
{u32 x=LD(u32,4,(5196u+r6),6248620u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5196u+r6),z,6248620u);}
r0=LD(u32,4,(5196u+r6),6248627u);
r2=LD(u32,4,(2904u+r6),6248633u);
r1=LD(u32,4,(24u+r4),6248639u);
ST(u32,4,(2900u+r6+(r0<<2)),r2,6248643u);
r0=r6;
{u32 t=6247504u,p=r4-4;ST(u32,4,p,6248657u,6248652u);r4=p;pc=t;goto out;}
L5f58d1:steps+=3;
r3=LD(u32,4,(12u+r4),6248657u);
r2=(2868u+r6);
{u32 t=6248048u,p=r4-4;ST(u32,4,p,6248672u,6248667u);r4=p;pc=t;goto out;}
L5f58e0:steps+=5;
{u32 x=LD(u32,4,r4,6248672u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6248673u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6248674u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6248678u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f58f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6248688u:goto L5f58f0;
case 6248725u:goto L5f5915;
case 6248733u:goto L5f591d;
case 6248748u:goto L5f592c;
case 6248768u:goto L5f5940;
case 6248783u:goto L5f594f;
case 6248787u:goto L5f5953;
case 6248791u:goto L5f5957;
case 6248801u:goto L5f5961;
case 6248805u:goto L5f5965;
case 6248811u:goto L5f596b;
case 6248819u:goto L5f5973;
case 6248828u:goto L5f597c;
case 6248833u:goto L5f5981;
case 6248842u:goto L5f598a;
case 6248849u:goto L5f5991;
case 6248859u:goto L5f599b;
case 6248869u:goto L5f59a5;
case 6248873u:goto L5f59a9;
case 6248883u:goto L5f59b3;
case 6248891u:goto L5f59bb;
case 6248906u:goto L5f59ca;
default:goto out_flags;}
L5f58f0:steps+=14;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6248691u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6248692u);r4=p;}
r5=LD(u32,4,(24u+r4),6248693u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6248697u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6248698u);r4=p;}
r7=LD(u16,2,(2u+r0),6248699u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r1;
ST(u32,4,(20u+r4),4294967295u,6248709u);
r1=(7u+r2);
r6=(4u+r2);
if(!zf)goto L5f591d;
L5f5915:steps+=2;
r1=138u;
r6=(3u+r2);
L5f591d:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u16,2,(6u+r0+(r3<<2)),65535u,6248735u);
if((sf^of))goto L5f59ca;
L5f592c:steps+=6;
{u32 x=r0,y=(6u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r3,6248754u);
ST(u32,4,(16u+r4),r0,6248758u);
r3=1u;

L5f5940:steps+=6;
r0=r7;
r7=LD(u32,4,(16u+r4),6248770u);
r7=LD(u16,2,(0u+r7),6248774u);
{u32 x=r2,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f5953;
L5f594f:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f59bb;
L5f5953:steps+=2;
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f5961;
L5f5957:steps+=2;
{u32 x=LD(u16,2,(2676u+r5+(r0<<2)),6248791u),y=(((r2>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(2676u+r5+(r0<<2)),z,6248791u);}
goto L5f5991;
L5f5961:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f597c;
L5f5965:steps+=2;
{u32 x=r0,y=(LD(u32,4,(20u+r4),6248805u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f5973;
L5f596b:steps+=1;
{u32 x=LD(u16,2,(2676u+r5+(r0<<2)),6248811u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(2676u+r5+(r0<<2)),z,6248811u);}
L5f5973:steps+=2;
{u32 x=LD(u16,2,(2740u+r5),6248819u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(2740u+r5),z,6248819u);}
goto L5f5991;
L5f597c:steps+=2;
{u32 x=r2,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5f598a;
L5f5981:steps+=2;
{u32 x=LD(u16,2,(2744u+r5),6248833u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(2744u+r5),z,6248833u);}
goto L5f5991;
L5f598a:steps+=1;
{u32 x=LD(u16,2,(2748u+r5),6248842u),y=(((r3>>0)&65535u))&65535u,z=(x+y+0u)&65535u;cf=(((u64)x+y+0u)>>16)&1;of=((~(x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(2748u+r5),z,6248842u);}
L5f5991:steps+=4;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,6248853u);
if(!zf)goto L5f59a5;
L5f599b:steps+=3;
r1=138u;
r6=(3u+r2);
goto L5f59bb;
L5f59a5:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f59b3;
L5f59a9:steps+=3;
r1=6u;
r6=(4294967293u+r1);
goto L5f59bb;
L5f59b3:steps+=2;
r1=7u;
r6=(4294967293u+r1);
L5f59bb:steps+=3;
{u32 x=LD(u32,4,(16u+r4),6248891u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,6248891u);}
{u32 x=LD(u32,4,(24u+r4),6248896u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6248896u);}
if(!zf){if(steps>=X->end){pc=6248768u;goto out_flags;}goto L5f5940;}
L5f59ca:steps+=6;
{u32 x=LD(u32,4,r4,6248906u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6248907u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6248908u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6248909u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6248913u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f59e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6248928u:goto L5f59e0;
case 6248965u:goto L5f5a05;
case 6248973u:goto L5f5a0d;
case 6248981u:goto L5f5a15;
case 6249008u:goto L5f5a30;
case 6249037u:goto L5f5a4d;
case 6249045u:goto L5f5a55;
case 6249053u:goto L5f5a5d;
case 6249056u:goto L5f5a60;
case 6249081u:goto L5f5a79;
case 6249172u:goto L5f5ad4;
case 6249192u:goto L5f5ae8;
case 6249210u:goto L5f5afa;
case 6249215u:goto L5f5aff;
case 6249223u:goto L5f5b07;
case 6249233u:goto L5f5b11;
case 6249262u:goto L5f5b2e;
case 6249353u:goto L5f5b89;
case 6249377u:goto L5f5ba1;
case 6249389u:goto L5f5bad;
case 6249417u:goto L5f5bc9;
case 6249507u:goto L5f5c23;
case 6249530u:goto L5f5c3a;
case 6249544u:goto L5f5c48;
case 6249627u:goto L5f5c9b;
case 6249644u:goto L5f5cac;
case 6249664u:goto L5f5cc0;
case 6249681u:goto L5f5cd1;
case 6249771u:goto L5f5d2b;
case 6249794u:goto L5f5d42;
case 6249808u:goto L5f5d50;
case 6249891u:goto L5f5da3;
case 6249908u:goto L5f5db4;
case 6249925u:goto L5f5dc5;
case 6250015u:goto L5f5e1f;
case 6250038u:goto L5f5e36;
case 6250052u:goto L5f5e44;
case 6250132u:goto L5f5e94;
case 6250144u:goto L5f5ea0;
case 6250150u:goto L5f5ea6;
case 6250164u:goto L5f5eb4;
case 6250174u:goto L5f5ebe;
case 6250178u:goto L5f5ec2;
case 6250188u:goto L5f5ecc;
case 6250196u:goto L5f5ed4;
case 6250211u:goto L5f5ee3;
default:goto out_flags;}
L5f59e0:steps+=14;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6248931u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6248932u);r4=p;}
r5=LD(u16,2,(2u+r2),6248933u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6248937u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6248942u);r4=p;}
r3=r1;
ST(u32,4,(28u+r4),4294967295u,6248945u);
ST(u32,4,(20u+r4),r5,6248953u);
r1=(7u+r6);
r7=(4u+r6);
if(!zf)goto L5f5a0d;
L5f5a05:steps+=2;
r1=138u;
r7=(3u+r5);
L5f5a0d:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L5f5ee3;
L5f5a15:steps+=6;
{u32 x=r2,y=(6u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r2,6248987u);
ST(u32,4,(32u+r4),r3,6248991u);
r5=1u;
goto L5f5a30;
L5f5a30:steps+=9;
r3=LD(u32,4,(24u+r4),6249008u);
r3=LD(u16,2,(0u+r3),6249012u);
r2=LD(u32,4,(20u+r4),6249015u);
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r2,6249023u);
ST(u32,4,(20u+r4),r3,6249027u);
ST(u32,4,(16u+r4),r6,6249031u);
if(!(sf^of))goto L5f5a55;
L5f5a4d:steps+=2;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f5ed4;
L5f5a55:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L5f5aff;
L5f5a5d:steps+=1;
r1=(0u+r1);
L5f5a60:steps+=6;
r7=LD(u16,2,(2678u+r0+(r2<<2)),6249056u);
r1=LD(u32,4,(5812u+r0),6249064u);
r3=16u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f5ad4;
L5f5a79:steps+=23;
r6=LD(u16,2,(2676u+r0+(r2<<2)),6249081u);
r2=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r0),6249093u);
{u32 x=LD(u16,2,(5808u+r0),6249096u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6249096u);}
r3=LD(u8,1,(5808u+r0),6249103u);
r2=LD(u32,4,(20u+r0),6249110u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6249113u);
{u32 x=LD(u32,4,(20u+r0),6249116u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6249116u);}
r1=LD(u32,4,(20u+r0),6249119u);
r3=LD(u8,1,(5809u+r0),6249122u);
r2=LD(u32,4,(8u+r0),6249129u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6249132u);
r2=LD(u32,4,(5812u+r0),6249135u);
{u32 x=LD(u32,4,(20u+r0),6249141u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6249141u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=(4294967280u+r2+(r7<<0));
r2=LD(u32,4,(36u+r4),6249155u);
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6249159u);
r6=LD(u32,4,(16u+r4),6249166u);
goto L5f5ae8;
L5f5ad4:steps+=4;
r3=(r3&4294901760u)|((((u32)(LD(u16,2,(2676u+r0+(r2<<2)),6249172u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r3>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r3=(r3&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=LD(u16,2,(5808u+r0),6249183u),y=(((r3>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6249183u);}
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5f5ae8:steps+=4;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(5812u+r0),r1,6249194u);
ST(u32,4,(16u+r4),r6,6249200u);
if(!zf){if(steps>=X->end){pc=6249056u;goto out_flags;}goto L5f5a60;}
L5f5afa:steps+=1;
goto L5f5ea6;
L5f5aff:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f5cac;
L5f5b07:steps+=2;
{u32 x=r2,y=(LD(u32,4,(28u+r4),6249223u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f5bad;
L5f5b11:steps+=7;
r7=LD(u16,2,(2678u+r0+(r2<<2)),6249233u);
r1=LD(u32,4,(5812u+r0),6249241u);
r3=16u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r7,6249256u);
if(((sf^of)|zf))goto L5f5b89;
L5f5b2e:steps+=23;
r6=LD(u16,2,(2676u+r0+(r2<<2)),6249262u);
r7=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(8u+r0),6249274u);
{u32 x=LD(u16,2,(5808u+r0),6249277u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6249277u);}
r3=LD(u8,1,(5808u+r0),6249284u);
r7=LD(u32,4,(20u+r0),6249291u);
ST(u8,1,(0u+r1+(r7<<0)),((r3>>0)&255u),6249294u);
{u32 x=LD(u32,4,(20u+r0),6249297u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6249297u);}
r3=LD(u8,1,(5809u+r0),6249300u);
r1=LD(u32,4,(8u+r0),6249307u);
r7=LD(u32,4,(20u+r0),6249310u);
ST(u8,1,(0u+r7+(r1<<0)),((r3>>0)&255u),6249313u);
r3=LD(u32,4,(5812u+r0),6249316u);
{u32 x=LD(u32,4,(20u+r0),6249322u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6249322u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(28u+r4),6249332u);
r1=(4294967280u+r3+(r1<<0));
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6249340u);
r6=LD(u32,4,(16u+r4),6249347u);
goto L5f5ba1;
L5f5b89:steps+=5;
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(2676u+r0+(r2<<2)),6249353u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=LD(u16,2,(5808u+r0),6249364u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6249364u);}
r7=LD(u32,4,(28u+r4),6249371u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5f5ba1:steps+=3;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(5812u+r0),r1,6249379u);
ST(u32,4,(16u+r4),r6,6249385u);
L5f5bad:steps+=7;
r7=LD(u16,2,(2742u+r0),6249389u);
r1=LD(u32,4,(5812u+r0),6249396u);
r3=16u;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r7,6249411u);
if(((sf^of)|zf))goto L5f5c23;
L5f5bc9:steps+=23;
r6=LD(u16,2,(2740u+r0),6249417u);
r7=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(8u+r0),6249428u);
{u32 x=LD(u16,2,(5808u+r0),6249431u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6249431u);}
r3=LD(u8,1,(5808u+r0),6249438u);
r7=LD(u32,4,(20u+r0),6249445u);
ST(u8,1,(0u+r1+(r7<<0)),((r3>>0)&255u),6249448u);
{u32 x=LD(u32,4,(20u+r0),6249451u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6249451u);}
r3=LD(u8,1,(5809u+r0),6249454u);
r1=LD(u32,4,(8u+r0),6249461u);
r7=LD(u32,4,(20u+r0),6249464u);
ST(u8,1,(0u+r7+(r1<<0)),((r3>>0)&255u),6249467u);
r3=LD(u32,4,(5812u+r0),6249470u);
{u32 x=LD(u32,4,(20u+r0),6249476u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6249476u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(28u+r4),6249486u);
r1=(4294967280u+r3+(r1<<0));
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6249494u);
r6=LD(u32,4,(16u+r4),6249501u);
goto L5f5c3a;
L5f5c23:steps+=5;
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(2740u+r0),6249507u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=LD(u16,2,(5808u+r0),6249517u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6249517u);}
r7=LD(u32,4,(28u+r4),6249524u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5f5c3a:steps+=4;
{u32 x=r6,y=(4294967293u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(14u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(5812u+r0),r1,6249536u);
if(((sf^of)|zf))goto L5f5c9b;
L5f5c48:steps+=21;
r7=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(8u+r0),6249548u);
{u32 x=LD(u16,2,(5808u+r0),6249551u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6249551u);}
r3=LD(u8,1,(5808u+r0),6249558u);
r7=LD(u32,4,(20u+r0),6249565u);
ST(u8,1,(0u+r1+(r7<<0)),((r3>>0)&255u),6249568u);
{u32 x=LD(u32,4,(20u+r0),6249571u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6249571u);}
r3=LD(u8,1,(5809u+r0),6249574u);
r7=LD(u32,4,(20u+r0),6249581u);
r1=LD(u32,4,(8u+r0),6249584u);
ST(u8,1,(0u+r7+(r1<<0)),((r3>>0)&255u),6249587u);
r3=LD(u32,4,(5812u+r0),6249590u);
{u32 x=LD(u32,4,(20u+r0),6249596u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6249596u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=r3,y=(4294967282u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(5812u+r0),r3,6249609u);
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6249615u);
goto L5f5ea6;
L5f5c9b:steps+=4;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u16,2,(5808u+r0),6249629u),y=(((r6>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6249629u);}
{u32 x=r1,y=(2u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5f5ea0;
L5f5cac:steps+=4;
{u32 x=r6,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(5812u+r0),6249647u);
r3=16u;
if(!((sf^of)|zf))goto L5f5db4;
L5f5cc0:steps+=5;
r7=LD(u16,2,(2746u+r0),6249664u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r7,6249675u);
if(((sf^of)|zf))goto L5f5d2b;
L5f5cd1:steps+=23;
r6=LD(u16,2,(2744u+r0),6249681u);
r7=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(8u+r0),6249692u);
{u32 x=LD(u16,2,(5808u+r0),6249695u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6249695u);}
r3=LD(u8,1,(5808u+r0),6249702u);
r7=LD(u32,4,(20u+r0),6249709u);
ST(u8,1,(0u+r1+(r7<<0)),((r3>>0)&255u),6249712u);
{u32 x=LD(u32,4,(20u+r0),6249715u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6249715u);}
r3=LD(u8,1,(5809u+r0),6249718u);
r1=LD(u32,4,(8u+r0),6249725u);
r7=LD(u32,4,(20u+r0),6249728u);
ST(u8,1,(0u+r7+(r1<<0)),((r3>>0)&255u),6249731u);
r3=LD(u32,4,(5812u+r0),6249734u);
{u32 x=LD(u32,4,(20u+r0),6249740u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6249740u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(28u+r4),6249750u);
r1=(4294967280u+r3+(r1<<0));
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6249758u);
r6=LD(u32,4,(16u+r4),6249765u);
goto L5f5d42;
L5f5d2b:steps+=5;
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(2744u+r0),6249771u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=LD(u16,2,(5808u+r0),6249781u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6249781u);}
r7=LD(u32,4,(28u+r4),6249788u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5f5d42:steps+=4;
{u32 x=r6,y=(4294967293u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(5812u+r0),r1,6249800u);
if(((sf^of)|zf))goto L5f5da3;
L5f5d50:steps+=21;
r7=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(8u+r0),6249812u);
{u32 x=LD(u16,2,(5808u+r0),6249815u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6249815u);}
r3=LD(u8,1,(5808u+r0),6249822u);
r7=LD(u32,4,(20u+r0),6249829u);
ST(u8,1,(0u+r1+(r7<<0)),((r3>>0)&255u),6249832u);
{u32 x=LD(u32,4,(20u+r0),6249835u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6249835u);}
r3=LD(u8,1,(5809u+r0),6249838u);
r7=LD(u32,4,(20u+r0),6249845u);
r1=LD(u32,4,(8u+r0),6249848u);
ST(u8,1,(0u+r7+(r1<<0)),((r3>>0)&255u),6249851u);
r3=LD(u32,4,(5812u+r0),6249854u);
{u32 x=LD(u32,4,(20u+r0),6249860u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6249860u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=r3,y=(4294967283u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(5812u+r0),r3,6249873u);
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6249879u);
goto L5f5ea6;
L5f5da3:steps+=4;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u16,2,(5808u+r0),6249893u),y=(((r6>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6249893u);}
{u32 x=r1,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L5f5ea0;
L5f5db4:steps+=5;
r7=LD(u16,2,(2750u+r0),6249908u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r7,6249919u);
if(((sf^of)|zf))goto L5f5e1f;
L5f5dc5:steps+=23;
r6=LD(u16,2,(2748u+r0),6249925u);
r7=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(8u+r0),6249936u);
{u32 x=LD(u16,2,(5808u+r0),6249939u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6249939u);}
r3=LD(u8,1,(5808u+r0),6249946u);
r7=LD(u32,4,(20u+r0),6249953u);
ST(u8,1,(0u+r1+(r7<<0)),((r3>>0)&255u),6249956u);
{u32 x=LD(u32,4,(20u+r0),6249959u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6249959u);}
r3=LD(u8,1,(5809u+r0),6249962u);
r1=LD(u32,4,(8u+r0),6249969u);
r7=LD(u32,4,(20u+r0),6249972u);
ST(u8,1,(0u+r7+(r1<<0)),((r3>>0)&255u),6249975u);
r3=LD(u32,4,(5812u+r0),6249978u);
{u32 x=LD(u32,4,(20u+r0),6249984u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6249984u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(28u+r4),6249994u);
r1=(4294967280u+r3+(r1<<0));
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6250002u);
r6=LD(u32,4,(16u+r4),6250009u);
goto L5f5e36;
L5f5e1f:steps+=5;
r7=(r7&4294901760u)|((((u32)(LD(u16,2,(2748u+r0),6250015u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r7>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r7=(r7&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=LD(u16,2,(5808u+r0),6250025u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6250025u);}
r7=LD(u32,4,(28u+r4),6250032u);
{u32 x=r1,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5f5e36:steps+=4;
{u32 x=r6,y=(4294967285u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(9u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(5812u+r0),r1,6250044u);
if(((sf^of)|zf))goto L5f5e94;
L5f5e44:steps+=21;
r7=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
r1=LD(u32,4,(8u+r0),6250056u);
{u32 x=LD(u16,2,(5808u+r0),6250059u),y=(((r7>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6250059u);}
r3=LD(u8,1,(5808u+r0),6250066u);
r7=LD(u32,4,(20u+r0),6250073u);
ST(u8,1,(0u+r1+(r7<<0)),((r3>>0)&255u),6250076u);
{u32 x=LD(u32,4,(20u+r0),6250079u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6250079u);}
r3=LD(u8,1,(5809u+r0),6250082u);
r7=LD(u32,4,(20u+r0),6250089u);
r1=LD(u32,4,(8u+r0),6250092u);
ST(u8,1,(0u+r7+(r1<<0)),((r3>>0)&255u),6250095u);
r3=LD(u32,4,(5812u+r0),6250098u);
{u32 x=LD(u32,4,(20u+r0),6250104u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6250104u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=r3,y=(4294967287u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(5812u+r0),r3,6250117u);
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6250123u);
goto L5f5ea6;
L5f5e94:steps+=3;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u16,2,(5808u+r0),6250134u),y=(((r6>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6250134u);}
{u32 x=r1,y=(7u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
L5f5ea0:steps+=1;
ST(u32,4,(5812u+r0),r1,6250144u);
L5f5ea6:steps+=5;
r1=LD(u32,4,(20u+r4),6250150u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r2,6250158u);
if(!zf)goto L5f5ebe;
L5f5eb4:steps+=3;
r1=138u;
r7=(3u+r6);
goto L5f5ed4;
L5f5ebe:steps+=2;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f5ecc;
L5f5ec2:steps+=3;
r1=6u;
r7=(4294967293u+r1);
goto L5f5ed4;
L5f5ecc:steps+=2;
r1=7u;
r7=(4294967293u+r1);
L5f5ed4:steps+=3;
{u32 x=LD(u32,4,(24u+r4),6250196u),y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(24u+r4),z,6250196u);}
{u32 x=LD(u32,4,(32u+r4),6250201u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r4),z,6250201u);}
if(!zf){if(steps>=X->end){pc=6249008u;goto out_flags;}goto L5f5a30;}
L5f5ee3:steps+=6;
{u32 x=LD(u32,4,r4,6250211u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6250212u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6250213u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6250214u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6250218u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f5ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6250224u:goto L5f5ef0;
case 6250245u:goto L5f5f05;
case 6250263u:goto L5f5f17;
case 6250275u:goto L5f5f23;
case 6250288u:goto L5f5f30;
case 6250306u:goto L5f5f42;
case 6250324u:goto L5f5f54;
case 6250342u:goto L5f5f66;
case 6250360u:goto L5f5f78;
case 6250368u:goto L5f5f80;
case 6250380u:goto L5f5f8c;
case 6250395u:goto L5f5f9b;
case 6250410u:goto L5f5faa;
case 6250413u:goto L5f5fad;
default:goto out_flags;}
L5f5ef0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6250224u);r4=p;}
r6=r0;
r1=LD(u32,4,(2836u+r6),6250227u);
r0=(140u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6250239u);r4=p;}
{u32 t=6248688u,p=r4-4;ST(u32,4,p,6250245u,6250240u);r4=p;pc=t;goto out;}
L5f5f05:steps+=4;
r1=LD(u32,4,(2848u+r6),6250245u);
r0=(2432u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6250257u);r4=p;}
{u32 t=6248688u,p=r4-4;ST(u32,4,p,6250263u,6250258u);r4=p;pc=t;goto out;}
L5f5f17:steps+=3;
r0=(2856u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6250269u);r4=p;}
{u32 t=6248176u,p=r4-4;ST(u32,4,p,6250275u,6250270u);r4=p;pc=t;goto out;}
L5f5f23:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=18u;
goto L5f5f30;
L5f5f30:steps+=3;
r1=LD(u8,1,(7255356u+r0),6250288u);
{u32 x=LD(u16,2,(2678u+r6+(r1<<2)),6250295u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f5fad;
L5f5f42:steps+=3;
r2=LD(u8,1,(7255355u+r0),6250306u);
{u32 x=LD(u16,2,(2678u+r6+(r2<<2)),6250313u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f5f8c;
L5f5f54:steps+=3;
r1=LD(u8,1,(7255354u+r0),6250324u);
{u32 x=LD(u16,2,(2678u+r6+(r1<<2)),6250331u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f5f9b;
L5f5f66:steps+=3;
r2=LD(u8,1,(7255353u+r0),6250342u);
{u32 x=LD(u16,2,(2678u+r6+(r2<<2)),6250349u),y=(0u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f5faa;
L5f5f78:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of)){if(steps>=X->end){pc=6250288u;goto out_flags;}goto L5f5f30;}
L5f5f80:steps+=4;
r1=(17u+r0+(r0<<1));
{u32 x=LD(u32,4,(5792u+r6),6250372u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5792u+r6),z,6250372u);}
{u32 x=LD(u32,4,r4,6250378u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6250379u);r4+=4;goto out;}
L5f5f8c:steps+=5;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(17u+r0+(r0<<1));
{u32 x=LD(u32,4,(5792u+r6),6250387u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5792u+r6),z,6250387u);}
{u32 x=LD(u32,4,r4,6250393u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6250394u);r4+=4;goto out;}
L5f5f9b:steps+=5;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(17u+r0+(r0<<1));
{u32 x=LD(u32,4,(5792u+r6),6250402u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5792u+r6),z,6250402u);}
{u32 x=LD(u32,4,r4,6250408u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6250409u);r4+=4;goto out;}
L5f5faa:steps+=1;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L5f5fad:steps+=4;
r1=(17u+r0+(r0<<1));
{u32 x=LD(u32,4,(5792u+r6),6250417u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(5792u+r6),z,6250417u);}
{u32 x=LD(u32,4,r4,6250423u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6250424u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f5fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6250432u:goto L5f5fc0;
case 6250457u:goto L5f5fd9;
case 6250551u:goto L5f6037;
case 6250579u:goto L5f6053;
case 6250590u:goto L5f605e;
case 6250685u:goto L5f60bd;
case 6250710u:goto L5f60d6;
case 6250721u:goto L5f60e1;
case 6250812u:goto L5f613c;
case 6250833u:goto L5f6151;
case 6250843u:goto L5f615b;
case 6250848u:goto L5f6160;
case 6250866u:goto L5f6172;
case 6250958u:goto L5f61ce;
case 6250985u:goto L5f61e9;
case 6250995u:goto L5f61f3;
case 6251013u:goto L5f6205;
default:goto out_flags;}
L5f5fc0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6250432u);r4=p;}
r1=LD(u32,4,(5812u+r0),6250433u);
{u32 x=r1,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6250442u);r4=p;}
r3=LD(u32,4,(20u+r4),6250443u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6250447u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6250448u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6250449u);r4=p;}
r5=1u;
if(((sf^of)|zf))goto L5f6037;
L5f5fd9:steps+=24;
r6=LD(u32,4,(24u+r4),6250457u);
{u32 x=r6,y=(4294967039u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(20u+r0),6250471u);
{u32 x=LD(u16,2,(5808u+r0),6250474u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6250474u);}
r3=LD(u8,1,(5808u+r0),6250481u);
r2=LD(u32,4,(8u+r0),6250488u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6250491u);
{u32 x=LD(u32,4,(20u+r0),6250494u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6250494u);}
r3=LD(u8,1,(5809u+r0),6250497u);
r1=LD(u32,4,(20u+r0),6250504u);
r2=LD(u32,4,(8u+r0),6250507u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6250510u);
r2=LD(u32,4,(5812u+r0),6250513u);
{u32 x=LD(u32,4,(20u+r0),6250519u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6250519u);}
r3=LD(u32,4,(32u+r4),6250522u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=r2,y=(4294967285u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(5812u+r0),r2,6250536u);
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6250542u);
goto L5f6053;
L5f6037:steps+=6;
r2=LD(u32,4,(24u+r4),6250551u);
{u32 x=r2,y=(4294967039u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u16,2,(5808u+r0),6250563u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6250563u);}
{u32 x=r1,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(5812u+r0),r1,6250573u);
L5f6053:steps+=3;
r1=LD(u32,4,(5812u+r0),6250579u);
{u32 x=r1,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f60bd;
L5f605e:steps+=25;
r6=LD(u32,4,(28u+r4),6250590u);
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(20u+r0),6250601u);
ST(u32,4,(16u+r4),r3,6250604u);
{u32 x=LD(u16,2,(5808u+r0),6250608u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6250608u);}
r3=LD(u8,1,(5808u+r0),6250615u);
r2=LD(u32,4,(8u+r0),6250622u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6250625u);
{u32 x=LD(u32,4,(20u+r0),6250628u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6250628u);}
r3=LD(u8,1,(5809u+r0),6250631u);
r1=LD(u32,4,(20u+r0),6250638u);
r2=LD(u32,4,(8u+r0),6250641u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6250644u);
r2=LD(u32,4,(5812u+r0),6250647u);
{u32 x=LD(u32,4,(20u+r0),6250653u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6250653u);}
r3=LD(u32,4,(16u+r4),6250656u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=r2,y=(4294967285u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(5812u+r0),r2,6250670u);
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6250676u);
goto L5f60d6;
L5f60bd:steps+=6;
r2=LD(u32,4,(28u+r4),6250685u);
{u32 x=r2,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u16,2,(5808u+r0),6250694u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6250694u);}
{u32 x=r1,y=(5u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(5812u+r0),r1,6250704u);
L5f60d6:steps+=3;
r1=LD(u32,4,(5812u+r0),6250710u);
{u32 x=r1,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f613c;
L5f60e1:steps+=24;
r6=(4294967292u+r3);
r2=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(20u+r0),6250728u);
ST(u32,4,(16u+r4),r3,6250731u);
{u32 x=LD(u16,2,(5808u+r0),6250735u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6250735u);}
r3=LD(u8,1,(5808u+r0),6250742u);
r2=LD(u32,4,(8u+r0),6250749u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6250752u);
{u32 x=LD(u32,4,(20u+r0),6250755u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6250755u);}
r3=LD(u8,1,(5809u+r0),6250758u);
r1=LD(u32,4,(20u+r0),6250765u);
r2=LD(u32,4,(8u+r0),6250768u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6250771u);
r2=LD(u32,4,(5812u+r0),6250774u);
{u32 x=LD(u32,4,(20u+r0),6250780u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6250780u);}
r3=LD(u32,4,(16u+r4),6250783u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=r2,y=(4294967284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(5812u+r0),r2,6250797u);
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6250803u);
goto L5f6151;
L5f613c:steps+=5;
r2=(4294967292u+r3);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u16,2,(5808u+r0),6250817u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6250817u);}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(5812u+r0),r1,6250827u);
L5f6151:steps+=3;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f61f3;
L5f615b:steps+=1;
goto L5f6160;
L5f6160:steps+=4;
r1=LD(u32,4,(5812u+r0),6250848u);
{u32 x=r1,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u8,1,(7255356u+r7),6250857u);
if(((sf^of)|zf))goto L5f61ce;
L5f6172:steps+=23;
r6=LD(u16,2,(2678u+r0+(r2<<2)),6250866u);
r2=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(20u+r0),6250878u);
{u32 x=LD(u16,2,(5808u+r0),6250881u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6250881u);}
r3=LD(u8,1,(5808u+r0),6250888u);
r2=LD(u32,4,(8u+r0),6250895u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6250898u);
{u32 x=LD(u32,4,(20u+r0),6250901u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6250901u);}
r3=LD(u8,1,(5809u+r0),6250904u);
r1=LD(u32,4,(20u+r0),6250911u);
r2=LD(u32,4,(8u+r0),6250914u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6250917u);
r2=LD(u32,4,(5812u+r0),6250920u);
{u32 x=LD(u32,4,(20u+r0),6250926u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6250926u);}
r3=LD(u32,4,(32u+r4),6250929u);
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=r2,y=(4294967283u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(5812u+r0),r2,6250943u);
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6250949u);
goto L5f61e9;
L5f61ce:steps+=5;
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(2678u+r0+(r2<<2)),6250958u)))<<0)&65535u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&65535u);u32 z=(x<<k)&65535u;cf=((x<<(k-1))>>15)&1;if(k==1)of=((z^x)>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=LD(u16,2,(5808u+r0),6250969u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6250969u);}
{u32 x=r1,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(5812u+r0),r1,6250979u);
L5f61e9:steps+=3;
{u32 x=r7,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=6250848u;goto out_flags;}goto L5f6160;}
L5f61f3:steps+=4;
r1=LD(u32,4,(24u+r4),6250995u);
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(140u+r0);
{u32 t=6248928u,p=r4-4;ST(u32,4,p,6251013u,6251008u);r4=p;pc=t;goto out;}
L5f6205:steps+=9;
r1=LD(u32,4,(28u+r4),6251013u);
{u32 x=LD(u32,4,r4,6251017u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6251018u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6251019u);r4+=4;r5=x;}
{u32 x=r1,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(2432u+r0);
{u32 x=LD(u32,4,r4,6251029u);r4+=4;r3=x;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=6248928u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f6220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6251040u:goto L5f6220;
case 6251054u:goto L5f622e;
case 6251150u:goto L5f628e;
default:goto out_flags;}
L5f6220:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6251040u);r4=p;}
r6=r1;
r1=LD(u32,4,(5812u+r0),6251043u);
{u32 x=r1,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5f628e;
L5f622e:steps+=26;
r2=r6;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r0),6251058u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6251061u);r4=p;}
{u32 x=LD(u16,2,(5808u+r0),6251062u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6251062u);}
r3=LD(u8,1,(5808u+r0),6251069u);
r2=LD(u32,4,(20u+r0),6251076u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6251079u);
{u32 x=LD(u32,4,(20u+r0),6251082u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6251082u);}
r3=LD(u8,1,(5809u+r0),6251086u);
r1=LD(u32,4,(20u+r0),6251093u);
r2=LD(u32,4,(8u+r0),6251096u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6251099u);
r2=LD(u32,4,(5812u+r0),6251102u);
{u32 x=LD(u32,4,(20u+r0),6251108u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r0),z,6251108u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r6>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r6=(r6&4294901760u)|((((u32)(z))<<0)&65535u);}}
r1=LD(u32,4,(16u+r4),6251119u);
{u32 x=r2,y=(4294967283u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,6251126u);r4+=4;r3=x;}
ST(u16,2,(5808u+r0),((r6>>0)&65535u),6251127u);
ST(u32,4,(5812u+r0),r2,6251134u);
r2=LD(u32,4,(8u+r4),6251140u);
{u32 x=LD(u32,4,r4,6251144u);r4+=4;r6=x;}
{pc=6253024u;goto out_flags;}
L5f628e:steps+=8;
r2=LD(u32,4,(8u+r4),6251150u);
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=LD(u16,2,(5808u+r0),6251156u),y=(((r6>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r0),z,6251156u);}
{u32 x=r1,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(5812u+r0),r1,6251166u);
r1=LD(u32,4,(12u+r4),6251172u);
{u32 x=LD(u32,4,r4,6251176u);r4+=4;r6=x;}
{pc=6253024u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5f62b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6251184u:goto L5f62b0;
case 6251210u:goto L5f62ca;
case 6251216u:goto L5f62d0;
case 6251221u:goto L5f62d5;
case 6251233u:goto L5f62e1;
case 6251245u:goto L5f62ed;
case 6251255u:goto L5f62f7;
case 6251287u:goto L5f6317;
case 6251289u:goto L5f6319;
case 6251292u:goto L5f631c;
case 6251294u:goto L5f631e;
case 6251301u:goto L5f6325;
case 6251305u:goto L5f6329;
case 6251316u:goto L5f6334;
case 6251324u:goto L5f633c;
case 6251338u:goto L5f634a;
case 6251346u:goto L5f6352;
case 6251431u:goto L5f63a7;
case 6251449u:goto L5f63b9;
case 6251466u:goto L5f63ca;
case 6251474u:goto L5f63d2;
case 6251487u:goto L5f63df;
case 6251567u:goto L5f642f;
case 6251585u:goto L5f6441;
case 6251618u:goto L5f6462;
case 6251639u:goto L5f6477;
case 6251642u:goto L5f647a;
case 6251649u:goto L5f6481;
case 6251653u:goto L5f6485;
case 6251666u:goto L5f6492;
default:goto out_flags;}
L5f62b0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6251184u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6251185u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6251186u);r4=p;}
r5=LD(u32,4,(16u+r4),6251187u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6251191u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(124u+r6),6251194u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=r0;
ST(u32,4,(12u+r4),0u,6251200u);
if(((sf^of)|zf))goto L5f6319;
L5f62ca:steps+=2;
{u32 x=LD(u8,1,(28u+r6),6251210u),y=(2u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5f62d5;
L5f62d0:steps+=1;
{u32 t=6252720u,p=r4-4;ST(u32,4,p,6251221u,6251216u);r4=p;pc=t;goto out;}
L5f62d5:steps+=3;
r0=(2832u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6251227u);r4=p;}
{u32 t=6248176u,p=r4-4;ST(u32,4,p,6251233u,6251228u);r4=p;pc=t;goto out;}
L5f62e1:steps+=3;
r1=(2844u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6251239u);r4=p;}
{u32 t=6248176u,p=r4-4;ST(u32,4,p,6251245u,6251240u);r4=p;pc=t;goto out;}
L5f62ed:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 t=6250224u,p=r4-4;ST(u32,4,p,6251255u,6251250u);r4=p;pc=t;goto out;}
L5f62f7:steps+=9;
r2=LD(u32,4,(5792u+r6),6251255u);
r1=LD(u32,4,(5796u+r6),6251261u);
{u32 x=r2,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(3u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 k=(3u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r0,6251281u);
if(!(cf|zf))goto L5f631e;
L5f6317:steps+=1;
goto L5f631c;
L5f6319:steps+=1;
r1=(5u+r3);
L5f631c:steps+=1;
r2=r1;
L5f631e:steps+=3;
r0=(4u+r3);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5f633c;
L5f6325:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f633c;
L5f6329:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6251305u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6251306u);r4=p;}
r1=r7;
r0=r6;
{u32 t=6251040u,p=r4-4;ST(u32,4,p,6251316u,6251311u);r4=p;pc=t;goto out;}
L5f6334:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5f647a;
L5f633c:steps+=3;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(5812u+r6),6251326u);
if(!zf)goto L5f63d2;
L5f634a:steps+=3;
{u32 x=r1,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(2u+r7);
if(((sf^of)|zf))goto L5f63a7;
L5f6352:steps+=22;
r2=r0;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=LD(u32,4,(8u+r6),6251350u);
r5=1u;
{u32 x=LD(u16,2,(5808u+r6),6251358u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r6),z,6251358u);}
r3=LD(u8,1,(5808u+r6),6251365u);
r2=LD(u32,4,(20u+r6),6251372u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6251375u);
{u32 x=LD(u32,4,(20u+r6),6251378u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6251378u);}
r3=LD(u8,1,(5809u+r6),6251381u);
r1=LD(u32,4,(20u+r6),6251388u);
r2=LD(u32,4,(8u+r6),6251391u);
ST(u8,1,(0u+r1+(r2<<0)),((r3>>0)&255u),6251394u);
r2=LD(u32,4,(5812u+r6),6251397u);
{u32 x=LD(u32,4,(20u+r6),6251403u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6251403u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r0>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r0=(r0&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=r2,y=(4294967283u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(5812u+r6),r2,6251416u);
ST(u16,2,(5808u+r6),((r0>>0)&65535u),6251422u);
goto L5f63b9;
L5f63a7:steps+=4;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u16,2,(5808u+r6),6251433u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r6),z,6251433u);}
{u32 x=r1,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(5812u+r6),r1,6251443u);
L5f63b9:steps+=4;
{u32 x=7260424u,p=r4-4;ST(u32,4,p,x,6251449u);r4=p;}
{u32 x=7259272u,p=r4-4;ST(u32,4,p,x,6251454u);r4=p;}
r0=r6;
{u32 t=6251680u,p=r4-4;ST(u32,4,p,6251466u,6251461u);r4=p;pc=t;goto out;}
L5f63ca:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5f647a;
L5f63d2:steps+=4;
{u32 x=r1,y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=1u;
r2=(4u+r7);
if(((sf^of)|zf))goto L5f642f;
L5f63df:steps+=21;
r0=r2;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r1=LD(u32,4,(8u+r6),6251491u);
{u32 x=LD(u16,2,(5808u+r6),6251494u),y=(((r0>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r6),z,6251494u);}
r3=LD(u8,1,(5808u+r6),6251501u);
r0=LD(u32,4,(20u+r6),6251508u);
ST(u8,1,(0u+r1+(r0<<0)),((r3>>0)&255u),6251511u);
{u32 x=LD(u32,4,(20u+r6),6251514u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6251514u);}
r3=LD(u8,1,(5809u+r6),6251517u);
r1=LD(u32,4,(20u+r6),6251524u);
r0=LD(u32,4,(8u+r6),6251527u);
ST(u8,1,(0u+r1+(r0<<0)),((r3>>0)&255u),6251530u);
r3=LD(u32,4,(5812u+r6),6251533u);
{u32 x=LD(u32,4,(20u+r6),6251539u),y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(20u+r6),z,6251539u);}
r1=(r1&4294967040u)|((((u32)(16u))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=((r2>>0)&65535u);u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>15)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);r2=(r2&4294901760u)|((((u32)(z))<<0)&65535u);}}
{u32 x=r3,y=(4294967283u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(5812u+r6),r3,6251552u);
ST(u16,2,(5808u+r6),((r2>>0)&65535u),6251558u);
goto L5f6441;
L5f642f:steps+=4;
{u32 k=(((r1>>0)&255u))&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=LD(u16,2,(5808u+r6),6251569u),y=(((r2>>0)&65535u))&65535u,z=(x|y)&65535u;cf=of=af=0;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);ST(u16,2,(5808u+r6),z,6251569u);}
{u32 x=r1,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(5812u+r6),r1,6251579u);
L5f6441:steps+=11;
r0=LD(u32,4,(12u+r4),6251585u);
r1=LD(u32,4,(2848u+r6),6251589u);
r2=LD(u32,4,(2836u+r6),6251595u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6251604u);r4=p;}
{u32 x=r1,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6251607u);r4=p;}
{u32 x=r2,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6251610u);r4=p;}
r0=r6;
{u32 t=6250432u,p=r4-4;ST(u32,4,p,6251618u,6251613u);r4=p;pc=t;goto out;}
L5f6462:steps+=6;
r0=(2432u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6251624u);r4=p;}
r1=(140u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6251631u);r4=p;}
r0=r6;
{u32 t=6251680u,p=r4-4;ST(u32,4,p,6251639u,6251634u);r4=p;pc=t;goto out;}
L5f6477:steps+=1;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5f647a:steps+=2;
r2=r6;
{u32 t=6247184u,p=r4-4;ST(u32,4,p,6251649u,6251644u);r4=p;pc=t;goto out;}
L5f6481:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5f6492;
L5f6485:steps+=6;
r0=r6;
{u32 x=LD(u32,4,r4,6251655u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6251656u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6251657u);r4+=4;r3=x;}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=6252896u;goto out_flags;}
L5f6492:steps+=5;
{u32 x=LD(u32,4,r4,6251666u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6251667u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6251668u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,6251669u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6251670u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
