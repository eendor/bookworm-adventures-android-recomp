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
u32 a1_f477a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4684400u:goto L477a70;
case 4684462u:goto L477aae;
case 4684524u:goto L477aec;
case 4684574u:goto L477b1e;
case 4684584u:goto L477b28;
case 4684594u:goto L477b32;
case 4684597u:goto L477b35;
default:goto out_flags;}
L477a70:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4684400u);r4=p;}
{u32 x=7834248u,p=r4-4;ST(u32,4,p,x,4684402u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4684407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4684413u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4684414u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4684415u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4684416u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4684417u);r4=p;}
r0=LD(u32,4,(8474856u),4684418u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4684425u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4684430u);
r5=LD(u32,4,(36u+r4),4684436u);
r6=r1;
r3=r2;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4684444u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4684446u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4684448u);r4=p;}
ST(u32,4,(40u+r4),0u,4684449u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4684462u,4684457u);r4=p;pc=t;goto out;}
L477aae:steps+=19;
r0=LD(u32,4,(28u+r7),4684462u);
ST(u32,4,(28u+r6),r0,4684465u);
r1=LD(u32,4,(32u+r7),4684468u);
ST(u32,4,(32u+r6),r1,4684471u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r7),4684474u)))<<0)&255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4684477u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(36u+r6),((r2>>0)&255u),4684481u);
r6=r4;
ST(u32,4,(60u+r4),r4,4684486u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4684490u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4684492u);r4=p;}
r0=(92u+r4);
ST(u32,4,(24u+r6),15u,4684498u);
ST(u32,4,(20u+r6),0u,4684505u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4684512u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,4684515u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4684524u,4684519u);r4=p;pc=t;goto out;}
L477aec:steps+=17;
r1=LD(u32,4,(112u+r4),4684524u);
ST(u32,4,(28u+r6),r1,4684528u);
r2=LD(u32,4,(116u+r4),4684531u);
ST(u32,4,(32u+r6),r2,4684535u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(120u+r4),4684538u)))<<0)&255u);
ST(u8,1,(36u+r6),((r0>>0)&255u),4684542u);
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4684552u;if(X->exec(X->cpu,2,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4684552u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4684564u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r7;
{u32 t=4676144u,p=r4-4;ST(u32,4,p,4684574u,4684569u);r4=p;pc=t;goto out;}
L477b1e:steps+=3;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(64u+r4),4684577u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L477b35;
L477b28:steps+=3;
r2=LD(u32,4,(44u+r4),4684584u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4684588u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4684594u,4684589u);r4=p;pc=t;goto out;}
L477b32:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L477b35:steps+=8;
r1=LD(u32,4,(20u+r4),4684597u);
ST(u32,4,(0u+X->fs),r1,4684601u);
{u32 x=LD(u32,4,r4,4684608u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4684609u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4684610u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4684611u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4684615u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f477b50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4684624u:goto L477b50;
case 4684686u:goto L477b8e;
case 4684748u:goto L477bcc;
case 4684798u:goto L477bfe;
case 4684808u:goto L477c08;
case 4684818u:goto L477c12;
case 4684821u:goto L477c15;
default:goto out_flags;}
L477b50:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4684624u);r4=p;}
{u32 x=7834200u,p=r4-4;ST(u32,4,p,x,4684626u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4684631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4684637u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4684638u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4684639u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4684640u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4684641u);r4=p;}
r0=LD(u32,4,(8474856u),4684642u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4684649u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4684654u);
r5=LD(u32,4,(36u+r4),4684660u);
r6=r1;
r3=r2;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4684668u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4684670u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4684672u);r4=p;}
ST(u32,4,(40u+r4),0u,4684673u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4684686u,4684681u);r4=p;pc=t;goto out;}
L477b8e:steps+=19;
r0=LD(u32,4,(28u+r7),4684686u);
ST(u32,4,(28u+r6),r0,4684689u);
r1=LD(u32,4,(32u+r7),4684692u);
ST(u32,4,(32u+r6),r1,4684695u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r7),4684698u)))<<0)&255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4684701u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(36u+r6),((r2>>0)&255u),4684705u);
r6=r4;
ST(u32,4,(60u+r4),r4,4684710u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4684714u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4684716u);r4=p;}
r0=(92u+r4);
ST(u32,4,(24u+r6),15u,4684722u);
ST(u32,4,(20u+r6),0u,4684729u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4684736u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,4684739u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4684748u,4684743u);r4=p;pc=t;goto out;}
L477bcc:steps+=17;
r1=LD(u32,4,(112u+r4),4684748u);
ST(u32,4,(28u+r6),r1,4684752u);
r2=LD(u32,4,(116u+r4),4684755u);
ST(u32,4,(32u+r6),r2,4684759u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(120u+r4),4684762u)))<<0)&255u);
ST(u8,1,(36u+r6),((r0>>0)&255u),4684766u);
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4684776u;if(X->exec(X->cpu,2,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4684776u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4684788u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r7;
{u32 t=4676896u,p=r4-4;ST(u32,4,p,4684798u,4684793u);r4=p;pc=t;goto out;}
L477bfe:steps+=3;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(64u+r4),4684801u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L477c15;
L477c08:steps+=3;
r2=LD(u32,4,(44u+r4),4684808u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4684812u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4684818u,4684813u);r4=p;pc=t;goto out;}
L477c12:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L477c15:steps+=8;
r1=LD(u32,4,(20u+r4),4684821u);
ST(u32,4,(0u+X->fs),r1,4684825u);
{u32 x=LD(u32,4,r4,4684832u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4684833u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4684834u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4684835u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4684839u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f477c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4684848u:goto L477c30;
case 4684910u:goto L477c6e;
case 4684972u:goto L477cac;
case 4685022u:goto L477cde;
case 4685032u:goto L477ce8;
case 4685042u:goto L477cf2;
case 4685045u:goto L477cf5;
default:goto out_flags;}
L477c30:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4684848u);r4=p;}
{u32 x=7834152u,p=r4-4;ST(u32,4,p,x,4684850u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4684855u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4684861u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4684862u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4684863u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4684864u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4684865u);r4=p;}
r0=LD(u32,4,(8474856u),4684866u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4684873u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,4684878u);
r5=LD(u32,4,(36u+r4),4684884u);
r6=r1;
r3=r2;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4684892u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4684894u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4684896u);r4=p;}
ST(u32,4,(40u+r4),0u,4684897u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4684910u,4684905u);r4=p;pc=t;goto out;}
L477c6e:steps+=19;
r0=LD(u32,4,(28u+r7),4684910u);
ST(u32,4,(28u+r6),r0,4684913u);
r1=LD(u32,4,(32u+r7),4684916u);
ST(u32,4,(32u+r6),r1,4684919u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r7),4684922u)))<<0)&255u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4684925u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(36u+r6),((r2>>0)&255u),4684929u);
r6=r4;
ST(u32,4,(60u+r4),r4,4684934u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4684938u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4684940u);r4=p;}
r0=(92u+r4);
ST(u32,4,(24u+r6),15u,4684946u);
ST(u32,4,(20u+r6),0u,4684953u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4684960u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,4684963u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4684972u,4684967u);r4=p;pc=t;goto out;}
L477cac:steps+=17;
r1=LD(u32,4,(112u+r4),4684972u);
ST(u32,4,(28u+r6),r1,4684976u);
r2=LD(u32,4,(116u+r4),4684979u);
ST(u32,4,(32u+r6),r2,4684983u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(120u+r4),4684986u)))<<0)&255u);
ST(u8,1,(36u+r6),((r0>>0)&255u),4684990u);
{u32 x=r5,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4685000u;if(X->exec(X->cpu,2,1447403978752ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4685000u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4685012u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r3=r7;
{u32 t=4677648u,p=r4-4;ST(u32,4,p,4685022u,4685017u);r4=p;pc=t;goto out;}
L477cde:steps+=3;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(64u+r4),4685025u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L477cf5;
L477ce8:steps+=3;
r2=LD(u32,4,(44u+r4),4685032u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4685036u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4685042u,4685037u);r4=p;pc=t;goto out;}
L477cf2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L477cf5:steps+=8;
r1=LD(u32,4,(20u+r4),4685045u);
ST(u32,4,(0u+X->fs),r1,4685049u);
{u32 x=LD(u32,4,r4,4685056u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4685057u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4685058u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4685059u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4685063u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f477d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4685072u:goto L477d10;
case 4685104u:goto L477d30;
case 4685153u:goto L477d61;
case 4685181u:goto L477d7d;
case 4685196u:goto L477d8c;
case 4685206u:goto L477d96;
case 4685216u:goto L477da0;
case 4685219u:goto L477da3;
case 4685238u:goto L477db6;
case 4685248u:goto L477dc0;
case 4685251u:goto L477dc3;
case 4685261u:goto L477dcd;
case 4685268u:goto L477dd4;
case 4685274u:goto L477dda;
case 4685278u:goto L477dde;
case 4685280u:goto L477de0;
case 4685286u:goto L477de6;
case 4685292u:goto L477dec;
case 4685300u:goto L477df4;
case 4685312u:goto L477e00;
case 4685324u:goto L477e0c;
case 4685331u:goto L477e13;
case 4685344u:goto L477e20;
case 4685352u:goto L477e28;
case 4685363u:goto L477e33;
case 4685376u:goto L477e40;
case 4685392u:goto L477e50;
default:goto out_flags;}
L477d10:steps+=2;
r0=LD(u32,4,(0u+r1),4685072u);
{pc=LD(u32,4,(280u+r0),4685074u);if(steps>=X->end)goto out_flags;goto dispatch;}
L477d30:steps+=14;
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(60u+r4),4685107u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4685111u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4685112u);r4=p;}
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4685113u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=15u;
{u32 x=8058552u,p=r4-4;ST(u32,4,p,x,4685122u);r4=p;}
r1=(44u+r4);
ST(u32,4,(8542868u),r0,4685131u);
ST(u32,4,(68u+r4),r6,4685136u);
ST(u32,4,(64u+r4),r3,4685140u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4685144u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4685153u,4685148u);r4=p;pc=t;goto out;}
L477d61:steps+=7;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4685153u);r4=p;}
{u32 x=8058572u,p=r4-4;ST(u32,4,p,x,4685155u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),r6,4685164u);
ST(u32,4,(36u+r4),r3,4685168u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4685172u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4685181u,4685176u);r4=p;pc=t;goto out;}
L477d7d:steps+=5;
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4685185u);r4=p;}
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4685190u);r4=p;}
{u32 t=6985840u,p=r4-4;ST(u32,4,p,4685196u,4685191u);r4=p;pc=t;goto out;}
L477d8c:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(32u+r4),4685199u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L477da3;
L477d96:steps+=3;
r0=LD(u32,4,(12u+r4),4685206u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4685210u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4685216u,4685211u);r4=p;pc=t;goto out;}
L477da0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L477da3:steps+=5;
{u32 x=LD(u32,4,(60u+r4),4685219u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r6,4685224u);
ST(u32,4,(28u+r4),r3,4685228u);
ST(u8,1,(12u+r4),((r3>>0)&255u),4685232u);
if(cf)goto L477dc3;
L477db6:steps+=3;
r1=LD(u32,4,(40u+r4),4685238u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4685242u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4685248u,4685243u);r4=p;pc=t;goto out;}
L477dc0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L477dc3:steps+=2;
{u32 x=2440u,p=r4-4;ST(u32,4,p,x,4685251u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4685261u,4685256u);r4=p;pc=t;goto out;}
L477dcd:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L477dde;
L477dd4:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4685268u);r4=p;}
{u32 t=4469568u,p=r4-4;ST(u32,4,p,4685274u,4685269u);r4=p;pc=t;goto out;}
L477dda:steps+=2;
r6=r0;
goto L477de0;
L477dde:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L477de0:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4685280u);r4=p;}
{u32 t=7562046u,p=r4-4;ST(u32,4,p,4685286u,4685281u);r4=p;pc=t;goto out;}
L477de6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4685286u);r4=p;}
{u32 t=7556944u,p=r4-4;ST(u32,4,p,4685292u,4685287u);r4=p;pc=t;goto out;}
L477dec:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 t=5897392u,p=r4-4;ST(u32,4,p,4685300u,4685295u);r4=p;pc=t;goto out;}
L477df4:steps+=4;
r2=LD(u32,4,(0u+r6),4685300u);
r0=LD(u32,4,(196u+r2),4685302u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4685312u,4685310u);r4=p;pc=t;goto out;}
L477e00:steps+=4;
{u32 x=LD(u8,1,(1277u+r6),4685312u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r6),4685318u);
r1=r6;
if(zf)goto L477e20;
L477e0c:steps+=3;
r0=LD(u32,4,(68u+r2),4685324u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4685327u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4685331u,4685329u);r4=p;pc=t;goto out;}
L477e13:steps+=5;
{u32 x=LD(u32,4,r4,4685331u);r4+=4;r6=x;}
r0=1u;
{u32 x=LD(u32,4,r4,4685337u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4685341u);r4+=20;goto out;}
L477e20:steps+=2;
r0=LD(u32,4,(192u+r2),4685344u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4685352u,4685350u);r4=p;pc=t;goto out;}
L477e28:steps+=5;
r2=LD(u32,4,(0u+r6),4685352u);
r0=LD(u32,4,(68u+r2),4685354u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4685357u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4685363u,4685361u);r4=p;pc=t;goto out;}
L477e33:steps+=5;
{u32 x=LD(u32,4,r4,4685363u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4685366u);r4+=4;r3=x;}
{u32 x=r4,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4685370u);r4+=20;goto out;}
L477e40:steps+=1;
{pc=LD(u32,4,r4,4685376u);r4+=12;goto out;}
L477e50:steps+=1;
{pc=LD(u32,4,r4,4685392u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f477e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4685408u:goto L477e60;
default:goto out_flags;}
L477e60:steps+=2;
r0=LD(u32,4,(1988u+r0),4685408u);
{pc=LD(u32,4,r4,4685414u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f477eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4685488u:goto L477eb0;
default:goto out_flags;}
L477eb0:steps+=2;
r0=LD(u32,4,(2296u+r0),4685488u);
{pc=LD(u32,4,r4,4685494u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f477ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4685504u:goto L477ec0;
default:goto out_flags;}
L477ec0:steps+=2;
ST(u32,4,(432u+r0),r1,4685504u);
{pc=LD(u32,4,r4,4685510u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f477ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4685520u:goto L477ed0;
default:goto out_flags;}
L477ed0:steps+=2;
ST(u8,1,(428u+r0),0u,4685520u);
{pc=LD(u32,4,r4,4685527u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f477ee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4685536u:goto L477ee0;
case 4685565u:goto L477efd;
case 4685570u:goto L477f02;
case 4685578u:goto L477f0a;
case 4685583u:goto L477f0f;
case 4685597u:goto L477f1d;
case 4685618u:goto L477f32;
default:goto out_flags;}
L477ee0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4685536u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4685545u);r4=p;}
r3=LD(u32,4,(8u+r5),4685546u);
{u32 x=r3,y=(384u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4685555u);r4=p;}
r6=LD(u32,4,(8u+r3),4685556u);
{u32 x=LD(u32,4,(4u+r3),4685559u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4685562u);r4=p;}
if((cf|zf))goto L477f02;
L477efd:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4685570u,4685565u);r4=p;pc=t;goto out;}
L477f02:steps+=3;
r7=LD(u32,4,(4u+r3),4685570u);
{u32 x=r7,y=(LD(u32,4,(8u+r3),4685573u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L477f0f;
L477f0a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4685583u,4685578u);r4=p;pc=t;goto out;}
L477f0f:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4685583u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4685584u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4685585u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4685586u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4685591u);r4=p;}
{u32 t=4216880u,p=r4-4;ST(u32,4,p,4685597u,4685592u);r4=p;pc=t;goto out;}
L477f1d:steps+=5;
r1=LD(u32,4,(8u+r5),4685597u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4685600u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4685602u);r4=p;}
{u32 x=r1,y=(400u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4685618u,4685613u);r4=p;pc=t;goto out;}
L477f32:steps+=6;
{u32 x=LD(u32,4,r4,4685618u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4685619u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4685620u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4685623u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4685624u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f477f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4685632u:goto L477f40;
case 4685642u:goto L477f4a;
case 4685643u:goto L477f4b;
default:goto out_flags;}
L477f40:steps+=3;
r0=LD(u32,4,(388u+r1),4685632u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L477f4b;
L477f4a:steps+=1;
{pc=LD(u32,4,r4,4685642u);r4+=4;goto out;}
L477f4b:steps+=10;
r1=LD(u32,4,(392u+r1),4685643u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4685656u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4685656u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4685670u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f477f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4685680u:goto L477f70;
case 4685737u:goto L477fa9;
case 4685768u:goto L477fc8;
case 4685778u:goto L477fd2;
case 4685809u:goto L477ff1;
case 4685814u:goto L477ff6;
case 4685834u:goto L47800a;
case 4685866u:goto L47802a;
case 4685887u:goto L47803f;
case 4685917u:goto L47805d;
case 4685925u:goto L478065;
case 4685932u:goto L47806c;
case 4685942u:goto L478076;
case 4685945u:goto L478079;
case 4685983u:goto L47809f;
default:goto out_flags;}
L477f70:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4685680u);r4=p;}
{u32 x=7810121u,p=r4-4;ST(u32,4,p,x,4685682u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4685687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4685693u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4685697u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4685698u);r4=p;}
r0=LD(u32,4,(8474856u),4685699u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4685706u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4685711u);
r5=LD(u32,4,(56u+r4),4685717u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(56u+r4),r3,4685723u);
r0=LD(u32,4,(388u+r6),4685727u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47800a;
L477fa9:steps+=11;
r1=LD(u32,4,(392u+r6),4685737u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4685750u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4685750u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47800a;
L477fc8:steps+=3;
r0=LD(u32,4,(388u+r6),4685768u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L477ff1;
L477fd2:steps+=11;
r1=LD(u32,4,(392u+r6),4685778u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4685791u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4685791u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L477ff6;
L477ff1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4685814u,4685809u);r4=p;pc=t;goto out;}
L477ff6:steps+=5;
r1=LD(u32,4,(388u+r6),4685814u);
r0=(0u+(r7<<3));
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r1+(r0<<2));
goto L47803f;
L47800a:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4685834u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4685836u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,4685845u);
ST(u32,4,(40u+r4),r3,4685853u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4685857u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4685866u,4685861u);r4=p;pc=t;goto out;}
L47802a:steps+=4;
r3=1u;
ST(u32,4,(48u+r4),0u,4685871u);
r0=(12u+r4);
ST(u32,4,(56u+r4),r3,4685883u);
L47803f:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4685887u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4685889u);r4=p;}
ST(u32,4,(24u+r5),15u,4685891u);
ST(u32,4,(20u+r5),0u,4685898u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4685905u);r4=p;}
r1=r5;
ST(u8,1,(4u+r5),0u,4685908u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4685917u,4685912u);r4=p;pc=t;goto out;}
L47805d:steps+=3;
{u32 x=r3,y=(2u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478079;
L478065:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4685925u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L478079;
L47806c:steps+=3;
r2=LD(u32,4,(16u+r4),4685932u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4685936u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4685942u,4685937u);r4=p;pc=t;goto out;}
L478076:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L478079:steps+=8;
r0=r5;
r1=LD(u32,4,(40u+r4),4685947u);
ST(u32,4,(0u+X->fs),r1,4685951u);
{u32 x=LD(u32,4,r4,4685958u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4685959u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4685960u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4685964u);r4+=8;goto out;}
L47809f:steps+=1;
{pc=LD(u32,4,r4,4685983u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4780a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4685984u:goto L4780a0;
case 4686123u:goto L47812b;
case 4686130u:goto L478132;
case 4686139u:goto L47813b;
case 4686158u:goto L47814e;
case 4686164u:goto L478154;
case 4686166u:goto L478156;
case 4686168u:goto L478158;
case 4686189u:goto L47816d;
case 4686202u:goto L47817a;
case 4686232u:goto L478198;
case 4686241u:goto L4781a1;
case 4686252u:goto L4781ac;
case 4686269u:goto L4781bd;
case 4686285u:goto L4781cd;
case 4686306u:goto L4781e2;
case 4686320u:goto L4781f0;
case 4686335u:goto L4781ff;
case 4686370u:goto L478222;
case 4686439u:goto L478267;
case 4686458u:goto L47827a;
case 4686468u:goto L478284;
case 4686481u:goto L478291;
case 4686484u:goto L478294;
default:goto out_flags;}
L4780a0:steps+=36;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4685984u);r4=p;}
{u32 x=7872059u,p=r4-4;ST(u32,4,p,x,4685986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4685991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4685997u);r4=p;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4686004u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4686005u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4686006u);r4=p;}
r0=LD(u32,4,(8474856u),4686007u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4686014u);r4=p;}
r0=(156u+r4);
ST(u32,4,(0u+X->fs),r0,4686022u);
r0=LD(u32,4,(172u+r4),4686028u);
ST(u32,4,(20u+r4),r0,4686035u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(164u+r4),r3,4686041u);
ST(u32,4,(0u+r6),r3,4686048u);
ST(u32,4,(4u+r6),r3,4686050u);
r1=LD(u32,4,(8539004u),4686053u);
r0=LD(u32,4,(40u+r1),4686059u);
r1=LD(u32,4,(204u+r4),4686062u);
{u32 x=r0,y=(4294967284u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),r0,4686072u);
ST(u32,4,(36u+r6),r0,4686075u);
r2=LD(u32,4,(8539512u),4686078u);
r0=LD(u32,4,(40u+r2),4686084u);
{u32 x=r0,y=(13u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4686090u);
ST(u32,4,(20u+r6),r3,4686093u);
ST(u32,4,(12u+r6),r3,4686096u);
ST(u32,4,(16u+r6),26u,4686099u);
ST(u32,4,(40u+r6),r1,4686106u);
ST(u8,1,(44u+r6),((r3>>0)&255u),4686109u);
r1=LD(u32,4,(8539512u),4686112u);
{u32 t=5206016u,p=r4-4;ST(u32,4,p,4686123u,4686118u);r4=p;pc=t;goto out;}
L47812b:steps+=2;
r7=r0;
{u32 t=5206000u,p=r4-4;ST(u32,4,p,4686130u,4686125u);r4=p;pc=t;goto out;}
L478132:steps+=3;
{u32 x=108u,p=r4-4;ST(u32,4,p,x,4686130u);r4=p;}
r5=r0;
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4686139u,4686134u);r4=p;pc=t;goto out;}
L47813b:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(40u+r4),r0,4686142u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(164u+r4),1u,4686148u);
if(zf)goto L478156;
L47814e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4686158u);r4=p;}
{u32 t=5232832u,p=r4-4;ST(u32,4,p,4686164u,4686159u);r4=p;pc=t;goto out;}
L478154:steps+=1;
goto L478158;
L478156:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L478158:steps+=8;
ST(u8,1,(164u+r4),((r3>>0)&255u),4686168u);
ST(u32,4,(48u+r6),r0,4686175u);
r2=LD(u32,4,(0u+r0),4686178u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4686180u);r4=p;}
r1=r0;
r0=LD(u32,4,(120u+r2),4686183u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4686186u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4686189u,4686187u);r4=p;pc=t;goto out;}
L47816d:steps+=4;
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4686193u);r4=p;}
r1=LD(u32,4,(48u+r6),4686194u);
{u32 t=5191296u,p=r4-4;ST(u32,4,p,4686202u,4686197u);r4=p;pc=t;goto out;}
L47817a:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4686202u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4686208u);r4=p;}
r1=r2;
r0=(32u+r4);
ST(u8,1,(172u+r4),2u,4686219u);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4686232u,4686227u);r4=p;pc=t;goto out;}
L478198:steps+=2;
r1=(44u+r4);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4686241u,4686236u);r4=p;pc=t;goto out;}
L4781a1:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4686241u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4686242u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4686243u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4686244u);r4=p;}
r0=r1;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4686252u,4686247u);r4=p;pc=t;goto out;}
L4781ac:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4686252u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4686253u);r4=p;}
r3=LD(u32,4,(8539512u),4686254u);
r0=(52u+r4);
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4686269u,4686264u);r4=p;pc=t;goto out;}
L4781bd:steps+=5;
r2=LD(u32,4,(40u+r6),4686269u);
r1=LD(u32,4,(20u+r4),4686272u);
{u32 x=r2,y=(21u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4686279u);r4=p;}
{u32 t=5206016u,p=r4-4;ST(u32,4,p,4686285u,4686280u);r4=p;pc=t;goto out;}
L4781cd:steps+=9;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4686294u);r4=p;}
r3=r1;
r0=(52u+r4);
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4686306u,4686301u);r4=p;pc=t;goto out;}
L4781e2:steps+=3;
r0=8548032u;
r1=(44u+r4);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4686320u,4686315u);r4=p;pc=t;goto out;}
L4781f0:steps+=3;
r1=LD(u32,4,(8538940u),4686320u);
r0=(44u+r4);
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4686335u,4686330u);r4=p;pc=t;goto out;}
L4781ff:steps+=9;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4686335u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4686337u);r4=p;}
r0=(184u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4686346u);r4=p;}
{u32 x=191u,p=r4-4;ST(u32,4,p,x,4686347u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4686356u);r4=p;}
ST(u32,4,(44u+r4),12u,4686357u);
{u32 t=5205104u,p=r4-4;ST(u32,4,p,4686370u,4686365u);r4=p;pc=t;goto out;}
L478222:steps+=21;
r2=44u;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r2;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4686382u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4686386u);r4=p;}
{u32 x=r0,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4686391u);r4=p;}
ST(u32,4,(40u+r4),r0,4686393u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4686397u);r4=p;}
r0=(192u+r4);
r1=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4686410u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4686411u);r4=p;}
ST(u32,4,(56u+r4),191u,4686412u);
ST(u32,4,(60u+r4),400u,4686420u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(68u+r4);
{u32 t=5203840u,p=r4-4;ST(u32,4,p,4686439u,4686434u);r4=p;pc=t;goto out;}
L478267:steps+=4;
r1=(44u+r4);
ST(u32,4,(24u+r6),r5,4686443u);
ST(u32,4,(28u+r6),4294967294u,4686446u);
{u32 t=5191520u,p=r4-4;ST(u32,4,p,4686458u,4686453u);r4=p;pc=t;goto out;}
L47827a:steps+=2;
{u32 x=LD(u32,4,(200u+r4),4686458u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L478294;
L478284:steps+=3;
r2=LD(u32,4,(180u+r4),4686468u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4686475u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4686481u,4686476u);r4=p;pc=t;goto out;}
L478291:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L478294:steps+=9;
r0=r6;
r1=LD(u32,4,(156u+r4),4686486u);
ST(u32,4,(0u+X->fs),r1,4686493u);
{u32 x=LD(u32,4,r4,4686500u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4686501u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4686502u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4686503u);r4+=4;r3=x;}
{u32 x=r4,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4686510u);r4+=40;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4782c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4686528u:goto L4782c0;
case 4686556u:goto L4782dc;
case 4686558u:goto L4782de;
case 4686578u:goto L4782f2;
case 4686582u:goto L4782f6;
case 4686586u:goto L4782fa;
case 4686588u:goto L4782fc;
case 4686620u:goto L47831c;
case 4686629u:goto L478325;
default:goto out_flags;}
L4782c0:steps+=14;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4686528u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4686529u);r4=p;}
r6=r0;
r0=LD(u32,4,(8539004u),4686532u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4686537u);r4=p;}
r7=LD(u32,4,(36u+r0),4686538u);
r3=r2;
r0=r7;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!sf)goto L4782de;
L4782dc:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L4782de:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4686558u);r4=p;}
r5=LD(u32,4,(8546708u),4686559u);
r0=LD(u32,4,(192u+r5),4686565u);
r2=(0u+r7+(r3<<0));
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4782f6;
L4782f2:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=r0;
L4782f6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L4782fc;
L4782fa:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4782fc:steps+=10;
r0=LD(u32,4,(48u+r1),4686588u);
r2=LD(u32,4,(40u+r0),4686591u);
r0=LD(u32,4,(8539004u),4686594u);
r7=LD(u32,4,(40u+r0),4686599u);
r0=LD(u32,4,(196u+r5),4686602u);
r5=(0u+r7+(r2<<0));
r5=(7u+r6+(r5<<0));
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4686617u);r4+=4;r5=x;}
if(((sf^of)|zf))goto L478325;
L47831c:steps+=4;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r6=r0;
L478325:steps+=14;
r2=LD(u32,4,(0u+r1),4686629u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r6;
{u32 x=LD(u32,4,(4u+r1),4686635u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r1),z,4686635u);}
{u32 x=LD(u32,4,(32u+r1),4686638u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(32u+r1),z,4686638u);}
{u32 x=LD(u32,4,(36u+r1),4686641u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r1),z,4686641u);}
{u32 x=LD(u32,4,(8u+r1),4686644u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4686644u);}
{u32 x=LD(u32,4,r4,4686647u);r4+=4;r7=x;}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u32,4,r4,4686650u);r4+=4;r6=x;}
ST(u32,4,(12u+r1),r3,4686651u);
ST(u32,4,(0u+r1),r2,4686654u);
{u32 x=LD(u32,4,r4,4686656u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4686657u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f478350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4686672u:goto L478350;
case 4686682u:goto L47835a;
case 4686692u:goto L478364;
case 4686702u:goto L47836e;
case 4686705u:goto L478371;
case 4686715u:goto L47837b;
case 4686725u:goto L478385;
case 4686728u:goto L478388;
case 4686733u:goto L47838d;
case 4686738u:goto L478392;
case 4686745u:goto L478399;
case 4686757u:goto L4783a5;
case 4686781u:goto L4783bd;
case 4686789u:goto L4783c5;
case 4686794u:goto L4783ca;
case 4686803u:goto L4783d3;
case 4686813u:goto L4783dd;
case 4686816u:goto L4783e0;
case 4686831u:goto L4783ef;
case 4686841u:goto L4783f9;
case 4686848u:goto L478400;
case 4686871u:goto L478417;
case 4686876u:goto L47841c;
case 4686893u:goto L47842d;
case 4686898u:goto L478432;
case 4686903u:goto L478437;
case 4686911u:goto L47843f;
case 4686914u:goto L478442;
default:goto out_flags;}
L478350:steps+=5;
r0=LD(u32,4,(28u+r1),4686672u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4686678u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4686679u);r4=p;}
if(!zf)goto L4783c5;
L47835a:steps+=4;
r0=LD(u32,4,(36u+r1),4686682u);
r6=LD(u32,4,(8u+r1),4686685u);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L478371;
L478364:steps+=4;
{u32 x=r0,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r1),r0,4686697u);
if(((sf^of)|zf))goto L478371;
L47836e:steps+=1;
ST(u32,4,(36u+r1),r6,4686702u);
L478371:steps+=4;
r2=LD(u32,4,(20u+r1),4686705u);
r0=LD(u32,4,(24u+r1),4686708u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L478388;
L47837b:steps+=4;
{u32 x=r2,y=(3u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r1),r2,4686720u);
if(((sf^of)|zf))goto L478388;
L478385:steps+=1;
ST(u32,4,(20u+r1),r0,4686725u);
L478388:steps+=2;
{u32 x=LD(u32,4,(36u+r1),4686728u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L478399;
L47838d:steps+=2;
{u32 x=LD(u32,4,(20u+r1),4686733u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L478399;
L478392:steps+=1;
ST(u32,4,(28u+r1),2u,4686738u);
L478399:steps+=5;
r0=LD(u32,4,(4u+r1),4686745u);
r6=LD(u32,4,(0u+r1),4686748u);
{u32 x=r0,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47841c;
L4783a5:steps+=7;
r2=LD(u32,4,(8546708u),4686757u);
r0=LD(u32,4,(1156u+r2),4686763u);
r2=(u32)((i32)r0>>31);
r7=3u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4686775u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4686775u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47841c;
L4783bd:steps+=5;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=LD(u32,4,r4,4686784u);r4+=4;r7=x;}
ST(u32,4,(0u+r1),r6,4686785u);
{u32 x=LD(u32,4,r4,4686787u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4686788u);r4+=4;goto out;}
L4783c5:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47841c;
L4783ca:steps+=4;
r0=LD(u32,4,(20u+r1),4686794u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4783e0;
L4783d3:steps+=4;
{u32 x=r0,y=(4294967293u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r1),r0,4686808u);
if(!(sf^of))goto L4783e0;
L4783dd:steps+=1;
ST(u32,4,(20u+r1),r2,4686813u);
L4783e0:steps+=6;
r0=LD(u32,4,(20u+r1),4686816u);
r6=LD(u32,4,(32u+r1),4686819u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r1),r6,4686826u);
if(!((sf^of)|zf))goto L4783f9;
L4783ef:steps+=2;
ST(u32,4,(28u+r1),4294967294u,4686831u);
ST(u8,1,(44u+r1),((r2>>0)&255u),4686838u);
L4783f9:steps+=3;
r6=LD(u32,4,(0u+r1),4686841u);
{u32 x=r6,y=(LD(u32,4,(4u+r1),4686843u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L47841c;
L478400:steps+=7;
r0=LD(u32,4,(8546708u),4686848u);
r0=LD(u32,4,(1156u+r0),4686853u);
r2=(u32)((i32)r0>>31);
r7=3u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4686865u;if(X->exec(X->cpu,31,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4686865u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47841c;
L478417:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(0u+r1),r6,4686874u);
L47841c:steps+=3;
{u32 x=LD(u32,4,r4,4686876u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4686877u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4686878u);r4+=4;goto out;}
L47842d:steps+=2;
{u32 x=r1,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L478437;
L478432:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478442;
L478437:steps+=3;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r2),r0,4686906u);
if(!zf)goto L478442;
L47843f:steps+=1;
ST(u8,1,(44u+r2),((r0>>0)&255u),4686911u);
L478442:steps+=1;
{pc=LD(u32,4,r4,4686914u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f478450(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4686928u:goto L478450;
case 4686944u:goto L478460;
case 4686951u:goto L478467;
case 4686958u:goto L47846e;
case 4686966u:goto L478476;
case 4687007u:goto L47849f;
case 4687028u:goto L4784b4;
case 4687048u:goto L4784c8;
case 4687159u:goto L478537;
case 4687165u:goto L47853d;
case 4687168u:goto L478540;
case 4687199u:goto L47855f;
case 4687205u:goto L478565;
default:goto out_flags;}
L478450:steps+=7;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(28u+r6),4686931u),y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4686935u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4686936u);r4=p;}
r5=LD(u32,4,(32u+r4),4686937u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4686941u);r4=p;}
if(zf)goto L4784c8;
L478460:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(44u+r6),4686946u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47849f;
L478467:steps+=3;
r7=LD(u32,4,(20u+r6),4686951u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L47849f;
L47846e:steps+=2;
r1=LD(u32,4,(48u+r6),4686958u);
{u32 t=5206016u,p=r4-4;ST(u32,4,p,4686966u,4686961u);r4=p;pc=t;goto out;}
L478476:steps+=14;
r2=LD(u32,4,(16u+r6),4686966u);
{u32 x=r2,y=(LD(u32,4,(12u+r6),4686969u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r4),r0,4686972u);
r0=LD(u32,4,(0u+r6),4686976u);
{u32 x=r0,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4686981u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4686982u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4686983u);r4=p;}
r0=(28u+r4);
r1=r5;
ST(u32,4,(28u+r4),r3,4686990u);
ST(u32,4,(32u+r4),r3,4686994u);
ST(u32,4,(40u+r4),r7,4686998u);
{u32 t=5196992u,p=r4-4;ST(u32,4,p,4687007u,4687002u);r4=p;pc=t;goto out;}
L47849f:steps+=7;
r0=LD(u32,4,(36u+r6),4687007u);
r1=LD(u32,4,(12u+r6),4687010u);
r3=LD(u32,4,(8539004u),4687013u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4687019u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4687020u);r4=p;}
r0=r5;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4687028u,4687023u);r4=p;pc=t;goto out;}
L4784b4:steps+=7;
r2=LD(u32,4,(0u+r6),4687028u);
r0=LD(u32,4,(12u+r6),4687030u);
r3=LD(u32,4,(8539004u),4687033u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4687039u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4687040u);r4=p;}
r0=r5;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4687048u,4687043u);r4=p;pc=t;goto out;}
L4784c8:steps+=5;
{u32 x=LD(u32,4,r4,4687048u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4687049u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4687050u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4687054u);r4+=8;goto out;}
L478537:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4687159u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4687165u,4687160u);r4=p;pc=t;goto out;}
L47853d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L478540:steps+=2;
{u32 x=LD(u32,4,r4,4687168u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4687169u);r4+=4;goto out;}
L47855f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4687199u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4687205u,4687200u);r4=p;pc=t;goto out;}
L478565:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{pc=LD(u32,4,r4,4687210u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4785a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4687264u:goto L4785a0;
case 4687280u:goto L4785b0;
case 4687285u:goto L4785b5;
case 4687289u:goto L4785b9;
case 4687293u:goto L4785bd;
case 4687300u:goto L4785c4;
case 4687304u:goto L4785c8;
case 4687321u:goto L4785d9;
default:goto out_flags;}
L4785a0:steps+=7;
{u32 x=r2,y=(LD(u32,4,(8u+r1),4687264u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4687267u);r4=p;}
r6=r0;
r0=LD(u32,4,(92u+r1),4687270u);
{u32 x=r6,y=(LD(u32,4,(12u+r1),4687273u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4785d9;
L4785b0:steps+=2;
{u32 x=r6,y=(LD(u32,4,(96u+r1),4687280u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4785d9;
L4785b5:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4785d9;
L4785b9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4785d9;
L4785bd:steps+=3;
r1=LD(u32,4,(88u+r1),4687293u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4785c8;
L4785c4:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4687302u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4687303u);r4+=4;goto out;}
L4785c8:steps+=6;
{i64 p=(i64)(i32)(r0)*(i64)(i32)(r6);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(0u+r1+(r0<<2)),4687309u),y=(4278190080u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4687316u);r4+=4;r6=x;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{pc=LD(u32,4,r4,4687320u);r4+=4;goto out;}
L4785d9:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4687323u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4687324u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4785e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4687328u:goto L4785e0;
case 4687409u:goto L478631;
case 4687559u:goto L4786c7;
case 4687638u:goto L478716;
case 4687670u:goto L478736;
case 4687692u:goto L47874c;
case 4687694u:goto L47874e;
case 4687743u:goto L47877f;
case 4687762u:goto L478792;
case 4687771u:goto L47879b;
case 4687773u:goto L47879d;
case 4687775u:goto L47879f;
case 4687822u:goto L4787ce;
case 4687845u:goto L4787e5;
case 4687860u:goto L4787f4;
case 4687870u:goto L4787fe;
case 4687873u:goto L478801;
case 4688341u:goto L4789d5;
case 4688515u:goto L478a83;
case 4688532u:goto L478a94;
case 4688536u:goto L478a98;
case 4688570u:goto L478aba;
case 4688587u:goto L478acb;
case 4688601u:goto L478ad9;
case 4688633u:goto L478af9;
case 4688650u:goto L478b0a;
case 4688654u:goto L478b0e;
case 4688658u:goto L478b12;
case 4688663u:goto L478b17;
case 4688679u:goto L478b27;
case 4688694u:goto L478b36;
case 4688701u:goto L478b3d;
case 4688733u:goto L478b5d;
case 4688750u:goto L478b6e;
case 4688754u:goto L478b72;
case 4688784u:goto L478b90;
case 4688804u:goto L478ba4;
case 4688808u:goto L478ba8;
case 4688815u:goto L478baf;
case 4688817u:goto L478bb1;
case 4688855u:goto L478bd7;
case 4688872u:goto L478be8;
case 4688876u:goto L478bec;
case 4688906u:goto L478c0a;
case 4688926u:goto L478c1e;
case 4688930u:goto L478c22;
case 4688937u:goto L478c29;
case 4688939u:goto L478c2b;
case 4688976u:goto L478c50;
case 4688993u:goto L478c61;
case 4688997u:goto L478c65;
case 4689027u:goto L478c83;
case 4689047u:goto L478c97;
case 4689051u:goto L478c9b;
case 4689058u:goto L478ca2;
case 4689060u:goto L478ca4;
case 4689072u:goto L478cb0;
case 4689079u:goto L478cb7;
case 4689086u:goto L478cbe;
case 4689151u:goto L478cff;
case 4689153u:goto L478d01;
case 4689172u:goto L478d14;
case 4689225u:goto L478d49;
case 4689242u:goto L478d5a;
case 4689245u:goto L478d5d;
case 4689386u:goto L478dea;
case 4689398u:goto L478df6;
case 4689408u:goto L478e00;
case 4689435u:goto L478e1b;
case 4689448u:goto L478e28;
case 4689453u:goto L478e2d;
case 4689488u:goto L478e50;
case 4689497u:goto L478e59;
case 4689513u:goto L478e69;
case 4689528u:goto L478e78;
case 4689549u:goto L478e8d;
case 4689588u:goto L478eb4;
case 4689599u:goto L478ebf;
case 4689601u:goto L478ec1;
case 4689603u:goto L478ec3;
case 4689614u:goto L478ece;
case 4689621u:goto L478ed5;
case 4689643u:goto L478eeb;
case 4689656u:goto L478ef8;
case 4689664u:goto L478f00;
case 4689677u:goto L478f0d;
case 4689713u:goto L478f31;
case 4689730u:goto L478f42;
case 4689738u:goto L478f4a;
case 4689768u:goto L478f68;
case 4689788u:goto L478f7c;
case 4689792u:goto L478f80;
case 4689799u:goto L478f87;
case 4689824u:goto L478fa0;
case 4689844u:goto L478fb4;
case 4689856u:goto L478fc0;
case 4689872u:goto L478fd0;
case 4689879u:goto L478fd7;
case 4689904u:goto L478ff0;
case 4689939u:goto L479013;
case 4689950u:goto L47901e;
case 4689966u:goto L47902e;
case 4689975u:goto L479037;
case 4690010u:goto L47905a;
case 4690027u:goto L47906b;
case 4690031u:goto L47906f;
case 4690050u:goto L479082;
case 4690070u:goto L479096;
case 4690074u:goto L47909a;
case 4690081u:goto L4790a1;
case 4690106u:goto L4790ba;
case 4690126u:goto L4790ce;
case 4690138u:goto L4790da;
case 4690154u:goto L4790ea;
case 4690161u:goto L4790f1;
case 4690186u:goto L47910a;
case 4690206u:goto L47911e;
case 4690218u:goto L47912a;
case 4690234u:goto L47913a;
case 4690243u:goto L479143;
case 4690263u:goto L479157;
case 4690280u:goto L479168;
case 4690284u:goto L47916c;
case 4690303u:goto L47917f;
case 4690323u:goto L479193;
case 4690327u:goto L479197;
case 4690334u:goto L47919e;
case 4690359u:goto L4791b7;
case 4690380u:goto L4791cc;
case 4690391u:goto L4791d7;
case 4690407u:goto L4791e7;
case 4690414u:goto L4791ee;
case 4690439u:goto L479207;
case 4690460u:goto L47921c;
case 4690472u:goto L479228;
case 4690488u:goto L479238;
case 4690497u:goto L479241;
case 4690517u:goto L479255;
case 4690534u:goto L479266;
case 4690538u:goto L47926a;
case 4690545u:goto L479271;
case 4690566u:goto L479286;
case 4690587u:goto L47929b;
case 4690598u:goto L4792a6;
case 4690611u:goto L4792b3;
case 4690626u:goto L4792c2;
case 4690629u:goto L4792c5;
case 4690645u:goto L4792d5;
case 4690649u:goto L4792d9;
case 4690657u:goto L4792e1;
case 4690661u:goto L4792e5;
case 4690673u:goto L4792f1;
case 4690686u:goto L4792fe;
case 4690693u:goto L479305;
case 4690698u:goto L47930a;
case 4690717u:goto L47931d;
case 4690737u:goto L479331;
case 4690760u:goto L479348;
case 4690781u:goto L47935d;
case 4690797u:goto L47936d;
case 4690799u:goto L47936f;
case 4690801u:goto L479371;
case 4690847u:goto L47939f;
case 4690864u:goto L4793b0;
case 4690923u:goto L4793eb;
case 4690981u:goto L479425;
case 4691006u:goto L47943e;
case 4691040u:goto L479460;
case 4691075u:goto L479483;
case 4691089u:goto L479491;
case 4691134u:goto L4794be;
case 4691192u:goto L4794f8;
case 4691217u:goto L479511;
case 4691239u:goto L479527;
case 4691246u:goto L47952e;
case 4691256u:goto L479538;
case 4691259u:goto L47953b;
case 4691289u:goto L479559;
case 4691302u:goto L479566;
case 4691305u:goto L479569;
case 4691345u:goto L479591;
case 4691403u:goto L4795cb;
case 4691422u:goto L4795de;
case 4691444u:goto L4795f4;
case 4691451u:goto L4795fb;
case 4691461u:goto L479605;
case 4691464u:goto L479608;
case 4691494u:goto L479626;
case 4691507u:goto L479633;
case 4691510u:goto L479636;
case 4691550u:goto L47965e;
case 4691608u:goto L479698;
case 4691627u:goto L4796ab;
case 4691649u:goto L4796c1;
case 4691656u:goto L4796c8;
case 4691666u:goto L4796d2;
case 4691669u:goto L4796d5;
case 4691699u:goto L4796f3;
case 4691712u:goto L479700;
case 4691715u:goto L479703;
case 4691755u:goto L47972b;
case 4691813u:goto L479765;
case 4691832u:goto L479778;
case 4691854u:goto L47978e;
case 4691861u:goto L479795;
case 4691871u:goto L47979f;
case 4691874u:goto L4797a2;
case 4691904u:goto L4797c0;
case 4691917u:goto L4797cd;
case 4691920u:goto L4797d0;
case 4691960u:goto L4797f8;
case 4692014u:goto L47982e;
case 4692033u:goto L479841;
case 4692055u:goto L479857;
case 4692062u:goto L47985e;
case 4692072u:goto L479868;
case 4692075u:goto L47986b;
case 4692105u:goto L479889;
case 4692118u:goto L479896;
case 4692121u:goto L479899;
case 4692161u:goto L4798c1;
case 4692219u:goto L4798fb;
case 4692238u:goto L47990e;
case 4692260u:goto L479924;
case 4692267u:goto L47992b;
case 4692277u:goto L479935;
case 4692280u:goto L479938;
case 4692310u:goto L479956;
case 4692323u:goto L479963;
case 4692326u:goto L479966;
case 4692366u:goto L47998e;
case 4692424u:goto L4799c8;
case 4692443u:goto L4799db;
case 4692465u:goto L4799f1;
case 4692472u:goto L4799f8;
case 4692482u:goto L479a02;
case 4692485u:goto L479a05;
case 4692515u:goto L479a23;
case 4692528u:goto L479a30;
case 4692531u:goto L479a33;
case 4692571u:goto L479a5b;
case 4692629u:goto L479a95;
case 4692648u:goto L479aa8;
case 4692670u:goto L479abe;
case 4692677u:goto L479ac5;
case 4692687u:goto L479acf;
case 4692690u:goto L479ad2;
case 4692720u:goto L479af0;
case 4692733u:goto L479afd;
case 4692736u:goto L479b00;
case 4692753u:goto L479b11;
case 4692811u:goto L479b4b;
case 4692830u:goto L479b5e;
case 4692852u:goto L479b74;
case 4692859u:goto L479b7b;
case 4692869u:goto L479b85;
case 4692872u:goto L479b88;
case 4692902u:goto L479ba6;
case 4692915u:goto L479bb3;
case 4692918u:goto L479bb6;
case 4692935u:goto L479bc7;
case 4692961u:goto L479be1;
case 4692971u:goto L479beb;
case 4692984u:goto L479bf8;
case 4692987u:goto L479bfb;
case 4693022u:goto L479c1e;
default:goto out_flags;}
L4785e0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4687328u);r4=p;}
{u32 x=7901377u,p=r4-4;ST(u32,4,p,x,4687330u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4687335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4687341u);r4=p;}
{u32 x=r4,y=(340u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4687348u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(336u+r4),r0,4687355u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4687362u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4687363u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4687364u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4687365u);r4=p;}
r0=LD(u32,4,(8474856u),4687366u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4687373u);r4=p;}
r0=(360u+r4);
ST(u32,4,(0u+X->fs),r0,4687381u);
r6=r1;
r5=LD(u32,4,(376u+r4),4687389u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4687396u);r4=p;}
ST(u32,4,(328u+r4),r5,4687397u);
{u32 t=5355552u,p=r4-4;ST(u32,4,p,4687409u,4687404u);r4=p;pc=t;goto out;}
L478631:steps+=22;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(368u+r4),r3,4687411u);
ST(u32,4,(136u+r5),8040076u,4687418u);
ST(u32,4,(140u+r5),8060676u,4687428u);
ST(u32,4,(144u+r5),8048648u,4687438u);
r7=(144u+r5);
ST(u32,4,(0u+r5),8060692u,4687454u);
ST(u32,4,(136u+r5),8060976u,4687461u);
ST(u32,4,(140u+r5),8061008u,4687471u);
ST(u32,4,(0u+r7),8061020u,4687481u);
r0=15u;
ST(u32,4,(180u+r5),r0,4687492u);
ST(u32,4,(176u+r5),r3,4687498u);
ST(u8,1,(160u+r5),((r3>>0)&255u),4687504u);
ST(u32,4,(208u+r5),r0,4687510u);
ST(u32,4,(204u+r5),r3,4687516u);
ST(u8,1,(188u+r5),((r3>>0)&255u),4687522u);
ST(u32,4,(216u+r5),r3,4687528u);
ST(u32,4,(220u+r5),r3,4687534u);
ST(u32,4,(224u+r5),r3,4687540u);
ST(u8,1,(368u+r4),3u,4687546u);
{u32 t=4715744u,p=r4-4;ST(u32,4,p,4687559u,4687554u);r4=p;pc=t;goto out;}
L4786c7:steps+=19;
ST(u32,4,(236u+r5),r0,4687559u);
ST(u8,1,(49u+r0),1u,4687565u);
r0=LD(u32,4,(236u+r5),4687569u);
ST(u32,4,(4u+r0),r0,4687575u);
r0=LD(u32,4,(236u+r5),4687578u);
ST(u32,4,(0u+r0),r0,4687584u);
r0=LD(u32,4,(236u+r5),4687586u);
ST(u32,4,(8u+r0),r0,4687592u);
ST(u32,4,(240u+r5),r3,4687595u);
ST(u8,1,(368u+r4),4u,4687601u);
ST(u32,4,(148u+r5),r6,4687609u);
r0=LD(u32,4,(196u+r6),4687615u);
r1=LD(u32,4,(192u+r6),4687621u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4687627u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4687628u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4687629u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4687630u);r4=p;}
r1=r5;
{u32 t=5356864u,p=r4-4;ST(u32,4,p,4687638u,4687633u);r4=p;pc=t;goto out;}
L478716:steps+=9;
r2=LD(u32,4,(8540260u),4687638u);
r0=LD(u32,4,(56u+r5),4687644u);
{u32 x=r0,y=(LD(u32,4,(36u+r2),4687647u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=LD(u8,1,(380u+r4),4687655u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(280u+r5),r0,4687662u);
if(zf)goto L47874c;
L478736:steps+=8;
r0=LD(u32,4,(60u+r5),4687670u);
r1=LD(u32,4,(8540260u),4687673u);
{u32 x=r0,y=(LD(u32,4,(40u+r1),4687679u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L47874e;
L47874c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47874e:steps+=9;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(380u+r4),4687694u)))<<0)&255u);
{u32 y=((r2>>0)&255u),z=(0u-y)&255u;cf=y!=0;of=((y&z)>>7)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r2=(r2&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4687703u);r4=p;}
ST(u32,4,(284u+r5),r0,4687708u);
ST(u32,4,(292u+r5),4294967295u,4687714u);
{u32 x=r2,y=(r2)&4294967295u,z=(x-y-cf)&4294967295u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(255u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(288u+r5),r2,4687732u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4687743u,4687738u);r4=p;pc=t;goto out;}
L47877f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4687746u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(368u+r4),5u,4687752u);
if(zf)goto L47879d;
L478792:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4687762u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,4687763u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4687765u);r4=p;}
{u32 t=5417984u,p=r4-4;ST(u32,4,p,4687771u,4687766u);r4=p;pc=t;goto out;}
L47879b:steps+=1;
goto L47879f;
L47879d:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47879f:steps+=10;
ST(u8,1,(368u+r4),4u,4687775u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4687783u);r4=p;}
r6=15u;
{u32 x=8058676u,p=r4-4;ST(u32,4,p,x,4687790u);r4=p;}
r1=(36u+r4);
ST(u32,4,(244u+r5),r0,4687799u);
ST(u32,4,(60u+r4),r6,4687805u);
ST(u32,4,(56u+r4),r3,4687809u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4687813u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4687822u,4687817u);r4=p;pc=t;goto out;}
L4787ce:steps+=4;
ST(u8,1,(368u+r4),6u,4687822u);
r1=LD(u32,4,(244u+r5),4687830u);
r2=(28u+r4);
{u32 t=5428384u,p=r4-4;ST(u32,4,p,4687845u,4687840u);r4=p;pc=t;goto out;}
L4787e5:steps+=3;
ST(u8,1,(368u+r4),4u,4687845u);
{u32 x=LD(u32,4,(52u+r4),4687853u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L478801;
L4787f4:steps+=3;
r0=LD(u32,4,(32u+r4),4687860u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4687864u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4687870u,4687865u);r4=p;pc=t;goto out;}
L4787fe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L478801:steps+=64;
ST(u32,4,(228u+r5),r3,4687873u);
r1=LD(u32,4,(8540700u),4687879u);
r2=LD(u32,4,(8539276u),4687885u);
r0=LD(u32,4,(8539780u),4687891u);
ST(u32,4,(68u+r4),r1,4687896u);
r1=LD(u32,4,(8539496u),4687900u);
ST(u32,4,(72u+r4),r2,4687906u);
r2=LD(u32,4,(8540056u),4687910u);
ST(u32,4,(76u+r4),r0,4687916u);
r0=LD(u32,4,(8539464u),4687920u);
ST(u32,4,(80u+r4),r1,4687925u);
r1=LD(u32,4,(8540512u),4687929u);
ST(u32,4,(84u+r4),r2,4687935u);
r2=LD(u32,4,(8539804u),4687939u);
ST(u32,4,(88u+r4),r0,4687945u);
r0=LD(u32,4,(8540052u),4687949u);
ST(u32,4,(92u+r4),r1,4687954u);
r1=LD(u32,4,(8539232u),4687958u);
ST(u32,4,(96u+r4),r2,4687964u);
r2=LD(u32,4,(8538864u),4687968u);
ST(u32,4,(100u+r4),r0,4687974u);
r0=228u;
ST(u32,4,(104u+r4),r1,4687983u);
ST(u32,4,(116u+r4),r2,4687987u);
r1=26u;
r7=490u;
r2=492u;
ST(u32,4,(108u+r4),r3,4688006u);
ST(u32,4,(112u+r4),r3,4688010u);
ST(u32,4,(120u+r4),r3,4688014u);
ST(u32,4,(124u+r4),r3,4688018u);
ST(u32,4,(128u+r4),r3,4688022u);
ST(u32,4,(196u+r4),r1,4688029u);
ST(u32,4,(200u+r4),477u,4688036u);
ST(u32,4,(204u+r4),628u,4688047u);
ST(u32,4,(208u+r4),487u,4688058u);
ST(u32,4,(212u+r4),150u,4688069u);
ST(u32,4,(216u+r4),r0,4688080u);
ST(u32,4,(220u+r4),484u,4688087u);
ST(u32,4,(224u+r4),r0,4688098u);
ST(u32,4,(228u+r4),581u,4688105u);
ST(u32,4,(232u+r4),366u,4688116u);
ST(u32,4,(236u+r4),45u,4688127u);
ST(u32,4,(240u+r4),313u,4688138u);
ST(u32,4,(244u+r4),320u,4688149u);
ST(u32,4,(248u+r4),485u,4688160u);
ST(u32,4,(252u+r4),r7,4688171u);
ST(u32,4,(256u+r4),r2,4688178u);
ST(u32,4,(132u+r4),r1,4688185u);
ST(u32,4,(136u+r4),477u,4688192u);
ST(u32,4,(140u+r4),628u,4688203u);
ST(u32,4,(144u+r4),478u,4688214u);
ST(u32,4,(148u+r4),133u,4688225u);
ST(u32,4,(152u+r4),r0,4688236u);
ST(u32,4,(156u+r4),484u,4688243u);
ST(u32,4,(160u+r4),r0,4688254u);
ST(u32,4,(164u+r4),581u,4688261u);
ST(u32,4,(168u+r4),356u,4688272u);
ST(u32,4,(172u+r4),45u,4688283u);
ST(u32,4,(176u+r4),313u,4688294u);
ST(u32,4,(180u+r4),320u,4688305u);
ST(u32,4,(184u+r4),445u,4688316u);
ST(u32,4,(188u+r4),r7,4688327u);
ST(u32,4,(192u+r4),r2,4688334u);
L4789d5:steps+=27;
ST(u32,4,(260u+r4),r3,4688341u);
ST(u32,4,(264u+r4),r3,4688348u);
ST(u32,4,(268u+r4),r3,4688355u);
ST(u32,4,(272u+r4),4294967287u,4688362u);
ST(u32,4,(276u+r4),4294967264u,4688373u);
ST(u32,4,(280u+r4),4294967276u,4688384u);
ST(u32,4,(284u+r4),r3,4688395u);
ST(u32,4,(288u+r4),4294967271u,4688402u);
ST(u32,4,(292u+r4),r3,4688413u);
ST(u32,4,(296u+r4),4294967286u,4688420u);
ST(u32,4,(300u+r4),4294967262u,4688431u);
ST(u32,4,(304u+r4),r3,4688442u);
ST(u32,4,(308u+r4),r3,4688449u);
ST(u32,4,(312u+r4),r3,4688456u);
ST(u32,4,(316u+r4),r3,4688463u);
ST(u32,4,(320u+r4),r3,4688470u);
ST(u8,1,(301u+r5),((r3>>0)&255u),4688477u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4688483u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4688490u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4688494u);r4=p;}
ST(u32,4,(24u+r1),r6,4688496u);
ST(u32,4,(20u+r1),r3,4688499u);
{u32 x=8044804u,p=r4-4;ST(u32,4,p,x,4688502u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4688507u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4688515u,4688510u);r4=p;pc=t;goto out;}
L478a83:steps+=3;
r0=LD(u32,4,(148u+r5),4688515u);
r1=LD(u32,4,(2384u+r0),4688521u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4688532u,4688527u);r4=p;pc=t;goto out;}
L478a94:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478ad9;
L478a98:steps+=11;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4688536u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4688538u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4688545u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4688549u);r4=p;}
ST(u32,4,(24u+r1),r6,4688551u);
ST(u32,4,(20u+r1),r3,4688554u);
{u32 x=8044804u,p=r4-4;ST(u32,4,p,x,4688557u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4688562u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4688570u,4688565u);r4=p;pc=t;goto out;}
L478aba:steps+=3;
r1=LD(u32,4,(148u+r5),4688570u);
r1=LD(u32,4,(2384u+r1),4688576u);
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4688587u,4688582u);r4=p;pc=t;goto out;}
L478acb:steps+=3;
r2=LD(u32,4,(148u+r5),4688587u);
{u32 x=LD(u32,4,(2296u+r2),4688593u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L478b12;
L478ad9:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4688601u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4688608u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4688612u);r4=p;}
ST(u32,4,(24u+r1),r6,4688614u);
ST(u32,4,(20u+r1),r3,4688617u);
{u32 x=8044804u,p=r4-4;ST(u32,4,p,x,4688620u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4688625u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4688633u,4688628u);r4=p;pc=t;goto out;}
L478af9:steps+=3;
r0=LD(u32,4,(148u+r5),4688633u);
r1=LD(u32,4,(2384u+r0),4688639u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4688650u,4688645u);r4=p;pc=t;goto out;}
L478b0a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478b12;
L478b0e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L478b17;
L478b12:steps+=1;
r0=1u;
L478b17:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(297u+r5),((r0>>0)&255u),4688665u);
ST(u8,1,(302u+r5),((r3>>0)&255u),4688671u);
if(zf)goto L478b3d;
L478b27:steps+=3;
r1=LD(u32,4,(148u+r5),4688679u);
{u32 x=LD(u32,4,(2296u+r1),4688685u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L478b3d;
L478b36:steps+=1;
ST(u8,1,(302u+r5),1u,4688694u);
L478b3d:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4688701u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4688708u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4688712u);r4=p;}
ST(u32,4,(24u+r1),r6,4688714u);
ST(u32,4,(20u+r1),r3,4688717u);
{u32 x=8054236u,p=r4-4;ST(u32,4,p,x,4688720u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4688725u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4688733u,4688728u);r4=p;pc=t;goto out;}
L478b5d:steps+=3;
r2=LD(u32,4,(148u+r5),4688733u);
r1=LD(u32,4,(2384u+r2),4688739u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4688750u,4688745u);r4=p;pc=t;goto out;}
L478b6e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478baf;
L478b72:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4688759u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4688763u);r4=p;}
ST(u32,4,(24u+r1),r6,4688765u);
ST(u32,4,(20u+r1),r3,4688768u);
{u32 x=8054236u,p=r4-4;ST(u32,4,p,x,4688771u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4688776u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4688784u,4688779u);r4=p;pc=t;goto out;}
L478b90:steps+=5;
r0=LD(u32,4,(148u+r5),4688784u);
r1=LD(u32,4,(2384u+r0),4688790u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4688796u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4688804u,4688799u);r4=p;pc=t;goto out;}
L478ba4:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478baf;
L478ba8:steps+=2;
r0=1u;
goto L478bb1;
L478baf:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L478bb1:steps+=11;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4688817u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4688824u);
ST(u8,1,(299u+r5),((r0>>0)&255u),4688828u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4688834u);r4=p;}
ST(u32,4,(24u+r1),r6,4688836u);
ST(u32,4,(20u+r1),r3,4688839u);
{u32 x=8054352u,p=r4-4;ST(u32,4,p,x,4688842u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4688847u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4688855u,4688850u);r4=p;pc=t;goto out;}
L478bd7:steps+=3;
r2=LD(u32,4,(148u+r5),4688855u);
r1=LD(u32,4,(2384u+r2),4688861u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4688872u,4688867u);r4=p;pc=t;goto out;}
L478be8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478c29;
L478bec:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4688881u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4688885u);r4=p;}
ST(u32,4,(24u+r1),r6,4688887u);
ST(u32,4,(20u+r1),r3,4688890u);
{u32 x=8054352u,p=r4-4;ST(u32,4,p,x,4688893u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4688898u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4688906u,4688901u);r4=p;pc=t;goto out;}
L478c0a:steps+=5;
r0=LD(u32,4,(148u+r5),4688906u);
r1=LD(u32,4,(2384u+r0),4688912u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4688918u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4688926u,4688921u);r4=p;pc=t;goto out;}
L478c1e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478c29;
L478c22:steps+=2;
r0=1u;
goto L478c2b;
L478c29:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L478c2b:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4688939u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4688945u);
ST(u8,1,(298u+r5),((r0>>0)&255u),4688949u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4688955u);r4=p;}
ST(u32,4,(24u+r1),r6,4688957u);
ST(u32,4,(20u+r1),r3,4688960u);
{u32 x=8054276u,p=r4-4;ST(u32,4,p,x,4688963u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4688968u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4688976u,4688971u);r4=p;pc=t;goto out;}
L478c50:steps+=3;
r2=LD(u32,4,(148u+r5),4688976u);
r1=LD(u32,4,(2384u+r2),4688982u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4688993u,4688988u);r4=p;pc=t;goto out;}
L478c61:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478ca2;
L478c65:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4689002u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4689006u);r4=p;}
ST(u32,4,(24u+r1),r6,4689008u);
ST(u32,4,(20u+r1),r3,4689011u);
{u32 x=8054276u,p=r4-4;ST(u32,4,p,x,4689014u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4689019u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4689027u,4689022u);r4=p;pc=t;goto out;}
L478c83:steps+=5;
r0=LD(u32,4,(148u+r5),4689027u);
r1=LD(u32,4,(2384u+r0),4689033u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4689039u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4689047u,4689042u);r4=p;pc=t;goto out;}
L478c97:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478ca2;
L478c9b:steps+=2;
r0=1u;
goto L478ca4;
L478ca2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L478ca4:steps+=3;
ST(u8,1,(300u+r5),((r0>>0)&255u),4689060u);
ST(u32,4,(64u+r4),r3,4689066u);
r7=r7;
L478cb0:steps+=2;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4689072u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4689079u,4689074u);r4=p;pc=t;goto out;}
L478cb7:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478cff;
L478cbe:steps+=22;
ST(u32,4,(8u+r0),r3,4689086u);
ST(u32,4,(12u+r0),r3,4689089u);
ST(u32,4,(16u+r0),r3,4689092u);
ST(u32,4,(20u+r0),r3,4689095u);
ST(u32,4,(24u+r0),r3,4689098u);
ST(u32,4,(28u+r0),r3,4689101u);
ST(u32,4,(32u+r0),r3,4689104u);
ST(u32,4,(36u+r0),r3,4689107u);
ST(u32,4,(40u+r0),r3,4689110u);
ST(u32,4,(44u+r0),r3,4689113u);
ST(u32,4,(48u+r0),r3,4689116u);
ST(u32,4,(52u+r0),r3,4689119u);
ST(u32,4,(56u+r0),r3,4689122u);
ST(u32,4,(64u+r0),r3,4689125u);
ST(u32,4,(60u+r0),r3,4689128u);
ST(u32,4,(4u+r0),r3,4689131u);
ST(u8,1,(87u+r0),1u,4689134u);
ST(u32,4,(80u+r0),r3,4689138u);
ST(u8,1,(86u+r0),((r3>>0)&255u),4689141u);
ST(u32,4,(92u+r0),r3,4689144u);
r7=r0;
goto L478d01;
L478cff:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L478d01:steps+=6;
r0=LD(u32,4,(64u+r4),4689153u);
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(68u+r4+(r0<<2)),4689160u);
ST(u32,4,(20u+r4),r7,4689164u);
ST(u32,4,(0u+r7),r6,4689168u);
if(!zf)goto L478d5d;
L478d14:steps+=14;
r2=LD(u32,4,(8539916u),4689172u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4689178u);r4=p;}
ST(u32,4,(60u+r7),r2,4689180u);
r0=LD(u32,4,(8539152u),4689183u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4689193u);
ST(u32,4,(64u+r7),r0,4689197u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4689200u);r4=p;}
ST(u32,4,(24u+r1),15u,4689202u);
ST(u32,4,(20u+r1),r3,4689209u);
{u32 x=8058700u,p=r4-4;ST(u32,4,p,x,4689212u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4689217u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4689225u,4689220u);r4=p;pc=t;goto out;}
L478d49:steps+=3;
r1=LD(u32,4,(148u+r5),4689225u);
r1=LD(u32,4,(2384u+r1),4689231u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4689242u,4689237u);r4=p;pc=t;goto out;}
L478d5a:steps+=1;
ST(u8,1,(87u+r7),((r0>>0)&255u),4689242u);
L478d5d:steps+=39;
r0=LD(u32,4,(64u+r4),4689245u);
r2=LD(u32,4,(132u+r4+(r0<<3)),4689249u);
r1=LD(u32,4,(136u+r4+(r0<<3)),4689256u);
ST(u32,4,(68u+r7),r3,4689263u);
ST(u32,4,(76u+r7),r3,4689266u);
ST(u32,4,(72u+r7),r3,4689269u);
ST(u8,1,(84u+r7),((r3>>0)&255u),4689272u);
ST(u32,4,(8u+r7),r2,4689275u);
ST(u32,4,(12u+r7),r1,4689278u);
r2=LD(u32,4,(36u+r6),4689281u);
ST(u32,4,(16u+r7),r2,4689284u);
r1=LD(u32,4,(40u+r6),4689287u);
r2=LD(u32,4,(260u+r4+(r0<<3)),4689290u);
ST(u32,4,(20u+r7),r1,4689297u);
{u32 x=r2,y=(LD(u32,4,(36u+r6),4689300u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=LD(u32,4,(264u+r4+(r0<<3)),4689303u);
{u32 x=r1,y=(LD(u32,4,(40u+r6),4689310u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(60u+r4),r2,4689313u);
r2=LD(u32,4,(196u+r4+(r0<<3)),4689317u);
ST(u32,4,(40u+r7),r2,4689324u);
r2=LD(u32,4,(200u+r4+(r0<<3)),4689327u);
r0=LD(u32,4,(100u+r4+(r0<<2)),4689334u);
ST(u32,4,(44u+r7),r2,4689338u);
r2=LD(u32,4,(60u+r4),4689341u);
ST(u32,4,(48u+r7),r2,4689345u);
ST(u32,4,(52u+r7),r1,4689348u);
r1=LD(u32,4,(40u+r6),4689351u);
r6=LD(u32,4,(36u+r6),4689354u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
ST(u32,4,(24u+r7),r2,4689359u);
ST(u32,4,(28u+r7),r2,4689362u);
ST(u32,4,(32u+r7),r6,4689365u);
ST(u32,4,(36u+r7),r1,4689368u);
ST(u8,1,(85u+r7),((r3>>0)&255u),4689371u);
ST(u32,4,(4u+r7),r0,4689374u);
r1=LD(u32,4,(0u+r7),4689377u);
r2=LD(u32,4,(0u+r1),4689379u);
r0=LD(u32,4,(124u+r2),4689381u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4689386u,4689384u);r4=p;pc=t;goto out;}
L478dea:steps+=4;
r1=LD(u32,4,(0u+r7),4689386u);
ST(u32,4,(88u+r7),r0,4689388u);
r0=r1;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,4689398u,4689393u);r4=p;pc=t;goto out;}
L478df6:steps+=3;
ST(u32,4,(92u+r7),r0,4689398u);
r0=r1;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,4689408u,4689403u);r4=p;pc=t;goto out;}
L478e00:steps+=5;
ST(u32,4,(96u+r7),r0,4689408u);
r0=LD(u32,4,(64u+r4),4689411u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(248u+r5+(r0<<2)),4294967096u,4689418u);
if(!zf)goto L478f00;
L478e1b:steps+=3;
{u32 x=LD(u8,1,(297u+r5),4689435u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=8058712u;
if(!zf)goto L478e2d;
L478e28:steps+=1;
r6=8058764u;
L478e2d:steps+=6;
r0=r6;
ST(u32,4,(352u+r4),15u,4689455u);
ST(u32,4,(348u+r4),r3,4689466u);
ST(u8,1,(332u+r4),((r3>>0)&255u),4689473u);
r2=(1u+r0);
goto L478e50;
L478e50:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4689488u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4689488u;goto out_flags;}goto L478e50;}
L478e59:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4689499u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4689500u);r4=p;}
r1=(336u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4689513u,4689508u);r4=p;pc=t;goto out;}
L478e69:steps+=3;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4689513u);r4=p;}
ST(u8,1,(372u+r4),7u,4689515u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4689528u,4689523u);r4=p;pc=t;goto out;}
L478e78:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(60u+r4),r6,4689533u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(368u+r4),8u,4689539u);
if(zf)goto L478ec1;
L478e8d:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4689549u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4689555u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4689559u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4689561u);r4=p;}
r2=(368u+r4);
ST(u32,4,(24u+r1),15u,4689569u);
ST(u32,4,(20u+r1),r3,4689576u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4689579u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4689580u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4689588u,4689583u);r4=p;pc=t;goto out;}
L478eb4:steps+=3;
r0=LD(u32,4,(8539160u),4689588u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4689593u);r4=p;}
{u32 t=4685984u,p=r4-4;ST(u32,4,p,4689599u,4689594u);r4=p;pc=t;goto out;}
L478ebf:steps+=1;
goto L478ec3;
L478ec1:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L478ec3:steps+=3;
ST(u32,4,(56u+r7),r0,4689603u);
{u32 x=LD(u8,1,(297u+r5),4689606u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478ed5;
L478ece:steps+=1;
ST(u32,4,(80u+r7),1u,4689614u);
L478ed5:steps+=3;
ST(u8,1,(368u+r4),4u,4689621u);
{u32 x=LD(u32,4,(352u+r4),4689629u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4792c5;
L478eeb:steps+=3;
r1=LD(u32,4,(332u+r4),4689643u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4689650u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4689656u,4689651u);r4=p;pc=t;goto out;}
L478ef8:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L4792c5;
L478f00:steps+=3;
r0=LD(u32,4,(64u+r4),4689664u);
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47902e;
L478f0d:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4689677u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4689683u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4689687u);r4=p;}
r6=15u;
ST(u32,4,(24u+r1),r6,4689694u);
ST(u32,4,(20u+r1),r3,4689697u);
{u32 x=8054352u,p=r4-4;ST(u32,4,p,x,4689700u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4689705u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4689713u,4689708u);r4=p;pc=t;goto out;}
L478f31:steps+=3;
r2=LD(u32,4,(148u+r5),4689713u);
r1=LD(u32,4,(2384u+r2),4689719u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4689730u,4689725u);r4=p;pc=t;goto out;}
L478f42:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478fd0;
L478f4a:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4689743u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4689747u);r4=p;}
ST(u32,4,(24u+r1),r6,4689749u);
ST(u32,4,(20u+r1),r3,4689752u);
{u32 x=8054352u,p=r4-4;ST(u32,4,p,x,4689755u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4689760u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4689768u,4689763u);r4=p;pc=t;goto out;}
L478f68:steps+=5;
r0=LD(u32,4,(148u+r5),4689768u);
r1=LD(u32,4,(2384u+r0),4689774u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4689780u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4689788u,4689783u);r4=p;pc=t;goto out;}
L478f7c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L478fd0;
L478f80:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4689792u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4689799u,4689794u);r4=p;pc=t;goto out;}
L478f87:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4689804u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(368u+r4),9u,4689810u);
if(zf)goto L4792b3;
L478fa0:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4689824u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4689830u);
{u32 x=8058832u,p=r4-4;ST(u32,4,p,x,4689834u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4689844u,4689839u);r4=p;pc=t;goto out;}
L478fb4:steps+=3;
r2=LD(u32,4,(8539776u),4689844u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4689850u);r4=p;}
{u32 t=4685984u,p=r4-4;ST(u32,4,p,4689856u,4689851u);r4=p;pc=t;goto out;}
L478fc0:steps+=3;
ST(u8,1,(368u+r4),4u,4689856u);
ST(u32,4,(56u+r7),r0,4689864u);
goto L4792c5;
L478fd0:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4689872u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4689879u,4689874u);r4=p;pc=t;goto out;}
L478fd7:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4689884u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(368u+r4),10u,4689890u);
if(zf)goto L4792b3;
L478ff0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4689904u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4689910u);
{u32 x=54u,p=r4-4;ST(u32,4,p,x,4689914u);r4=p;}
ST(u32,4,(24u+r1),15u,4689916u);
ST(u32,4,(20u+r1),r3,4689923u);
{u32 x=8058908u,p=r4-4;ST(u32,4,p,x,4689926u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4689931u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4689939u,4689934u);r4=p;pc=t;goto out;}
L479013:steps+=3;
r0=LD(u32,4,(8539776u),4689939u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4689944u);r4=p;}
{u32 t=4685984u,p=r4-4;ST(u32,4,p,4689950u,4689945u);r4=p;pc=t;goto out;}
L47901e:steps+=3;
ST(u8,1,(368u+r4),4u,4689950u);
ST(u32,4,(56u+r7),r0,4689958u);
goto L4792c5;
L47902e:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47913a;
L479037:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4689975u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4689981u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4689985u);r4=p;}
ST(u32,4,(24u+r1),15u,4689987u);
ST(u32,4,(20u+r1),r3,4689994u);
{u32 x=8054236u,p=r4-4;ST(u32,4,p,x,4689997u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4690002u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4690010u,4690005u);r4=p;pc=t;goto out;}
L47905a:steps+=3;
r1=LD(u32,4,(148u+r5),4690010u);
r1=LD(u32,4,(2384u+r1),4690016u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4690027u,4690022u);r4=p;pc=t;goto out;}
L47906b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4790ea;
L47906f:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4690036u);
{u32 x=8054236u,p=r4-4;ST(u32,4,p,x,4690040u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4690050u,4690045u);r4=p;pc=t;goto out;}
L479082:steps+=5;
r2=LD(u32,4,(148u+r5),4690050u);
r0=LD(u32,4,(2384u+r2),4690056u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4690062u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4690070u,4690065u);r4=p;pc=t;goto out;}
L479096:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4790ea;
L47909a:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4690074u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4690081u,4690076u);r4=p;pc=t;goto out;}
L4790a1:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4690086u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(368u+r4),11u,4690092u);
if(zf)goto L4792b3;
L4790ba:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4690106u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4690112u);
{u32 x=8058968u,p=r4-4;ST(u32,4,p,x,4690116u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4690126u,4690121u);r4=p;pc=t;goto out;}
L4790ce:steps+=3;
r1=LD(u32,4,(8540220u),4690126u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4690132u);r4=p;}
{u32 t=4685984u,p=r4-4;ST(u32,4,p,4690138u,4690133u);r4=p;pc=t;goto out;}
L4790da:steps+=3;
ST(u8,1,(368u+r4),4u,4690138u);
ST(u32,4,(56u+r7),r0,4690146u);
goto L4792c5;
L4790ea:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4690154u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4690161u,4690156u);r4=p;pc=t;goto out;}
L4790f1:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4690166u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(368u+r4),12u,4690172u);
if(zf)goto L4792b3;
L47910a:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4690186u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4690192u);
{u32 x=8059044u,p=r4-4;ST(u32,4,p,x,4690196u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4690206u,4690201u);r4=p;pc=t;goto out;}
L47911e:steps+=3;
r2=LD(u32,4,(8540220u),4690206u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4690212u);r4=p;}
{u32 t=4685984u,p=r4-4;ST(u32,4,p,4690218u,4690213u);r4=p;pc=t;goto out;}
L47912a:steps+=3;
ST(u8,1,(368u+r4),4u,4690218u);
ST(u32,4,(56u+r7),r0,4690226u);
goto L4792c5;
L47913a:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L479238;
L479143:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4690243u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4690249u);
{u32 x=8054276u,p=r4-4;ST(u32,4,p,x,4690253u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4690263u,4690258u);r4=p;pc=t;goto out;}
L479157:steps+=3;
r0=LD(u32,4,(148u+r5),4690263u);
r1=LD(u32,4,(2384u+r0),4690269u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4690280u,4690275u);r4=p;pc=t;goto out;}
L479168:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4791e7;
L47916c:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4690289u);
{u32 x=8054276u,p=r4-4;ST(u32,4,p,x,4690293u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4690303u,4690298u);r4=p;pc=t;goto out;}
L47917f:steps+=5;
r1=LD(u32,4,(148u+r5),4690303u);
r2=LD(u32,4,(2384u+r1),4690309u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4690315u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4690323u,4690318u);r4=p;pc=t;goto out;}
L479193:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4791e7;
L479197:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4690327u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4690334u,4690329u);r4=p;pc=t;goto out;}
L47919e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4690339u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(368u+r4),13u,4690345u);
if(zf)goto L4792b3;
L4791b7:steps+=6;
{u32 x=4294967284u,p=r4-4;ST(u32,4,p,x,4690359u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4690366u);
{u32 x=8059104u,p=r4-4;ST(u32,4,p,x,4690370u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4690380u,4690375u);r4=p;pc=t;goto out;}
L4791cc:steps+=3;
r0=LD(u32,4,(8539676u),4690380u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4690385u);r4=p;}
{u32 t=4685984u,p=r4-4;ST(u32,4,p,4690391u,4690386u);r4=p;pc=t;goto out;}
L4791d7:steps+=3;
ST(u8,1,(368u+r4),4u,4690391u);
ST(u32,4,(56u+r7),r0,4690399u);
goto L4792c5;
L4791e7:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4690407u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4690414u,4690409u);r4=p;pc=t;goto out;}
L4791ee:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4690419u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(368u+r4),14u,4690425u);
if(zf)goto L4792b3;
L479207:steps+=6;
{u32 x=4294967284u,p=r4-4;ST(u32,4,p,x,4690439u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4690446u);
{u32 x=8059176u,p=r4-4;ST(u32,4,p,x,4690450u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4690460u,4690455u);r4=p;pc=t;goto out;}
L47921c:steps+=3;
r1=LD(u32,4,(8539676u),4690460u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4690466u);r4=p;}
{u32 t=4685984u,p=r4-4;ST(u32,4,p,4690472u,4690467u);r4=p;pc=t;goto out;}
L479228:steps+=3;
ST(u8,1,(368u+r4),4u,4690472u);
ST(u32,4,(56u+r7),r0,4690480u);
goto L4792c5;
L479238:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4792c5;
L479241:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4690497u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4690503u);
{u32 x=8058700u,p=r4-4;ST(u32,4,p,x,4690507u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4690517u,4690512u);r4=p;pc=t;goto out;}
L479255:steps+=3;
r2=LD(u32,4,(148u+r5),4690517u);
r1=LD(u32,4,(2384u+r2),4690523u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4690534u,4690529u);r4=p;pc=t;goto out;}
L479266:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4792c2;
L47926a:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4690538u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4690545u,4690540u);r4=p;pc=t;goto out;}
L479271:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4690550u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(368u+r4),15u,4690556u);
if(zf)goto L4792b3;
L479286:steps+=6;
{u32 x=4294967274u,p=r4-4;ST(u32,4,p,x,4690566u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(92u+r4),r4,4690573u);
{u32 x=8059248u,p=r4-4;ST(u32,4,p,x,4690577u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4690587u,4690582u);r4=p;pc=t;goto out;}
L47929b:steps+=3;
r0=LD(u32,4,(8540504u),4690587u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4690592u);r4=p;}
{u32 t=4685984u,p=r4-4;ST(u32,4,p,4690598u,4690593u);r4=p;pc=t;goto out;}
L4792a6:steps+=3;
ST(u8,1,(368u+r4),4u,4690598u);
ST(u32,4,(56u+r7),r0,4690606u);
goto L4792c5;
L4792b3:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(368u+r4),4u,4690613u);
ST(u32,4,(56u+r7),r0,4690621u);
goto L4792c5;
L4792c2:steps+=1;
ST(u32,4,(56u+r7),r3,4690626u);
L4792c5:steps+=4;
r2=LD(u32,4,(216u+r5),4690629u);
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=(212u+r5);
if(!zf)goto L4792d9;
L4792d5:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L4792e1;
L4792d9:steps+=3;
r1=LD(u32,4,(8u+r6),4690649u);
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L4792e1:steps+=2;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4792fe;
L4792e5:steps+=5;
r0=LD(u32,4,(12u+r6),4690661u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4792fe;
L4792f1:steps+=5;
r0=LD(u32,4,(8u+r6),4690673u);
ST(u32,4,(0u+r0),r7,4690676u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4690681u);
goto L47931d;
L4792fe:steps+=3;
r7=LD(u32,4,(8u+r6),4690686u);
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L47930a;
L479305:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4690698u,4690693u);r4=p;pc=t;goto out;}
L47930a:steps+=8;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4690698u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4690699u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4690704u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4690709u);r4=p;}
r0=r6;
{u32 t=4711120u,p=r4-4;ST(u32,4,p,4690717u,4690712u);r4=p;pc=t;goto out;}
L47931d:steps+=5;
r0=LD(u32,4,(64u+r4),4690717u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r0,4690727u);
if((sf^of)){if(steps>=X->end){pc=4689072u;goto out_flags;}goto L478cb0;}
L479331:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(380u+r4),4690737u)))<<0)&255u);
{u32 x=328u,p=r4-4;ST(u32,4,p,x,4690744u);r4=p;}
ST(u8,1,(296u+r5),((r0>>0)&255u),4690749u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4690760u,4690755u);r4=p;pc=t;goto out;}
L479348:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4690765u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(368u+r4),16u,4690771u);
if(zf)goto L47936f;
L47935d:steps+=3;
r0=(136u+r5);
r1=1u;
{u32 t=5382368u,p=r4-4;ST(u32,4,p,4690797u,4690792u);r4=p;pc=t;goto out;}
L47936d:steps+=1;
goto L479371;
L47936f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L479371:steps+=9;
ST(u8,1,(368u+r4),4u,4690801u);
ST(u32,4,(152u+r5),r0,4690809u);
ST(u32,4,(320u+r0),1u,4690815u);
r1=LD(u32,4,(152u+r5),4690825u);
r2=LD(u32,4,(0u+r1),4690831u);
r0=LD(u32,4,(8540140u),4690833u);
r2=LD(u32,4,(284u+r2),4690838u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4690844u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4690847u,4690845u);r4=p;pc=t;goto out;}
L47939f:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4690847u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=200u;
r0=(32u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4690864u,4690859u);r4=p;pc=t;goto out;}
L4793b0:steps+=15;
r2=LD(u32,4,(0u+r0),4690864u);
r1=LD(u32,4,(152u+r5),4690866u);
ST(u32,4,(288u+r1),r2,4690872u);
r2=LD(u32,4,(4u+r0),4690878u);
{u32 x=r1,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r1),r2,4690887u);
r2=LD(u32,4,(8u+r0),4690890u);
ST(u32,4,(8u+r1),r2,4690893u);
r0=LD(u32,4,(12u+r0),4690896u);
ST(u32,4,(12u+r1),r0,4690899u);
{u32 x=90u,p=r4-4;ST(u32,4,p,x,4690902u);r4=p;}
r2=205u;
r1=255u;
r0=(32u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4690923u,4690918u);r4=p;pc=t;goto out;}
L4793eb:steps+=15;
r1=LD(u32,4,(152u+r5),4690923u);
r2=LD(u32,4,(0u+r0),4690929u);
{u32 x=r1,y=(304u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r1),r2,4690937u);
r2=LD(u32,4,(4u+r0),4690939u);
ST(u32,4,(4u+r1),r2,4690942u);
r2=LD(u32,4,(8u+r0),4690945u);
ST(u32,4,(8u+r1),r2,4690948u);
r0=LD(u32,4,(12u+r0),4690951u);
ST(u32,4,(12u+r1),r0,4690954u);
r1=LD(u32,4,(152u+r5),4690957u);
{u32 x=28u,p=r4-4;ST(u32,4,p,x,4690963u);r4=p;}
{u32 x=r1,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8059320u,p=r4-4;ST(u32,4,p,x,4690971u);r4=p;}
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4690981u,4690976u);r4=p;pc=t;goto out;}
L479425:steps+=7;
r0=LD(u32,4,(152u+r5),4690981u);
r1=LD(u32,4,(172u+r0),4690987u);
r2=LD(u32,4,(0u+r1),4690993u);
{u32 x=r0,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4691000u);r4=p;}
r0=LD(u32,4,(28u+r2),4691001u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4691006u,4691004u);r4=p;pc=t;goto out;}
L47943e:steps+=10;
r6=r0;
r0=LD(u32,4,(152u+r5),4691008u);
r7=LD(u32,4,(0u+r0),4691014u);
r0=LD(u32,4,(172u+r0),4691016u);
r2=LD(u32,4,(0u+r0),4691022u);
r1=r0;
r0=LD(u32,4,(16u+r2),4691026u);
{u32 x=r6,y=(10u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(160u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4691040u,4691038u);r4=p;pc=t;goto out;}
L479460:steps+=13;
r1=LD(u32,4,(152u+r5),4691040u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4691046u);r4=p;}
r0=245u;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(0u+r7),4691057u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4691059u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=198u,p=r4-4;ST(u32,4,p,x,4691062u);r4=p;}
{u32 x=r0,y=(279u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4691072u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4691075u,4691073u);r4=p;pc=t;goto out;}
L479483:steps+=4;
r0=LD(u32,4,(152u+r5),4691075u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4691081u);r4=p;}
r1=r5;
{u32 t=5345296u,p=r4-4;ST(u32,4,p,4691089u,4691084u);r4=p;pc=t;goto out;}
L479491:steps+=8;
r7=15u;
ST(u32,4,(352u+r4),r7,4691094u);
ST(u32,4,(348u+r4),r3,4691101u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4691108u);r4=p;}
{u32 x=8059352u,p=r4-4;ST(u32,4,p,x,4691110u);r4=p;}
r1=(336u+r4);
ST(u8,1,(340u+r4),((r3>>0)&255u),4691122u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4691134u,4691129u);r4=p;pc=t;goto out;}
L4794be:steps+=13;
ST(u8,1,(368u+r4),17u,4691134u);
r1=LD(u32,4,(8540252u),4691142u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4691148u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4691150u);r4=p;}
r2=(336u+r4);
ST(u32,4,(36u+r4),r1,4691158u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4691162u);r4=p;}
r1=(44u+r4);
ST(u32,4,(32u+r4),2u,4691167u);
ST(u32,4,(68u+r4),r7,4691175u);
ST(u32,4,(64u+r4),r3,4691179u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4691183u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4691192u,4691187u);r4=p;pc=t;goto out;}
L4794f8:steps+=5;
r6=(232u+r5);
r2=(20u+r4);
r1=r6;
ST(u8,1,(368u+r4),18u,4691204u);
{u32 t=4710416u,p=r4-4;ST(u32,4,p,4691217u,4691212u);r4=p;pc=t;goto out;}
L479511:steps+=8;
r1=LD(u32,4,(28u+r4),4691217u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4691221u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4691223u);r4=p;}
r2=(40u+r4);
ST(u32,4,(0u+r0),r1,4691228u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4691230u);r4=p;}
r1=(4u+r0);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4691239u,4691234u);r4=p;pc=t;goto out;}
L479527:steps+=2;
{u32 x=LD(u32,4,(56u+r4),4691239u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47953b;
L47952e:steps+=3;
r0=LD(u32,4,(36u+r4),4691246u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4691250u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4691256u,4691251u);r4=p;pc=t;goto out;}
L479538:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47953b:steps+=6;
ST(u8,1,(368u+r4),4u,4691259u);
{u32 x=LD(u32,4,(352u+r4),4691267u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r7,4691275u);
ST(u32,4,(52u+r4),r3,4691279u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4691283u);
if(cf)goto L479569;
L479559:steps+=3;
r1=LD(u32,4,(332u+r4),4691289u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4691296u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4691302u,4691297u);r4=p;pc=t;goto out;}
L479566:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479569:steps+=7;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4691305u);r4=p;}
{u32 x=8059364u,p=r4-4;ST(u32,4,p,x,4691307u);r4=p;}
r1=(336u+r4);
ST(u32,4,(360u+r4),r7,4691319u);
ST(u32,4,(356u+r4),r3,4691326u);
ST(u8,1,(340u+r4),((r3>>0)&255u),4691333u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4691345u,4691340u);r4=p;pc=t;goto out;}
L479591:steps+=13;
ST(u8,1,(368u+r4),19u,4691345u);
r2=LD(u32,4,(8540656u),4691353u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4691359u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4691361u);r4=p;}
r0=(336u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4691369u);r4=p;}
r1=(44u+r4);
ST(u32,4,(32u+r4),3u,4691374u);
ST(u32,4,(40u+r4),r2,4691382u);
ST(u32,4,(68u+r4),r7,4691386u);
ST(u32,4,(64u+r4),r3,4691390u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4691394u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4691403u,4691398u);r4=p;pc=t;goto out;}
L4795cb:steps+=4;
r2=(20u+r4);
r1=r6;
ST(u8,1,(368u+r4),20u,4691409u);
{u32 t=4710416u,p=r4-4;ST(u32,4,p,4691422u,4691417u);r4=p;pc=t;goto out;}
L4795de:steps+=8;
r1=LD(u32,4,(28u+r4),4691422u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4691426u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4691428u);r4=p;}
r2=(40u+r4);
ST(u32,4,(0u+r0),r1,4691433u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4691435u);r4=p;}
r1=(4u+r0);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4691444u,4691439u);r4=p;pc=t;goto out;}
L4795f4:steps+=2;
{u32 x=LD(u32,4,(56u+r4),4691444u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L479608;
L4795fb:steps+=3;
r0=LD(u32,4,(36u+r4),4691451u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4691455u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4691461u,4691456u);r4=p;pc=t;goto out;}
L479605:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479608:steps+=6;
ST(u8,1,(368u+r4),4u,4691464u);
{u32 x=LD(u32,4,(352u+r4),4691472u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r7,4691480u);
ST(u32,4,(52u+r4),r3,4691484u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4691488u);
if(cf)goto L479636;
L479626:steps+=3;
r1=LD(u32,4,(332u+r4),4691494u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4691501u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4691507u,4691502u);r4=p;pc=t;goto out;}
L479633:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479636:steps+=7;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4691510u);r4=p;}
{u32 x=8059372u,p=r4-4;ST(u32,4,p,x,4691512u);r4=p;}
r1=(336u+r4);
ST(u32,4,(360u+r4),r7,4691524u);
ST(u32,4,(356u+r4),r3,4691531u);
ST(u8,1,(340u+r4),((r3>>0)&255u),4691538u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4691550u,4691545u);r4=p;pc=t;goto out;}
L47965e:steps+=13;
ST(u8,1,(368u+r4),21u,4691550u);
r2=LD(u32,4,(8539752u),4691558u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4691564u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4691566u);r4=p;}
r0=(336u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4691574u);r4=p;}
r1=(44u+r4);
ST(u32,4,(32u+r4),4u,4691579u);
ST(u32,4,(40u+r4),r2,4691587u);
ST(u32,4,(68u+r4),r7,4691591u);
ST(u32,4,(64u+r4),r3,4691595u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4691599u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4691608u,4691603u);r4=p;pc=t;goto out;}
L479698:steps+=4;
r2=(20u+r4);
r1=r6;
ST(u8,1,(368u+r4),22u,4691614u);
{u32 t=4710416u,p=r4-4;ST(u32,4,p,4691627u,4691622u);r4=p;pc=t;goto out;}
L4796ab:steps+=8;
r1=LD(u32,4,(28u+r4),4691627u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4691631u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4691633u);r4=p;}
r2=(40u+r4);
ST(u32,4,(0u+r0),r1,4691638u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4691640u);r4=p;}
r1=(4u+r0);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4691649u,4691644u);r4=p;pc=t;goto out;}
L4796c1:steps+=2;
{u32 x=LD(u32,4,(56u+r4),4691649u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4796d5;
L4796c8:steps+=3;
r0=LD(u32,4,(36u+r4),4691656u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4691660u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4691666u,4691661u);r4=p;pc=t;goto out;}
L4796d2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4796d5:steps+=6;
ST(u8,1,(368u+r4),4u,4691669u);
{u32 x=LD(u32,4,(352u+r4),4691677u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r7,4691685u);
ST(u32,4,(52u+r4),r3,4691689u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4691693u);
if(cf)goto L479703;
L4796f3:steps+=3;
r1=LD(u32,4,(332u+r4),4691699u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4691706u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4691712u,4691707u);r4=p;pc=t;goto out;}
L479700:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479703:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4691715u);r4=p;}
{u32 x=8059384u,p=r4-4;ST(u32,4,p,x,4691717u);r4=p;}
r1=(336u+r4);
ST(u32,4,(360u+r4),r7,4691729u);
ST(u32,4,(356u+r4),r3,4691736u);
ST(u8,1,(340u+r4),((r3>>0)&255u),4691743u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4691755u,4691750u);r4=p;pc=t;goto out;}
L47972b:steps+=13;
ST(u8,1,(368u+r4),23u,4691755u);
r2=LD(u32,4,(8539360u),4691763u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4691769u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4691771u);r4=p;}
r0=(336u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4691779u);r4=p;}
r1=(44u+r4);
ST(u32,4,(32u+r4),5u,4691784u);
ST(u32,4,(40u+r4),r2,4691792u);
ST(u32,4,(68u+r4),r7,4691796u);
ST(u32,4,(64u+r4),r3,4691800u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4691804u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4691813u,4691808u);r4=p;pc=t;goto out;}
L479765:steps+=4;
r2=(20u+r4);
r1=r6;
ST(u8,1,(368u+r4),24u,4691819u);
{u32 t=4710416u,p=r4-4;ST(u32,4,p,4691832u,4691827u);r4=p;pc=t;goto out;}
L479778:steps+=8;
r1=LD(u32,4,(28u+r4),4691832u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4691836u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4691838u);r4=p;}
r2=(40u+r4);
ST(u32,4,(0u+r0),r1,4691843u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4691845u);r4=p;}
r1=(4u+r0);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4691854u,4691849u);r4=p;pc=t;goto out;}
L47978e:steps+=2;
{u32 x=LD(u32,4,(56u+r4),4691854u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4797a2;
L479795:steps+=3;
r0=LD(u32,4,(36u+r4),4691861u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4691865u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4691871u,4691866u);r4=p;pc=t;goto out;}
L47979f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4797a2:steps+=6;
ST(u8,1,(368u+r4),4u,4691874u);
{u32 x=LD(u32,4,(352u+r4),4691882u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r7,4691890u);
ST(u32,4,(52u+r4),r3,4691894u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4691898u);
if(cf)goto L4797d0;
L4797c0:steps+=3;
r1=LD(u32,4,(332u+r4),4691904u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4691911u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4691917u,4691912u);r4=p;pc=t;goto out;}
L4797cd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4797d0:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4691920u);r4=p;}
{u32 x=8059396u,p=r4-4;ST(u32,4,p,x,4691922u);r4=p;}
r1=(336u+r4);
ST(u32,4,(360u+r4),r7,4691934u);
ST(u32,4,(356u+r4),r3,4691941u);
ST(u8,1,(340u+r4),((r3>>0)&255u),4691948u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4691960u,4691955u);r4=p;pc=t;goto out;}
L4797f8:steps+=13;
ST(u8,1,(368u+r4),25u,4691960u);
r2=LD(u32,4,(8540160u),4691968u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4691974u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4691976u);r4=p;}
r0=(336u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4691984u);r4=p;}
r1=(44u+r4);
ST(u32,4,(32u+r4),r3,4691989u);
ST(u32,4,(40u+r4),r2,4691993u);
ST(u32,4,(68u+r4),r7,4691997u);
ST(u32,4,(64u+r4),r3,4692001u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4692005u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4692014u,4692009u);r4=p;pc=t;goto out;}
L47982e:steps+=4;
r2=(20u+r4);
r1=r6;
ST(u8,1,(368u+r4),26u,4692020u);
{u32 t=4710416u,p=r4-4;ST(u32,4,p,4692033u,4692028u);r4=p;pc=t;goto out;}
L479841:steps+=8;
r1=LD(u32,4,(28u+r4),4692033u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4692037u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4692039u);r4=p;}
r2=(40u+r4);
ST(u32,4,(0u+r0),r1,4692044u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4692046u);r4=p;}
r1=(4u+r0);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4692055u,4692050u);r4=p;pc=t;goto out;}
L479857:steps+=2;
{u32 x=LD(u32,4,(56u+r4),4692055u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47986b;
L47985e:steps+=3;
r0=LD(u32,4,(36u+r4),4692062u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4692066u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4692072u,4692067u);r4=p;pc=t;goto out;}
L479868:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47986b:steps+=6;
ST(u8,1,(368u+r4),4u,4692075u);
{u32 x=LD(u32,4,(352u+r4),4692083u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r7,4692091u);
ST(u32,4,(52u+r4),r3,4692095u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4692099u);
if(cf)goto L479899;
L479889:steps+=3;
r1=LD(u32,4,(332u+r4),4692105u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4692112u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4692118u,4692113u);r4=p;pc=t;goto out;}
L479896:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479899:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4692121u);r4=p;}
{u32 x=8059404u,p=r4-4;ST(u32,4,p,x,4692123u);r4=p;}
r1=(336u+r4);
ST(u32,4,(360u+r4),r7,4692135u);
ST(u32,4,(356u+r4),r3,4692142u);
ST(u8,1,(340u+r4),((r3>>0)&255u),4692149u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4692161u,4692156u);r4=p;pc=t;goto out;}
L4798c1:steps+=13;
ST(u8,1,(368u+r4),27u,4692161u);
r2=LD(u32,4,(8540444u),4692169u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4692175u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4692177u);r4=p;}
r0=(336u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4692185u);r4=p;}
r1=(44u+r4);
ST(u32,4,(32u+r4),1u,4692190u);
ST(u32,4,(40u+r4),r2,4692198u);
ST(u32,4,(68u+r4),r7,4692202u);
ST(u32,4,(64u+r4),r3,4692206u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4692210u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4692219u,4692214u);r4=p;pc=t;goto out;}
L4798fb:steps+=4;
r2=(20u+r4);
r1=r6;
ST(u8,1,(368u+r4),28u,4692225u);
{u32 t=4710416u,p=r4-4;ST(u32,4,p,4692238u,4692233u);r4=p;pc=t;goto out;}
L47990e:steps+=8;
r1=LD(u32,4,(28u+r4),4692238u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4692242u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4692244u);r4=p;}
r2=(40u+r4);
ST(u32,4,(0u+r0),r1,4692249u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4692251u);r4=p;}
r1=(4u+r0);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4692260u,4692255u);r4=p;pc=t;goto out;}
L479924:steps+=2;
{u32 x=LD(u32,4,(56u+r4),4692260u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L479938;
L47992b:steps+=3;
r0=LD(u32,4,(36u+r4),4692267u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4692271u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4692277u,4692272u);r4=p;pc=t;goto out;}
L479935:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479938:steps+=6;
ST(u8,1,(368u+r4),4u,4692280u);
{u32 x=LD(u32,4,(352u+r4),4692288u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r7,4692296u);
ST(u32,4,(52u+r4),r3,4692300u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4692304u);
if(cf)goto L479966;
L479956:steps+=3;
r1=LD(u32,4,(332u+r4),4692310u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4692317u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4692323u,4692318u);r4=p;pc=t;goto out;}
L479963:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479966:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4692326u);r4=p;}
{u32 x=8059412u,p=r4-4;ST(u32,4,p,x,4692328u);r4=p;}
r1=(336u+r4);
ST(u32,4,(360u+r4),r7,4692340u);
ST(u32,4,(356u+r4),r3,4692347u);
ST(u8,1,(340u+r4),((r3>>0)&255u),4692354u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4692366u,4692361u);r4=p;pc=t;goto out;}
L47998e:steps+=13;
ST(u8,1,(368u+r4),29u,4692366u);
r2=LD(u32,4,(8539400u),4692374u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4692380u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4692382u);r4=p;}
r0=(336u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4692390u);r4=p;}
r1=(44u+r4);
ST(u32,4,(32u+r4),6u,4692395u);
ST(u32,4,(40u+r4),r2,4692403u);
ST(u32,4,(68u+r4),r7,4692407u);
ST(u32,4,(64u+r4),r3,4692411u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4692415u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4692424u,4692419u);r4=p;pc=t;goto out;}
L4799c8:steps+=4;
r2=(20u+r4);
r1=r6;
ST(u8,1,(368u+r4),30u,4692430u);
{u32 t=4710416u,p=r4-4;ST(u32,4,p,4692443u,4692438u);r4=p;pc=t;goto out;}
L4799db:steps+=8;
r1=LD(u32,4,(28u+r4),4692443u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4692447u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4692449u);r4=p;}
r2=(40u+r4);
ST(u32,4,(0u+r0),r1,4692454u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4692456u);r4=p;}
r1=(4u+r0);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4692465u,4692460u);r4=p;pc=t;goto out;}
L4799f1:steps+=2;
{u32 x=LD(u32,4,(56u+r4),4692465u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L479a05;
L4799f8:steps+=3;
r0=LD(u32,4,(36u+r4),4692472u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4692476u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4692482u,4692477u);r4=p;pc=t;goto out;}
L479a02:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479a05:steps+=6;
ST(u8,1,(368u+r4),4u,4692485u);
{u32 x=LD(u32,4,(352u+r4),4692493u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r7,4692501u);
ST(u32,4,(52u+r4),r3,4692505u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4692509u);
if(cf)goto L479a33;
L479a23:steps+=3;
r1=LD(u32,4,(332u+r4),4692515u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4692522u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4692528u,4692523u);r4=p;pc=t;goto out;}
L479a30:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479a33:steps+=7;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4692531u);r4=p;}
{u32 x=8059420u,p=r4-4;ST(u32,4,p,x,4692533u);r4=p;}
r1=(336u+r4);
ST(u32,4,(360u+r4),r7,4692545u);
ST(u32,4,(356u+r4),r3,4692552u);
ST(u8,1,(340u+r4),((r3>>0)&255u),4692559u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4692571u,4692566u);r4=p;pc=t;goto out;}
L479a5b:steps+=13;
ST(u8,1,(368u+r4),31u,4692571u);
r2=LD(u32,4,(8539924u),4692579u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4692585u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4692587u);r4=p;}
r0=(336u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4692595u);r4=p;}
r1=(44u+r4);
ST(u32,4,(32u+r4),7u,4692600u);
ST(u32,4,(40u+r4),r2,4692608u);
ST(u32,4,(68u+r4),r7,4692612u);
ST(u32,4,(64u+r4),r3,4692616u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4692620u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4692629u,4692624u);r4=p;pc=t;goto out;}
L479a95:steps+=4;
r2=(20u+r4);
r1=r6;
ST(u8,1,(368u+r4),32u,4692635u);
{u32 t=4710416u,p=r4-4;ST(u32,4,p,4692648u,4692643u);r4=p;pc=t;goto out;}
L479aa8:steps+=8;
r1=LD(u32,4,(28u+r4),4692648u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4692652u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4692654u);r4=p;}
r2=(40u+r4);
ST(u32,4,(0u+r0),r1,4692659u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4692661u);r4=p;}
r1=(4u+r0);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4692670u,4692665u);r4=p;pc=t;goto out;}
L479abe:steps+=2;
{u32 x=LD(u32,4,(56u+r4),4692670u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L479ad2;
L479ac5:steps+=3;
r0=LD(u32,4,(36u+r4),4692677u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4692681u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4692687u,4692682u);r4=p;pc=t;goto out;}
L479acf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479ad2:steps+=6;
ST(u8,1,(368u+r4),4u,4692690u);
{u32 x=LD(u32,4,(352u+r4),4692698u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r7,4692706u);
ST(u32,4,(52u+r4),r3,4692710u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4692714u);
if(cf)goto L479b00;
L479af0:steps+=3;
r1=LD(u32,4,(332u+r4),4692720u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4692727u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4692733u,4692728u);r4=p;pc=t;goto out;}
L479afd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479b00:steps+=3;
{u32 x=8059424u,p=r4-4;ST(u32,4,p,x,4692736u);r4=p;}
r1=(332u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4692753u,4692748u);r4=p;pc=t;goto out;}
L479b11:steps+=13;
ST(u8,1,(368u+r4),33u,4692753u);
r2=LD(u32,4,(8540360u),4692761u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4692767u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4692769u);r4=p;}
r0=(336u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4692777u);r4=p;}
r1=(44u+r4);
ST(u32,4,(32u+r4),8u,4692782u);
ST(u32,4,(40u+r4),r2,4692790u);
ST(u32,4,(68u+r4),r7,4692794u);
ST(u32,4,(64u+r4),r3,4692798u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4692802u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4692811u,4692806u);r4=p;pc=t;goto out;}
L479b4b:steps+=4;
r2=(20u+r4);
r1=r6;
ST(u8,1,(368u+r4),34u,4692817u);
{u32 t=4710416u,p=r4-4;ST(u32,4,p,4692830u,4692825u);r4=p;pc=t;goto out;}
L479b5e:steps+=8;
r1=LD(u32,4,(28u+r4),4692830u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4692834u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4692836u);r4=p;}
r2=(40u+r4);
ST(u32,4,(0u+r0),r1,4692841u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4692843u);r4=p;}
r1=(4u+r0);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4692852u,4692847u);r4=p;pc=t;goto out;}
L479b74:steps+=2;
{u32 x=LD(u32,4,(56u+r4),4692852u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L479b88;
L479b7b:steps+=3;
r0=LD(u32,4,(36u+r4),4692859u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4692863u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4692869u,4692864u);r4=p;pc=t;goto out;}
L479b85:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479b88:steps+=6;
ST(u8,1,(368u+r4),4u,4692872u);
{u32 x=LD(u32,4,(352u+r4),4692880u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r7,4692888u);
ST(u32,4,(52u+r4),r3,4692892u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4692896u);
if(cf)goto L479bb6;
L479ba6:steps+=3;
r1=LD(u32,4,(332u+r4),4692902u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4692909u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4692915u,4692910u);r4=p;pc=t;goto out;}
L479bb3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479bb6:steps+=3;
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4692918u);r4=p;}
r1=(332u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4692935u,4692930u);r4=p;pc=t;goto out;}
L479bc7:steps+=4;
ST(u8,1,(368u+r4),35u,4692935u);
r6=LD(u32,4,(244u+r5),4692943u);
r3=(328u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4692961u,4692956u);r4=p;pc=t;goto out;}
L479be1:steps+=2;
{u32 x=LD(u32,4,(352u+r4),4692961u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L479bfb;
L479beb:steps+=3;
r2=LD(u32,4,(332u+r4),4692971u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4692978u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4692984u,4692979u);r4=p;pc=t;goto out;}
L479bf8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479bfb:steps+=11;
r0=r5;
r1=LD(u32,4,(360u+r4),4692989u);
ST(u32,4,(0u+X->fs),r1,4692996u);
{u32 x=LD(u32,4,r4,4693003u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4693004u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4693005u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4693006u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4693007u);r4+=4;r3=x;}
r1=LD(u32,4,(336u+r4),4693008u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4693022u,4693017u);r4=p;pc=t;goto out;}
L479c1e:steps+=2;
{u32 x=r4,y=(352u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4693028u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f479c30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4693040u:goto L479c30;
case 4693048u:goto L479c38;
case 4693055u:goto L479c3f;
case 4693061u:goto L479c45;
case 4693064u:goto L479c48;
default:goto out_flags;}
L479c30:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4693040u);r4=p;}
r6=r1;
{u32 t=4695968u,p=r4-4;ST(u32,4,p,4693048u,4693043u);r4=p;pc=t;goto out;}
L479c38:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4693048u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L479c48;
L479c3f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4693055u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4693061u,4693056u);r4=p;pc=t;goto out;}
L479c45:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479c48:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4693066u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4693067u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f479c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4693072u:goto L479c50;
case 4693088u:goto L479c60;
case 4693094u:goto L479c66;
case 4693104u:goto L479c70;
case 4693110u:goto L479c76;
case 4693119u:goto L479c7f;
case 4693122u:goto L479c82;
default:goto out_flags;}
L479c50:steps+=2;
ST(u32,4,(0u+r0),8060676u,4693072u);
{pc=LD(u32,4,r4,4693078u);r4+=4;goto out;}
L479c60:steps+=2;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4693088u);r4=p;}
{u32 t=4712048u,p=r4-4;ST(u32,4,p,4693094u,4693089u);r4=p;pc=t;goto out;}
L479c66:steps+=2;
{u32 x=LD(u32,4,r4,4693094u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4693095u);r4+=4;goto out;}
L479c70:steps+=2;
{u32 x=LD(u32,4,(28u+r6),4693104u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L479c82;
L479c76:steps+=3;
r0=LD(u32,4,(8u+r6),4693110u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4693113u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4693119u,4693114u);r4=p;pc=t;goto out;}
L479c7f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L479c82:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r6),15u,4693124u);
ST(u32,4,(24u+r6),r0,4693131u);
ST(u8,1,(8u+r6),((r0>>0)&255u),4693134u);
{pc=LD(u32,4,r4,4693137u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f479cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4693184u:goto L479cc0;
case 4693187u:goto L479cc3;
case 4693197u:goto L479ccd;
case 4693212u:goto L479cdc;
case 4693216u:goto L479ce0;
case 4693231u:goto L479cef;
case 4693236u:goto L479cf4;
case 4693249u:goto L479d01;
case 4693256u:goto L479d08;
case 4693262u:goto L479d0e;
case 4693269u:goto L479d15;
case 4693274u:goto L479d1a;
default:goto out_flags;}
L479cc0:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4693184u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L479cc3:steps+=3;
r1=LD(u32,4,(216u+r6),4693187u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L479d1a;
L479ccd:steps+=5;
r0=LD(u32,4,(220u+r6),4693197u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L479d1a;
L479cdc:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L479cef;
L479ce0:steps+=5;
r0=LD(u32,4,(220u+r6),4693216u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L479cf4;
L479cef:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4693236u,4693231u);r4=p;pc=t;goto out;}
L479cf4:steps+=4;
r0=LD(u32,4,(216u+r6),4693236u);
r0=LD(u32,4,(0u+r0+(r7<<2)),4693242u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L479d15;
L479d01:steps+=3;
r0=LD(u32,4,(56u+r0),4693249u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L479d15;
L479d08:steps+=2;
{u32 x=LD(u32,4,(28u+r0),4693256u),y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L479d15;
L479d0e:steps+=1;
ST(u32,4,(28u+r0),4294967295u,4693262u);
L479d15:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4693187u;goto out_flags;}goto L479cc3;}
L479d1a:steps+=2;
{u32 x=LD(u32,4,r4,4693274u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4693275u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f479d20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4693280u:goto L479d20;
case 4693323u:goto L479d4b;
case 4693345u:goto L479d61;
case 4693353u:goto L479d69;
case 4693358u:goto L479d6e;
case 4693367u:goto L479d77;
case 4693372u:goto L479d7c;
case 4693383u:goto L479d87;
case 4693391u:goto L479d8f;
case 4693416u:goto L479da8;
case 4693423u:goto L479daf;
case 4693430u:goto L479db6;
case 4693441u:goto L479dc1;
case 4693449u:goto L479dc9;
case 4693477u:goto L479de5;
case 4693484u:goto L479dec;
case 4693488u:goto L479df0;
case 4693493u:goto L479df5;
case 4693497u:goto L479df9;
case 4693501u:goto L479dfd;
case 4693505u:goto L479e01;
case 4693510u:goto L479e06;
case 4693515u:goto L479e0b;
case 4693520u:goto L479e10;
case 4693530u:goto L479e1a;
case 4693541u:goto L479e25;
case 4693552u:goto L479e30;
case 4693556u:goto L479e34;
case 4693565u:goto L479e3d;
case 4693579u:goto L479e4b;
case 4693593u:goto L479e59;
case 4693601u:goto L479e61;
case 4693606u:goto L479e66;
case 4693615u:goto L479e6f;
case 4693620u:goto L479e74;
case 4693637u:goto L479e85;
case 4693642u:goto L479e8a;
case 4693647u:goto L479e8f;
case 4693653u:goto L479e95;
case 4693658u:goto L479e9a;
case 4693663u:goto L479e9f;
case 4693680u:goto L479eb0;
default:goto out_flags;}
L479d20:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4693280u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4693286u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4693286u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4693291u);r4=p;}
r3=LD(u32,4,(12u+r5),4693292u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4693295u);r4=p;}
r6=LD(u32,4,(8u+r5),4693296u);
r0=LD(u32,4,(148u+r6),4693299u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4693305u;if(X->exec(X->cpu,24,66116726554840ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4693305u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4693311u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4693312u;if(X->exec(X->cpu,25,38654705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4693312u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r0>>8)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L479eb0;
L479d4b:steps+=4;
r7=LD(u32,4,(244u+r6),4693323u);
{u32 x=r7,y=(288u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r2=8048420u;
{u32 t=4410896u,p=r4-4;ST(u32,4,p,4693345u,4693340u);r4=p;pc=t;goto out;}
L479d61:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L479eb0;
L479d69:steps+=2;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L479d77;
L479d6e:steps+=2;
ST(u32,4,(12u+r5),8u,4693358u);
goto L479d8f;
L479d77:steps+=2;
{u32 x=r3,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L479d8f;
L479d7c:steps+=2;
r1=LD(u32,4,(148u+r6),4693372u);
{u32 t=4519296u,p=r4-4;ST(u32,4,p,4693383u,4693378u);r4=p;pc=t;goto out;}
L479d87:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L479eb0;
L479d8f:steps+=6;
r1=LD(u32,4,(148u+r6),4693391u);
r0=LD(u32,4,(8540360u),4693397u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(1972u+r1),4693404u);
ST(u32,4,(20u+r4),r1,4693410u);
if((sf^of))goto L479dc9;
L479da8:steps+=2;
{u32 x=r0,y=(256u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L479dc9;
L479daf:steps+=2;
{u32 x=LD(u32,4,(72u+r1+(r0<<2)),4693423u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L479dc9;
L479db6:steps+=4;
r1=LD(u32,4,(72u+r1+(r0<<2)),4693430u);
r2=LD(u32,4,(0u+r1),4693434u);
r0=LD(u32,4,(36u+r2),4693436u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4693441u,4693439u);r4=p;pc=t;goto out;}
L479dc1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L479eb0;
L479dc9:steps+=7;
r2=LD(u32,4,(236u+r6),4693449u);
r7=LD(u32,4,(0u+r2),4693455u);
r1=(232u+r6);
r6=r1;
ST(u32,4,(16u+r4),r1,4693465u);
ST(u32,4,(28u+r4),r7,4693469u);
ST(u32,4,(24u+r4),r6,4693473u);
L479de5:steps+=3;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(4u+r1),4693479u);
if(zf)goto L479df0;
L479dec:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L479df9;
L479df0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4693493u,4693488u);r4=p;pc=t;goto out;}
L479df5:steps+=1;
r1=LD(u32,4,(16u+r4),4693493u);
L479df9:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L479e4b;
L479dfd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L479e06;
L479e01:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4693510u,4693505u);r4=p;pc=t;goto out;}
L479e06:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4693510u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L479e10;
L479e0b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4693520u,4693515u);r4=p;pc=t;goto out;}
L479e10:steps+=3;
r0=LD(u32,4,(16u+r7),4693520u);
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L479e34;
L479e1a:steps+=3;
r1=LD(u32,4,(20u+r4),4693530u);
{u32 x=LD(u32,4,(72u+r1+(r0<<2)),4693534u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L479e34;
L479e25:steps+=4;
r1=LD(u32,4,(72u+r1+(r0<<2)),4693541u);
r0=LD(u32,4,(0u+r1),4693545u);
r2=LD(u32,4,(36u+r0),4693547u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4693552u,4693550u);r4=p;pc=t;goto out;}
L479e30:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L479eb0;
L479e34:steps+=2;
r6=(24u+r4);
{u32 t=4714416u,p=r4-4;ST(u32,4,p,4693565u,4693560u);r4=p;pc=t;goto out;}
L479e3d:steps+=4;
r7=LD(u32,4,(28u+r4),4693565u);
r6=LD(u32,4,(24u+r4),4693569u);
r1=LD(u32,4,(16u+r4),4693573u);
{if(steps>=X->end){pc=4693477u;goto out_flags;}goto L479de5;}
L479e4b:steps+=4;
r3=(12u+r5);
r0=(24u+r4);
r6=r1;
{u32 t=4710768u,p=r4-4;ST(u32,4,p,4693593u,4693588u);r4=p;pc=t;goto out;}
L479e59:steps+=3;
r3=LD(u32,4,(24u+r4),4693593u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L479e66;
L479e61:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4693606u,4693601u);r4=p;pc=t;goto out;}
L479e66:steps+=3;
r6=LD(u32,4,(28u+r4),4693606u);
{u32 x=r6,y=(LD(u32,4,(4u+r3),4693610u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L479e74;
L479e6f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4693620u,4693615u);r4=p;pc=t;goto out;}
L479e74:steps+=6;
r0=LD(u32,4,(16u+r6),4693620u);
r7=LD(u32,4,(20u+r4),4693623u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4693627u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4693629u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4693631u);r4=p;}
{u32 t=7013568u,p=r4-4;ST(u32,4,p,4693637u,4693632u);r4=p;pc=t;goto out;}
L479e85:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4693637u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L479e8f;
L479e8a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4693647u,4693642u);r4=p;pc=t;goto out;}
L479e8f:steps+=2;
{u32 x=LD(u32,4,(40u+r6),4693647u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L479eb0;
L479e95:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r3),4693653u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L479e9f;
L479e9a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4693663u,4693658u);r4=p;pc=t;goto out;}
L479e9f:steps+=4;
r1=LD(u32,4,(8u+r5),4693663u);
r3=(20u+r6);
r6=LD(u32,4,(244u+r1),4693669u);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4693680u,4693675u);r4=p;pc=t;goto out;}
L479eb0:steps+=6;
{u32 x=LD(u32,4,r4,4693680u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4693681u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4693682u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4693685u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4693686u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f479ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4693696u:goto L479ec0;
case 4693789u:goto L479f1d;
case 4693806u:goto L479f2e;
case 4693810u:goto L479f32;
case 4693840u:goto L479f50;
case 4693860u:goto L479f64;
case 4693864u:goto L479f68;
case 4693871u:goto L479f6f;
case 4693873u:goto L479f71;
case 4693911u:goto L479f97;
case 4693928u:goto L479fa8;
case 4693932u:goto L479fac;
case 4693962u:goto L479fca;
case 4693982u:goto L479fde;
case 4693986u:goto L479fe2;
case 4693993u:goto L479fe9;
case 4693995u:goto L479feb;
case 4694032u:goto L47a010;
case 4694049u:goto L47a021;
case 4694053u:goto L47a025;
case 4694083u:goto L47a043;
case 4694103u:goto L47a057;
case 4694107u:goto L47a05b;
case 4694114u:goto L47a062;
case 4694116u:goto L47a064;
case 4694132u:goto L47a074;
case 4694148u:goto L47a084;
case 4694153u:goto L47a089;
case 4694177u:goto L47a0a1;
case 4694184u:goto L47a0a8;
case 4694194u:goto L47a0b2;
case 4694204u:goto L47a0bc;
case 4694207u:goto L47a0bf;
case 4694238u:goto L47a0de;
case 4694255u:goto L47a0ef;
case 4694259u:goto L47a0f3;
case 4694289u:goto L47a111;
case 4694309u:goto L47a125;
case 4694313u:goto L47a129;
case 4694320u:goto L47a130;
case 4694335u:goto L47a13f;
case 4694355u:goto L47a153;
case 4694371u:goto L47a163;
case 4694373u:goto L47a165;
case 4694377u:goto L47a169;
case 4694384u:goto L47a170;
case 4694405u:goto L47a185;
case 4694440u:goto L47a1a8;
case 4694452u:goto L47a1b4;
case 4694454u:goto L47a1b6;
case 4694456u:goto L47a1b8;
case 4694461u:goto L47a1bd;
case 4694486u:goto L47a1d6;
case 4694502u:goto L47a1e6;
case 4694507u:goto L47a1eb;
case 4694531u:goto L47a203;
case 4694538u:goto L47a20a;
case 4694548u:goto L47a214;
case 4694558u:goto L47a21e;
case 4694561u:goto L47a221;
case 4694592u:goto L47a240;
case 4694609u:goto L47a251;
case 4694613u:goto L47a255;
case 4694643u:goto L47a273;
case 4694663u:goto L47a287;
case 4694667u:goto L47a28b;
case 4694674u:goto L47a292;
case 4694693u:goto L47a2a5;
case 4694713u:goto L47a2b9;
case 4694729u:goto L47a2c9;
case 4694731u:goto L47a2cb;
case 4694735u:goto L47a2cf;
case 4694742u:goto L47a2d6;
case 4694763u:goto L47a2eb;
case 4694798u:goto L47a30e;
case 4694810u:goto L47a31a;
case 4694812u:goto L47a31c;
case 4694814u:goto L47a31e;
case 4694819u:goto L47a323;
case 4694844u:goto L47a33c;
case 4694860u:goto L47a34c;
case 4694865u:goto L47a351;
case 4694889u:goto L47a369;
case 4694896u:goto L47a370;
case 4694906u:goto L47a37a;
case 4694916u:goto L47a384;
case 4694919u:goto L47a387;
case 4694950u:goto L47a3a6;
case 4694967u:goto L47a3b7;
case 4694971u:goto L47a3bb;
case 4695001u:goto L47a3d9;
case 4695021u:goto L47a3ed;
case 4695025u:goto L47a3f1;
case 4695032u:goto L47a3f8;
case 4695051u:goto L47a40b;
case 4695072u:goto L47a420;
case 4695088u:goto L47a430;
case 4695090u:goto L47a432;
case 4695094u:goto L47a436;
case 4695101u:goto L47a43d;
case 4695122u:goto L47a452;
case 4695158u:goto L47a476;
case 4695170u:goto L47a482;
case 4695172u:goto L47a484;
case 4695174u:goto L47a486;
case 4695179u:goto L47a48b;
case 4695226u:goto L47a4ba;
case 4695243u:goto L47a4cb;
case 4695247u:goto L47a4cf;
case 4695281u:goto L47a4f1;
case 4695298u:goto L47a502;
case 4695312u:goto L47a510;
case 4695344u:goto L47a530;
case 4695361u:goto L47a541;
case 4695365u:goto L47a545;
case 4695369u:goto L47a549;
case 4695374u:goto L47a54e;
case 4695390u:goto L47a55e;
case 4695406u:goto L47a56e;
case 4695411u:goto L47a573;
case 4695431u:goto L47a587;
case 4695438u:goto L47a58e;
case 4695446u:goto L47a596;
case 4695452u:goto L47a59c;
case 4695455u:goto L47a59f;
case 4695490u:goto L47a5c2;
case 4695507u:goto L47a5d3;
case 4695511u:goto L47a5d7;
case 4695526u:goto L47a5e6;
case 4695547u:goto L47a5fb;
case 4695568u:goto L47a610;
case 4695579u:goto L47a61b;
case 4695596u:goto L47a62c;
case 4695615u:goto L47a63f;
case 4695625u:goto L47a649;
case 4695639u:goto L47a657;
case 4695654u:goto L47a666;
case 4695661u:goto L47a66d;
case 4695671u:goto L47a677;
case 4695687u:goto L47a687;
case 4695692u:goto L47a68c;
case 4695712u:goto L47a6a0;
case 4695719u:goto L47a6a7;
case 4695727u:goto L47a6af;
case 4695733u:goto L47a6b5;
case 4695740u:goto L47a6bc;
case 4695767u:goto L47a6d7;
case 4695772u:goto L47a6dc;
case 4695793u:goto L47a6f1;
case 4695802u:goto L47a6fa;
case 4695815u:goto L47a707;
case 4695830u:goto L47a716;
case 4695848u:goto L47a728;
case 4695884u:goto L47a74c;
case 4695895u:goto L47a757;
case 4695897u:goto L47a759;
case 4695899u:goto L47a75b;
case 4695913u:goto L47a769;
case 4695923u:goto L47a773;
case 4695926u:goto L47a776;
case 4695951u:goto L47a78f;
default:goto out_flags;}
L479ec0:steps+=30;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4693696u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4693702u);r4=p;}
{u32 x=7900928u,p=r4-4;ST(u32,4,p,x,4693704u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4693709u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4693715u);r4=p;}
{u32 x=r4,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4693719u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(44u+r4),r0,4693726u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4693730u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4693731u);r4=p;}
r0=LD(u32,4,(8474856u),4693732u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4693739u);r4=p;}
r0=(64u+r4);
ST(u32,4,(0u+X->fs),r0,4693744u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4693750u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4693757u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4693763u);r4=p;}
r6=15u;
ST(u32,4,(24u+r1),r6,4693770u);
ST(u32,4,(20u+r1),r3,4693773u);
{u32 x=8054236u,p=r4-4;ST(u32,4,p,x,4693776u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4693781u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4693789u,4693784u);r4=p;pc=t;goto out;}
L479f1d:steps+=3;
r0=LD(u32,4,(148u+r7),4693789u);
r1=LD(u32,4,(2384u+r0),4693795u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4693806u,4693801u);r4=p;pc=t;goto out;}
L479f2e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L479f6f;
L479f32:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4693815u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4693819u);r4=p;}
ST(u32,4,(24u+r1),r6,4693821u);
ST(u32,4,(20u+r1),r3,4693824u);
{u32 x=8054236u,p=r4-4;ST(u32,4,p,x,4693827u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4693832u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4693840u,4693835u);r4=p;pc=t;goto out;}
L479f50:steps+=5;
r1=LD(u32,4,(148u+r7),4693840u);
r2=LD(u32,4,(2384u+r1),4693846u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4693852u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4693860u,4693855u);r4=p;pc=t;goto out;}
L479f64:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L479f6f;
L479f68:steps+=2;
r0=1u;
goto L479f71;
L479f6f:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L479f71:steps+=11;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4693873u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4693880u);
ST(u8,1,(299u+r7),((r0>>0)&255u),4693884u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4693890u);r4=p;}
ST(u32,4,(24u+r1),r6,4693892u);
ST(u32,4,(20u+r1),r3,4693895u);
{u32 x=8054352u,p=r4-4;ST(u32,4,p,x,4693898u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4693903u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4693911u,4693906u);r4=p;pc=t;goto out;}
L479f97:steps+=3;
r0=LD(u32,4,(148u+r7),4693911u);
r1=LD(u32,4,(2384u+r0),4693917u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4693928u,4693923u);r4=p;pc=t;goto out;}
L479fa8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L479fe9;
L479fac:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4693937u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4693941u);r4=p;}
ST(u32,4,(24u+r1),r6,4693943u);
ST(u32,4,(20u+r1),r3,4693946u);
{u32 x=8054352u,p=r4-4;ST(u32,4,p,x,4693949u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4693954u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4693962u,4693957u);r4=p;pc=t;goto out;}
L479fca:steps+=5;
r1=LD(u32,4,(148u+r7),4693962u);
r2=LD(u32,4,(2384u+r1),4693968u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4693974u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4693982u,4693977u);r4=p;pc=t;goto out;}
L479fde:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L479fe9;
L479fe2:steps+=2;
r0=1u;
goto L479feb;
L479fe9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L479feb:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4693995u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4694001u);
ST(u8,1,(298u+r7),((r0>>0)&255u),4694005u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4694011u);r4=p;}
ST(u32,4,(24u+r1),r6,4694013u);
ST(u32,4,(20u+r1),r3,4694016u);
{u32 x=8054276u,p=r4-4;ST(u32,4,p,x,4694019u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4694024u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4694032u,4694027u);r4=p;pc=t;goto out;}
L47a010:steps+=3;
r0=LD(u32,4,(148u+r7),4694032u);
r1=LD(u32,4,(2384u+r0),4694038u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4694049u,4694044u);r4=p;pc=t;goto out;}
L47a021:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a062;
L47a025:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4694058u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4694062u);r4=p;}
ST(u32,4,(24u+r1),r6,4694064u);
ST(u32,4,(20u+r1),r3,4694067u);
{u32 x=8054276u,p=r4-4;ST(u32,4,p,x,4694070u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4694075u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4694083u,4694078u);r4=p;pc=t;goto out;}
L47a043:steps+=5;
r1=LD(u32,4,(148u+r7),4694083u);
r2=LD(u32,4,(2384u+r1),4694089u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4694095u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4694103u,4694098u);r4=p;pc=t;goto out;}
L47a057:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a062;
L47a05b:steps+=2;
r0=1u;
goto L47a064;
L47a062:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47a064:steps+=4;
ST(u8,1,(300u+r7),((r0>>0)&255u),4694116u);
r1=LD(u32,4,(216u+r7),4694122u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a084;
L47a074:steps+=5;
r0=LD(u32,4,(220u+r7),4694132u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L47a089;
L47a084:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4694153u,4694148u);r4=p;pc=t;goto out;}
L47a089:steps+=7;
r0=LD(u32,4,(216u+r7),4694153u);
r0=LD(u32,4,(20u+r0),4694159u);
ST(u32,4,(24u+r4),r0,4694162u);
r0=LD(u32,4,(56u+r0),4694166u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4694171u);
if(zf)goto L47a0bf;
L47a0a1:steps+=3;
r0=LD(u32,4,(48u+r0),4694177u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a0b2;
L47a0a8:steps+=5;
r2=LD(u32,4,(0u+r0),4694184u);
r1=r0;
r0=LD(u32,4,(0u+r2),4694188u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4694190u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4694194u,4694192u);r4=p;pc=t;goto out;}
L47a0b2:steps+=3;
r1=LD(u32,4,(16u+r4),4694194u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4694198u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4694204u,4694199u);r4=p;pc=t;goto out;}
L47a0bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47a0bf:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4694207u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4694213u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4694217u);r4=p;}
ST(u32,4,(24u+r1),r6,4694219u);
ST(u32,4,(20u+r1),r3,4694222u);
{u32 x=8054236u,p=r4-4;ST(u32,4,p,x,4694225u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4694230u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4694238u,4694233u);r4=p;pc=t;goto out;}
L47a0de:steps+=3;
r2=LD(u32,4,(148u+r7),4694238u);
r1=LD(u32,4,(2384u+r2),4694244u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4694255u,4694250u);r4=p;pc=t;goto out;}
L47a0ef:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a169;
L47a0f3:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4694264u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4694268u);r4=p;}
ST(u32,4,(24u+r1),r6,4694270u);
ST(u32,4,(20u+r1),r3,4694273u);
{u32 x=8054236u,p=r4-4;ST(u32,4,p,x,4694276u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4694281u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4694289u,4694284u);r4=p;pc=t;goto out;}
L47a111:steps+=5;
r0=LD(u32,4,(148u+r7),4694289u);
r1=LD(u32,4,(2384u+r0),4694295u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4694301u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4694309u,4694304u);r4=p;pc=t;goto out;}
L47a125:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a169;
L47a129:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4694313u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4694320u,4694315u);r4=p;pc=t;goto out;}
L47a130:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4694323u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),r3,4694329u);
if(zf)goto L47a165;
L47a13f:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4694335u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4694341u);
{u32 x=8058968u,p=r4-4;ST(u32,4,p,x,4694345u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4694355u,4694350u);r4=p;pc=t;goto out;}
L47a153:steps+=4;
r2=LD(u32,4,(8540220u),4694355u);
r6=LD(u32,4,(48u+r4),4694361u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4694365u);r4=p;}
{u32 t=4685984u,p=r4-4;ST(u32,4,p,4694371u,4694366u);r4=p;pc=t;goto out;}
L47a163:steps+=1;
goto L47a1b8;
L47a165:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L47a1bd;
L47a169:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4694377u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4694384u,4694379u);r4=p;pc=t;goto out;}
L47a170:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,4694389u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),1u,4694395u);
if(zf)goto L47a1b6;
L47a185:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4694405u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4694411u);
{u32 x=59u,p=r4-4;ST(u32,4,p,x,4694415u);r4=p;}
ST(u32,4,(24u+r1),15u,4694417u);
ST(u32,4,(20u+r1),r3,4694424u);
{u32 x=8059044u,p=r4-4;ST(u32,4,p,x,4694427u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4694432u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4694440u,4694435u);r4=p;pc=t;goto out;}
L47a1a8:steps+=3;
r2=LD(u32,4,(8540220u),4694440u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4694446u);r4=p;}
{u32 t=4685984u,p=r4-4;ST(u32,4,p,4694452u,4694447u);r4=p;pc=t;goto out;}
L47a1b4:steps+=1;
goto L47a1b8;
L47a1b6:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47a1b8:steps+=1;
r6=15u;
L47a1bd:steps+=6;
r1=LD(u32,4,(24u+r4),4694461u);
ST(u32,4,(72u+r4),4294967295u,4694465u);
ST(u32,4,(56u+r1),r0,4694473u);
r1=LD(u32,4,(216u+r7),4694476u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a1e6;
L47a1d6:steps+=5;
r0=LD(u32,4,(220u+r7),4694486u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L47a1eb;
L47a1e6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4694507u,4694502u);r4=p;pc=t;goto out;}
L47a1eb:steps+=7;
r2=LD(u32,4,(216u+r7),4694507u);
r0=LD(u32,4,(12u+r2),4694513u);
ST(u32,4,(24u+r4),r0,4694516u);
r0=LD(u32,4,(56u+r0),4694520u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4694525u);
if(zf)goto L47a221;
L47a203:steps+=3;
r0=LD(u32,4,(48u+r0),4694531u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a214;
L47a20a:steps+=5;
r2=LD(u32,4,(0u+r0),4694538u);
r1=r0;
r0=LD(u32,4,(0u+r2),4694542u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4694544u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4694548u,4694546u);r4=p;pc=t;goto out;}
L47a214:steps+=3;
r1=LD(u32,4,(16u+r4),4694548u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4694552u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4694558u,4694553u);r4=p;pc=t;goto out;}
L47a21e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47a221:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4694561u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4694567u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4694571u);r4=p;}
ST(u32,4,(24u+r1),r6,4694573u);
ST(u32,4,(20u+r1),r3,4694576u);
{u32 x=8054352u,p=r4-4;ST(u32,4,p,x,4694579u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4694584u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4694592u,4694587u);r4=p;pc=t;goto out;}
L47a240:steps+=3;
r2=LD(u32,4,(148u+r7),4694592u);
r1=LD(u32,4,(2384u+r2),4694598u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4694609u,4694604u);r4=p;pc=t;goto out;}
L47a251:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a2cf;
L47a255:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4694618u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4694622u);r4=p;}
ST(u32,4,(24u+r1),r6,4694624u);
ST(u32,4,(20u+r1),r3,4694627u);
{u32 x=8054352u,p=r4-4;ST(u32,4,p,x,4694630u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4694635u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4694643u,4694638u);r4=p;pc=t;goto out;}
L47a273:steps+=5;
r0=LD(u32,4,(148u+r7),4694643u);
r1=LD(u32,4,(2384u+r0),4694649u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4694655u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4694663u,4694658u);r4=p;pc=t;goto out;}
L47a287:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a2cf;
L47a28b:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4694667u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4694674u,4694669u);r4=p;pc=t;goto out;}
L47a292:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4694677u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),2u,4694683u);
if(zf)goto L47a2cb;
L47a2a5:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4694693u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4694699u);
{u32 x=8058832u,p=r4-4;ST(u32,4,p,x,4694703u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4694713u,4694708u);r4=p;pc=t;goto out;}
L47a2b9:steps+=4;
r2=LD(u32,4,(8539776u),4694713u);
r6=LD(u32,4,(48u+r4),4694719u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4694723u);r4=p;}
{u32 t=4685984u,p=r4-4;ST(u32,4,p,4694729u,4694724u);r4=p;pc=t;goto out;}
L47a2c9:steps+=1;
goto L47a31e;
L47a2cb:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L47a323;
L47a2cf:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4694735u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4694742u,4694737u);r4=p;pc=t;goto out;}
L47a2d6:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,4694747u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),3u,4694753u);
if(zf)goto L47a31c;
L47a2eb:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4694763u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4694769u);
{u32 x=54u,p=r4-4;ST(u32,4,p,x,4694773u);r4=p;}
ST(u32,4,(24u+r1),15u,4694775u);
ST(u32,4,(20u+r1),r3,4694782u);
{u32 x=8058908u,p=r4-4;ST(u32,4,p,x,4694785u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4694790u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4694798u,4694793u);r4=p;pc=t;goto out;}
L47a30e:steps+=3;
r2=LD(u32,4,(8539776u),4694798u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4694804u);r4=p;}
{u32 t=4685984u,p=r4-4;ST(u32,4,p,4694810u,4694805u);r4=p;pc=t;goto out;}
L47a31a:steps+=1;
goto L47a31e;
L47a31c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47a31e:steps+=1;
r6=15u;
L47a323:steps+=6;
r1=LD(u32,4,(24u+r4),4694819u);
ST(u32,4,(72u+r4),4294967295u,4694823u);
ST(u32,4,(56u+r1),r0,4694831u);
r1=LD(u32,4,(216u+r7),4694834u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a34c;
L47a33c:steps+=5;
r0=LD(u32,4,(220u+r7),4694844u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L47a351;
L47a34c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4694865u,4694860u);r4=p;pc=t;goto out;}
L47a351:steps+=7;
r2=LD(u32,4,(216u+r7),4694865u);
r0=LD(u32,4,(24u+r2),4694871u);
ST(u32,4,(24u+r4),r0,4694874u);
r0=LD(u32,4,(56u+r0),4694878u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4694883u);
if(zf)goto L47a387;
L47a369:steps+=3;
r0=LD(u32,4,(48u+r0),4694889u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a37a;
L47a370:steps+=5;
r2=LD(u32,4,(0u+r0),4694896u);
r1=r0;
r0=LD(u32,4,(0u+r2),4694900u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4694902u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4694906u,4694904u);r4=p;pc=t;goto out;}
L47a37a:steps+=3;
r1=LD(u32,4,(16u+r4),4694906u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4694910u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4694916u,4694911u);r4=p;pc=t;goto out;}
L47a384:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47a387:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4694919u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4694925u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4694929u);r4=p;}
ST(u32,4,(24u+r1),r6,4694931u);
ST(u32,4,(20u+r1),r3,4694934u);
{u32 x=8054276u,p=r4-4;ST(u32,4,p,x,4694937u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4694942u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4694950u,4694945u);r4=p;pc=t;goto out;}
L47a3a6:steps+=3;
r2=LD(u32,4,(148u+r7),4694950u);
r1=LD(u32,4,(2384u+r2),4694956u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4694967u,4694962u);r4=p;pc=t;goto out;}
L47a3b7:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a436;
L47a3bb:steps+=9;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4694976u);
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4694980u);r4=p;}
ST(u32,4,(24u+r1),r6,4694982u);
ST(u32,4,(20u+r1),r3,4694985u);
{u32 x=8054276u,p=r4-4;ST(u32,4,p,x,4694988u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4694993u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4695001u,4694996u);r4=p;pc=t;goto out;}
L47a3d9:steps+=5;
r0=LD(u32,4,(148u+r7),4695001u);
r1=LD(u32,4,(2384u+r0),4695007u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4695013u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4695021u,4695016u);r4=p;pc=t;goto out;}
L47a3ed:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a436;
L47a3f1:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4695025u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4695032u,4695027u);r4=p;pc=t;goto out;}
L47a3f8:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(16u+r4),r0,4695035u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),4u,4695041u);
if(zf)goto L47a432;
L47a40b:steps+=6;
{u32 x=4294967284u,p=r4-4;ST(u32,4,p,x,4695051u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4695058u);
{u32 x=8059432u,p=r4-4;ST(u32,4,p,x,4695062u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4695072u,4695067u);r4=p;pc=t;goto out;}
L47a420:steps+=4;
r2=LD(u32,4,(8539676u),4695072u);
r6=LD(u32,4,(48u+r4),4695078u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4695082u);r4=p;}
{u32 t=4685984u,p=r4-4;ST(u32,4,p,4695088u,4695083u);r4=p;pc=t;goto out;}
L47a430:steps+=1;
goto L47a486;
L47a432:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L47a48b;
L47a436:steps+=2;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4695094u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4695101u,4695096u);r4=p;pc=t;goto out;}
L47a43d:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,4695106u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),5u,4695112u);
if(zf)goto L47a484;
L47a452:steps+=10;
{u32 x=4294967284u,p=r4-4;ST(u32,4,p,x,4695122u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4695129u);
{u32 x=66u,p=r4-4;ST(u32,4,p,x,4695133u);r4=p;}
ST(u32,4,(24u+r1),15u,4695135u);
ST(u32,4,(20u+r1),r3,4695142u);
{u32 x=8059176u,p=r4-4;ST(u32,4,p,x,4695145u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4695150u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4695158u,4695153u);r4=p;pc=t;goto out;}
L47a476:steps+=3;
r2=LD(u32,4,(8539676u),4695158u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4695164u);r4=p;}
{u32 t=4685984u,p=r4-4;ST(u32,4,p,4695170u,4695165u);r4=p;pc=t;goto out;}
L47a482:steps+=1;
goto L47a486;
L47a484:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47a486:steps+=1;
r6=15u;
L47a48b:steps+=13;
r1=LD(u32,4,(24u+r4),4695179u);
ST(u32,4,(72u+r4),4294967295u,4695183u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4695191u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(56u+r1),r0,4695196u);
r1=r4;
ST(u32,4,(52u+r4),r4,4695201u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4695205u);r4=p;}
ST(u32,4,(24u+r1),r6,4695207u);
ST(u32,4,(20u+r1),r3,4695210u);
{u32 x=8044804u,p=r4-4;ST(u32,4,p,x,4695213u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4695218u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4695226u,4695221u);r4=p;pc=t;goto out;}
L47a4ba:steps+=3;
r2=LD(u32,4,(148u+r7),4695226u);
r1=LD(u32,4,(2384u+r2),4695232u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4695243u,4695238u);r4=p;pc=t;goto out;}
L47a4cb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a510;
L47a4cf:steps+=11;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4695247u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4695249u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4695256u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4695260u);r4=p;}
ST(u32,4,(24u+r1),r6,4695262u);
ST(u32,4,(20u+r1),r3,4695265u);
{u32 x=8044804u,p=r4-4;ST(u32,4,p,x,4695268u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4695273u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4695281u,4695276u);r4=p;pc=t;goto out;}
L47a4f1:steps+=3;
r0=LD(u32,4,(148u+r7),4695281u);
r1=LD(u32,4,(2384u+r0),4695287u);
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4695298u,4695293u);r4=p;pc=t;goto out;}
L47a502:steps+=3;
r1=LD(u32,4,(148u+r7),4695298u);
{u32 x=LD(u32,4,(2296u+r1),4695304u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47a549;
L47a510:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4695312u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4695319u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4695323u);r4=p;}
ST(u32,4,(24u+r1),r6,4695325u);
ST(u32,4,(20u+r1),r3,4695328u);
{u32 x=8044804u,p=r4-4;ST(u32,4,p,x,4695331u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4695336u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4695344u,4695339u);r4=p;pc=t;goto out;}
L47a530:steps+=3;
r2=LD(u32,4,(148u+r7),4695344u);
r1=LD(u32,4,(2384u+r2),4695350u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4695361u,4695356u);r4=p;pc=t;goto out;}
L47a541:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a549;
L47a545:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L47a54e;
L47a549:steps+=1;
r0=1u;
L47a54e:steps+=4;
ST(u8,1,(297u+r7),((r0>>0)&255u),4695374u);
r1=LD(u32,4,(216u+r7),4695380u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a56e;
L47a55e:steps+=5;
r0=LD(u32,4,(220u+r7),4695390u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L47a573;
L47a56e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4695411u,4695406u);r4=p;pc=t;goto out;}
L47a573:steps+=6;
r0=LD(u32,4,(216u+r7),4695411u);
r0=LD(u32,4,(28u+r0),4695417u);
r6=LD(u32,4,(56u+r0),4695420u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,4695425u);
if(zf)goto L47a59f;
L47a587:steps+=3;
r1=LD(u32,4,(48u+r6),4695431u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a596;
L47a58e:steps+=4;
r2=LD(u32,4,(0u+r1),4695438u);
r0=LD(u32,4,(0u+r2),4695440u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4695442u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4695446u,4695444u);r4=p;pc=t;goto out;}
L47a596:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4695446u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4695452u,4695447u);r4=p;pc=t;goto out;}
L47a59c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47a59f:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4695455u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4695461u);
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4695465u);r4=p;}
ST(u32,4,(24u+r1),15u,4695467u);
ST(u32,4,(20u+r1),r3,4695474u);
{u32 x=8058700u,p=r4-4;ST(u32,4,p,x,4695477u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4695482u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4695490u,4695485u);r4=p;pc=t;goto out;}
L47a5c2:steps+=3;
r1=LD(u32,4,(148u+r7),4695490u);
r1=LD(u32,4,(2384u+r1),4695496u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4695507u,4695502u);r4=p;pc=t;goto out;}
L47a5d3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a63f;
L47a5d7:steps+=4;
r2=LD(u32,4,(24u+r4),4695511u);
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4695515u);r4=p;}
ST(u8,1,(87u+r2),1u,4695517u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4695526u,4695521u);r4=p;pc=t;goto out;}
L47a5e6:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,4695531u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(72u+r4),6u,4695537u);
if(zf)goto L47a62c;
L47a5fb:steps+=6;
{u32 x=4294967274u,p=r4-4;ST(u32,4,p,x,4695547u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4695554u);
{u32 x=8059248u,p=r4-4;ST(u32,4,p,x,4695558u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4695568u,4695563u);r4=p;pc=t;goto out;}
L47a610:steps+=3;
r0=LD(u32,4,(8540504u),4695568u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4695573u);r4=p;}
{u32 t=4685984u,p=r4-4;ST(u32,4,p,4695579u,4695574u);r4=p;pc=t;goto out;}
L47a61b:steps+=4;
r1=LD(u32,4,(24u+r4),4695579u);
ST(u32,4,(72u+r4),4294967295u,4695583u);
ST(u32,4,(56u+r1),r0,4695591u);
goto L47a649;
L47a62c:steps+=5;
r1=LD(u32,4,(24u+r4),4695596u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(72u+r4),4294967295u,4695602u);
ST(u32,4,(56u+r1),r0,4695610u);
goto L47a649;
L47a63f:steps+=3;
r0=LD(u32,4,(24u+r4),4695615u);
ST(u8,1,(87u+r0),((r3>>0)&255u),4695619u);
ST(u32,4,(56u+r0),r3,4695622u);
L47a649:steps+=3;
{u32 x=LD(u8,1,(297u+r7),4695625u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(302u+r7),((r3>>0)&255u),4695631u);
if(zf)goto L47a66d;
L47a657:steps+=3;
r2=LD(u32,4,(148u+r7),4695639u);
{u32 x=LD(u32,4,(2296u+r2),4695645u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L47a66d;
L47a666:steps+=1;
ST(u8,1,(302u+r7),1u,4695654u);
L47a66d:steps+=3;
r1=LD(u32,4,(216u+r7),4695661u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a687;
L47a677:steps+=5;
r0=LD(u32,4,(220u+r7),4695671u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L47a68c;
L47a687:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4695692u,4695687u);r4=p;pc=t;goto out;}
L47a68c:steps+=6;
r0=LD(u32,4,(216u+r7),4695692u);
r0=LD(u32,4,(8u+r0),4695698u);
r6=LD(u32,4,(56u+r0),4695701u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,4695706u);
if(zf)goto L47a6bc;
L47a6a0:steps+=3;
r1=LD(u32,4,(48u+r6),4695712u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a6af;
L47a6a7:steps+=4;
r2=LD(u32,4,(0u+r1),4695719u);
r0=LD(u32,4,(0u+r2),4695721u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4695723u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4695727u,4695725u);r4=p;pc=t;goto out;}
L47a6af:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4695727u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4695733u,4695728u);r4=p;pc=t;goto out;}
L47a6b5:steps+=2;
r0=LD(u32,4,(28u+r4),4695733u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47a6bc:steps+=7;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=LD(u8,1,(297u+r7),4695742u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=8058712u;
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(80u+r0),r1,4695756u);
{u32 x=LD(u8,1,(297u+r7),4695759u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47a6dc;
L47a6d7:steps+=1;
r2=8058764u;
L47a6dc:steps+=5;
r0=r2;
ST(u32,4,(52u+r4),15u,4695774u);
ST(u32,4,(48u+r4),r3,4695782u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4695786u);
r6=(1u+r0);
L47a6f1:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4695793u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4695793u;goto out_flags;}goto L47a6f1;}
L47a6fa:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4695804u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4695805u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4695815u,4695810u);r4=p;pc=t;goto out;}
L47a707:steps+=3;
{u32 x=52u,p=r4-4;ST(u32,4,p,x,4695815u);r4=p;}
ST(u32,4,(76u+r4),7u,4695817u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4695830u,4695825u);r4=p;pc=t;goto out;}
L47a716:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r6,4695835u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(72u+r4),8u,4695841u);
if(zf)goto L47a759;
L47a728:steps+=12;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4695848u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4695854u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4695858u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4695860u);r4=p;}
r2=(68u+r4);
ST(u32,4,(24u+r1),15u,4695865u);
ST(u32,4,(20u+r1),r3,4695872u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4695875u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4695876u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4695884u,4695879u);r4=p;pc=t;goto out;}
L47a74c:steps+=3;
r0=LD(u32,4,(8539160u),4695884u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4695889u);r4=p;}
{u32 t=4685984u,p=r4-4;ST(u32,4,p,4695895u,4695890u);r4=p;pc=t;goto out;}
L47a757:steps+=1;
goto L47a75b;
L47a759:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47a75b:steps+=4;
r1=LD(u32,4,(24u+r4),4695899u);
ST(u32,4,(56u+r1),r0,4695903u);
{u32 x=LD(u32,4,(52u+r4),4695906u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47a776;
L47a769:steps+=3;
r2=LD(u32,4,(32u+r4),4695913u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4695917u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4695923u,4695918u);r4=p;pc=t;goto out;}
L47a773:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47a776:steps+=8;
r1=LD(u32,4,(64u+r4),4695926u);
ST(u32,4,(0u+X->fs),r1,4695930u);
{u32 x=LD(u32,4,r4,4695937u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4695938u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4695939u);r4+=4;r3=x;}
r1=LD(u32,4,(44u+r4),4695940u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4695951u,4695946u);r4=p;pc=t;goto out;}
L47a78f:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4695953u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4695954u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47a7a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4695968u:goto L47a7a0;
case 4696067u:goto L47a803;
case 4696075u:goto L47a80b;
case 4696128u:goto L47a840;
case 4696148u:goto L47a854;
case 4696152u:goto L47a858;
case 4696157u:goto L47a85d;
case 4696163u:goto L47a863;
case 4696167u:goto L47a867;
case 4696172u:goto L47a86c;
case 4696177u:goto L47a871;
case 4696182u:goto L47a876;
case 4696193u:goto L47a881;
case 4696200u:goto L47a888;
case 4696217u:goto L47a899;
case 4696227u:goto L47a8a3;
case 4696244u:goto L47a8b4;
case 4696251u:goto L47a8bb;
case 4696270u:goto L47a8ce;
case 4696274u:goto L47a8d2;
case 4696284u:goto L47a8dc;
case 4696299u:goto L47a8eb;
case 4696303u:goto L47a8ef;
case 4696318u:goto L47a8fe;
case 4696323u:goto L47a903;
case 4696336u:goto L47a910;
case 4696343u:goto L47a917;
case 4696350u:goto L47a91e;
case 4696358u:goto L47a926;
case 4696364u:goto L47a92c;
case 4696367u:goto L47a92f;
case 4696373u:goto L47a935;
case 4696376u:goto L47a938;
case 4696383u:goto L47a93f;
case 4696399u:goto L47a94f;
case 4696409u:goto L47a959;
case 4696415u:goto L47a95f;
case 4696418u:goto L47a962;
case 4696449u:goto L47a981;
case 4696461u:goto L47a98d;
case 4696464u:goto L47a990;
case 4696496u:goto L47a9b0;
case 4696508u:goto L47a9bc;
case 4696511u:goto L47a9bf;
case 4696537u:goto L47a9d9;
case 4696583u:goto L47aa07;
case 4696589u:goto L47aa0d;
case 4696592u:goto L47aa10;
case 4696598u:goto L47aa16;
default:goto out_flags;}
L47a7a0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4695968u);r4=p;}
{u32 x=7852159u,p=r4-4;ST(u32,4,p,x,4695970u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4695975u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4695981u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4695985u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4695986u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4695987u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4695988u);r4=p;}
r0=LD(u32,4,(8474856u),4695989u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4695996u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4696001u);
r7=r1;
ST(u32,4,(20u+r4),r7,4696009u);
ST(u32,4,(0u+r7),8060692u,4696013u);
ST(u32,4,(136u+r7),8060976u,4696019u);
ST(u32,4,(140u+r7),8061008u,4696029u);
ST(u32,4,(144u+r7),8061020u,4696039u);
ST(u32,4,(48u+r4),4u,4696049u);
r1=LD(u32,4,(244u+r7),4696057u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a80b;
L47a803:steps+=4;
r0=LD(u32,4,(0u+r1),4696067u);
r2=LD(u32,4,(0u+r0),4696069u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4696071u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4696075u,4696073u);r4=p;pc=t;goto out;}
L47a80b:steps+=9;
r0=LD(u32,4,(148u+r7),4696075u);
ST(u32,4,(244u+r7),0u,4696081u);
r5=LD(u32,4,(1972u+r0),4696091u);
r0=LD(u32,4,(236u+r7),4696097u);
r3=LD(u32,4,(0u+r0),4696103u);
r6=(232u+r7);
ST(u32,4,(28u+r4),r3,4696111u);
ST(u32,4,(24u+r4),r6,4696115u);
goto L47a840;
L47a840:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(236u+r7),4696130u);
r0=(232u+r7);
ST(u32,4,(36u+r4),r1,4696142u);
if(zf)goto L47a858;
L47a854:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a85d;
L47a858:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4696157u,4696152u);r4=p;pc=t;goto out;}
L47a85d:steps+=2;
{u32 x=r3,y=(LD(u32,4,(36u+r4),4696157u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a8a3;
L47a863:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47a86c;
L47a867:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4696172u,4696167u);r4=p;pc=t;goto out;}
L47a86c:steps+=2;
{u32 x=r3,y=(LD(u32,4,(4u+r6),4696172u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47a876;
L47a871:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4696182u,4696177u);r4=p;pc=t;goto out;}
L47a876:steps+=4;
r6=LD(u32,4,(16u+r3),4696182u);
r1=LD(u32,4,(72u+r5+(r6<<2)),4696185u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a888;
L47a881:steps+=3;
r2=LD(u32,4,(0u+r1),4696193u);
r0=LD(u32,4,(4u+r2),4696195u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4696200u,4696198u);r4=p;pc=t;goto out;}
L47a888:steps+=3;
ST(u32,4,(72u+r5+(r6<<2)),0u,4696200u);
r6=(24u+r4);
{u32 t=4714416u,p=r4-4;ST(u32,4,p,4696217u,4696212u);r4=p;pc=t;goto out;}
L47a899:steps+=3;
r3=LD(u32,4,(28u+r4),4696217u);
r6=LD(u32,4,(24u+r4),4696221u);
{if(steps>=X->end){pc=4696128u;goto out_flags;}goto L47a840;}
L47a8a3:steps+=5;
r6=LD(u32,4,(8540360u),4696227u);
r1=LD(u32,4,(72u+r5+(r6<<2)),4696233u);
{u32 x=r6,y=(18u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a8bb;
L47a8b4:steps+=3;
r2=LD(u32,4,(0u+r1),4696244u);
r0=LD(u32,4,(4u+r2),4696246u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4696251u,4696249u);r4=p;pc=t;goto out;}
L47a8bb:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4696251u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4696253u);r4=p;}
r1=r7;
ST(u32,4,(0u+r5+(r6<<2)),0u,4696257u);
{u32 t=5345056u,p=r4-4;ST(u32,4,p,4696270u,4696265u);r4=p;pc=t;goto out;}
L47a8ce:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L47a8d2:steps+=3;
r1=LD(u32,4,(216u+r7),4696274u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a93f;
L47a8dc:steps+=5;
r0=LD(u32,4,(220u+r7),4696284u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47a93f;
L47a8eb:steps+=2;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a8fe;
L47a8ef:steps+=5;
r0=LD(u32,4,(220u+r7),4696303u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47a903;
L47a8fe:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4696323u,4696318u);r4=p;pc=t;goto out;}
L47a903:steps+=4;
r1=LD(u32,4,(216u+r7),4696323u);
r3=LD(u32,4,(0u+r1+(r6<<2)),4696329u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a938;
L47a910:steps+=3;
r5=LD(u32,4,(56u+r3),4696336u);
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a92f;
L47a917:steps+=3;
r1=LD(u32,4,(48u+r5),4696343u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a926;
L47a91e:steps+=4;
r2=LD(u32,4,(0u+r1),4696350u);
r0=LD(u32,4,(0u+r2),4696352u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4696354u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4696358u,4696356u);r4=p;pc=t;goto out;}
L47a926:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4696358u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4696364u,4696359u);r4=p;pc=t;goto out;}
L47a92c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47a92f:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4696367u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4696373u,4696368u);r4=p;pc=t;goto out;}
L47a935:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47a938:steps+=3;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4696274u;goto out_flags;}goto L47a8d2;}
L47a93f:steps+=3;
r0=(232u+r7);
ST(u8,1,(48u+r4),3u,4696389u);
{u32 t=4712048u,p=r4-4;ST(u32,4,p,4696399u,4696394u);r4=p;pc=t;goto out;}
L47a94f:steps+=3;
r0=LD(u32,4,(216u+r7),4696399u);
{u32 x=r0,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47a962;
L47a959:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4696409u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4696415u,4696410u);r4=p;pc=t;goto out;}
L47a95f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47a962:steps+=6;
r3=16u;
ST(u32,4,(216u+r7),r5,4696423u);
ST(u32,4,(220u+r7),r5,4696429u);
ST(u32,4,(224u+r7),r5,4696435u);
{u32 x=LD(u32,4,(208u+r7),4696441u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47a990;
L47a981:steps+=3;
r1=LD(u32,4,(188u+r7),4696449u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4696455u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4696461u,4696456u);r4=p;pc=t;goto out;}
L47a98d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47a990:steps+=6;
r6=15u;
ST(u32,4,(208u+r7),r6,4696469u);
ST(u32,4,(204u+r7),r5,4696475u);
ST(u8,1,(188u+r7),0u,4696481u);
{u32 x=LD(u32,4,(180u+r7),4696488u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47a9bf;
L47a9b0:steps+=3;
r2=LD(u32,4,(160u+r7),4696496u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4696502u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4696508u,4696503u);r4=p;pc=t;goto out;}
L47a9bc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47a9bf:steps+=5;
ST(u32,4,(180u+r7),r6,4696511u);
ST(u32,4,(176u+r7),r5,4696517u);
r1=r7;
ST(u8,1,(160u+r7),0u,4696525u);
{u32 t=5355728u,p=r4-4;ST(u32,4,p,4696537u,4696532u);r4=p;pc=t;goto out;}
L47a9d9:steps+=9;
r1=LD(u32,4,(40u+r4),4696537u);
ST(u32,4,(0u+X->fs),r1,4696541u);
{u32 x=LD(u32,4,r4,4696548u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4696549u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4696550u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4696551u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4696552u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4696556u);r4+=4;goto out;}
L47aa07:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4696583u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4696589u,4696584u);r4=p;pc=t;goto out;}
L47aa0d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47aa10:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4696592u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4696598u,4696593u);r4=p;pc=t;goto out;}
L47aa16:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r7;
{u32 x=LD(u32,4,r4,4696603u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4696604u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47aa20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4696608u:goto L47aa20;
case 4696681u:goto L47aa69;
case 4696697u:goto L47aa79;
case 4696704u:goto L47aa80;
case 4696714u:goto L47aa8a;
case 4696717u:goto L47aa8d;
default:goto out_flags;}
L47aa20:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4696608u);r4=p;}
{u32 x=7834104u,p=r4-4;ST(u32,4,p,x,4696610u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4696615u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4696621u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4696625u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4696626u);r4=p;}
r0=LD(u32,4,(8474856u),4696627u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4696634u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4696639u);
r6=r1;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4696647u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4696651u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,4696660u);
ST(u32,4,(40u+r4),r3,4696668u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4696672u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4696681u,4696676u);r4=p;pc=t;goto out;}
L47aa69:steps+=4;
ST(u32,4,(48u+r4),r3,4696681u);
r6=LD(u32,4,(100u+r6),4696685u);
r3=(12u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4696697u,4696692u);r4=p;pc=t;goto out;}
L47aa79:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4696697u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47aa8d;
L47aa80:steps+=3;
r0=LD(u32,4,(16u+r4),4696704u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4696708u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4696714u,4696709u);r4=p;pc=t;goto out;}
L47aa8a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47aa8d:steps+=7;
r1=LD(u32,4,(40u+r4),4696717u);
ST(u32,4,(0u+X->fs),r1,4696721u);
{u32 x=LD(u32,4,r4,4696728u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4696729u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4696730u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4696734u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47aab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4696752u:goto L47aab0;
case 4696830u:goto L47aafe;
case 4696843u:goto L47ab0b;
case 4696865u:goto L47ab21;
case 4696872u:goto L47ab28;
case 4696888u:goto L47ab38;
case 4696919u:goto L47ab57;
case 4696938u:goto L47ab6a;
case 4696948u:goto L47ab74;
case 4696969u:goto L47ab89;
case 4696980u:goto L47ab94;
case 4697004u:goto L47abac;
case 4697027u:goto L47abc3;
case 4697032u:goto L47abc8;
case 4697042u:goto L47abd2;
case 4697052u:goto L47abdc;
case 4697055u:goto L47abdf;
case 4697076u:goto L47abf4;
case 4697089u:goto L47ac01;
case 4697096u:goto L47ac08;
case 4697106u:goto L47ac12;
case 4697109u:goto L47ac15;
case 4697126u:goto L47ac26;
case 4697140u:goto L47ac34;
case 4697157u:goto L47ac45;
case 4697180u:goto L47ac5c;
case 4697182u:goto L47ac5e;
case 4697200u:goto L47ac70;
case 4697219u:goto L47ac83;
case 4697223u:goto L47ac87;
case 4697238u:goto L47ac96;
case 4697243u:goto L47ac9b;
case 4697262u:goto L47acae;
case 4697269u:goto L47acb5;
case 4697284u:goto L47acc4;
case 4697294u:goto L47acce;
case 4697303u:goto L47acd7;
case 4697328u:goto L47acf0;
case 4697335u:goto L47acf7;
case 4697352u:goto L47ad08;
case 4697358u:goto L47ad0e;
case 4697370u:goto L47ad1a;
case 4697375u:goto L47ad1f;
case 4697397u:goto L47ad35;
case 4697404u:goto L47ad3c;
case 4697448u:goto L47ad68;
case 4697452u:goto L47ad6c;
case 4697461u:goto L47ad75;
case 4697470u:goto L47ad7e;
case 4697483u:goto L47ad8b;
case 4697496u:goto L47ad98;
case 4697505u:goto L47ada1;
case 4697518u:goto L47adae;
case 4697527u:goto L47adb7;
case 4697531u:goto L47adbb;
case 4697537u:goto L47adc1;
case 4697541u:goto L47adc5;
case 4697559u:goto L47add7;
case 4697565u:goto L47addd;
case 4697569u:goto L47ade1;
case 4697592u:goto L47adf8;
case 4697601u:goto L47ae01;
case 4697614u:goto L47ae0e;
case 4697623u:goto L47ae17;
case 4697636u:goto L47ae24;
case 4697645u:goto L47ae2d;
case 4697649u:goto L47ae31;
case 4697655u:goto L47ae37;
case 4697659u:goto L47ae3b;
case 4697677u:goto L47ae4d;
case 4697683u:goto L47ae53;
case 4697687u:goto L47ae57;
case 4697708u:goto L47ae6c;
case 4697715u:goto L47ae73;
case 4697719u:goto L47ae77;
case 4697731u:goto L47ae83;
case 4697740u:goto L47ae8c;
case 4697760u:goto L47aea0;
case 4697769u:goto L47aea9;
case 4697792u:goto L47aec0;
case 4697801u:goto L47aec9;
case 4697824u:goto L47aee0;
case 4697833u:goto L47aee9;
case 4697842u:goto L47aef2;
case 4697869u:goto L47af0d;
case 4697871u:goto L47af0f;
case 4697880u:goto L47af18;
case 4697888u:goto L47af20;
case 4697898u:goto L47af2a;
case 4697913u:goto L47af39;
case 4697917u:goto L47af3d;
case 4697932u:goto L47af4c;
case 4697937u:goto L47af51;
case 4697953u:goto L47af61;
case 4697961u:goto L47af69;
case 4697965u:goto L47af6d;
case 4697970u:goto L47af72;
default:goto out_flags;}
L47aab0:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4696752u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4696758u);r4=p;}
{u32 x=7852066u,p=r4-4;ST(u32,4,p,x,4696760u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4696765u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4696771u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4696775u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4696776u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4696777u);r4=p;}
r0=LD(u32,4,(8474856u),4696778u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4696785u);r4=p;}
r0=(104u+r4);
ST(u32,4,(0u+X->fs),r0,4696790u);
r6=r1;
ST(u32,4,(20u+r4),r6,4696798u);
r7=LD(u32,4,(8u+r5),4696802u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4696805u);r4=p;}
ST(u32,4,(20u+r4),0u,4696807u);
r3=LD(u32,4,(8539080u),4696815u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4696821u);r4=p;}
r0=r7;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4696830u,4696825u);r4=p;pc=t;goto out;}
L47aafe:steps+=3;
r1=LD(u32,4,(8540140u),4696830u);
r0=r7;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4696843u,4696838u);r4=p;pc=t;goto out;}
L47ab0b:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4696845u);r4=p;}
r2=37u;
r1=106u;
r0=(32u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4696865u,4696860u);r4=p;pc=t;goto out;}
L47ab21:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4696872u,4696867u);r4=p;pc=t;goto out;}
L47ab28:steps+=4;
r0=LD(u32,4,(148u+r6),4696872u);
r0=LD(u32,4,(2384u+r0),4696878u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47ab6a;
L47ab38:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4696888u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4696889u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4696898u);
ST(u32,4,(56u+r4),r3,4696906u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4696910u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4696919u,4696914u);r4=p;pc=t;goto out;}
L47ab57:steps+=5;
r1=(28u+r4);
ST(u32,4,(112u+r4),r3,4696923u);
ST(u32,4,(24u+r4),r1,4696927u);
r3=1u;
goto L47ab89;
L47ab6a:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4696938u);r4=p;}
r6=(76u+r4);
{u32 t=4388016u,p=r4-4;ST(u32,4,p,4696948u,4696943u);r4=p;pc=t;goto out;}
L47ab74:steps+=4;
ST(u32,4,(24u+r4),r0,4696948u);
r6=LD(u32,4,(20u+r4),4696952u);
ST(u32,4,(112u+r4),1u,4696956u);
r3=2u;
L47ab89:steps+=3;
r0=r7;
ST(u32,4,(16u+r4),r3,4696971u);
{u32 t=5191888u,p=r4-4;ST(u32,4,p,4696980u,4696975u);r4=p;pc=t;goto out;}
L47ab94:steps+=10;
r2=LD(u32,4,(0u+r0),4696980u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4696982u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4696984u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4696986u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4696988u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4696990u);r4=p;}
r1=r0;
r0=LD(u32,4,(4u+r2),4696994u);
{u32 x=189u,p=r4-4;ST(u32,4,p,x,4696997u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4697004u,4697002u);r4=p;pc=t;goto out;}
L47abac:steps+=7;
r1=LD(u32,4,(48u+r4),4697004u);
{u32 x=r0,y=(180u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4697013u);r4=p;}
{u32 x=306u,p=r4-4;ST(u32,4,p,x,4697014u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4697019u);r4=p;}
r1=r7;
{u32 t=5202784u,p=r4-4;ST(u32,4,p,4697027u,4697022u);r4=p;pc=t;goto out;}
L47abc3:steps+=2;
{u32 x=((r3>>0)&255u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47abf4;
L47abc8:steps+=3;
{u32 x=r3,y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(96u+r4),4697035u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47abdf;
L47abd2:steps+=3;
r2=LD(u32,4,(76u+r4),4697042u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4697046u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4697052u,4697047u);r4=p;pc=t;goto out;}
L47abdc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47abdf:steps+=3;
ST(u32,4,(96u+r4),15u,4697055u);
ST(u32,4,(92u+r4),0u,4697063u);
ST(u8,1,(76u+r4),0u,4697071u);
L47abf4:steps+=3;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),4294967295u,4697079u);
if(zf)goto L47ac15;
L47ac01:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4697089u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47ac15;
L47ac08:steps+=3;
r0=LD(u32,4,(32u+r4),4697096u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4697100u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4697106u,4697101u);r4=p;pc=t;goto out;}
L47ac12:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47ac15:steps+=4;
{u32 x=270u,p=r4-4;ST(u32,4,p,x,4697109u);r4=p;}
{u32 x=290u,p=r4-4;ST(u32,4,p,x,4697114u);r4=p;}
r1=r7;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4697126u,4697121u);r4=p;pc=t;goto out;}
L47ac26:steps+=5;
r1=LD(u32,4,(244u+r6),4697126u);
r2=LD(u32,4,(0u+r1),4697132u);
r0=LD(u32,4,(104u+r2),4697134u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4697137u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4697140u,4697138u);r4=p;pc=t;goto out;}
L47ac34:steps+=4;
{u32 x=4294967026u,p=r4-4;ST(u32,4,p,x,4697140u);r4=p;}
{u32 x=4294967006u,p=r4-4;ST(u32,4,p,x,4697145u);r4=p;}
r1=r7;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4697157u,4697152u);r4=p;pc=t;goto out;}
L47ac45:steps+=5;
r3=LD(u32,4,(8539644u),4697157u);
{u32 x=445u,p=r4-4;ST(u32,4,p,x,4697163u);r4=p;}
{u32 x=320u,p=r4-4;ST(u32,4,p,x,4697168u);r4=p;}
r0=r7;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4697180u,4697175u);r4=p;pc=t;goto out;}
L47ac5c:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L47ac5e:steps+=4;
r1=LD(u32,4,(216u+r6),4697182u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r3,4697190u);
if(zf)goto L47ae83;
L47ac70:steps+=5;
r0=LD(u32,4,(220u+r6),4697200u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47ae83;
L47ac83:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47ac96;
L47ac87:steps+=5;
r0=LD(u32,4,(220u+r6),4697223u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47ac9b;
L47ac96:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4697243u,4697238u);r4=p;pc=t;goto out;}
L47ac9b:steps+=4;
r1=LD(u32,4,(216u+r6),4697243u);
r6=LD(u32,4,(0u+r1+(r3<<2)),4697249u);
{u32 x=LD(u8,1,(87u+r6),4697252u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47ae77;
L47acae:steps+=3;
r1=LD(u32,4,(60u+r6),4697262u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47acc4;
L47acb5:steps+=6;
r2=(24u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4697272u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4697273u);r4=p;}
r0=(8u+r6);
r1=r7;
{u32 t=5198144u,p=r4-4;ST(u32,4,p,4697284u,4697279u);r4=p;pc=t;goto out;}
L47acc4:steps+=2;
{u32 x=LD(u32,4,(68u+r6),4697284u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L47ad75;
L47acce:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4697294u);r4=p;}
r1=r7;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4697303u,4697298u);r4=p;pc=t;goto out;}
L47acd7:steps+=7;
r0=LD(u32,4,(68u+r6),4697303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4697306u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4697312u);r4=p;}
r1=r2;
r0=(36u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4697328u,4697323u);r4=p;pc=t;goto out;}
L47acf0:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4697335u,4697330u);r4=p;pc=t;goto out;}
L47acf7:steps+=7;
r2=LD(u32,4,(0u+r6),4697335u);
r1=(24u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4697340u);r4=p;}
r0=(8u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4697344u);r4=p;}
r1=r7;
{u32 t=5198144u,p=r4-4;ST(u32,4,p,4697352u,4697347u);r4=p;pc=t;goto out;}
L47ad08:steps+=2;
{u32 x=LD(u32,4,(4u+r6),4697352u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47ad6c;
L47ad0e:steps+=4;
r0=LD(u32,4,(68u+r6),4697358u);
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L47ad1f;
L47ad1a:steps+=1;
r0=255u;
L47ad1f:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4697375u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4697381u);r4=p;}
r1=r2;
r0=(64u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4697397u,4697392u);r4=p;pc=t;goto out;}
L47ad35:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4697404u,4697399u);r4=p;pc=t;goto out;}
L47ad3c:steps+=18;
r3=LD(u32,4,(4u+r6),4697404u);
r0=LD(u32,4,(20u+r6),4697407u);
{u32 x=r0,y=(LD(u32,4,(40u+r3),4697410u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(12u+r6),4697413u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(15u+r0+(r1<<0));
r0=LD(u32,4,(16u+r6),4697425u);
{u32 x=r0,y=(LD(u32,4,(36u+r3),4697428u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4697431u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4697437u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4697440u);r4=p;}
r0=r7;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4697448u,4697443u);r4=p;pc=t;goto out;}
L47ad68:steps+=1;
r3=LD(u32,4,(16u+r4),4697448u);
L47ad6c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4697452u);r4=p;}
r1=r7;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4697461u,4697456u);r4=p;pc=t;goto out;}
L47ad75:steps+=2;
{u32 x=r3,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47ae77;
L47ad7e:steps+=3;
r0=LD(u32,4,(20u+r4),4697470u);
{u32 x=LD(u8,1,(297u+r0),4697474u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47adf8;
L47ad8b:steps+=3;
r1=LD(u32,4,(8540740u),4697483u);
r0=r1;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,4697496u,4697491u);r4=p;pc=t;goto out;}
L47ad98:steps+=3;
r2=r0;
r0=r1;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,4697505u,4697500u);r4=p;pc=t;goto out;}
L47ada1:steps+=4;
r3=LD(u32,4,(0u+r6),4697505u);
ST(u32,4,(24u+r4),r0,4697507u);
r0=r3;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,4697518u,4697513u);r4=p;pc=t;goto out;}
L47adae:steps+=3;
r1=r0;
r0=r3;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,4697527u,4697522u);r4=p;pc=t;goto out;}
L47adb7:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L47adc1;
L47adbb:steps+=3;
r0=r2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L47adc5;
L47adc1:steps+=2;
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47adc5:steps+=8;
r3=LD(u32,4,(8u+r6),4697541u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(24u+r4),4697547u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L47addd;
L47add7:steps+=3;
r0=r2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L47ade1;
L47addd:steps+=2;
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47ade1:steps+=10;
r1=LD(u32,4,(12u+r6),4697569u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,y=(4294967275u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4697582u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4697583u);r4=p;}
r3=LD(u32,4,(8540740u),4697584u);
goto L47ae6c;
L47adf8:steps+=2;
{u32 x=LD(u8,1,(302u+r0),4697592u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47ae77;
L47ae01:steps+=3;
r1=LD(u32,4,(8540688u),4697601u);
r0=r1;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,4697614u,4697609u);r4=p;pc=t;goto out;}
L47ae0e:steps+=3;
r2=r0;
r0=r1;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,4697623u,4697618u);r4=p;pc=t;goto out;}
L47ae17:steps+=4;
r3=LD(u32,4,(0u+r6),4697623u);
ST(u32,4,(24u+r4),r0,4697625u);
r0=r3;
{u32 t=5205984u,p=r4-4;ST(u32,4,p,4697636u,4697631u);r4=p;pc=t;goto out;}
L47ae24:steps+=3;
r1=r0;
r0=r3;
{u32 t=5205968u,p=r4-4;ST(u32,4,p,4697645u,4697640u);r4=p;pc=t;goto out;}
L47ae2d:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L47ae37;
L47ae31:steps+=3;
r0=r2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L47ae3b;
L47ae37:steps+=2;
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47ae3b:steps+=8;
r3=LD(u32,4,(8u+r6),4697659u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(24u+r4),4697665u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L47ae53;
L47ae4d:steps+=3;
r0=r2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L47ae57;
L47ae53:steps+=2;
r0=r1;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47ae57:steps+=9;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(12u+r6),4697690u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r3,y=(15u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4697700u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4697701u);r4=p;}
r3=LD(u32,4,(8540688u),4697702u);
L47ae6c:steps+=2;
r0=r7;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4697715u,4697710u);r4=p;pc=t;goto out;}
L47ae73:steps+=1;
r3=LD(u32,4,(16u+r4),4697715u);
L47ae77:steps+=3;
r6=LD(u32,4,(20u+r4),4697719u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4697182u;goto out_flags;}goto L47ac5e;}
L47ae83:steps+=2;
{u32 x=LD(u8,1,(299u+r6),4697731u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47aea0;
L47ae8c:steps+=5;
r3=LD(u32,4,(8540152u),4697740u);
{u32 x=380u,p=r4-4;ST(u32,4,p,x,4697746u);r4=p;}
{u32 x=90u,p=r4-4;ST(u32,4,p,x,4697751u);r4=p;}
r0=r7;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4697760u,4697755u);r4=p;pc=t;goto out;}
L47aea0:steps+=2;
{u32 x=LD(u8,1,(298u+r6),4697760u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47aec0;
L47aea9:steps+=5;
r3=LD(u32,4,(8539032u),4697769u);
{u32 x=278u,p=r4-4;ST(u32,4,p,x,4697775u);r4=p;}
{u32 x=503u,p=r4-4;ST(u32,4,p,x,4697780u);r4=p;}
r0=r7;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4697792u,4697787u);r4=p;pc=t;goto out;}
L47aec0:steps+=2;
{u32 x=LD(u8,1,(300u+r6),4697792u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47aee0;
L47aec9:steps+=5;
r3=LD(u32,4,(8540152u),4697801u);
{u32 x=521u,p=r4-4;ST(u32,4,p,x,4697807u);r4=p;}
{u32 x=380u,p=r4-4;ST(u32,4,p,x,4697812u);r4=p;}
r0=r7;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4697824u,4697819u);r4=p;pc=t;goto out;}
L47aee0:steps+=2;
{u32 x=LD(u8,1,(296u+r6),4697824u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47af0f;
L47aee9:steps+=2;
{u32 x=LD(u8,1,(301u+r6),4697833u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47af0f;
L47aef2:steps+=7;
r0=LD(u32,4,(284u+r6),4697842u);
r1=LD(u32,4,(280u+r6),4697848u);
r3=LD(u32,4,(8540260u),4697854u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4697860u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4697861u);r4=p;}
r0=r7;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4697869u,4697864u);r4=p;pc=t;goto out;}
L47af0d:steps+=1;
goto L47af18;
L47af0f:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4697871u);r4=p;}
r1=r6;
{u32 t=5358768u,p=r4-4;ST(u32,4,p,4697880u,4697875u);r4=p;pc=t;goto out;}
L47af18:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r3=(0u+r3);
L47af20:steps+=3;
r1=LD(u32,4,(216u+r6),4697888u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47af72;
L47af2a:steps+=5;
r0=LD(u32,4,(220u+r6),4697898u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47af72;
L47af39:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47af4c;
L47af3d:steps+=5;
r0=LD(u32,4,(220u+r6),4697917u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47af51;
L47af4c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4697937u,4697932u);r4=p;pc=t;goto out;}
L47af51:steps+=5;
r2=LD(u32,4,(216u+r6),4697937u);
r0=LD(u32,4,(0u+r2+(r3<<2)),4697943u);
r0=LD(u32,4,(56u+r0),4697946u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47af6d;
L47af61:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4697953u);r4=p;}
r6=r0;
{u32 t=4686928u,p=r4-4;ST(u32,4,p,4697961u,4697956u);r4=p;pc=t;goto out;}
L47af69:steps+=1;
r6=LD(u32,4,(20u+r4),4697961u);
L47af6d:steps+=2;
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4697888u;goto out_flags;}goto L47af20;}
L47af72:steps+=9;
r1=LD(u32,4,(104u+r4),4697970u);
ST(u32,4,(0u+X->fs),r1,4697974u);
{u32 x=LD(u32,4,r4,4697981u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4697982u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4697983u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4697984u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4697987u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4697988u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47af90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4698000u:goto L47af90;
case 4698044u:goto L47afbc;
case 4698053u:goto L47afc5;
case 4698073u:goto L47afd9;
case 4698080u:goto L47afe0;
case 4698099u:goto L47aff3;
case 4698126u:goto L47b00e;
default:goto out_flags;}
L47af90:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4698000u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4698009u);r4=p;}
r3=LD(u32,4,(8540260u),4698010u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4698016u);r4=p;}
r6=r1;
r0=LD(u32,4,(284u+r6),4698019u);
r1=LD(u32,4,(280u+r6),4698025u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4698031u);r4=p;}
r7=LD(u32,4,(8u+r5),4698032u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4698035u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4698036u);r4=p;}
r0=r7;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4698044u,4698039u);r4=p;pc=t;goto out;}
L47afbc:steps+=2;
{u32 x=LD(u8,1,(301u+r6),4698044u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47b00e;
L47afc5:steps+=6;
{u32 x=175u,p=r4-4;ST(u32,4,p,x,4698053u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4698058u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(24u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4698073u,4698068u);r4=p;pc=t;goto out;}
L47afd9:steps+=2;
r1=r7;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4698080u,4698075u);r4=p;pc=t;goto out;}
L47afe0:steps+=8;
r2=LD(u32,4,(60u+r6),4698080u);
r0=LD(u32,4,(56u+r6),4698083u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4698086u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4698087u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4698088u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4698090u);r4=p;}
r0=r7;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4698099u,4698094u);r4=p;pc=t;goto out;}
L47aff3:steps+=10;
r0=LD(u32,4,(56u+r6),4698099u);
r3=LD(u32,4,(8539376u),4698102u);
{u32 x=r0,y=(LD(u32,4,(36u+r3),4698108u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=30u,p=r4-4;ST(u32,4,p,x,4698111u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4698118u);r4=p;}
r0=r7;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4698126u,4698121u);r4=p;pc=t;goto out;}
L47b00e:steps+=6;
{u32 x=LD(u32,4,r4,4698126u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4698127u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4698128u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4698131u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4698132u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47b020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4698144u:goto L47b020;
case 4698175u:goto L47b03f;
case 4698185u:goto L47b049;
case 4698194u:goto L47b052;
case 4698203u:goto L47b05b;
case 4698210u:goto L47b062;
case 4698212u:goto L47b064;
case 4698225u:goto L47b071;
case 4698240u:goto L47b080;
case 4698254u:goto L47b08e;
case 4698273u:goto L47b0a1;
case 4698277u:goto L47b0a5;
case 4698292u:goto L47b0b4;
case 4698297u:goto L47b0b9;
case 4698316u:goto L47b0cc;
case 4698326u:goto L47b0d6;
case 4698336u:goto L47b0e0;
case 4698345u:goto L47b0e9;
case 4698355u:goto L47b0f3;
case 4698364u:goto L47b0fc;
case 4698376u:goto L47b108;
case 4698380u:goto L47b10c;
case 4698384u:goto L47b110;
case 4698386u:goto L47b112;
case 4698394u:goto L47b11a;
case 4698402u:goto L47b122;
case 4698411u:goto L47b12b;
case 4698420u:goto L47b134;
case 4698439u:goto L47b147;
case 4698452u:goto L47b154;
case 4698468u:goto L47b164;
case 4698473u:goto L47b169;
case 4698492u:goto L47b17c;
case 4698505u:goto L47b189;
case 4698521u:goto L47b199;
case 4698526u:goto L47b19e;
case 4698545u:goto L47b1b1;
case 4698558u:goto L47b1be;
case 4698574u:goto L47b1ce;
case 4698579u:goto L47b1d3;
case 4698598u:goto L47b1e6;
case 4698611u:goto L47b1f3;
case 4698627u:goto L47b203;
case 4698631u:goto L47b207;
case 4698650u:goto L47b21a;
case 4698663u:goto L47b227;
case 4698676u:goto L47b234;
case 4698681u:goto L47b239;
case 4698696u:goto L47b248;
case 4698705u:goto L47b251;
case 4698718u:goto L47b25e;
case 4698723u:goto L47b263;
case 4698738u:goto L47b272;
case 4698747u:goto L47b27b;
case 4698760u:goto L47b288;
case 4698765u:goto L47b28d;
case 4698780u:goto L47b29c;
case 4698789u:goto L47b2a5;
case 4698800u:goto L47b2b0;
case 4698806u:goto L47b2b6;
case 4698821u:goto L47b2c5;
case 4698827u:goto L47b2cb;
case 4698841u:goto L47b2d9;
case 4698852u:goto L47b2e4;
case 4698858u:goto L47b2ea;
case 4698869u:goto L47b2f5;
case 4698883u:goto L47b303;
case 4698897u:goto L47b311;
case 4698901u:goto L47b315;
case 4698912u:goto L47b320;
case 4698917u:goto L47b325;
case 4698929u:goto L47b331;
case 4698934u:goto L47b336;
case 4698937u:goto L47b339;
case 4698944u:goto L47b340;
case 4698950u:goto L47b346;
case 4698957u:goto L47b34d;
case 4698971u:goto L47b35b;
case 4698975u:goto L47b35f;
case 4698988u:goto L47b36c;
case 4698993u:goto L47b371;
case 4699000u:goto L47b378;
default:goto out_flags;}
L47b020:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4698144u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4698150u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4698151u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4698152u);r4=p;}
r6=r1;
r0=LD(u32,4,(148u+r6),4698155u);
{u32 x=LD(u8,1,(1234u+r0),4698161u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4698168u);r4=p;}
if(zf)goto L47b378;
L47b03f:steps+=3;
r0=LD(u32,4,(2088u+r0),4698175u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47b071;
L47b049:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4698185u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47b062;
L47b052:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4698194u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47b062;
L47b05b:steps+=2;
r0=1u;
goto L47b064;
L47b062:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47b064:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b378;
L47b071:steps+=4;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r4),r7,4698229u);
r4=(0u+r4);
L47b080:steps+=3;
r1=LD(u32,4,(216u+r6),4698240u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47b35b;
L47b08e:steps+=5;
r0=LD(u32,4,(220u+r6),4698254u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47b35b;
L47b0a1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47b0b4;
L47b0a5:steps+=5;
r0=LD(u32,4,(220u+r6),4698277u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47b0b9;
L47b0b4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4698297u,4698292u);r4=p;pc=t;goto out;}
L47b0b9:steps+=4;
r0=LD(u32,4,(216u+r6),4698297u);
r7=LD(u32,4,(0u+r0+(r7<<2)),4698303u);
{u32 x=LD(u8,1,(85u+r7),4698306u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b34d;
L47b0cc:steps+=2;
{u32 x=LD(u8,1,(87u+r7),4698316u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47b34d;
L47b0d6:steps+=4;
r0=LD(u32,4,(40u+r7),4698326u);
r1=LD(u32,4,(8u+r5),4698329u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L47b110;
L47b0e0:steps+=4;
r2=LD(u32,4,(48u+r7),4698336u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47b110;
L47b0e9:steps+=4;
r0=LD(u32,4,(44u+r7),4698345u);
r1=LD(u32,4,(12u+r5),4698348u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L47b110;
L47b0f3:steps+=4;
r2=LD(u32,4,(52u+r7),4698355u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47b110;
L47b0fc:steps+=4;
r2=LD(u32,4,(8u+r5),4698364u);
r0=r1;
r1=r7;
{u32 t=4687264u,p=r4-4;ST(u32,4,p,4698376u,4698371u);r4=p;pc=t;goto out;}
L47b108:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47b110;
L47b10c:steps+=2;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
goto L47b112;
L47b110:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L47b112:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b311;
L47b11a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47b315;
L47b122:steps+=2;
{u32 x=LD(u8,1,(86u+r7),4698402u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b2b6;
L47b12b:steps+=3;
r0=LD(u32,4,(12u+r4),4698411u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b164;
L47b134:steps+=3;
r0=LD(u32,4,(148u+r6),4698420u);
{u32 x=LD(u32,4,(2204u+r0),4698426u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b2b6;
L47b147:steps+=2;
{u32 x=LD(u32,4,(2088u+r0),4698439u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b2b6;
L47b154:steps+=4;
r0=LD(u32,4,(40u+r6),4698452u);
ST(u32,4,(256u+r6),r0,4698455u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4698461u);r4=p;}
goto L47b2b0;
L47b164:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b199;
L47b169:steps+=3;
r0=LD(u32,4,(148u+r6),4698473u);
{u32 x=LD(u32,4,(2204u+r0),4698479u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b2b6;
L47b17c:steps+=2;
{u32 x=LD(u32,4,(2088u+r0),4698492u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b2b6;
L47b189:steps+=4;
r1=LD(u32,4,(40u+r6),4698505u);
ST(u32,4,(260u+r6),r1,4698508u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4698514u);r4=p;}
goto L47b2b0;
L47b199:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b1ce;
L47b19e:steps+=3;
r0=LD(u32,4,(148u+r6),4698526u);
{u32 x=LD(u32,4,(2204u+r0),4698532u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b2b6;
L47b1b1:steps+=2;
{u32 x=LD(u32,4,(2088u+r0),4698545u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b2b6;
L47b1be:steps+=4;
r2=LD(u32,4,(40u+r6),4698558u);
ST(u32,4,(264u+r6),r2,4698561u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4698567u);r4=p;}
goto L47b2b0;
L47b1ce:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b203;
L47b1d3:steps+=3;
r0=LD(u32,4,(148u+r6),4698579u);
{u32 x=LD(u32,4,(2204u+r0),4698585u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b2b6;
L47b1e6:steps+=2;
{u32 x=LD(u32,4,(2088u+r0),4698598u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b2b6;
L47b1f3:steps+=4;
r0=LD(u32,4,(40u+r6),4698611u);
ST(u32,4,(268u+r6),r0,4698614u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4698620u);r4=p;}
goto L47b2b0;
L47b203:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b234;
L47b207:steps+=3;
r0=LD(u32,4,(148u+r6),4698631u);
{u32 x=LD(u32,4,(2204u+r0),4698637u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b2b6;
L47b21a:steps+=2;
{u32 x=LD(u32,4,(2088u+r0),4698650u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b2b6;
L47b227:steps+=4;
r1=LD(u32,4,(40u+r6),4698663u);
ST(u32,4,(248u+r6),r1,4698666u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4698672u);r4=p;}
goto L47b2b0;
L47b234:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b25e;
L47b239:steps+=3;
r0=LD(u32,4,(148u+r6),4698681u);
{u32 x=LD(u32,4,(2204u+r0),4698687u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b2b6;
L47b248:steps+=2;
{u32 x=LD(u32,4,(2088u+r0),4698696u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b2b6;
L47b251:steps+=4;
r2=LD(u32,4,(40u+r6),4698705u);
ST(u32,4,(252u+r6),r2,4698708u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4698714u);r4=p;}
goto L47b2b0;
L47b25e:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b288;
L47b263:steps+=3;
r0=LD(u32,4,(148u+r6),4698723u);
{u32 x=LD(u32,4,(2204u+r0),4698729u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b2b6;
L47b272:steps+=2;
{u32 x=LD(u32,4,(2088u+r0),4698738u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b2b6;
L47b27b:steps+=4;
r0=LD(u32,4,(40u+r6),4698747u);
ST(u32,4,(272u+r6),r0,4698750u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4698756u);r4=p;}
goto L47b2b0;
L47b288:steps+=2;
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b2b6;
L47b28d:steps+=3;
r0=LD(u32,4,(148u+r6),4698765u);
{u32 x=LD(u32,4,(2204u+r0),4698771u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b2b6;
L47b29c:steps+=2;
{u32 x=LD(u32,4,(2088u+r0),4698780u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b2b6;
L47b2a5:steps+=3;
r1=LD(u32,4,(40u+r6),4698789u);
ST(u32,4,(276u+r6),r1,4698792u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4698798u);r4=p;}
L47b2b0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4698800u);r4=p;}
{u32 t=4693280u,p=r4-4;ST(u32,4,p,4698806u,4698801u);r4=p;pc=t;goto out;}
L47b2b6:steps+=4;
r1=LD(u32,4,(148u+r6),4698806u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4698812u);r4=p;}
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4698821u,4698816u);r4=p;pc=t;goto out;}
L47b2c5:steps+=2;
{u32 x=LD(u32,4,(80u+r7),4698821u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b2d9;
L47b2cb:steps+=2;
ST(u32,4,(72u+r7),3u,4698827u);
ST(u32,4,(76u+r7),128u,4698834u);
L47b2d9:steps+=4;
r0=LD(u32,4,(56u+r7),4698841u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(86u+r7),1u,4698846u);
if(zf)goto L47b34d;
L47b2e4:steps+=2;
{u32 x=LD(u32,4,(28u+r0),4698852u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47b2f5;
L47b2ea:steps+=2;
ST(u32,4,(28u+r0),1u,4698858u);
ST(u8,1,(44u+r0),1u,4698865u);
L47b2f5:steps+=4;
r0=LD(u32,4,(12u+r5),4698869u);
r2=LD(u32,4,(8u+r5),4698872u);
r1=LD(u32,4,(56u+r7),4698875u);
{u32 t=4686528u,p=r4-4;ST(u32,4,p,4698883u,4698878u);r4=p;pc=t;goto out;}
L47b303:steps+=3;
{u32 x=LD(u32,4,(12u+r4),4698883u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,4698883u);}
r7=LD(u32,4,(12u+r4),4698888u);
{if(steps>=X->end){pc=4698240u;goto out_flags;}goto L47b080;}
L47b311:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b34d;
L47b315:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(68u+r7),4698903u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(86u+r7),0u,4698906u);
if(((sf^of)|zf))goto L47b331;
L47b320:steps+=2;
{u32 x=LD(u32,4,(80u+r7),4698912u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b336;
L47b325:steps+=3;
ST(u32,4,(72u+r7),4294967293u,4698917u);
ST(u32,4,(76u+r7),r0,4698924u);
goto L47b339;
L47b331:steps+=2;
{u32 x=LD(u32,4,(80u+r7),4698929u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47b339;
L47b336:steps+=1;
ST(u32,4,(72u+r7),r0,4698934u);
L47b339:steps+=3;
r7=LD(u32,4,(56u+r7),4698937u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47b34d;
L47b340:steps+=2;
{u32 x=LD(u32,4,(28u+r7),4698944u),y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47b34d;
L47b346:steps+=1;
ST(u32,4,(28u+r7),4294967295u,4698950u);
L47b34d:steps+=3;
{u32 x=LD(u32,4,(12u+r4),4698957u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(12u+r4),z,4698957u);}
r7=LD(u32,4,(12u+r4),4698962u);
{if(steps>=X->end){pc=4698240u;goto out_flags;}goto L47b080;}
L47b35b:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b378;
L47b35f:steps+=3;
r1=LD(u32,4,(148u+r6),4698975u);
r0=r1;
{u32 t=5557632u,p=r4-4;ST(u32,4,p,4698988u,4698983u);r4=p;pc=t;goto out;}
L47b36c:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b378;
L47b371:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4698993u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4699000u,4698995u);r4=p;pc=t;goto out;}
L47b378:steps+=6;
{u32 x=LD(u32,4,r4,4699000u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4699001u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4699002u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4699005u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4699006u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47b390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4699024u:goto L47b390;
case 4699046u:goto L47b3a6;
case 4699056u:goto L47b3b0;
case 4699070u:goto L47b3be;
case 4699089u:goto L47b3d1;
case 4699093u:goto L47b3d5;
case 4699108u:goto L47b3e4;
case 4699113u:goto L47b3e9;
case 4699132u:goto L47b3fc;
case 4699142u:goto L47b406;
case 4699150u:goto L47b40e;
case 4699161u:goto L47b419;
case 4699170u:goto L47b422;
case 4699181u:goto L47b42d;
case 4699190u:goto L47b436;
case 4699203u:goto L47b443;
case 4699207u:goto L47b447;
case 4699249u:goto L47b471;
case 4699257u:goto L47b479;
case 4699263u:goto L47b47f;
case 4699269u:goto L47b485;
case 4699283u:goto L47b493;
case 4699291u:goto L47b49b;
case 4699294u:goto L47b49e;
default:goto out_flags;}
L47b390:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4699024u);r4=p;}
r7=r1;
r0=LD(u32,4,(148u+r7),4699027u);
{u32 x=LD(u32,4,(2092u+r0),4699033u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b49e;
L47b3a6:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4699046u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4699047u);r4=p;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4699052u);r4=p;}
r1=(0u+r1);
L47b3b0:steps+=3;
r1=LD(u32,4,(216u+r7),4699056u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47b49b;
L47b3be:steps+=5;
r0=LD(u32,4,(220u+r7),4699070u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47b49b;
L47b3d1:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47b3e4;
L47b3d5:steps+=5;
r0=LD(u32,4,(220u+r7),4699093u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47b3e9;
L47b3e4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4699113u,4699108u);r4=p;pc=t;goto out;}
L47b3e9:steps+=4;
r1=LD(u32,4,(216u+r7),4699113u);
r6=LD(u32,4,(0u+r1+(r5<<2)),4699119u);
{u32 x=LD(u8,1,(85u+r6),4699122u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b493;
L47b3fc:steps+=2;
{u32 x=LD(u8,1,(87u+r6),4699132u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47b493;
L47b406:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(84u+r6),0u,4699144u);
if(!zf)goto L47b479;
L47b40e:steps+=4;
r0=LD(u32,4,(40u+r6),4699150u);
r1=LD(u32,4,(20u+r4),4699153u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L47b479;
L47b419:steps+=4;
r2=LD(u32,4,(48u+r6),4699161u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47b479;
L47b422:steps+=4;
r0=LD(u32,4,(44u+r6),4699170u);
r1=LD(u32,4,(24u+r4),4699173u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L47b479;
L47b42d:steps+=4;
r2=LD(u32,4,(52u+r6),4699181u);
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47b479;
L47b436:steps+=4;
r2=LD(u32,4,(20u+r4),4699190u);
r0=r1;
r1=r6;
{u32 t=4687264u,p=r4-4;ST(u32,4,p,4699203u,4699198u);r4=p;pc=t;goto out;}
L47b443:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47b479;
L47b447:steps+=10;
ST(u32,4,(76u+r6),255u,4699207u);
ST(u32,4,(72u+r6),3u,4699214u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(84u+r6),((r3>>0)&255u),4699223u);
r1=LD(u32,4,(148u+r7),4699226u);
r0=LD(u32,4,(0u+r1),4699232u);
r2=LD(u32,4,(8539132u),4699234u);
r0=LD(u32,4,(216u+r0),4699240u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4699246u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4699249u,4699247u);r4=p;pc=t;goto out;}
L47b471:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4699056u;goto out_flags;}goto L47b3b0;}
L47b479:steps+=2;
{u32 x=LD(u32,4,(68u+r6),4699257u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L47b493;
L47b47f:steps+=2;
{u32 x=LD(u32,4,(80u+r6),4699263u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b493;
L47b485:steps+=2;
ST(u32,4,(76u+r6),0u,4699269u);
ST(u32,4,(72u+r6),4294967293u,4699276u);
L47b493:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4699056u;goto out_flags;}goto L47b3b0;}
L47b49b:steps+=3;
{u32 x=LD(u32,4,r4,4699291u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4699292u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4699293u);r4+=4;r3=x;}
L47b49e:steps+=2;
{u32 x=LD(u32,4,r4,4699294u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4699295u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47b4b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4699312u:goto L47b4b0;
case 4699383u:goto L47b4f7;
case 4699403u:goto L47b50b;
case 4699412u:goto L47b514;
case 4699421u:goto L47b51d;
case 4699428u:goto L47b524;
case 4699430u:goto L47b526;
case 4699443u:goto L47b533;
case 4699456u:goto L47b540;
case 4699458u:goto L47b542;
case 4699476u:goto L47b554;
case 4699495u:goto L47b567;
case 4699499u:goto L47b56b;
case 4699514u:goto L47b57a;
case 4699519u:goto L47b57f;
case 4699542u:goto L47b596;
case 4699552u:goto L47b5a0;
case 4699566u:goto L47b5ae;
case 4699579u:goto L47b5bb;
case 4699593u:goto L47b5c9;
case 4699606u:goto L47b5d6;
case 4699613u:goto L47b5dd;
case 4699621u:goto L47b5e5;
case 4699632u:goto L47b5f0;
case 4699650u:goto L47b602;
case 4699660u:goto L47b60c;
case 4699673u:goto L47b619;
case 4699680u:goto L47b620;
case 4699691u:goto L47b62b;
case 4699699u:goto L47b633;
case 4699716u:goto L47b644;
case 4699744u:goto L47b660;
case 4699769u:goto L47b679;
case 4699819u:goto L47b6ab;
case 4699831u:goto L47b6b7;
case 4699843u:goto L47b6c3;
case 4699866u:goto L47b6da;
case 4699884u:goto L47b6ec;
case 4699902u:goto L47b6fe;
case 4699918u:goto L47b70e;
case 4699938u:goto L47b722;
case 4699968u:goto L47b740;
case 4699981u:goto L47b74d;
case 4699998u:goto L47b75e;
case 4700023u:goto L47b777;
case 4700048u:goto L47b790;
case 4700095u:goto L47b7bf;
case 4700107u:goto L47b7cb;
case 4700116u:goto L47b7d4;
case 4700128u:goto L47b7e0;
case 4700157u:goto L47b7fd;
case 4700187u:goto L47b81b;
case 4700193u:goto L47b821;
case 4700220u:goto L47b83c;
case 4700227u:goto L47b843;
case 4700241u:goto L47b851;
case 4700253u:goto L47b85d;
case 4700287u:goto L47b87f;
case 4700306u:goto L47b892;
case 4700326u:goto L47b8a6;
case 4700330u:goto L47b8aa;
case 4700349u:goto L47b8bd;
case 4700369u:goto L47b8d1;
case 4700373u:goto L47b8d5;
case 4700387u:goto L47b8e3;
case 4700398u:goto L47b8ee;
case 4700432u:goto L47b910;
case 4700446u:goto L47b91e;
case 4700460u:goto L47b92c;
case 4700488u:goto L47b948;
case 4700549u:goto L47b985;
case 4700560u:goto L47b990;
case 4700594u:goto L47b9b2;
case 4700612u:goto L47b9c4;
case 4700651u:goto L47b9eb;
case 4700657u:goto L47b9f1;
case 4700687u:goto L47ba0f;
case 4700708u:goto L47ba24;
case 4700725u:goto L47ba35;
case 4700733u:goto L47ba3d;
case 4700752u:goto L47ba50;
case 4700772u:goto L47ba64;
case 4700776u:goto L47ba68;
case 4700790u:goto L47ba76;
case 4700807u:goto L47ba87;
case 4700837u:goto L47baa5;
case 4700860u:goto L47babc;
case 4700876u:goto L47bacc;
case 4700889u:goto L47bad9;
case 4700902u:goto L47bae6;
case 4700932u:goto L47bb04;
case 4700953u:goto L47bb19;
case 4700970u:goto L47bb2a;
case 4700978u:goto L47bb32;
case 4700997u:goto L47bb45;
case 4701017u:goto L47bb59;
case 4701025u:goto L47bb61;
case 4701044u:goto L47bb74;
case 4701061u:goto L47bb85;
case 4701079u:goto L47bb97;
case 4701096u:goto L47bba8;
case 4701121u:goto L47bbc1;
case 4701143u:goto L47bbd7;
case 4701185u:goto L47bc01;
case 4701194u:goto L47bc0a;
case 4701203u:goto L47bc13;
case 4701226u:goto L47bc2a;
case 4701244u:goto L47bc3c;
case 4701264u:goto L47bc50;
case 4701294u:goto L47bc6e;
case 4701315u:goto L47bc83;
case 4701332u:goto L47bc94;
case 4701340u:goto L47bc9c;
case 4701359u:goto L47bcaf;
case 4701379u:goto L47bcc3;
case 4701387u:goto L47bccb;
case 4701410u:goto L47bce2;
case 4701427u:goto L47bcf3;
case 4701432u:goto L47bcf8;
case 4701455u:goto L47bd0f;
case 4701472u:goto L47bd20;
case 4701477u:goto L47bd25;
case 4701491u:goto L47bd33;
case 4701497u:goto L47bd39;
case 4701510u:goto L47bd46;
case 4701540u:goto L47bd64;
case 4701561u:goto L47bd79;
case 4701578u:goto L47bd8a;
case 4701586u:goto L47bd92;
case 4701605u:goto L47bda5;
case 4701625u:goto L47bdb9;
case 4701633u:goto L47bdc1;
case 4701676u:goto L47bdec;
case 4701699u:goto L47be03;
case 4701716u:goto L47be14;
case 4701726u:goto L47be1e;
case 4701729u:goto L47be21;
case 4701772u:goto L47be4c;
case 4701815u:goto L47be77;
case 4701836u:goto L47be8c;
case 4701846u:goto L47be96;
case 4701849u:goto L47be99;
case 4701856u:goto L47bea0;
case 4701860u:goto L47bea4;
case 4701873u:goto L47beb1;
case 4701903u:goto L47becf;
case 4701917u:goto L47bedd;
case 4701934u:goto L47beee;
case 4701964u:goto L47bf0c;
case 4701987u:goto L47bf23;
case 4702008u:goto L47bf38;
case 4702052u:goto L47bf64;
case 4702071u:goto L47bf77;
case 4702089u:goto L47bf89;
case 4702099u:goto L47bf93;
case 4702102u:goto L47bf96;
case 4702138u:goto L47bfba;
case 4702151u:goto L47bfc7;
case 4702185u:goto L47bfe9;
case 4702202u:goto L47bffa;
case 4702230u:goto L47c016;
case 4702255u:goto L47c02f;
case 4702300u:goto L47c05c;
case 4702312u:goto L47c068;
case 4702324u:goto L47c074;
case 4702331u:goto L47c07b;
case 4702347u:goto L47c08b;
case 4702365u:goto L47c09d;
case 4702372u:goto L47c0a4;
case 4702402u:goto L47c0c2;
case 4702408u:goto L47c0c8;
case 4702414u:goto L47c0ce;
case 4702428u:goto L47c0dc;
case 4702435u:goto L47c0e3;
case 4702441u:goto L47c0e9;
case 4702448u:goto L47c0f0;
case 4702456u:goto L47c0f8;
case 4702464u:goto L47c100;
case 4702471u:goto L47c107;
case 4702480u:goto L47c110;
case 4702490u:goto L47c11a;
case 4702505u:goto L47c129;
case 4702509u:goto L47c12d;
case 4702524u:goto L47c13c;
case 4702529u:goto L47c141;
case 4702547u:goto L47c153;
case 4702554u:goto L47c15a;
case 4702567u:goto L47c167;
case 4702572u:goto L47c16c;
case 4702581u:goto L47c175;
default:goto out_flags;}
L47b4b0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4699312u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4699318u);r4=p;}
{u32 x=7949606u,p=r4-4;ST(u32,4,p,x,4699320u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4699325u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4699331u);r4=p;}
{u32 x=r4,y=(744u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4699338u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4699339u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4699340u);r4=p;}
r0=LD(u32,4,(8474856u),4699341u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4699348u);r4=p;}
r0=(760u+r4);
ST(u32,4,(0u+X->fs),r0,4699356u);
r3=r1;
r1=LD(u32,4,(148u+r3),4699364u);
{u32 x=LD(u32,4,(2092u+r1),4699370u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47c175;
L47b4f7:steps+=5;
r0=LD(u32,4,(2088u+r1),4699383u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(19u+r4),0u,4699391u);
ST(u8,1,(18u+r4),0u,4699396u);
if(zf)goto L47b533;
L47b50b:steps+=2;
{u32 x=LD(u8,1,(150u+r0),4699403u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47b524;
L47b514:steps+=2;
{u32 x=LD(u8,1,(148u+r0),4699412u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47b524;
L47b51d:steps+=2;
r0=1u;
goto L47b526;
L47b524:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L47b526:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47c175;
L47b533:steps+=2;
{u32 x=LD(u32,4,(812u+r1),4699443u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L47c175;
L47b540:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L47b542:steps+=4;
r1=LD(u32,4,(216u+r3),4699458u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r7,4699466u);
if(zf)goto L47c100;
L47b554:steps+=5;
r0=LD(u32,4,(220u+r3),4699476u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47c100;
L47b567:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47b57a;
L47b56b:steps+=5;
r0=LD(u32,4,(220u+r3),4699499u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47b57f;
L47b57a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4699519u,4699514u);r4=p;pc=t;goto out;}
L47b57f:steps+=5;
r0=LD(u32,4,(216u+r3),4699519u);
r6=LD(u32,4,(0u+r0+(r7<<2)),4699525u);
{u32 x=LD(u8,1,(85u+r6),4699528u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(28u+r4),r6,4699532u);
if(!zf)goto L47c0f8;
L47b596:steps+=2;
{u32 x=LD(u8,1,(87u+r6),4699542u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c0f8;
L47b5a0:steps+=4;
r0=LD(u32,4,(40u+r6),4699552u);
r2=LD(u32,4,(8u+r5),4699555u);
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L47c0c2;
L47b5ae:steps+=4;
r1=LD(u32,4,(48u+r6),4699566u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47c0c2;
L47b5bb:steps+=4;
r1=LD(u32,4,(44u+r6),4699579u);
r0=LD(u32,4,(12u+r5),4699582u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L47c0c2;
L47b5c9:steps+=4;
r7=LD(u32,4,(52u+r6),4699593u);
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L47c0c2;
L47b5d6:steps+=2;
r1=r6;
{u32 t=4687264u,p=r4-4;ST(u32,4,p,4699613u,4699608u);r4=p;pc=t;goto out;}
L47b5dd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c0c2;
L47b5e5:steps+=2;
{u32 x=LD(u8,1,(18u+r4),4699621u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47c0f0;
L47b5f0:steps+=4;
r1=LD(u32,4,(148u+r3),4699632u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4699638u);r4=p;}
ST(u8,1,(22u+r4),1u,4699640u);
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4699650u,4699645u);r4=p;pc=t;goto out;}
L47b602:steps+=2;
{u32 x=LD(u8,1,(84u+r6),4699650u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c0a4;
L47b60c:steps+=3;
r0=LD(u32,4,(32u+r4),4699660u);
{u32 x=r0,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L47bfe9;
L47b619:steps+=1;
{pc=LD(u32,4,(4702608u+(r0<<2)),4699673u);if(steps>=X->end)goto out_flags;goto dispatch;}
L47b620:steps+=2;
r1=LD(u32,4,(148u+r3),4699680u);
{u32 t=4529344u,p=r4-4;ST(u32,4,p,4699691u,4699686u);r4=p;pc=t;goto out;}
L47b62b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47b740;
L47b633:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4699699u);r4=p;}
r1=(152u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4699716u,4699711u);r4=p;pc=t;goto out;}
L47b644:steps+=4;
{u32 x=8059504u,p=r4-4;ST(u32,4,p,x,4699716u);r4=p;}
r1=(320u+r4);
ST(u32,4,(772u+r4),0u,4699728u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4699744u,4699739u);r4=p;pc=t;goto out;}
L47b660:steps+=4;
{u32 x=8059736u,p=r4-4;ST(u32,4,p,x,4699744u);r4=p;}
r1=(208u+r4);
ST(u8,1,(772u+r4),1u,4699756u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4699769u,4699764u);r4=p;pc=t;goto out;}
L47b679:steps+=11;
r2=(148u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4699776u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4699777u);r4=p;}
r0=(324u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4699786u);r4=p;}
r1=(216u+r4);
ST(u8,1,(780u+r4),2u,4699794u);
r7=LD(u32,4,(148u+r3),4699802u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4699808u);r4=p;}
r1=22u;
{u32 t=4475200u,p=r4-4;ST(u32,4,p,4699819u,4699814u);r4=p;pc=t;goto out;}
L47b6ab:steps+=2;
r1=(204u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4699831u,4699826u);r4=p;pc=t;goto out;}
L47b6b7:steps+=2;
r1=(316u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4699843u,4699838u);r4=p;pc=t;goto out;}
L47b6c3:steps+=3;
r1=(148u+r4);
ST(u32,4,(768u+r4),4294967295u,4699850u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4699866u,4699861u);r4=p;pc=t;goto out;}
L47b6da:steps+=5;
r1=LD(u32,4,(148u+r3),4699866u);
r2=LD(u32,4,(0u+r1),4699872u);
r0=LD(u32,4,(292u+r2),4699874u);
{u32 x=22u,p=r4-4;ST(u32,4,p,x,4699880u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4699884u,4699882u);r4=p;pc=t;goto out;}
L47b6ec:steps+=7;
r7=r0;
r2=LD(u32,4,(0u+r7),4699886u);
r0=LD(u32,4,(328u+r2),4699888u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4699894u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4699896u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4699902u,4699900u);r4=p;pc=t;goto out;}
L47b6fe:steps+=3;
{u32 x=8059736u,p=r4-4;ST(u32,4,p,x,4699902u);r4=p;}
r1=(160u+r7);
{u32 t=4214160u,p=r4-4;ST(u32,4,p,4699918u,4699913u);r4=p;pc=t;goto out;}
L47b70e:steps+=4;
ST(u32,4,(76u+r7),2u,4699918u);
r1=LD(u32,4,(148u+r3),4699925u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4699931u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4699938u,4699933u);r4=p;pc=t;goto out;}
L47b722:steps+=6;
r7=LD(u32,4,(32u+r4),4699938u);
ST(u32,4,(76u+r6),128u,4699942u);
ST(u32,4,(72u+r6),3u,4699949u);
ST(u8,1,(84u+r6),0u,4699956u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4699458u;goto out_flags;}goto L47b542;}
L47b740:steps+=2;
{u32 x=LD(u8,1,(297u+r3),4699968u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b7e0;
L47b74d:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4699981u);r4=p;}
r1=(376u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4699998u,4699993u);r4=p;pc=t;goto out;}
L47b75e:steps+=4;
{u32 x=8059752u,p=r4-4;ST(u32,4,p,x,4699998u);r4=p;}
r1=(68u+r4);
ST(u32,4,(772u+r4),3u,4700007u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4700023u,4700018u);r4=p;pc=t;goto out;}
L47b777:steps+=4;
{u32 x=8059920u,p=r4-4;ST(u32,4,p,x,4700023u);r4=p;}
r1=(432u+r4);
ST(u8,1,(772u+r4),4u,4700035u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4700048u,4700043u);r4=p;pc=t;goto out;}
L47b790:steps+=11;
ST(u8,1,(768u+r4),5u,4700048u);
r1=LD(u32,4,(8540004u),4700056u);
r7=LD(u32,4,(148u+r3),4700062u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4700068u);r4=p;}
r2=(376u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4700076u);r4=p;}
r0=(72u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4700081u);r4=p;}
r1=(440u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4700089u);r4=p;}
{u32 t=4472704u,p=r4-4;ST(u32,4,p,4700095u,4700090u);r4=p;pc=t;goto out;}
L47b7bf:steps+=2;
r1=(428u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4700107u,4700102u);r4=p;pc=t;goto out;}
L47b7cb:steps+=2;
r1=(64u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4700116u,4700111u);r4=p;pc=t;goto out;}
L47b7d4:steps+=2;
r1=(372u+r4);
goto L47c07b;
L47b7e0:steps+=5;
{u32 x=8059932u,p=r4-4;ST(u32,4,p,x,4700128u);r4=p;}
r1=(264u+r4);
ST(u8,1,(23u+r4),1u,4700140u);
ST(u8,1,(296u+r3),0u,4700145u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4700157u,4700152u);r4=p;pc=t;goto out;}
L47b7fd:steps+=4;
r2=(260u+r4);
r6=(484u+r4);
ST(u32,4,(768u+r4),6u,4700171u);
{u32 t=7125168u,p=r4-4;ST(u32,4,p,4700187u,4700182u);r4=p;pc=t;goto out;}
L47b81b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4700187u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4700193u,4700188u);r4=p;pc=t;goto out;}
L47b821:steps+=4;
r1=(260u+r4);
ST(u8,1,(27u+r4),((r0>>0)&255u),4700200u);
ST(u32,4,(768u+r4),4294967295u,4700204u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4700220u,4700215u);r4=p;pc=t;goto out;}
L47b83c:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4700220u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47b87f;
L47b843:steps+=5;
r2=LD(u32,4,(0u+r3),4700227u);
r0=LD(u32,4,(148u+r2),4700229u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4700235u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4700241u,4700239u);r4=p;pc=t;goto out;}
L47b851:steps+=3;
r1=LD(u32,4,(148u+r3),4700241u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4700247u);r4=p;}
{u32 t=4493360u,p=r4-4;ST(u32,4,p,4700253u,4700248u);r4=p;pc=t;goto out;}
L47b85d:steps+=7;
r6=LD(u32,4,(28u+r4),4700253u);
r7=LD(u32,4,(32u+r4),4700257u);
ST(u32,4,(76u+r6),128u,4700261u);
ST(u32,4,(72u+r6),3u,4700268u);
ST(u8,1,(84u+r6),0u,4700275u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4699458u;goto out_flags;}goto L47b542;}
L47b87f:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4700292u);
{u32 x=8059956u,p=r4-4;ST(u32,4,p,x,4700296u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4700306u,4700301u);r4=p;pc=t;goto out;}
L47b892:steps+=5;
r2=LD(u32,4,(148u+r3),4700306u);
r0=LD(u32,4,(2384u+r2),4700312u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4700318u);r4=p;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4700326u,4700321u);r4=p;pc=t;goto out;}
L47b8a6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b910;
L47b8aa:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4700335u);
{u32 x=8043528u,p=r4-4;ST(u32,4,p,x,4700339u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4700349u,4700344u);r4=p;pc=t;goto out;}
L47b8bd:steps+=5;
r1=LD(u32,4,(148u+r3),4700349u);
r2=LD(u32,4,(2384u+r1),4700355u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4700361u);r4=p;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4700369u,4700364u);r4=p;pc=t;goto out;}
L47b8d1:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47b910;
L47b8d5:steps+=5;
r0=LD(u32,4,(0u+r3),4700373u);
r2=LD(u32,4,(148u+r0),4700375u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4700381u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4700387u,4700385u);r4=p;pc=t;goto out;}
L47b8e3:steps+=2;
r6=LD(u32,4,(148u+r3),4700387u);
{u32 t=4513456u,p=r4-4;ST(u32,4,p,4700398u,4700393u);r4=p;pc=t;goto out;}
L47b8ee:steps+=7;
r6=LD(u32,4,(28u+r4),4700398u);
r7=LD(u32,4,(32u+r4),4700402u);
ST(u32,4,(76u+r6),128u,4700406u);
ST(u32,4,(72u+r6),3u,4700413u);
ST(u8,1,(84u+r6),0u,4700420u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4699458u;goto out_flags;}goto L47b542;}
L47b910:steps+=5;
r0=LD(u32,4,(0u+r3),4700432u);
r2=LD(u32,4,(148u+r0),4700434u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4700440u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4700446u,4700444u);r4=p;pc=t;goto out;}
L47b91e:steps+=4;
r0=LD(u32,4,(148u+r3),4700446u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4700452u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4700454u);r4=p;}
{u32 t=4497696u,p=r4-4;ST(u32,4,p,4700460u,4700455u);r4=p;pc=t;goto out;}
L47b92c:steps+=8;
r0=LD(u32,4,(148u+r3),4700460u);
r6=LD(u32,4,(1980u+r0),4700466u);
r0=LD(u32,4,(800u+r0),4700472u);
r2=LD(u32,4,(0u+r0),4700478u);
r1=r0;
r0=LD(u32,4,(44u+r2),4700482u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4700485u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4700488u,4700486u);r4=p;pc=t;goto out;}
L47b948:steps+=14;
r2=LD(u32,4,(8547524u),4700488u);
r0=LD(u32,4,(120u+r2),4700494u);
r2=LD(u32,4,(8u+r0),4700497u);
ST(u32,4,(0u+r2),1u,4700500u);
ST(u32,4,(8u+r2),1u,4700506u);
{u32 x=LD(u32,4,(8u+r0),4700513u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4700513u);}
r0=LD(u32,4,(136u+r6),4700517u);
r0=LD(u32,4,(32u+r0),4700523u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4700526u);r4=p;}
r1=(136u+r6);
{u32 x=8059968u,p=r4-4;ST(u32,4,p,x,4700534u);r4=p;}
r2=(628u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4700546u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4700549u,4700547u);r4=p;pc=t;goto out;}
L47b985:steps+=2;
r1=LD(u32,4,(148u+r3),4700549u);
{u32 t=4513696u,p=r4-4;ST(u32,4,p,4700560u,4700555u);r4=p;pc=t;goto out;}
L47b990:steps+=7;
r6=LD(u32,4,(28u+r4),4700560u);
r7=LD(u32,4,(32u+r4),4700564u);
ST(u32,4,(76u+r6),128u,4700568u);
ST(u32,4,(72u+r6),3u,4700575u);
ST(u8,1,(84u+r6),0u,4700582u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4699458u;goto out_flags;}goto L47b542;}
L47b9b2:steps+=3;
r6=LD(u32,4,(148u+r3),4700594u);
ST(u8,1,(296u+r3),0u,4700600u);
{u32 t=4478400u,p=r4-4;ST(u32,4,p,4700612u,4700607u);r4=p;pc=t;goto out;}
L47b9c4:steps+=8;
r6=LD(u32,4,(28u+r4),4700612u);
r7=LD(u32,4,(32u+r4),4700616u);
ST(u8,1,(19u+r4),0u,4700620u);
ST(u32,4,(76u+r6),128u,4700625u);
ST(u32,4,(72u+r6),3u,4700632u);
ST(u8,1,(84u+r6),0u,4700639u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4699458u;goto out_flags;}goto L47b542;}
L47b9eb:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4700651u);r4=p;}
{u32 t=4708016u,p=r4-4;ST(u32,4,p,4700657u,4700652u);r4=p;pc=t;goto out;}
L47b9f1:steps+=6;
r7=LD(u32,4,(32u+r4),4700657u);
ST(u32,4,(76u+r6),128u,4700661u);
ST(u32,4,(72u+r6),3u,4700668u);
ST(u8,1,(84u+r6),0u,4700675u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4699458u;goto out_flags;}goto L47b542;}
L47ba0f:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4700687u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4700694u);
{u32 x=8054236u,p=r4-4;ST(u32,4,p,x,4700698u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4700708u,4700703u);r4=p;pc=t;goto out;}
L47ba24:steps+=3;
r1=LD(u32,4,(148u+r3),4700708u);
r1=LD(u32,4,(2384u+r1),4700714u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4700725u,4700720u);r4=p;pc=t;goto out;}
L47ba35:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47bad9;
L47ba3d:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4700738u);
{u32 x=8054236u,p=r4-4;ST(u32,4,p,x,4700742u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4700752u,4700747u);r4=p;pc=t;goto out;}
L47ba50:steps+=5;
r2=LD(u32,4,(148u+r3),4700752u);
r0=LD(u32,4,(2384u+r2),4700758u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4700764u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4700772u,4700767u);r4=p;pc=t;goto out;}
L47ba64:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47bad9;
L47ba68:steps+=5;
r2=LD(u32,4,(0u+r3),4700776u);
r0=LD(u32,4,(148u+r2),4700778u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4700784u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4700790u,4700788u);r4=p;pc=t;goto out;}
L47ba76:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4700790u);r4=p;}
r1=(460u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4700807u,4700802u);r4=p;pc=t;goto out;}
L47ba87:steps+=5;
r1=(456u+r4);
ST(u32,4,(768u+r4),7u,4700814u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4700825u);r4=p;}
r1=LD(u32,4,(148u+r3),4700826u);
{u32 t=4509888u,p=r4-4;ST(u32,4,p,4700837u,4700832u);r4=p;pc=t;goto out;}
L47baa5:steps+=3;
r1=(456u+r4);
ST(u32,4,(768u+r4),4294967295u,4700844u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4700860u,4700855u);r4=p;pc=t;goto out;}
L47babc:steps+=2;
r0=LD(u32,4,(148u+r3),4700860u);
ST(u32,4,(2200u+r0),4520464u,4700866u);
L47bacc:steps+=2;
ST(u32,4,(2196u+r0),r0,4700876u);
ST(u8,1,(296u+r3),0u,4700882u);
L47bad9:steps+=3;
r1=LD(u32,4,(148u+r3),4700889u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4700895u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4700902u,4700897u);r4=p;pc=t;goto out;}
L47bae6:steps+=6;
r7=LD(u32,4,(32u+r4),4700902u);
ST(u32,4,(76u+r6),128u,4700906u);
ST(u32,4,(72u+r6),3u,4700913u);
ST(u8,1,(84u+r6),0u,4700920u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4699458u;goto out_flags;}goto L47b542;}
L47bb04:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4700932u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4700939u);
{u32 x=8059984u,p=r4-4;ST(u32,4,p,x,4700943u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4700953u,4700948u);r4=p;pc=t;goto out;}
L47bb19:steps+=3;
r2=LD(u32,4,(148u+r3),4700953u);
r1=LD(u32,4,(2384u+r2),4700959u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4700970u,4700965u);r4=p;pc=t;goto out;}
L47bb2a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47bc6e;
L47bb32:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4700983u);
{u32 x=8059984u,p=r4-4;ST(u32,4,p,x,4700987u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4700997u,4700992u);r4=p;pc=t;goto out;}
L47bb45:steps+=5;
r0=LD(u32,4,(148u+r3),4700997u);
r1=LD(u32,4,(2384u+r0),4701003u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4701009u);r4=p;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4701017u,4701012u);r4=p;pc=t;goto out;}
L47bb59:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47bc6e;
L47bb61:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4701030u);
{u32 x=8059984u,p=r4-4;ST(u32,4,p,x,4701034u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4701044u,4701039u);r4=p;pc=t;goto out;}
L47bb74:steps+=3;
r2=LD(u32,4,(148u+r3),4701044u);
r7=LD(u32,4,(2384u+r2),4701050u);
{u32 t=4767856u,p=r4-4;ST(u32,4,p,4701061u,4701056u);r4=p;pc=t;goto out;}
L47bb85:steps+=4;
r0=LD(u32,4,(148u+r3),4701061u);
r1=LD(u32,4,(2384u+r0),4701067u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4701073u);r4=p;}
{u32 t=4759376u,p=r4-4;ST(u32,4,p,4701079u,4701074u);r4=p;pc=t;goto out;}
L47bb97:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4701079u);r4=p;}
r1=(180u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4701096u,4701091u);r4=p;pc=t;goto out;}
L47bba8:steps+=4;
{u32 x=8060000u,p=r4-4;ST(u32,4,p,x,4701096u);r4=p;}
r1=(124u+r4);
ST(u32,4,(772u+r4),8u,4701105u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4701121u,4701116u);r4=p;pc=t;goto out;}
L47bbc1:steps+=4;
{u32 x=8060128u,p=r4-4;ST(u32,4,p,x,4701121u);r4=p;}
r1=(96u+r4);
ST(u8,1,(772u+r4),9u,4701130u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4701143u,4701138u);r4=p;pc=t;goto out;}
L47bbd7:steps+=10;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4701143u);r4=p;}
r2=(180u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4701152u);r4=p;}
r0=(128u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4701160u);r4=p;}
r1=(104u+r4);
ST(u8,1,(780u+r4),10u,4701165u);
r7=LD(u32,4,(148u+r3),4701173u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4701179u);r4=p;}
{u32 t=4472704u,p=r4-4;ST(u32,4,p,4701185u,4701180u);r4=p;pc=t;goto out;}
L47bc01:steps+=2;
r1=(92u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4701194u,4701189u);r4=p;pc=t;goto out;}
L47bc0a:steps+=2;
r1=(120u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4701203u,4701198u);r4=p;pc=t;goto out;}
L47bc13:steps+=3;
r1=(176u+r4);
ST(u32,4,(768u+r4),4294967295u,4701210u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4701226u,4701221u);r4=p;pc=t;goto out;}
L47bc2a:steps+=5;
r1=LD(u32,4,(148u+r3),4701226u);
r2=LD(u32,4,(0u+r1),4701232u);
r0=LD(u32,4,(292u+r2),4701234u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4701240u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4701244u,4701242u);r4=p;pc=t;goto out;}
L47bc3c:steps+=4;
ST(u32,4,(76u+r0),2u,4701244u);
r1=LD(u32,4,(148u+r3),4701251u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4701257u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4701264u,4701259u);r4=p;pc=t;goto out;}
L47bc50:steps+=6;
r7=LD(u32,4,(32u+r4),4701264u);
ST(u32,4,(76u+r6),128u,4701268u);
ST(u32,4,(72u+r6),3u,4701275u);
ST(u8,1,(84u+r6),0u,4701282u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4699458u;goto out_flags;}goto L47b542;}
L47bc6e:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4701294u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4701301u);
{u32 x=8054352u,p=r4-4;ST(u32,4,p,x,4701305u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4701315u,4701310u);r4=p;pc=t;goto out;}
L47bc83:steps+=3;
r1=LD(u32,4,(148u+r3),4701315u);
r1=LD(u32,4,(2384u+r1),4701321u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4701332u,4701327u);r4=p;pc=t;goto out;}
L47bc94:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c0a4;
L47bc9c:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4701345u);
{u32 x=8054352u,p=r4-4;ST(u32,4,p,x,4701349u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4701359u,4701354u);r4=p;pc=t;goto out;}
L47bcaf:steps+=5;
r2=LD(u32,4,(148u+r3),4701359u);
r0=LD(u32,4,(2384u+r2),4701365u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4701371u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4701379u,4701374u);r4=p;pc=t;goto out;}
L47bcc3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c0a4;
L47bccb:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4701387u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4701389u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4701396u);
{u32 x=8044804u,p=r4-4;ST(u32,4,p,x,4701400u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4701410u,4701405u);r4=p;pc=t;goto out;}
L47bce2:steps+=3;
r1=LD(u32,4,(148u+r3),4701410u);
r1=LD(u32,4,(2384u+r1),4701416u);
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4701427u,4701422u);r4=p;pc=t;goto out;}
L47bcf3:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L47bd25;
L47bcf8:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4701432u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4701434u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4701441u);
{u32 x=8044772u,p=r4-4;ST(u32,4,p,x,4701445u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4701455u,4701450u);r4=p;pc=t;goto out;}
L47bd0f:steps+=3;
r2=LD(u32,4,(148u+r3),4701455u);
r1=LD(u32,4,(2384u+r2),4701461u);
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4701472u,4701467u);r4=p;pc=t;goto out;}
L47bd20:steps+=2;
{u32 x=r0,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L47bd39;
L47bd25:steps+=5;
r0=LD(u32,4,(0u+r3),4701477u);
r2=LD(u32,4,(148u+r0),4701479u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4701485u);r4=p;}
r1=r3;
{u32 t=r2,p=r4-4;ST(u32,4,p,4701491u,4701489u);r4=p;pc=t;goto out;}
L47bd33:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4701491u);r4=p;}
{u32 t=4702928u,p=r4-4;ST(u32,4,p,4701497u,4701492u);r4=p;pc=t;goto out;}
L47bd39:steps+=3;
r1=LD(u32,4,(148u+r3),4701497u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4701503u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4701510u,4701505u);r4=p;pc=t;goto out;}
L47bd46:steps+=6;
r7=LD(u32,4,(32u+r4),4701510u);
ST(u32,4,(76u+r6),128u,4701514u);
ST(u32,4,(72u+r6),3u,4701521u);
ST(u8,1,(84u+r6),0u,4701528u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4699458u;goto out_flags;}goto L47b542;}
L47bd64:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4701540u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4701547u);
{u32 x=8054276u,p=r4-4;ST(u32,4,p,x,4701551u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4701561u,4701556u);r4=p;pc=t;goto out;}
L47bd79:steps+=3;
r0=LD(u32,4,(148u+r3),4701561u);
r1=LD(u32,4,(2384u+r0),4701567u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4701578u,4701573u);r4=p;pc=t;goto out;}
L47bd8a:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47bea4;
L47bd92:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4701591u);
{u32 x=8054276u,p=r4-4;ST(u32,4,p,x,4701595u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4701605u,4701600u);r4=p;pc=t;goto out;}
L47bda5:steps+=5;
r1=LD(u32,4,(148u+r3),4701605u);
r2=LD(u32,4,(2384u+r1),4701611u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4701617u);r4=p;}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4701625u,4701620u);r4=p;pc=t;goto out;}
L47bdb9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47bea4;
L47bdc1:steps+=8;
r6=LD(u32,4,(148u+r3),4701633u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4701639u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4701641u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,4701650u);
ST(u32,4,(64u+r4),0u,4701658u);
ST(u8,1,(48u+r4),0u,4701666u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4701676u,4701671u);r4=p;pc=t;goto out;}
L47bdec:steps+=5;
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4701680u);r4=p;}
r1=r6;
ST(u32,4,(772u+r4),11u,4701683u);
{u32 t=4509888u,p=r4-4;ST(u32,4,p,4701699u,4701694u);r4=p;pc=t;goto out;}
L47be03:steps+=4;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(768u+r4),r7,4701702u);
{u32 x=LD(u32,4,(60u+r4),4701709u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47be21;
L47be14:steps+=3;
r1=LD(u32,4,(40u+r4),4701716u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4701720u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4701726u,4701721u);r4=p;pc=t;goto out;}
L47be1e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47be21:steps+=7;
ST(u32,4,(2200u+r6),4473600u,4701729u);
ST(u32,4,(2196u+r6),r6,4701739u);
r0=LD(u32,4,(1988u+r6),4701745u);
{u32 x=8050108u,p=r4-4;ST(u32,4,p,x,4701751u);r4=p;}
r1=(40u+r4);
ST(u8,1,(296u+r0),0u,4701760u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4701772u,4701767u);r4=p;pc=t;goto out;}
L47be4c:steps+=9;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4701772u);r4=p;}
ST(u32,4,(772u+r4),12u,4701773u);
r6=LD(u32,4,(2088u+r6),4701784u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4701790u);r4=p;}
r2=(44u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4701796u);r4=p;}
r1=(156u+r6);
ST(u8,1,(152u+r6),1u,4701803u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4701815u,4701810u);r4=p;pc=t;goto out;}
L47be77:steps+=4;
ST(u8,1,(153u+r6),0u,4701815u);
ST(u32,4,(768u+r4),r7,4701822u);
{u32 x=LD(u32,4,(60u+r4),4701829u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47be99;
L47be8c:steps+=3;
r0=LD(u32,4,(40u+r4),4701836u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4701840u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4701846u,4701841u);r4=p;pc=t;goto out;}
L47be96:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47be99:steps+=2;
r6=r3;
{u32 t=4693184u,p=r4-4;ST(u32,4,p,4701856u,4701851u);r4=p;pc=t;goto out;}
L47bea0:steps+=1;
r6=LD(u32,4,(28u+r4),4701856u);
L47bea4:steps+=3;
r1=LD(u32,4,(148u+r3),4701860u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4701866u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4701873u,4701868u);r4=p;pc=t;goto out;}
L47beb1:steps+=6;
r7=LD(u32,4,(32u+r4),4701873u);
ST(u32,4,(76u+r6),128u,4701877u);
ST(u32,4,(72u+r6),3u,4701884u);
ST(u8,1,(84u+r6),0u,4701891u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4699458u;goto out_flags;}goto L47b542;}
L47becf:steps+=5;
r2=LD(u32,4,(0u+r3),4701903u);
r0=LD(u32,4,(148u+r2),4701905u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4701911u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4701917u,4701915u);r4=p;pc=t;goto out;}
L47bedd:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4701917u);r4=p;}
r1=(236u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4701934u,4701929u);r4=p;pc=t;goto out;}
L47beee:steps+=5;
r1=(232u+r4);
ST(u32,4,(768u+r4),14u,4701941u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4701952u);r4=p;}
r1=LD(u32,4,(148u+r3),4701953u);
{u32 t=4509888u,p=r4-4;ST(u32,4,p,4701964u,4701959u);r4=p;pc=t;goto out;}
L47bf0c:steps+=3;
r1=(232u+r4);
ST(u32,4,(768u+r4),4294967295u,4701971u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4701987u,4701982u);r4=p;pc=t;goto out;}
L47bf23:steps+=3;
r0=LD(u32,4,(148u+r3),4701987u);
ST(u32,4,(2200u+r0),4523936u,4701993u);
{if(steps>=X->end){pc=4700876u;goto out_flags;}goto L47bacc;}
L47bf38:steps+=9;
r6=LD(u32,4,(148u+r3),4702008u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4702014u);r4=p;}
r7=15u;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4702021u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),r7,4702030u);
ST(u32,4,(64u+r4),0u,4702034u);
ST(u8,1,(48u+r4),0u,4702042u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4702052u,4702047u);r4=p;pc=t;goto out;}
L47bf64:steps+=5;
r2=(36u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4702056u);r4=p;}
r1=r6;
ST(u32,4,(772u+r4),r7,4702059u);
{u32 t=4509888u,p=r4-4;ST(u32,4,p,4702071u,4702066u);r4=p;pc=t;goto out;}
L47bf77:steps+=3;
ST(u32,4,(768u+r4),4294967295u,4702071u);
{u32 x=LD(u32,4,(60u+r4),4702082u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47bf96;
L47bf89:steps+=3;
r0=LD(u32,4,(40u+r4),4702089u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4702093u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4702099u,4702094u);r4=p;pc=t;goto out;}
L47bf93:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47bf96:steps+=6;
ST(u32,4,(2200u+r6),4473776u,4702102u);
ST(u32,4,(2196u+r6),r6,4702112u);
r1=LD(u32,4,(1988u+r6),4702118u);
r6=r3;
ST(u8,1,(296u+r1),0u,4702126u);
{u32 t=4693184u,p=r4-4;ST(u32,4,p,4702138u,4702133u);r4=p;pc=t;goto out;}
L47bfba:steps+=3;
r1=LD(u32,4,(148u+r3),4702138u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4702144u);r4=p;}
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4702151u,4702146u);r4=p;pc=t;goto out;}
L47bfc7:steps+=7;
r6=LD(u32,4,(28u+r4),4702151u);
r7=LD(u32,4,(32u+r4),4702155u);
ST(u32,4,(76u+r6),128u,4702159u);
ST(u32,4,(72u+r6),3u,4702166u);
ST(u8,1,(84u+r6),0u,4702173u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4699458u;goto out_flags;}goto L47b542;}
L47bfe9:steps+=3;
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4702185u);r4=p;}
r1=(404u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4702202u,4702197u);r4=p;pc=t;goto out;}
L47bffa:steps+=4;
{u32 x=8060136u,p=r4-4;ST(u32,4,p,x,4702202u);r4=p;}
r1=(348u+r4);
ST(u32,4,(772u+r4),18u,4702214u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4702230u,4702225u);r4=p;pc=t;goto out;}
L47c016:steps+=4;
{u32 x=8060200u,p=r4-4;ST(u32,4,p,x,4702230u);r4=p;}
r1=(292u+r4);
ST(u8,1,(772u+r4),19u,4702242u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4702255u,4702250u);r4=p;pc=t;goto out;}
L47c02f:steps+=10;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4702255u);r4=p;}
r2=(404u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4702264u);r4=p;}
r0=(352u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4702272u);r4=p;}
r1=(300u+r4);
ST(u8,1,(780u+r4),20u,4702280u);
r7=LD(u32,4,(148u+r3),4702288u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4702294u);r4=p;}
{u32 t=4472704u,p=r4-4;ST(u32,4,p,4702300u,4702295u);r4=p;pc=t;goto out;}
L47c05c:steps+=2;
r1=(288u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4702312u,4702307u);r4=p;pc=t;goto out;}
L47c068:steps+=2;
r1=(344u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4702324u,4702319u);r4=p;pc=t;goto out;}
L47c074:steps+=1;
r1=(400u+r4);
L47c07b:steps+=2;
ST(u32,4,(768u+r4),4294967295u,4702331u);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4702347u,4702342u);r4=p;pc=t;goto out;}
L47c08b:steps+=5;
r1=LD(u32,4,(148u+r3),4702347u);
r2=LD(u32,4,(0u+r1),4702353u);
r0=LD(u32,4,(292u+r2),4702355u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4702361u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4702365u,4702363u);r4=p;pc=t;goto out;}
L47c09d:steps+=1;
ST(u32,4,(76u+r0),2u,4702365u);
L47c0a4:steps+=6;
r7=LD(u32,4,(32u+r4),4702372u);
ST(u32,4,(76u+r6),128u,4702376u);
ST(u32,4,(72u+r6),3u,4702383u);
ST(u8,1,(84u+r6),0u,4702390u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4699458u;goto out_flags;}goto L47b542;}
L47c0c2:steps+=2;
{u32 x=LD(u32,4,(68u+r6),4702402u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L47c0dc;
L47c0c8:steps+=2;
{u32 x=LD(u32,4,(80u+r6),4702408u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47c0dc;
L47c0ce:steps+=2;
ST(u32,4,(76u+r6),0u,4702414u);
ST(u32,4,(72u+r6),4294967293u,4702421u);
L47c0dc:steps+=3;
r0=LD(u32,4,(56u+r6),4702428u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c0f0;
L47c0e3:steps+=2;
{u32 x=LD(u32,4,(28u+r0),4702435u),y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c0f0;
L47c0e9:steps+=1;
ST(u32,4,(28u+r0),4294967295u,4702441u);
L47c0f0:steps+=2;
r7=LD(u32,4,(32u+r4),4702448u);
ST(u8,1,(84u+r6),0u,4702452u);
L47c0f8:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4699458u;goto out_flags;}goto L47b542;}
L47c100:steps+=2;
{u32 x=LD(u8,1,(19u+r4),4702464u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c153;
L47c107:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r4=(0u+r4);
L47c110:steps+=3;
r1=LD(u32,4,(216u+r3),4702480u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c153;
L47c11a:steps+=5;
r0=LD(u32,4,(220u+r3),4702490u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47c153;
L47c129:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c13c;
L47c12d:steps+=5;
r0=LD(u32,4,(220u+r3),4702509u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47c141;
L47c13c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4702529u,4702524u);r4=p;pc=t;goto out;}
L47c141:steps+=5;
r1=LD(u32,4,(216u+r3),4702529u);
r2=LD(u32,4,(0u+r1+(r6<<2)),4702535u);
ST(u8,1,(85u+r2),1u,4702538u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4702480u;goto out_flags;}goto L47c110;}
L47c153:steps+=2;
{u32 x=LD(u8,1,(18u+r4),4702547u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47c175;
L47c15a:steps+=3;
r3=LD(u32,4,(148u+r3),4702554u);
r0=r3;
{u32 t=5557632u,p=r4-4;ST(u32,4,p,4702567u,4702562u);r4=p;pc=t;goto out;}
L47c167:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47c175;
L47c16c:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4702572u);r4=p;}
r1=r3;
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4702581u,4702576u);r4=p;pc=t;goto out;}
L47c175:steps+=9;
r1=LD(u32,4,(760u+r4),4702581u);
ST(u32,4,(0u+X->fs),r1,4702588u);
{u32 x=LD(u32,4,r4,4702595u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4702596u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4702597u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4702598u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4702601u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4702602u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47c1b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4702640u:goto L47c1b0;
case 4702665u:goto L47c1c9;
case 4702683u:goto L47c1db;
case 4702711u:goto L47c1f7;
case 4702751u:goto L47c21f;
case 4702768u:goto L47c230;
case 4702772u:goto L47c234;
case 4702791u:goto L47c247;
case 4702811u:goto L47c25b;
case 4702815u:goto L47c25f;
case 4702864u:goto L47c290;
case 4702875u:goto L47c29b;
case 4702887u:goto L47c2a7;
case 4702904u:goto L47c2b8;
case 4702915u:goto L47c2c3;
default:goto out_flags;}
L47c1b0:steps+=7;
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(144u+r4),4702646u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4702654u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4702655u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4702656u);r4=p;}
r6=r0;
if(zf)goto L47c2a7;
L47c1c9:steps+=5;
r0=LD(u32,4,(148u+r6),4702665u);
r3=1u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4702676u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4702677u);r4=p;}
{u32 t=4497696u,p=r4-4;ST(u32,4,p,4702683u,4702678u);r4=p;pc=t;goto out;}
L47c1db:steps+=8;
r0=LD(u32,4,(148u+r6),4702683u);
r7=LD(u32,4,(1980u+r0),4702689u);
r0=LD(u32,4,(800u+r0),4702695u);
r2=LD(u32,4,(0u+r0),4702701u);
r1=r0;
r0=LD(u32,4,(44u+r2),4702705u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4702708u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4702711u,4702709u);r4=p;pc=t;goto out;}
L47c1f7:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4702711u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(44u+r4),r4,4702717u);
{u32 x=15u,p=r4-4;ST(u32,4,p,x,4702721u);r4=p;}
ST(u32,4,(24u+r1),15u,4702723u);
ST(u32,4,(20u+r1),0u,4702730u);
{u32 x=8054724u,p=r4-4;ST(u32,4,p,x,4702737u);r4=p;}
ST(u8,1,(4u+r1),0u,4702742u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4702751u,4702746u);r4=p;pc=t;goto out;}
L47c21f:steps+=3;
r1=LD(u32,4,(148u+r6),4702751u);
r1=LD(u32,4,(2384u+r1),4702757u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4702768u,4702763u);r4=p;pc=t;goto out;}
L47c230:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c25f;
L47c234:steps+=5;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(40u+r4),r4,4702777u);
{u32 x=8054724u,p=r4-4;ST(u32,4,p,x,4702781u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4702791u,4702786u);r4=p;pc=t;goto out;}
L47c247:steps+=5;
r2=LD(u32,4,(148u+r6),4702791u);
r0=LD(u32,4,(2384u+r2),4702797u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4702803u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4702811u,4702806u);r4=p;pc=t;goto out;}
L47c25b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L47c2b8;
L47c25f:steps+=14;
r2=LD(u32,4,(8547524u),4702815u);
r0=LD(u32,4,(120u+r2),4702821u);
r2=LD(u32,4,(8u+r0),4702824u);
ST(u32,4,(0u+r2),r3,4702827u);
ST(u32,4,(8u+r2),r3,4702829u);
{u32 x=LD(u32,4,(8u+r0),4702832u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4702832u);}
r0=LD(u32,4,(136u+r7),4702836u);
r0=LD(u32,4,(32u+r0),4702842u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4702845u);r4=p;}
r1=(136u+r7);
{u32 x=8059968u,p=r4-4;ST(u32,4,p,x,4702852u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4702861u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4702864u,4702862u);r4=p;pc=t;goto out;}
L47c290:steps+=2;
r1=LD(u32,4,(148u+r6),4702864u);
{u32 t=4513696u,p=r4-4;ST(u32,4,p,4702875u,4702870u);r4=p;pc=t;goto out;}
L47c29b:steps+=5;
{u32 x=LD(u32,4,r4,4702875u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4702876u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4702877u);r4+=4;r3=x;}
{u32 x=r4,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4702884u);r4+=8;goto out;}
L47c2a7:steps+=3;
r1=LD(u32,4,(148u+r6),4702887u);
r1=LD(u32,4,(2384u+r1),4702893u);
{u32 t=4772208u,p=r4-4;ST(u32,4,p,4702904u,4702899u);r4=p;pc=t;goto out;}
L47c2b8:steps+=2;
r6=LD(u32,4,(148u+r6),4702904u);
{u32 t=4513456u,p=r4-4;ST(u32,4,p,4702915u,4702910u);r4=p;pc=t;goto out;}
L47c2c3:steps+=5;
{u32 x=LD(u32,4,r4,4702915u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4702916u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4702917u);r4+=4;r3=x;}
{u32 x=r4,y=(140u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4702924u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f47c2d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4702928u:goto L47c2d0;
case 4703021u:goto L47c32d;
case 4703077u:goto L47c365;
case 4703092u:goto L47c374;
case 4703112u:goto L47c388;
case 4703122u:goto L47c392;
case 4703125u:goto L47c395;
case 4703177u:goto L47c3c9;
case 4703197u:goto L47c3dd;
case 4703205u:goto L47c3e5;
case 4703232u:goto L47c400;
case 4703271u:goto L47c427;
case 4703307u:goto L47c44b;
case 4703347u:goto L47c473;
case 4703358u:goto L47c47e;
case 4703368u:goto L47c488;
case 4703371u:goto L47c48b;
case 4703389u:goto L47c49d;
case 4703399u:goto L47c4a7;
case 4703402u:goto L47c4aa;
case 4703431u:goto L47c4c7;
case 4703441u:goto L47c4d1;
case 4703444u:goto L47c4d4;
case 4703474u:goto L47c4f2;
case 4703490u:goto L47c502;
case 4703508u:goto L47c514;
case 4703510u:goto L47c516;
case 4703527u:goto L47c527;
case 4703538u:goto L47c532;
case 4703540u:goto L47c534;
case 4703550u:goto L47c53e;
case 4703565u:goto L47c54d;
case 4703569u:goto L47c551;
case 4703584u:goto L47c560;
case 4703589u:goto L47c565;
case 4703607u:goto L47c577;
default:goto out_flags;}
L47c2d0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4702928u);r4=p;}
{u32 x=7906620u,p=r4-4;ST(u32,4,p,x,4702930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4702935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4702941u);r4=p;}
{u32 x=r4,y=(264u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4702948u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4702949u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4702950u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4702951u);r4=p;}
r0=LD(u32,4,(8474856u),4702952u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4702959u);r4=p;}
r0=(284u+r4);
ST(u32,4,(0u+X->fs),r0,4702967u);
r5=LD(u32,4,(300u+r4),4702973u);
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4702980u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r6=15u;
{u32 x=8054984u,p=r4-4;ST(u32,4,p,x,4702989u);r4=p;}
r1=(116u+r4);
ST(u32,4,(140u+r4),r6,4702998u);
ST(u32,4,(136u+r4),r3,4703005u);
ST(u8,1,(120u+r4),((r3>>0)&255u),4703012u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4703021u,4703016u);r4=p;pc=t;goto out;}
L47c32d:steps+=15;
ST(u32,4,(292u+r4),r3,4703021u);
r1=LD(u32,4,(8547524u),4703028u);
r0=LD(u32,4,(120u+r1),4703034u);
r2=LD(u32,4,(8u+r0),4703037u);
ST(u32,4,(0u+r2),1u,4703040u);
ST(u32,4,(8u+r2),1u,4703046u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4703053u);r4=p;}
r7=16u;
{u32 x=LD(u32,4,(8u+r0),4703060u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4703060u);}
r0=LD(u32,4,(0u+r1),4703063u);
r0=LD(u32,4,(32u+r0),4703065u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4703068u);r4=p;}
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4703074u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4703077u,4703075u);r4=p;pc=t;goto out;}
L47c365:steps+=4;
r1=(140u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4703084u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4703092u,4703087u);r4=p;pc=t;goto out;}
L47c374:steps+=3;
ST(u32,4,(292u+r4),4294967295u,4703092u);
{u32 x=LD(u32,4,(132u+r4),4703103u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47c395;
L47c388:steps+=3;
r2=LD(u32,4,(112u+r4),4703112u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4703116u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4703122u,4703117u);r4=p;pc=t;goto out;}
L47c392:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47c395:steps+=12;
r0=LD(u32,4,(148u+r5),4703125u);
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u8,1,(2414u+r0),1u,4703136u);
ST(u32,4,(164u+r4),r4,4703143u);
ST(u8,1,(296u+r5),((r3>>0)&255u),4703150u);
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4703156u);r4=p;}
ST(u32,4,(24u+r1),r6,4703158u);
ST(u32,4,(20u+r1),r3,4703161u);
{u32 x=8043516u,p=r4-4;ST(u32,4,p,x,4703164u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4703169u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4703177u,4703172u);r4=p;pc=t;goto out;}
L47c3c9:steps+=5;
r1=LD(u32,4,(148u+r5),4703177u);
r2=LD(u32,4,(2384u+r1),4703183u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4703189u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4703197u,4703192u);r4=p;pc=t;goto out;}
L47c3dd:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c516;
L47c3e5:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4703205u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4703206u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),r6,4703215u);
ST(u32,4,(80u+r4),r3,4703219u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4703223u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4703232u,4703227u);r4=p;pc=t;goto out;}
L47c400:steps+=8;
ST(u32,4,(292u+r4),1u,4703232u);
{u32 x=89u,p=r4-4;ST(u32,4,p,x,4703243u);r4=p;}
{u32 x=8060216u,p=r4-4;ST(u32,4,p,x,4703245u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r6,4703254u);
ST(u32,4,(52u+r4),r3,4703258u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4703262u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4703271u,4703266u);r4=p;pc=t;goto out;}
L47c427:steps+=8;
ST(u8,1,(292u+r4),2u,4703271u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4703279u);r4=p;}
{u32 x=8060308u,p=r4-4;ST(u32,4,p,x,4703281u);r4=p;}
r1=(88u+r4);
ST(u32,4,(112u+r4),r6,4703290u);
ST(u32,4,(108u+r4),r3,4703294u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4703298u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4703307u,4703302u);r4=p;pc=t;goto out;}
L47c44b:steps+=11;
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4703311u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4703312u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4703317u);r4=p;}
r2=(92u+r4);
ST(u8,1,(304u+r4),3u,4703322u);
r7=LD(u32,4,(148u+r5),4703330u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4703336u);r4=p;}
r1=19u;
{u32 t=4475200u,p=r4-4;ST(u32,4,p,4703347u,4703342u);r4=p;pc=t;goto out;}
L47c473:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(104u+r4),4703352u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47c48b;
L47c47e:steps+=3;
r0=LD(u32,4,(84u+r4),4703358u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4703362u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4703368u,4703363u);r4=p;pc=t;goto out;}
L47c488:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47c48b:steps+=5;
{u32 x=LD(u32,4,(48u+r4),4703371u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(104u+r4),r6,4703375u);
ST(u32,4,(100u+r4),r3,4703379u);
ST(u8,1,(84u+r4),((r3>>0)&255u),4703383u);
if(cf)goto L47c4aa;
L47c49d:steps+=3;
r1=LD(u32,4,(28u+r4),4703389u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4703393u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4703399u,4703394u);r4=p;pc=t;goto out;}
L47c4a7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47c4aa:steps+=6;
ST(u32,4,(292u+r4),4294967295u,4703402u);
{u32 x=LD(u32,4,(76u+r4),4703413u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,4703417u);
ST(u32,4,(44u+r4),r3,4703421u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4703425u);
if(cf)goto L47c4d4;
L47c4c7:steps+=3;
r2=LD(u32,4,(56u+r4),4703431u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4703435u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4703441u,4703436u);r4=p;pc=t;goto out;}
L47c4d1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L47c4d4:steps+=8;
r1=LD(u32,4,(148u+r5),4703444u);
r0=LD(u32,4,(0u+r1),4703450u);
r2=LD(u32,4,(292u+r0),4703452u);
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4703458u);r4=p;}
ST(u32,4,(80u+r4),r6,4703460u);
ST(u32,4,(76u+r4),r3,4703464u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4703468u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4703474u,4703472u);r4=p;pc=t;goto out;}
L47c4f2:steps+=7;
r6=r0;
r0=LD(u32,4,(0u+r6),4703476u);
r2=LD(u32,4,(328u+r0),4703478u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4703484u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4703485u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4703490u,4703488u);r4=p;pc=t;goto out;}
L47c502:steps+=4;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4703490u);r4=p;}
{u32 x=8060308u,p=r4-4;ST(u32,4,p,x,4703492u);r4=p;}
r1=(160u+r6);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4703508u,4703503u);r4=p;pc=t;goto out;}
L47c514:steps+=1;
goto L47c532;
L47c516:steps+=3;
r0=LD(u32,4,(148u+r5),4703510u);
r1=LD(u32,4,(2384u+r0),4703516u);
{u32 t=4772208u,p=r4-4;ST(u32,4,p,4703527u,4703522u);r4=p;pc=t;goto out;}
L47c527:steps+=2;
r6=LD(u32,4,(148u+r5),4703527u);
{u32 t=4513456u,p=r4-4;ST(u32,4,p,4703538u,4703533u);r4=p;pc=t;goto out;}
L47c532:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L47c534:steps+=3;
r1=LD(u32,4,(216u+r5),4703540u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c577;
L47c53e:steps+=5;
r0=LD(u32,4,(220u+r5),4703550u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L47c577;
L47c54d:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L47c560;
L47c551:steps+=5;
r0=LD(u32,4,(220u+r5),4703569u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L47c565;
L47c560:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4703589u,4703584u);r4=p;pc=t;goto out;}
L47c565:steps+=5;
r1=LD(u32,4,(216u+r5),4703589u);
r2=LD(u32,4,(0u+r1+(r6<<2)),4703595u);
ST(u8,1,(85u+r2),1u,4703598u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{if(steps>=X->end){pc=4703540u;goto out_flags;}goto L47c534;}
L47c577:steps+=9;
r1=LD(u32,4,(284u+r4),4703607u);
ST(u32,4,(0u+X->fs),r1,4703614u);
{u32 x=LD(u32,4,r4,4703621u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4703622u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4703623u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4703624u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4703625u);r4+=4;r3=x;}
{u32 x=r4,y=(276u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4703632u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
