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
u32 a1_f6e98c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7248064u:goto L6e98c0;
case 7248142u:goto L6e990e;
case 7248164u:goto L6e9924;
case 7248187u:goto L6e993b;
case 7248212u:goto L6e9954;
case 7248217u:goto L6e9959;
default:goto out_flags;}
L6e98c0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7248064u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7248070u);r4=p;}
{u32 x=7814040u,p=r4-4;ST(u32,4,p,x,7248072u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7248077u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7248083u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),7248087u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7248094u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,7248099u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,7248105u);r4=p;}
{u32 x=8038996u,p=r4-4;ST(u32,4,p,x,7248107u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,7248116u);
ST(u32,4,(36u+r4),0u,7248124u);
ST(u8,1,(20u+r4),0u,7248132u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7248142u,7248137u);r4=p;pc=t;goto out;}
L6e990e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7248146u);r4=p;}
r1=(40u+r4);
ST(u32,4,(92u+r4),0u,7248151u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7248164u,7248159u);r4=p;pc=t;goto out;}
L6e9924:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,7248164u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7248173u);r4=p;}
ST(u32,4,(44u+r4),7964372u,7248174u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7248187u,7248182u);r4=p;pc=t;goto out;}
L6e993b:steps+=1;
X->fpc=7248187u;X->fault=2;goto fault;
L6e9954:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7248217u,7248212u);r4=p;pc=t;goto out;}
L6e9959:steps+=4;
ST(u32,4,(0u+r7),r6,7248217u);
ST(u32,4,(4u+r7),r3,7248219u);
r0=r7;
{pc=LD(u32,4,r4,7248224u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7248240u:goto L6e9970;
case 7248256u:goto L6e9980;
case 7248261u:goto L6e9985;
case 7248278u:goto L6e9996;
case 7248283u:goto L6e999b;
case 7248288u:goto L6e99a0;
case 7248314u:goto L6e99ba;
case 7248319u:goto L6e99bf;
case 7248372u:goto L6e99f4;
case 7248377u:goto L6e99f9;
case 7248416u:goto L6e9a20;
case 7248428u:goto L6e9a2c;
case 7248433u:goto L6e9a31;
case 7248438u:goto L6e9a36;
case 7248474u:goto L6e9a5a;
case 7248479u:goto L6e9a5f;
case 7248506u:goto L6e9a7a;
case 7248511u:goto L6e9a7f;
case 7248538u:goto L6e9a9a;
case 7248551u:goto L6e9aa7;
case 7248556u:goto L6e9aac;
case 7248561u:goto L6e9ab1;
case 7248586u:goto L6e9aca;
case 7248596u:goto L6e9ad4;
case 7248601u:goto L6e9ad9;
case 7248605u:goto L6e9add;
default:goto out_flags;}
L6e9970:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7248240u);r4=p;}
r5=LD(u32,4,(8u+r4),7248241u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7248245u);r4=p;}
r6=LD(u32,4,(0u+r0),7248246u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7248250u);r4=p;}
r7=LD(u32,4,(4u+r0),7248251u);
if(!zf)goto L6e9985;
L6e9980:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7248261u,7248256u);r4=p;pc=t;goto out;}
L6e9985:steps+=5;
r0=(0u+(r3<<3));
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=(0u+r7+(r0<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),7248273u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6e999b;
L6e9996:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),7248278u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e99a0;
L6e999b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7248288u,7248283u);r4=p;pc=t;goto out;}
L6e99a0:steps+=7;
ST(u32,4,(4u+r5),r7,7248288u);
{u32 x=LD(u32,4,r4,7248291u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,7248292u);
{u32 x=LD(u32,4,r4,7248295u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7248298u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7248299u);r4+=8;goto out;}
L6e99ba:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7248319u,7248314u);r4=p;pc=t;goto out;}
L6e99bf:steps+=10;
r1=LD(u32,4,(4u+r7),7248319u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),7248322u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7248330u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7248330u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7248344u);r4+=4;goto out;}
L6e99f4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7248377u,7248372u);r4=p;pc=t;goto out;}
L6e99f9:steps+=4;
ST(u32,4,(0u+r7),r6,7248377u);
ST(u32,4,(4u+r7),r3,7248379u);
r0=r7;
{pc=LD(u32,4,r4,7248384u);r4+=4;goto out;}
L6e9a20:steps+=4;
r0=LD(u32,4,(12u+r4),7248416u);
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),7248423u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6e9a31;
L6e9a2c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),7248428u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e9a36;
L6e9a31:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7248438u,7248433u);r4=p;pc=t;goto out;}
L6e9a36:steps+=6;
ST(u32,4,(4u+r3),r7,7248438u);
{u32 x=LD(u32,4,r4,7248441u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,7248442u);
r0=r3;
{u32 x=LD(u32,4,r4,7248446u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7248447u);r4+=8;goto out;}
L6e9a5a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7248479u,7248474u);r4=p;pc=t;goto out;}
L6e9a5f:steps+=4;
r0=LD(u32,4,(4u+r7),7248479u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),7248482u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7248488u);r4+=4;goto out;}
L6e9a7a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7248511u,7248506u);r4=p;pc=t;goto out;}
L6e9a7f:steps+=6;
r0=LD(u32,4,(4u+r7),7248511u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7248516u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7248524u);r4+=4;goto out;}
L6e9a9a:steps+=5;
r0=LD(u32,4,(4u+r6),7248538u);
r1=LD(u32,4,(0u+r6),7248541u);
{u32 x=r0,y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7248546u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6e9aac;
L6e9aa7:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),7248551u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e9ab1;
L6e9aac:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7248561u,7248556u);r4=p;pc=t;goto out;}
L6e9ab1:steps+=3;
{u32 x=LD(u32,4,(4u+r6),7248561u),y=(4294967268u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7248561u);}
r0=r6;
{pc=LD(u32,4,r4,7248567u);r4+=4;goto out;}
L6e9aca:steps+=4;
r0=LD(u32,4,(0u+r6),7248586u);
r1=LD(u32,4,(4u+r6),7248588u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7248591u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e9add;
L6e9ad4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7248601u,7248596u);r4=p;pc=t;goto out;}
L6e9ad9:steps+=2;
r0=LD(u32,4,(4u+r6),7248601u);
{pc=LD(u32,4,r4,7248604u);r4+=4;goto out;}
L6e9add:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,7248607u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7248608u:goto L6e9ae0;
case 7248660u:goto L6e9b14;
case 7248665u:goto L6e9b19;
case 7248704u:goto L6e9b40;
case 7248716u:goto L6e9b4c;
case 7248721u:goto L6e9b51;
case 7248726u:goto L6e9b56;
case 7248762u:goto L6e9b7a;
case 7248767u:goto L6e9b7f;
case 7248794u:goto L6e9b9a;
case 7248799u:goto L6e9b9f;
case 7248836u:goto L6e9bc4;
case 7248841u:goto L6e9bc9;
default:goto out_flags;}
L6e9ae0:steps+=8;
r2=LD(u32,4,(0u+r1),7248608u);
ST(u32,4,(0u+r0),r2,7248610u);
r1=LD(u32,4,(4u+r1),7248612u);
r2=LD(u32,4,(4u+r4),7248615u);
ST(u32,4,(4u+r0),r1,7248619u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7248622u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),7248624u);
{pc=LD(u32,4,r4,7248627u);r4+=8;goto out;}
L6e9b14:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7248665u,7248660u);r4=p;pc=t;goto out;}
L6e9b19:steps+=4;
ST(u32,4,(0u+r7),r6,7248665u);
ST(u32,4,(4u+r7),r3,7248667u);
r0=r7;
{pc=LD(u32,4,r4,7248672u);r4+=4;goto out;}
L6e9b40:steps+=4;
r0=LD(u32,4,(12u+r4),7248704u);
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),7248711u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6e9b51;
L6e9b4c:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),7248716u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e9b56;
L6e9b51:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7248726u,7248721u);r4=p;pc=t;goto out;}
L6e9b56:steps+=6;
ST(u32,4,(4u+r3),r7,7248726u);
{u32 x=LD(u32,4,r4,7248729u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,7248730u);
r0=r3;
{u32 x=LD(u32,4,r4,7248734u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7248735u);r4+=8;goto out;}
L6e9b7a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7248767u,7248762u);r4=p;pc=t;goto out;}
L6e9b7f:steps+=4;
r0=LD(u32,4,(4u+r7),7248767u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),7248770u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7248776u);r4+=4;goto out;}
L6e9b9a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7248799u,7248794u);r4=p;pc=t;goto out;}
L6e9b9f:steps+=6;
r0=LD(u32,4,(4u+r7),7248799u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7248804u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7248812u);r4+=4;goto out;}
L6e9bc4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7248841u,7248836u);r4=p;pc=t;goto out;}
L6e9bc9:steps+=4;
ST(u32,4,(0u+r7),r6,7248841u);
ST(u32,4,(4u+r7),r3,7248843u);
r0=r7;
{pc=LD(u32,4,r4,7248848u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9be0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7248864u:goto L6e9be0;
case 7248883u:goto L6e9bf3;
case 7248888u:goto L6e9bf8;
case 7248901u:goto L6e9c05;
case 7248906u:goto L6e9c0a;
case 7248911u:goto L6e9c0f;
case 7248938u:goto L6e9c2a;
case 7248943u:goto L6e9c2f;
case 7248986u:goto L6e9c5a;
case 7248991u:goto L6e9c5f;
default:goto out_flags;}
L6e9be0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7248864u);r4=p;}
r3=LD(u32,4,(4u+r0),7248865u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7248868u);r4=p;}
r5=LD(u32,4,(12u+r4),7248869u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7248873u);r4=p;}
r6=LD(u32,4,(0u+r0),7248874u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7248878u);r4=p;}
r7=r1;
if(!zf)goto L6e9bf8;
L6e9bf3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7248888u,7248883u);r4=p;pc=t;goto out;}
L6e9bf8:steps+=4;
{i64 p=(i64)(i32)(r7)*(i64)(i32)(152u);cf=of=p!=(i64)(i32)p;r7=(u32)p;}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),7248896u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6e9c0a;
L6e9c05:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),7248901u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e9c0f;
L6e9c0a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7248911u,7248906u);r4=p;pc=t;goto out;}
L6e9c0f:steps+=8;
ST(u32,4,(4u+r5),r7,7248911u);
{u32 x=LD(u32,4,r4,7248914u);r4+=4;r7=x;}
ST(u32,4,(0u+r5),r6,7248915u);
{u32 x=LD(u32,4,r4,7248918u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,7248921u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7248922u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7248923u);r4+=8;goto out;}
L6e9c2a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7248943u,7248938u);r4=p;pc=t;goto out;}
L6e9c2f:steps+=9;
r1=LD(u32,4,(4u+r7),7248943u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),7248946u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7248954u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7248954u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7248966u);r4+=4;goto out;}
L6e9c5a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7248991u,7248986u);r4=p;pc=t;goto out;}
L6e9c5f:steps+=6;
r0=LD(u32,4,(4u+r7),7248991u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7248996u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7249004u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7249008u:goto L6e9c70;
case 7249060u:goto L6e9ca4;
case 7249065u:goto L6e9ca9;
case 7249104u:goto L6e9cd0;
case 7249116u:goto L6e9cdc;
case 7249121u:goto L6e9ce1;
case 7249126u:goto L6e9ce6;
case 7249162u:goto L6e9d0a;
case 7249175u:goto L6e9d17;
case 7249180u:goto L6e9d1c;
case 7249185u:goto L6e9d21;
case 7249210u:goto L6e9d3a;
case 7249215u:goto L6e9d3f;
case 7249242u:goto L6e9d5a;
case 7249252u:goto L6e9d64;
case 7249257u:goto L6e9d69;
case 7249261u:goto L6e9d6d;
default:goto out_flags;}
L6e9c70:steps+=8;
r2=LD(u32,4,(0u+r1),7249008u);
ST(u32,4,(0u+r0),r2,7249010u);
r1=LD(u32,4,(4u+r1),7249012u);
r2=LD(u32,4,(4u+r4),7249015u);
ST(u32,4,(4u+r0),r1,7249019u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),7249022u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),7249024u);
{pc=LD(u32,4,r4,7249027u);r4+=8;goto out;}
L6e9ca4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7249065u,7249060u);r4=p;pc=t;goto out;}
L6e9ca9:steps+=4;
ST(u32,4,(0u+r7),r6,7249065u);
ST(u32,4,(4u+r7),r3,7249067u);
r0=r7;
{pc=LD(u32,4,r4,7249072u);r4+=4;goto out;}
L6e9cd0:steps+=4;
r0=LD(u32,4,(12u+r4),7249104u);
r7=(0u+r7+(r0<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),7249111u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6e9ce1;
L6e9cdc:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),7249116u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e9ce6;
L6e9ce1:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7249126u,7249121u);r4=p;pc=t;goto out;}
L6e9ce6:steps+=6;
ST(u32,4,(4u+r3),r7,7249126u);
{u32 x=LD(u32,4,r4,7249129u);r4+=4;r7=x;}
ST(u32,4,(0u+r3),r6,7249130u);
r0=r3;
{u32 x=LD(u32,4,r4,7249134u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7249135u);r4+=8;goto out;}
L6e9d0a:steps+=5;
r0=LD(u32,4,(4u+r6),7249162u);
r1=LD(u32,4,(0u+r6),7249165u);
{u32 x=r0,y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7249170u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6e9d1c;
L6e9d17:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),7249175u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6e9d21;
L6e9d1c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7249185u,7249180u);r4=p;pc=t;goto out;}
L6e9d21:steps+=3;
{u32 x=LD(u32,4,(4u+r6),7249185u),y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7249185u);}
r0=r6;
{pc=LD(u32,4,r4,7249191u);r4+=4;goto out;}
L6e9d3a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7249215u,7249210u);r4=p;pc=t;goto out;}
L6e9d3f:steps+=4;
r0=LD(u32,4,(4u+r7),7249215u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),7249218u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7249224u);r4+=4;goto out;}
L6e9d5a:steps+=4;
r0=LD(u32,4,(0u+r6),7249242u);
r1=LD(u32,4,(4u+r6),7249244u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7249247u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6e9d6d;
L6e9d64:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7249257u,7249252u);r4=p;pc=t;goto out;}
L6e9d69:steps+=2;
r0=LD(u32,4,(4u+r6),7249257u);
{pc=LD(u32,4,r4,7249260u);r4+=4;goto out;}
L6e9d6d:steps+=2;
r0=r1;
{pc=LD(u32,4,r4,7249263u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7249264u:goto L6e9d70;
case 7249331u:goto L6e9db3;
case 7249363u:goto L6e9dd3;
default:goto out_flags;}
L6e9d70:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7249264u);r4=p;}
{u32 x=7791816u,p=r4-4;ST(u32,4,p,x,7249266u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7249271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7249277u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7249278u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7249279u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7249280u);r4=p;}
r0=LD(u32,4,(8474856u),7249281u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7249288u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,7249293u);
r7=r1;
r6=LD(u32,4,(32u+r4),7249301u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7249307u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7249309u);r4=p;}
ST(u32,4,(24u+r6),15u,7249310u);
ST(u32,4,(20u+r6),r3,7249317u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7249320u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),7249323u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7249331u,7249326u);r4=p;pc=t;goto out;}
L6e9db3:steps+=10;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7249331u);r4=p;}
r1=(28u+r6);
ST(u32,4,(28u+r4),r3,7249336u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7249340u);r4=p;}
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(24u+r1),15u,7249344u);
ST(u32,4,(20u+r1),r3,7249351u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7249354u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),7249355u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7249363u,7249358u);r4=p;pc=t;goto out;}
L6e9dd3:steps+=9;
r0=r6;
r1=LD(u32,4,(16u+r4),7249365u);
ST(u32,4,(0u+X->fs),r1,7249369u);
{u32 x=LD(u32,4,r4,7249376u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7249377u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7249378u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7249379u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7249383u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7249392u:goto L6e9df0;
default:goto out_flags;}
L6e9df0:steps+=2;
ST(u32,4,(0u+r0),0u,7249392u);
{pc=LD(u32,4,r4,7249398u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7249408u:goto L6e9e00;
default:goto out_flags;}
L6e9e00:steps+=2;
ST(u32,4,(0u+r0),0u,7249408u);
{pc=LD(u32,4,r4,7249414u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9e10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7249424u:goto L6e9e10;
default:goto out_flags;}
L6e9e10:steps+=2;
ST(u32,4,(0u+r0),0u,7249424u);
{pc=LD(u32,4,r4,7249430u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9e20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7249440u:goto L6e9e20;
default:goto out_flags;}
L6e9e20:steps+=2;
ST(u32,4,(0u+r0),0u,7249440u);
{pc=LD(u32,4,r4,7249446u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9e30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7249456u:goto L6e9e30;
default:goto out_flags;}
L6e9e30:steps+=2;
ST(u32,4,(0u+r0),0u,7249456u);
{pc=LD(u32,4,r4,7249462u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9e40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7249472u:goto L6e9e40;
default:goto out_flags;}
L6e9e40:steps+=2;
ST(u32,4,(0u+r0),0u,7249472u);
{pc=LD(u32,4,r4,7249478u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9e50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7249488u:goto L6e9e50;
default:goto out_flags;}
L6e9e50:steps+=2;
ST(u32,4,(0u+r0),0u,7249488u);
{pc=LD(u32,4,r4,7249494u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7249504u:goto L6e9e60;
default:goto out_flags;}
L6e9e60:steps+=2;
ST(u32,4,(0u+r0),0u,7249504u);
{pc=LD(u32,4,r4,7249510u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7249520u:goto L6e9e70;
default:goto out_flags;}
L6e9e70:steps+=2;
ST(u32,4,(0u+r0),0u,7249520u);
{pc=LD(u32,4,r4,7249526u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7249536u:goto L6e9e80;
default:goto out_flags;}
L6e9e80:steps+=2;
ST(u32,4,(0u+r0),0u,7249536u);
{pc=LD(u32,4,r4,7249542u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9e90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7249552u:goto L6e9e90;
default:goto out_flags;}
L6e9e90:steps+=2;
r0=76695844u;
{pc=LD(u32,4,r4,7249557u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9ea0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7249568u:goto L6e9ea0;
default:goto out_flags;}
L6e9ea0:steps+=2;
r0=LD(u32,4,(8u+r0),7249568u);
{pc=LD(u32,4,r4,7249571u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7249584u:goto L6e9eb0;
case 7249647u:goto L6e9eef;
case 7249667u:goto L6e9f03;
case 7249678u:goto L6e9f0e;
case 7249681u:goto L6e9f11;
case 7249699u:goto L6e9f23;
case 7249713u:goto L6e9f31;
case 7249716u:goto L6e9f34;
case 7249739u:goto L6e9f4b;
case 7249751u:goto L6e9f57;
case 7249760u:goto L6e9f60;
default:goto out_flags;}
L6e9eb0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7249584u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7249587u);r4=p;}
{u32 x=7798640u,p=r4-4;ST(u32,4,p,x,7249589u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7249594u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7249600u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7249604u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7249605u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7249606u);r4=p;}
r0=LD(u32,4,(8474856u),7249607u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7249614u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7249618u);
ST(u32,4,(4294967280u+r5),r4,7249624u);
r3=r1;
ST(u32,4,(4294967272u+r5),r3,7249629u);
r7=LD(u32,4,(8u+r5),7249632u);
{u32 x=LD(u8,1,(53u+r7),7249635u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r3),7249639u);
ST(u32,4,(4294967276u+r5),r0,7249642u);
if(!zf)goto L6e9f34;
L6e9eef:steps+=9;
r1=LD(u8,1,(52u+r7),7249647u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7249651u);r4=p;}
r1=LD(u32,4,(12u+r5),7249652u);
r2=(12u+r7);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7249658u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7249659u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7249660u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7249661u);r4=p;}
{u32 t=7235760u,p=r4-4;ST(u32,4,p,7249667u,7249662u);r4=p;pc=t;goto out;}
L6e9f03:steps+=4;
r2=LD(u32,4,(4294967276u+r5),7249667u);
{u32 x=LD(u8,1,(53u+r2),7249670u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L6e9f11;
L6e9f0e:steps+=1;
ST(u32,4,(4294967276u+r5),r6,7249678u);
L6e9f11:steps+=6;
ST(u32,4,(4294967292u+r5),0u,7249681u);
r0=LD(u32,4,(0u+r7),7249688u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7249690u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7249691u);r4=p;}
r1=r3;
{u32 t=7249584u,p=r4-4;ST(u32,4,p,7249699u,7249694u);r4=p;pc=t;goto out;}
L6e9f23:steps+=6;
ST(u32,4,(0u+r6),r0,7249699u);
r1=LD(u32,4,(8u+r7),7249701u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7249704u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7249705u);r4=p;}
r1=r3;
{u32 t=7249584u,p=r4-4;ST(u32,4,p,7249713u,7249708u);r4=p;pc=t;goto out;}
L6e9f31:steps+=1;
ST(u32,4,(8u+r6),r0,7249713u);
L6e9f34:steps+=10;
r0=LD(u32,4,(4294967276u+r5),7249716u);
r1=LD(u32,4,(4294967284u+r5),7249719u);
ST(u32,4,(0u+X->fs),r1,7249722u);
{u32 x=LD(u32,4,r4,7249729u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7249730u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7249731u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7249732u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7249735u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7249736u);r4+=12;goto out;}
L6e9f4b:steps+=4;
r2=LD(u32,4,(4294967276u+r5),7249739u);
r1=LD(u32,4,(4294967272u+r5),7249742u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7249745u);r4=p;}
{u32 t=5013808u,p=r4-4;ST(u32,4,p,7249751u,7249746u);r4=p;pc=t;goto out;}
L6e9f57:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7249751u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7249753u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7249760u,7249755u);r4=p;pc=t;goto out;}
L6e9f60:steps+=1;
X->fpc=7249760u;X->fault=2;goto fault;
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9f70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7249776u:goto L6e9f70;
case 7249786u:goto L6e9f7a;
case 7249790u:goto L6e9f7e;
case 7249796u:goto L6e9f84;
case 7249803u:goto L6e9f8b;
case 7249809u:goto L6e9f91;
case 7249816u:goto L6e9f98;
case 7249822u:goto L6e9f9e;
default:goto out_flags;}
L6e9f70:steps+=2;
r1=1u;
{u32 t=7263328u,p=r4-4;ST(u32,4,p,7249786u,7249781u);r4=p;pc=t;goto out;}
L6e9f7a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e9f84;
L6e9f7e:steps+=1;
ST(u32,4,(0u+r0),0u,7249790u);
L6e9f84:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e9f91;
L6e9f8b:steps+=1;
ST(u32,4,(0u+r1),0u,7249803u);
L6e9f91:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6e9f9e;
L6e9f98:steps+=1;
ST(u32,4,(0u+r1),0u,7249816u);
L6e9f9e:steps+=3;
ST(u8,1,(52u+r0),1u,7249822u);
ST(u8,1,(53u+r0),0u,7249826u);
{pc=LD(u32,4,r4,7249830u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7249856u:goto L6e9fc0;
default:goto out_flags;}
L6e9fc0:steps+=2;
r0=107374182u;
{pc=LD(u32,4,r4,7249861u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7249872u:goto L6e9fd0;
default:goto out_flags;}
L6e9fd0:steps+=2;
r1=1u;
{pc=7263328u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6e9fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7249888u:goto L6e9fe0;
case 7249974u:goto L6ea036;
default:goto out_flags;}
L6e9fe0:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,7249893u);r4+=4;goto out;}
L6ea036:steps+=1;
{pc=LD(u32,4,r4,7249974u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ea040(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7249984u:goto L6ea040;
case 7250024u:goto L6ea068;
default:goto out_flags;}
L6ea040:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,7249989u);r4+=4;goto out;}
L6ea068:steps+=1;
{pc=LD(u32,4,r4,7250024u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ea070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7250032u:goto L6ea070;
default:goto out_flags;}
L6ea070:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,7250037u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ea080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7250048u:goto L6ea080;
case 7250097u:goto L6ea0b1;
case 7250132u:goto L6ea0d4;
case 7250150u:goto L6ea0e6;
case 7250173u:goto L6ea0fd;
case 7250184u:goto L6ea108;
case 7250193u:goto L6ea111;
case 7250198u:goto L6ea116;
case 7250207u:goto L6ea11f;
case 7250211u:goto L6ea123;
case 7250222u:goto L6ea12e;
case 7250231u:goto L6ea137;
case 7250234u:goto L6ea13a;
case 7250246u:goto L6ea146;
case 7250251u:goto L6ea14b;
case 7250255u:goto L6ea14f;
case 7250259u:goto L6ea153;
case 7250262u:goto L6ea156;
case 7250269u:goto L6ea15d;
case 7250275u:goto L6ea163;
case 7250279u:goto L6ea167;
case 7250286u:goto L6ea16e;
case 7250290u:goto L6ea172;
case 7250292u:goto L6ea174;
case 7250300u:goto L6ea17c;
case 7250306u:goto L6ea182;
case 7250313u:goto L6ea189;
case 7250320u:goto L6ea190;
case 7250329u:goto L6ea199;
case 7250342u:goto L6ea1a6;
case 7250346u:goto L6ea1aa;
case 7250355u:goto L6ea1b3;
case 7250358u:goto L6ea1b6;
case 7250372u:goto L6ea1c4;
case 7250384u:goto L6ea1d0;
case 7250389u:goto L6ea1d5;
case 7250396u:goto L6ea1dc;
case 7250400u:goto L6ea1e0;
case 7250403u:goto L6ea1e3;
case 7250425u:goto L6ea1f9;
case 7250436u:goto L6ea204;
case 7250448u:goto L6ea210;
case 7250457u:goto L6ea219;
case 7250463u:goto L6ea21f;
case 7250472u:goto L6ea228;
case 7250487u:goto L6ea237;
case 7250494u:goto L6ea23e;
case 7250500u:goto L6ea244;
case 7250507u:goto L6ea24b;
case 7250515u:goto L6ea253;
case 7250523u:goto L6ea25b;
case 7250538u:goto L6ea26a;
case 7250545u:goto L6ea271;
case 7250568u:goto L6ea288;
case 7250570u:goto L6ea28a;
case 7250576u:goto L6ea290;
case 7250591u:goto L6ea29f;
case 7250597u:goto L6ea2a5;
case 7250603u:goto L6ea2ab;
case 7250611u:goto L6ea2b3;
case 7250618u:goto L6ea2ba;
case 7250622u:goto L6ea2be;
case 7250639u:goto L6ea2cf;
case 7250641u:goto L6ea2d1;
case 7250648u:goto L6ea2d8;
case 7250664u:goto L6ea2e8;
case 7250670u:goto L6ea2ee;
case 7250692u:goto L6ea304;
case 7250695u:goto L6ea307;
case 7250704u:goto L6ea310;
case 7250710u:goto L6ea316;
case 7250719u:goto L6ea31f;
case 7250722u:goto L6ea322;
case 7250746u:goto L6ea33a;
case 7250760u:goto L6ea348;
case 7250766u:goto L6ea34e;
default:goto out_flags;}
L6ea080:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7250048u);r4=p;}
{u32 x=7813992u,p=r4-4;ST(u32,4,p,x,7250050u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7250055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7250061u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7250065u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7250066u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7250067u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7250068u);r4=p;}
r0=LD(u32,4,(8474856u),7250069u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7250076u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,7250081u);
r0=LD(u32,4,(116u+r4),7250087u);
{u32 x=LD(u8,1,(117u+r0),7250091u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ea0fd;
L6ea0b1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,7250097u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,7250101u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7250110u);
ST(u32,4,(48u+r4),r6,7250118u);
ST(u8,1,(32u+r4),0u,7250122u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7250132u,7250127u);r4=p;pc=t;goto out;}
L6ea0d4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7250136u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,7250141u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7250150u,7250145u);r4=p;pc=t;goto out;}
L6ea0e6:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,7250150u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7250159u);r4=p;}
ST(u32,4,(56u+r4),7964384u,7250160u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7250173u,7250168u);r4=p;pc=t;goto out;}
L6ea0fd:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=7244736u,p=r4-4;ST(u32,4,p,7250184u,7250179u);r4=p;pc=t;goto out;}
L6ea108:steps+=3;
r0=LD(u32,4,(0u+r5),7250184u);
{u32 x=LD(u8,1,(117u+r0),7250187u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ea116;
L6ea111:steps+=2;
r7=LD(u32,4,(8u+r5),7250193u);
goto L6ea12e;
L6ea116:steps+=3;
r2=LD(u32,4,(8u+r5),7250198u);
{u32 x=LD(u8,1,(117u+r2),7250201u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ea123;
L6ea11f:steps+=2;
r7=r0;
goto L6ea12e;
L6ea123:steps+=4;
r1=LD(u32,4,(116u+r4),7250211u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),7250217u);
if(!zf)goto L6ea199;
L6ea12e:steps+=3;
{u32 x=LD(u8,1,(117u+r7),7250222u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),7250226u);
if(!zf)goto L6ea13a;
L6ea137:steps+=1;
ST(u32,4,(4u+r7),r6,7250231u);
L6ea13a:steps+=4;
r2=LD(u32,4,(104u+r4),7250234u);
r0=LD(u32,4,(4u+r2),7250238u);
{u32 x=LD(u32,4,(4u+r0),7250241u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea14b;
L6ea146:steps+=2;
ST(u32,4,(4u+r0),r7,7250246u);
goto L6ea156;
L6ea14b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7250251u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea153;
L6ea14f:steps+=2;
ST(u32,4,(0u+r6),r7,7250255u);
goto L6ea156;
L6ea153:steps+=1;
ST(u32,4,(8u+r6),r7,7250259u);
L6ea156:steps+=3;
r3=LD(u32,4,(4u+r2),7250262u);
{u32 x=LD(u32,4,(0u+r3),7250265u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea174;
L6ea15d:steps+=2;
{u32 x=LD(u8,1,(117u+r7),7250269u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ea167;
L6ea163:steps+=2;
r0=r6;
goto L6ea172;
L6ea167:steps+=2;
r0=r7;
{u32 t=7250864u,p=r4-4;ST(u32,4,p,7250286u,7250281u);r4=p;pc=t;goto out;}
L6ea16e:steps+=1;
r2=LD(u32,4,(104u+r4),7250286u);
L6ea172:steps+=1;
ST(u32,4,(0u+r3),r0,7250290u);
L6ea174:steps+=3;
r3=LD(u32,4,(4u+r2),7250292u);
{u32 x=LD(u32,4,(8u+r3),7250295u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea1f9;
L6ea17c:steps+=2;
{u32 x=LD(u8,1,(117u+r7),7250300u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ea189;
L6ea182:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,7250308u);
goto L6ea1f9;
L6ea189:steps+=2;
r0=r7;
{u32 t=7259184u,p=r4-4;ST(u32,4,p,7250320u,7250315u);r4=p;pc=t;goto out;}
L6ea190:steps+=3;
r2=LD(u32,4,(104u+r4),7250320u);
ST(u32,4,(8u+r3),r0,7250324u);
goto L6ea1f9;
L6ea199:steps+=5;
ST(u32,4,(4u+r0),r1,7250329u);
r0=LD(u32,4,(0u+r5),7250332u);
ST(u32,4,(0u+r1),r0,7250335u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),7250337u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea1aa;
L6ea1a6:steps+=2;
r6=r1;
goto L6ea1c4;
L6ea1aa:steps+=3;
{u32 x=LD(u8,1,(117u+r7),7250346u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),7250350u);
if(!zf)goto L6ea1b6;
L6ea1b3:steps+=1;
ST(u32,4,(4u+r7),r6,7250355u);
L6ea1b6:steps+=5;
ST(u32,4,(0u+r6),r7,7250358u);
r2=LD(u32,4,(8u+r5),7250360u);
ST(u32,4,(8u+r1),r2,7250363u);
r0=LD(u32,4,(8u+r5),7250366u);
ST(u32,4,(4u+r0),r1,7250369u);
L6ea1c4:steps+=4;
r2=LD(u32,4,(104u+r4),7250372u);
r0=LD(u32,4,(4u+r2),7250376u);
{u32 x=LD(u32,4,(4u+r0),7250379u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea1d5;
L6ea1d0:steps+=2;
ST(u32,4,(4u+r0),r1,7250384u);
goto L6ea1e3;
L6ea1d5:steps+=3;
r0=LD(u32,4,(4u+r5),7250389u);
{u32 x=LD(u32,4,(0u+r0),7250392u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea1e0;
L6ea1dc:steps+=2;
ST(u32,4,(0u+r0),r1,7250396u);
goto L6ea1e3;
L6ea1e0:steps+=1;
ST(u32,4,(8u+r0),r1,7250400u);
L6ea1e3:steps+=7;
r0=LD(u32,4,(4u+r5),7250403u);
ST(u32,4,(4u+r1),r0,7250406u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(116u+r5),7250409u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(116u+r1),7250412u)))<<0)&255u);
ST(u8,1,(116u+r1),((r2>>0)&255u),7250415u);
r2=LD(u32,4,(104u+r4),7250418u);
ST(u8,1,(116u+r5),((r0>>0)&255u),7250422u);
L6ea1f9:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(116u+r5),7250427u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea307;
L6ea204:steps+=3;
r0=LD(u32,4,(4u+r2),7250436u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),7250439u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ea304;
L6ea210:steps+=2;
{u32 x=LD(u8,1,(116u+r7),7250448u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea304;
L6ea219:steps+=3;
r1=LD(u32,4,(0u+r6),7250457u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea28a;
L6ea21f:steps+=3;
r1=LD(u32,4,(8u+r6),7250463u);
{u32 x=LD(u8,1,(116u+r1),7250466u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea23e;
L6ea228:steps+=5;
ST(u8,1,(116u+r1),((r3>>0)&255u),7250472u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7250475u);r4=p;}
r1=r6;
ST(u8,1,(116u+r6),0u,7250478u);
{u32 t=7237200u,p=r4-4;ST(u32,4,p,7250487u,7250482u);r4=p;pc=t;goto out;}
L6ea237:steps+=2;
r1=LD(u32,4,(8u+r6),7250487u);
r2=LD(u32,4,(104u+r4),7250490u);
L6ea23e:steps+=2;
{u32 x=LD(u8,1,(117u+r1),7250494u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea2be;
L6ea244:steps+=3;
r0=LD(u32,4,(0u+r1),7250500u);
{u32 x=LD(u8,1,(116u+r0),7250502u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea253;
L6ea24b:steps+=3;
r0=LD(u32,4,(8u+r1),7250507u);
{u32 x=LD(u8,1,(116u+r0),7250510u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ea2ba;
L6ea253:steps+=3;
r0=LD(u32,4,(8u+r1),7250515u);
{u32 x=LD(u8,1,(116u+r0),7250518u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea271;
L6ea25b:steps+=5;
r0=LD(u32,4,(0u+r1),7250523u);
ST(u8,1,(116u+r0),((r3>>0)&255u),7250525u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7250528u);r4=p;}
ST(u8,1,(116u+r1),0u,7250529u);
{u32 t=7237296u,p=r4-4;ST(u32,4,p,7250538u,7250533u);r4=p;pc=t;goto out;}
L6ea26a:steps+=2;
r1=LD(u32,4,(8u+r6),7250538u);
r2=LD(u32,4,(104u+r4),7250541u);
L6ea271:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(116u+r6),7250545u)))<<0)&255u);
ST(u8,1,(116u+r1),((r0>>0)&255u),7250548u);
ST(u8,1,(116u+r6),((r3>>0)&255u),7250551u);
r1=LD(u32,4,(8u+r1),7250554u);
ST(u8,1,(116u+r1),((r3>>0)&255u),7250557u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7250560u);r4=p;}
r1=r6;
{u32 t=7237200u,p=r4-4;ST(u32,4,p,7250568u,7250563u);r4=p;pc=t;goto out;}
L6ea288:steps+=1;
goto L6ea304;
L6ea28a:steps+=2;
{u32 x=LD(u8,1,(116u+r1),7250570u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea2a5;
L6ea290:steps+=5;
ST(u8,1,(116u+r1),((r3>>0)&255u),7250576u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7250579u);r4=p;}
r1=r6;
ST(u8,1,(116u+r6),0u,7250582u);
{u32 t=7237296u,p=r4-4;ST(u32,4,p,7250591u,7250586u);r4=p;pc=t;goto out;}
L6ea29f:steps+=2;
r1=LD(u32,4,(0u+r6),7250591u);
r2=LD(u32,4,(104u+r4),7250593u);
L6ea2a5:steps+=2;
{u32 x=LD(u8,1,(117u+r1),7250597u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea2be;
L6ea2ab:steps+=3;
r0=LD(u32,4,(8u+r1),7250603u);
{u32 x=LD(u8,1,(116u+r0),7250606u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea2d1;
L6ea2b3:steps+=3;
r0=LD(u32,4,(0u+r1),7250611u);
{u32 x=LD(u8,1,(116u+r0),7250613u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea2d1;
L6ea2ba:steps+=1;
ST(u8,1,(116u+r1),0u,7250618u);
L6ea2be:steps+=5;
r1=LD(u32,4,(4u+r2),7250622u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),7250627u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),7250630u);
if(!zf){if(steps>=X->end){pc=7250448u;goto out_flags;}goto L6ea210;}
L6ea2cf:steps+=1;
goto L6ea304;
L6ea2d1:steps+=3;
r0=LD(u32,4,(0u+r1),7250641u);
{u32 x=LD(u8,1,(116u+r0),7250643u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea2ee;
L6ea2d8:steps+=5;
r0=LD(u32,4,(8u+r1),7250648u);
ST(u8,1,(116u+r0),((r3>>0)&255u),7250651u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7250654u);r4=p;}
ST(u8,1,(116u+r1),0u,7250655u);
{u32 t=7237200u,p=r4-4;ST(u32,4,p,7250664u,7250659u);r4=p;pc=t;goto out;}
L6ea2e8:steps+=2;
r1=LD(u32,4,(0u+r6),7250664u);
r2=LD(u32,4,(104u+r4),7250666u);
L6ea2ee:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(116u+r6),7250670u)))<<0)&255u);
ST(u8,1,(116u+r1),((r0>>0)&255u),7250673u);
ST(u8,1,(116u+r6),((r3>>0)&255u),7250676u);
r1=LD(u32,4,(0u+r1),7250679u);
ST(u8,1,(116u+r1),((r3>>0)&255u),7250681u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7250684u);r4=p;}
r1=r6;
{u32 t=7237296u,p=r4-4;ST(u32,4,p,7250692u,7250687u);r4=p;pc=t;goto out;}
L6ea304:steps+=1;
ST(u8,1,(116u+r7),((r3>>0)&255u),7250692u);
L6ea307:steps+=3;
r2=(40u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7250698u);r4=p;}
{u32 t=7198160u,p=r4-4;ST(u32,4,p,7250704u,7250699u);r4=p;pc=t;goto out;}
L6ea310:steps+=2;
{u32 x=LD(u32,4,(36u+r5),7250704u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ea322;
L6ea316:steps+=3;
r0=LD(u32,4,(16u+r5),7250710u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7250713u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7250719u,7250714u);r4=p;pc=t;goto out;}
L6ea31f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ea322:steps+=5;
ST(u32,4,(36u+r5),15u,7250722u);
ST(u32,4,(32u+r5),0u,7250729u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7250736u);r4=p;}
ST(u8,1,(16u+r5),0u,7250737u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7250746u,7250741u);r4=p;pc=t;goto out;}
L6ea33a:steps+=5;
r1=LD(u32,4,(108u+r4),7250746u);
r0=LD(u32,4,(8u+r1),7250750u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6ea34e;
L6ea348:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,7250763u);
L6ea34e:steps+=14;
r0=LD(u32,4,(108u+r4),7250766u);
r1=LD(u32,4,(112u+r4),7250770u);
r2=LD(u32,4,(116u+r4),7250774u);
ST(u32,4,(0u+r0),r1,7250778u);
ST(u32,4,(4u+r0),r2,7250780u);
r1=LD(u32,4,(88u+r4),7250783u);
ST(u32,4,(0u+X->fs),r1,7250787u);
{u32 x=LD(u32,4,r4,7250794u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7250795u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7250796u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7250797u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7250798u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7250802u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ea3b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7250864u:goto L6ea3b0;
case 7250872u:goto L6ea3b8;
case 7250882u:goto L6ea3c2;
default:goto out_flags;}
L6ea3b0:steps+=3;
r1=LD(u32,4,(0u+r0),7250864u);
{u32 x=LD(u8,1,(117u+r1),7250866u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea3c2;
L6ea3b8:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),7250874u);
{u32 x=LD(u8,1,(117u+r1),7250876u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7250872u;goto out_flags;}goto L6ea3b8;}
L6ea3c2:steps+=1;
{pc=LD(u32,4,r4,7250882u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ea3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7250896u:goto L6ea3d0;
case 7250906u:goto L6ea3da;
case 7250910u:goto L6ea3de;
case 7250916u:goto L6ea3e4;
case 7250923u:goto L6ea3eb;
case 7250929u:goto L6ea3f1;
case 7250936u:goto L6ea3f8;
case 7250942u:goto L6ea3fe;
default:goto out_flags;}
L6ea3d0:steps+=2;
r1=1u;
{u32 t=7263552u,p=r4-4;ST(u32,4,p,7250906u,7250901u);r4=p;pc=t;goto out;}
L6ea3da:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ea3e4;
L6ea3de:steps+=1;
ST(u32,4,(0u+r0),0u,7250910u);
L6ea3e4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ea3f1;
L6ea3eb:steps+=1;
ST(u32,4,(0u+r1),0u,7250923u);
L6ea3f1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ea3fe;
L6ea3f8:steps+=1;
ST(u32,4,(0u+r1),0u,7250936u);
L6ea3fe:steps+=3;
ST(u8,1,(116u+r0),1u,7250942u);
ST(u8,1,(117u+r0),0u,7250946u);
{pc=LD(u32,4,r4,7250950u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ea420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7250976u:goto L6ea420;
default:goto out_flags;}
L6ea420:steps+=2;
r0=41297762u;
{pc=LD(u32,4,r4,7250981u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ea430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7250992u:goto L6ea430;
default:goto out_flags;}
L6ea430:steps+=2;
r1=1u;
{pc=7263552u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ea440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7251008u:goto L6ea440;
default:goto out_flags;}
L6ea440:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,7251013u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ea480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7251072u:goto L6ea480;
case 7251082u:goto L6ea48a;
case 7251086u:goto L6ea48e;
case 7251092u:goto L6ea494;
case 7251099u:goto L6ea49b;
case 7251105u:goto L6ea4a1;
case 7251112u:goto L6ea4a8;
case 7251118u:goto L6ea4ae;
default:goto out_flags;}
L6ea480:steps+=2;
r1=1u;
{u32 t=7263664u,p=r4-4;ST(u32,4,p,7251082u,7251077u);r4=p;pc=t;goto out;}
L6ea48a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ea494;
L6ea48e:steps+=1;
ST(u32,4,(0u+r0),0u,7251086u);
L6ea494:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ea4a1;
L6ea49b:steps+=1;
ST(u32,4,(0u+r1),0u,7251099u);
L6ea4a1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ea4ae;
L6ea4a8:steps+=1;
ST(u32,4,(0u+r1),0u,7251112u);
L6ea4ae:steps+=3;
ST(u8,1,(92u+r0),1u,7251118u);
ST(u8,1,(93u+r0),0u,7251122u);
{pc=LD(u32,4,r4,7251126u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ea4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7251152u:goto L6ea4d0;
default:goto out_flags;}
L6ea4d0:steps+=2;
r0=53687091u;
{pc=LD(u32,4,r4,7251157u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ea4e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7251168u:goto L6ea4e0;
default:goto out_flags;}
L6ea4e0:steps+=2;
r1=1u;
{pc=7263664u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ea4f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7251184u:goto L6ea4f0;
case 7251233u:goto L6ea521;
case 7251268u:goto L6ea544;
case 7251286u:goto L6ea556;
case 7251309u:goto L6ea56d;
case 7251320u:goto L6ea578;
case 7251329u:goto L6ea581;
case 7251334u:goto L6ea586;
case 7251343u:goto L6ea58f;
case 7251347u:goto L6ea593;
case 7251358u:goto L6ea59e;
case 7251367u:goto L6ea5a7;
case 7251370u:goto L6ea5aa;
case 7251382u:goto L6ea5b6;
case 7251387u:goto L6ea5bb;
case 7251391u:goto L6ea5bf;
case 7251395u:goto L6ea5c3;
case 7251398u:goto L6ea5c6;
case 7251405u:goto L6ea5cd;
case 7251411u:goto L6ea5d3;
case 7251415u:goto L6ea5d7;
case 7251422u:goto L6ea5de;
case 7251426u:goto L6ea5e2;
case 7251428u:goto L6ea5e4;
case 7251436u:goto L6ea5ec;
case 7251442u:goto L6ea5f2;
case 7251449u:goto L6ea5f9;
case 7251456u:goto L6ea600;
case 7251465u:goto L6ea609;
case 7251478u:goto L6ea616;
case 7251482u:goto L6ea61a;
case 7251491u:goto L6ea623;
case 7251494u:goto L6ea626;
case 7251508u:goto L6ea634;
case 7251520u:goto L6ea640;
case 7251525u:goto L6ea645;
case 7251532u:goto L6ea64c;
case 7251536u:goto L6ea650;
case 7251539u:goto L6ea653;
case 7251561u:goto L6ea669;
case 7251572u:goto L6ea674;
case 7251584u:goto L6ea680;
case 7251593u:goto L6ea689;
case 7251599u:goto L6ea68f;
case 7251608u:goto L6ea698;
case 7251623u:goto L6ea6a7;
case 7251630u:goto L6ea6ae;
case 7251636u:goto L6ea6b4;
case 7251643u:goto L6ea6bb;
case 7251651u:goto L6ea6c3;
case 7251659u:goto L6ea6cb;
case 7251674u:goto L6ea6da;
case 7251681u:goto L6ea6e1;
case 7251704u:goto L6ea6f8;
case 7251706u:goto L6ea6fa;
case 7251712u:goto L6ea700;
case 7251727u:goto L6ea70f;
case 7251733u:goto L6ea715;
case 7251739u:goto L6ea71b;
case 7251747u:goto L6ea723;
case 7251754u:goto L6ea72a;
case 7251758u:goto L6ea72e;
case 7251775u:goto L6ea73f;
case 7251777u:goto L6ea741;
case 7251784u:goto L6ea748;
case 7251800u:goto L6ea758;
case 7251806u:goto L6ea75e;
case 7251828u:goto L6ea774;
case 7251831u:goto L6ea777;
case 7251837u:goto L6ea77d;
case 7251846u:goto L6ea786;
case 7251849u:goto L6ea789;
case 7251873u:goto L6ea7a1;
case 7251887u:goto L6ea7af;
case 7251893u:goto L6ea7b5;
default:goto out_flags;}
L6ea4f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7251184u);r4=p;}
{u32 x=7813944u,p=r4-4;ST(u32,4,p,x,7251186u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7251191u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7251197u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7251201u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7251202u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7251203u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7251204u);r4=p;}
r0=LD(u32,4,(8474856u),7251205u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7251212u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,7251217u);
r0=LD(u32,4,(116u+r4),7251223u);
{u32 x=LD(u8,1,(45u+r0),7251227u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ea56d;
L6ea521:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,7251233u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,7251237u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7251246u);
ST(u32,4,(48u+r4),r6,7251254u);
ST(u8,1,(32u+r4),0u,7251258u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7251268u,7251263u);r4=p;pc=t;goto out;}
L6ea544:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7251272u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,7251277u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7251286u,7251281u);r4=p;pc=t;goto out;}
L6ea556:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,7251286u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7251295u);r4=p;}
ST(u32,4,(56u+r4),7964384u,7251296u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7251309u,7251304u);r4=p;pc=t;goto out;}
L6ea56d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=7244928u,p=r4-4;ST(u32,4,p,7251320u,7251315u);r4=p;pc=t;goto out;}
L6ea578:steps+=3;
r0=LD(u32,4,(0u+r5),7251320u);
{u32 x=LD(u8,1,(45u+r0),7251323u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ea586;
L6ea581:steps+=2;
r7=LD(u32,4,(8u+r5),7251329u);
goto L6ea59e;
L6ea586:steps+=3;
r2=LD(u32,4,(8u+r5),7251334u);
{u32 x=LD(u8,1,(45u+r2),7251337u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ea593;
L6ea58f:steps+=2;
r7=r0;
goto L6ea59e;
L6ea593:steps+=4;
r1=LD(u32,4,(116u+r4),7251347u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),7251353u);
if(!zf)goto L6ea609;
L6ea59e:steps+=3;
{u32 x=LD(u8,1,(45u+r7),7251358u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),7251362u);
if(!zf)goto L6ea5aa;
L6ea5a7:steps+=1;
ST(u32,4,(4u+r7),r6,7251367u);
L6ea5aa:steps+=4;
r2=LD(u32,4,(104u+r4),7251370u);
r0=LD(u32,4,(4u+r2),7251374u);
{u32 x=LD(u32,4,(4u+r0),7251377u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea5bb;
L6ea5b6:steps+=2;
ST(u32,4,(4u+r0),r7,7251382u);
goto L6ea5c6;
L6ea5bb:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7251387u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea5c3;
L6ea5bf:steps+=2;
ST(u32,4,(0u+r6),r7,7251391u);
goto L6ea5c6;
L6ea5c3:steps+=1;
ST(u32,4,(8u+r6),r7,7251395u);
L6ea5c6:steps+=3;
r3=LD(u32,4,(4u+r2),7251398u);
{u32 x=LD(u32,4,(0u+r3),7251401u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea5e4;
L6ea5cd:steps+=2;
{u32 x=LD(u8,1,(45u+r7),7251405u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ea5d7;
L6ea5d3:steps+=2;
r0=r6;
goto L6ea5e2;
L6ea5d7:steps+=2;
r0=r7;
{u32 t=7251936u,p=r4-4;ST(u32,4,p,7251422u,7251417u);r4=p;pc=t;goto out;}
L6ea5de:steps+=1;
r2=LD(u32,4,(104u+r4),7251422u);
L6ea5e2:steps+=1;
ST(u32,4,(0u+r3),r0,7251426u);
L6ea5e4:steps+=3;
r3=LD(u32,4,(4u+r2),7251428u);
{u32 x=LD(u32,4,(8u+r3),7251431u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea669;
L6ea5ec:steps+=2;
{u32 x=LD(u8,1,(45u+r7),7251436u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ea5f9;
L6ea5f2:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,7251444u);
goto L6ea669;
L6ea5f9:steps+=2;
r0=r7;
{u32 t=7259456u,p=r4-4;ST(u32,4,p,7251456u,7251451u);r4=p;pc=t;goto out;}
L6ea600:steps+=3;
r2=LD(u32,4,(104u+r4),7251456u);
ST(u32,4,(8u+r3),r0,7251460u);
goto L6ea669;
L6ea609:steps+=5;
ST(u32,4,(4u+r0),r1,7251465u);
r0=LD(u32,4,(0u+r5),7251468u);
ST(u32,4,(0u+r1),r0,7251471u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),7251473u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea61a;
L6ea616:steps+=2;
r6=r1;
goto L6ea634;
L6ea61a:steps+=3;
{u32 x=LD(u8,1,(45u+r7),7251482u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),7251486u);
if(!zf)goto L6ea626;
L6ea623:steps+=1;
ST(u32,4,(4u+r7),r6,7251491u);
L6ea626:steps+=5;
ST(u32,4,(0u+r6),r7,7251494u);
r2=LD(u32,4,(8u+r5),7251496u);
ST(u32,4,(8u+r1),r2,7251499u);
r0=LD(u32,4,(8u+r5),7251502u);
ST(u32,4,(4u+r0),r1,7251505u);
L6ea634:steps+=4;
r2=LD(u32,4,(104u+r4),7251508u);
r0=LD(u32,4,(4u+r2),7251512u);
{u32 x=LD(u32,4,(4u+r0),7251515u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea645;
L6ea640:steps+=2;
ST(u32,4,(4u+r0),r1,7251520u);
goto L6ea653;
L6ea645:steps+=3;
r0=LD(u32,4,(4u+r5),7251525u);
{u32 x=LD(u32,4,(0u+r0),7251528u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea650;
L6ea64c:steps+=2;
ST(u32,4,(0u+r0),r1,7251532u);
goto L6ea653;
L6ea650:steps+=1;
ST(u32,4,(8u+r0),r1,7251536u);
L6ea653:steps+=7;
r0=LD(u32,4,(4u+r5),7251539u);
ST(u32,4,(4u+r1),r0,7251542u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(44u+r5),7251545u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r1),7251548u)))<<0)&255u);
ST(u8,1,(44u+r1),((r2>>0)&255u),7251551u);
r2=LD(u32,4,(104u+r4),7251554u);
ST(u8,1,(44u+r5),((r0>>0)&255u),7251558u);
L6ea669:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(44u+r5),7251563u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea777;
L6ea674:steps+=3;
r0=LD(u32,4,(4u+r2),7251572u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),7251575u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ea774;
L6ea680:steps+=2;
{u32 x=LD(u8,1,(44u+r7),7251584u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea774;
L6ea689:steps+=3;
r1=LD(u32,4,(0u+r6),7251593u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea6fa;
L6ea68f:steps+=3;
r1=LD(u32,4,(8u+r6),7251599u);
{u32 x=LD(u8,1,(44u+r1),7251602u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea6ae;
L6ea698:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),7251608u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7251611u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,7251614u);
{u32 t=7239216u,p=r4-4;ST(u32,4,p,7251623u,7251618u);r4=p;pc=t;goto out;}
L6ea6a7:steps+=2;
r1=LD(u32,4,(8u+r6),7251623u);
r2=LD(u32,4,(104u+r4),7251626u);
L6ea6ae:steps+=2;
{u32 x=LD(u8,1,(45u+r1),7251630u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea72e;
L6ea6b4:steps+=3;
r0=LD(u32,4,(0u+r1),7251636u);
{u32 x=LD(u8,1,(44u+r0),7251638u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea6c3;
L6ea6bb:steps+=3;
r0=LD(u32,4,(8u+r1),7251643u);
{u32 x=LD(u8,1,(44u+r0),7251646u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ea72a;
L6ea6c3:steps+=3;
r0=LD(u32,4,(8u+r1),7251651u);
{u32 x=LD(u8,1,(44u+r0),7251654u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea6e1;
L6ea6cb:steps+=5;
r0=LD(u32,4,(0u+r1),7251659u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7251661u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7251664u);r4=p;}
ST(u8,1,(44u+r1),0u,7251665u);
{u32 t=7239296u,p=r4-4;ST(u32,4,p,7251674u,7251669u);r4=p;pc=t;goto out;}
L6ea6da:steps+=2;
r1=LD(u32,4,(8u+r6),7251674u);
r2=LD(u32,4,(104u+r4),7251677u);
L6ea6e1:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),7251681u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),7251684u);
ST(u8,1,(44u+r6),((r3>>0)&255u),7251687u);
r1=LD(u32,4,(8u+r1),7251690u);
ST(u8,1,(44u+r1),((r3>>0)&255u),7251693u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7251696u);r4=p;}
r1=r6;
{u32 t=7239216u,p=r4-4;ST(u32,4,p,7251704u,7251699u);r4=p;pc=t;goto out;}
L6ea6f8:steps+=1;
goto L6ea774;
L6ea6fa:steps+=2;
{u32 x=LD(u8,1,(44u+r1),7251706u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea715;
L6ea700:steps+=5;
ST(u8,1,(44u+r1),((r3>>0)&255u),7251712u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7251715u);r4=p;}
r1=r6;
ST(u8,1,(44u+r6),0u,7251718u);
{u32 t=7239296u,p=r4-4;ST(u32,4,p,7251727u,7251722u);r4=p;pc=t;goto out;}
L6ea70f:steps+=2;
r1=LD(u32,4,(0u+r6),7251727u);
r2=LD(u32,4,(104u+r4),7251729u);
L6ea715:steps+=2;
{u32 x=LD(u8,1,(45u+r1),7251733u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea72e;
L6ea71b:steps+=3;
r0=LD(u32,4,(8u+r1),7251739u);
{u32 x=LD(u8,1,(44u+r0),7251742u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea741;
L6ea723:steps+=3;
r0=LD(u32,4,(0u+r1),7251747u);
{u32 x=LD(u8,1,(44u+r0),7251749u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea741;
L6ea72a:steps+=1;
ST(u8,1,(44u+r1),0u,7251754u);
L6ea72e:steps+=5;
r1=LD(u32,4,(4u+r2),7251758u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),7251763u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),7251766u);
if(!zf){if(steps>=X->end){pc=7251584u;goto out_flags;}goto L6ea680;}
L6ea73f:steps+=1;
goto L6ea774;
L6ea741:steps+=3;
r0=LD(u32,4,(0u+r1),7251777u);
{u32 x=LD(u8,1,(44u+r0),7251779u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea75e;
L6ea748:steps+=5;
r0=LD(u32,4,(8u+r1),7251784u);
ST(u8,1,(44u+r0),((r3>>0)&255u),7251787u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7251790u);r4=p;}
ST(u8,1,(44u+r1),0u,7251791u);
{u32 t=7239216u,p=r4-4;ST(u32,4,p,7251800u,7251795u);r4=p;pc=t;goto out;}
L6ea758:steps+=2;
r1=LD(u32,4,(0u+r6),7251800u);
r2=LD(u32,4,(104u+r4),7251802u);
L6ea75e:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(44u+r6),7251806u)))<<0)&255u);
ST(u8,1,(44u+r1),((r0>>0)&255u),7251809u);
ST(u8,1,(44u+r6),((r3>>0)&255u),7251812u);
r1=LD(u32,4,(0u+r1),7251815u);
ST(u8,1,(44u+r1),((r3>>0)&255u),7251817u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7251820u);r4=p;}
r1=r6;
{u32 t=7239296u,p=r4-4;ST(u32,4,p,7251828u,7251823u);r4=p;pc=t;goto out;}
L6ea774:steps+=1;
ST(u8,1,(44u+r7),((r3>>0)&255u),7251828u);
L6ea777:steps+=2;
{u32 x=LD(u32,4,(36u+r5),7251831u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ea789;
L6ea77d:steps+=3;
r2=LD(u32,4,(16u+r5),7251837u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7251840u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7251846u,7251841u);r4=p;pc=t;goto out;}
L6ea786:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ea789:steps+=5;
ST(u32,4,(36u+r5),15u,7251849u);
ST(u32,4,(32u+r5),0u,7251856u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7251863u);r4=p;}
ST(u8,1,(16u+r5),0u,7251864u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7251873u,7251868u);r4=p;pc=t;goto out;}
L6ea7a1:steps+=5;
r1=LD(u32,4,(108u+r4),7251873u);
r0=LD(u32,4,(8u+r1),7251877u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6ea7b5;
L6ea7af:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,7251890u);
L6ea7b5:steps+=14;
r0=LD(u32,4,(108u+r4),7251893u);
r1=LD(u32,4,(112u+r4),7251897u);
r2=LD(u32,4,(116u+r4),7251901u);
ST(u32,4,(0u+r0),r1,7251905u);
ST(u32,4,(4u+r0),r2,7251907u);
r1=LD(u32,4,(88u+r4),7251910u);
ST(u32,4,(0u+X->fs),r1,7251914u);
{u32 x=LD(u32,4,r4,7251921u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7251922u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7251923u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7251924u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7251925u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7251929u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ea7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7251936u:goto L6ea7e0;
case 7251944u:goto L6ea7e8;
case 7251954u:goto L6ea7f2;
default:goto out_flags;}
L6ea7e0:steps+=3;
r1=LD(u32,4,(0u+r0),7251936u);
{u32 x=LD(u8,1,(45u+r1),7251938u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea7f2;
L6ea7e8:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),7251946u);
{u32 x=LD(u8,1,(45u+r1),7251948u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7251944u;goto out_flags;}goto L6ea7e8;}
L6ea7f2:steps+=1;
{pc=LD(u32,4,r4,7251954u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ea800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7251968u:goto L6ea800;
case 7251978u:goto L6ea80a;
case 7251982u:goto L6ea80e;
case 7251988u:goto L6ea814;
case 7251995u:goto L6ea81b;
case 7252001u:goto L6ea821;
case 7252008u:goto L6ea828;
case 7252014u:goto L6ea82e;
default:goto out_flags;}
L6ea800:steps+=2;
r1=1u;
{u32 t=7263760u,p=r4-4;ST(u32,4,p,7251978u,7251973u);r4=p;pc=t;goto out;}
L6ea80a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ea814;
L6ea80e:steps+=1;
ST(u32,4,(0u+r0),0u,7251982u);
L6ea814:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ea821;
L6ea81b:steps+=1;
ST(u32,4,(0u+r1),0u,7251995u);
L6ea821:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ea82e;
L6ea828:steps+=1;
ST(u32,4,(0u+r1),0u,7252008u);
L6ea82e:steps+=3;
ST(u8,1,(44u+r0),1u,7252014u);
ST(u8,1,(45u+r0),0u,7252018u);
{pc=LD(u32,4,r4,7252022u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ea850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7252048u:goto L6ea850;
default:goto out_flags;}
L6ea850:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,7252053u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ea860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7252064u:goto L6ea860;
default:goto out_flags;}
L6ea860:steps+=2;
r1=1u;
{pc=7263760u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ea870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7252080u:goto L6ea870;
case 7252129u:goto L6ea8a1;
case 7252164u:goto L6ea8c4;
case 7252182u:goto L6ea8d6;
case 7252205u:goto L6ea8ed;
case 7252216u:goto L6ea8f8;
case 7252225u:goto L6ea901;
case 7252230u:goto L6ea906;
case 7252239u:goto L6ea90f;
case 7252243u:goto L6ea913;
case 7252254u:goto L6ea91e;
case 7252263u:goto L6ea927;
case 7252266u:goto L6ea92a;
case 7252278u:goto L6ea936;
case 7252283u:goto L6ea93b;
case 7252287u:goto L6ea93f;
case 7252291u:goto L6ea943;
case 7252294u:goto L6ea946;
case 7252301u:goto L6ea94d;
case 7252307u:goto L6ea953;
case 7252311u:goto L6ea957;
case 7252318u:goto L6ea95e;
case 7252322u:goto L6ea962;
case 7252324u:goto L6ea964;
case 7252332u:goto L6ea96c;
case 7252338u:goto L6ea972;
case 7252345u:goto L6ea979;
case 7252352u:goto L6ea980;
case 7252361u:goto L6ea989;
case 7252374u:goto L6ea996;
case 7252378u:goto L6ea99a;
case 7252387u:goto L6ea9a3;
case 7252390u:goto L6ea9a6;
case 7252404u:goto L6ea9b4;
case 7252416u:goto L6ea9c0;
case 7252421u:goto L6ea9c5;
case 7252428u:goto L6ea9cc;
case 7252432u:goto L6ea9d0;
case 7252435u:goto L6ea9d3;
case 7252457u:goto L6ea9e9;
case 7252468u:goto L6ea9f4;
case 7252480u:goto L6eaa00;
case 7252489u:goto L6eaa09;
case 7252495u:goto L6eaa0f;
case 7252504u:goto L6eaa18;
case 7252519u:goto L6eaa27;
case 7252526u:goto L6eaa2e;
case 7252532u:goto L6eaa34;
case 7252539u:goto L6eaa3b;
case 7252547u:goto L6eaa43;
case 7252555u:goto L6eaa4b;
case 7252570u:goto L6eaa5a;
case 7252577u:goto L6eaa61;
case 7252600u:goto L6eaa78;
case 7252602u:goto L6eaa7a;
case 7252608u:goto L6eaa80;
case 7252623u:goto L6eaa8f;
case 7252629u:goto L6eaa95;
case 7252635u:goto L6eaa9b;
case 7252643u:goto L6eaaa3;
case 7252650u:goto L6eaaaa;
case 7252654u:goto L6eaaae;
case 7252671u:goto L6eaabf;
case 7252673u:goto L6eaac1;
case 7252680u:goto L6eaac8;
case 7252696u:goto L6eaad8;
case 7252702u:goto L6eaade;
case 7252724u:goto L6eaaf4;
case 7252727u:goto L6eaaf7;
case 7252736u:goto L6eab00;
case 7252742u:goto L6eab06;
case 7252756u:goto L6eab14;
case 7252762u:goto L6eab1a;
default:goto out_flags;}
L6ea870:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7252080u);r4=p;}
{u32 x=7839960u,p=r4-4;ST(u32,4,p,x,7252082u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7252087u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7252093u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7252097u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7252098u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7252099u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7252100u);r4=p;}
r0=LD(u32,4,(8474856u),7252101u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7252108u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,7252113u);
r0=LD(u32,4,(116u+r4),7252119u);
{u32 x=LD(u8,1,(77u+r0),7252123u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ea8ed;
L6ea8a1:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,7252129u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,7252133u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7252142u);
ST(u32,4,(48u+r4),r6,7252150u);
ST(u8,1,(32u+r4),0u,7252154u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7252164u,7252159u);r4=p;pc=t;goto out;}
L6ea8c4:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7252168u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,7252173u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7252182u,7252177u);r4=p;pc=t;goto out;}
L6ea8d6:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,7252182u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7252191u);r4=p;}
ST(u32,4,(56u+r4),7964384u,7252192u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7252205u,7252200u);r4=p;pc=t;goto out;}
L6ea8ed:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=7245120u,p=r4-4;ST(u32,4,p,7252216u,7252211u);r4=p;pc=t;goto out;}
L6ea8f8:steps+=3;
r0=LD(u32,4,(0u+r5),7252216u);
{u32 x=LD(u8,1,(77u+r0),7252219u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ea906;
L6ea901:steps+=2;
r7=LD(u32,4,(8u+r5),7252225u);
goto L6ea91e;
L6ea906:steps+=3;
r2=LD(u32,4,(8u+r5),7252230u);
{u32 x=LD(u8,1,(77u+r2),7252233u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ea913;
L6ea90f:steps+=2;
r7=r0;
goto L6ea91e;
L6ea913:steps+=4;
r1=LD(u32,4,(116u+r4),7252243u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),7252249u);
if(!zf)goto L6ea989;
L6ea91e:steps+=3;
{u32 x=LD(u8,1,(77u+r7),7252254u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),7252258u);
if(!zf)goto L6ea92a;
L6ea927:steps+=1;
ST(u32,4,(4u+r7),r6,7252263u);
L6ea92a:steps+=4;
r2=LD(u32,4,(104u+r4),7252266u);
r0=LD(u32,4,(4u+r2),7252270u);
{u32 x=LD(u32,4,(4u+r0),7252273u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea93b;
L6ea936:steps+=2;
ST(u32,4,(4u+r0),r7,7252278u);
goto L6ea946;
L6ea93b:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7252283u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea943;
L6ea93f:steps+=2;
ST(u32,4,(0u+r6),r7,7252287u);
goto L6ea946;
L6ea943:steps+=1;
ST(u32,4,(8u+r6),r7,7252291u);
L6ea946:steps+=3;
r3=LD(u32,4,(4u+r2),7252294u);
{u32 x=LD(u32,4,(0u+r3),7252297u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea964;
L6ea94d:steps+=2;
{u32 x=LD(u8,1,(77u+r7),7252301u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ea957;
L6ea953:steps+=2;
r0=r6;
goto L6ea962;
L6ea957:steps+=2;
r0=r7;
{u32 t=7252816u,p=r4-4;ST(u32,4,p,7252318u,7252313u);r4=p;pc=t;goto out;}
L6ea95e:steps+=1;
r2=LD(u32,4,(104u+r4),7252318u);
L6ea962:steps+=1;
ST(u32,4,(0u+r3),r0,7252322u);
L6ea964:steps+=3;
r3=LD(u32,4,(4u+r2),7252324u);
{u32 x=LD(u32,4,(8u+r3),7252327u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea9e9;
L6ea96c:steps+=2;
{u32 x=LD(u8,1,(77u+r7),7252332u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ea979;
L6ea972:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,7252340u);
goto L6ea9e9;
L6ea979:steps+=2;
r0=r7;
{u32 t=7259520u,p=r4-4;ST(u32,4,p,7252352u,7252347u);r4=p;pc=t;goto out;}
L6ea980:steps+=3;
r2=LD(u32,4,(104u+r4),7252352u);
ST(u32,4,(8u+r3),r0,7252356u);
goto L6ea9e9;
L6ea989:steps+=5;
ST(u32,4,(4u+r0),r1,7252361u);
r0=LD(u32,4,(0u+r5),7252364u);
ST(u32,4,(0u+r1),r0,7252367u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),7252369u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea99a;
L6ea996:steps+=2;
r6=r1;
goto L6ea9b4;
L6ea99a:steps+=3;
{u32 x=LD(u8,1,(77u+r7),7252378u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),7252382u);
if(!zf)goto L6ea9a6;
L6ea9a3:steps+=1;
ST(u32,4,(4u+r7),r6,7252387u);
L6ea9a6:steps+=5;
ST(u32,4,(0u+r6),r7,7252390u);
r2=LD(u32,4,(8u+r5),7252392u);
ST(u32,4,(8u+r1),r2,7252395u);
r0=LD(u32,4,(8u+r5),7252398u);
ST(u32,4,(4u+r0),r1,7252401u);
L6ea9b4:steps+=4;
r2=LD(u32,4,(104u+r4),7252404u);
r0=LD(u32,4,(4u+r2),7252408u);
{u32 x=LD(u32,4,(4u+r0),7252411u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea9c5;
L6ea9c0:steps+=2;
ST(u32,4,(4u+r0),r1,7252416u);
goto L6ea9d3;
L6ea9c5:steps+=3;
r0=LD(u32,4,(4u+r5),7252421u);
{u32 x=LD(u32,4,(0u+r0),7252424u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ea9d0;
L6ea9cc:steps+=2;
ST(u32,4,(0u+r0),r1,7252428u);
goto L6ea9d3;
L6ea9d0:steps+=1;
ST(u32,4,(8u+r0),r1,7252432u);
L6ea9d3:steps+=7;
r0=LD(u32,4,(4u+r5),7252435u);
ST(u32,4,(4u+r1),r0,7252438u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(76u+r5),7252441u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(76u+r1),7252444u)))<<0)&255u);
ST(u8,1,(76u+r1),((r2>>0)&255u),7252447u);
r2=LD(u32,4,(104u+r4),7252450u);
ST(u8,1,(76u+r5),((r0>>0)&255u),7252454u);
L6ea9e9:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(76u+r5),7252459u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eaaf7;
L6ea9f4:steps+=3;
r0=LD(u32,4,(4u+r2),7252468u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),7252471u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eaaf4;
L6eaa00:steps+=2;
{u32 x=LD(u8,1,(76u+r7),7252480u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eaaf4;
L6eaa09:steps+=3;
r1=LD(u32,4,(0u+r6),7252489u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eaa7a;
L6eaa0f:steps+=3;
r1=LD(u32,4,(8u+r6),7252495u);
{u32 x=LD(u8,1,(76u+r1),7252498u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eaa2e;
L6eaa18:steps+=5;
ST(u8,1,(76u+r1),((r3>>0)&255u),7252504u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7252507u);r4=p;}
r1=r6;
ST(u8,1,(76u+r6),0u,7252510u);
{u32 t=7240000u,p=r4-4;ST(u32,4,p,7252519u,7252514u);r4=p;pc=t;goto out;}
L6eaa27:steps+=2;
r1=LD(u32,4,(8u+r6),7252519u);
r2=LD(u32,4,(104u+r4),7252522u);
L6eaa2e:steps+=2;
{u32 x=LD(u8,1,(77u+r1),7252526u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eaaae;
L6eaa34:steps+=3;
r0=LD(u32,4,(0u+r1),7252532u);
{u32 x=LD(u8,1,(76u+r0),7252534u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eaa43;
L6eaa3b:steps+=3;
r0=LD(u32,4,(8u+r1),7252539u);
{u32 x=LD(u8,1,(76u+r0),7252542u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eaaaa;
L6eaa43:steps+=3;
r0=LD(u32,4,(8u+r1),7252547u);
{u32 x=LD(u8,1,(76u+r0),7252550u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eaa61;
L6eaa4b:steps+=5;
r0=LD(u32,4,(0u+r1),7252555u);
ST(u8,1,(76u+r0),((r3>>0)&255u),7252557u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7252560u);r4=p;}
ST(u8,1,(76u+r1),0u,7252561u);
{u32 t=7240080u,p=r4-4;ST(u32,4,p,7252570u,7252565u);r4=p;pc=t;goto out;}
L6eaa5a:steps+=2;
r1=LD(u32,4,(8u+r6),7252570u);
r2=LD(u32,4,(104u+r4),7252573u);
L6eaa61:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(76u+r6),7252577u)))<<0)&255u);
ST(u8,1,(76u+r1),((r0>>0)&255u),7252580u);
ST(u8,1,(76u+r6),((r3>>0)&255u),7252583u);
r1=LD(u32,4,(8u+r1),7252586u);
ST(u8,1,(76u+r1),((r3>>0)&255u),7252589u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7252592u);r4=p;}
r1=r6;
{u32 t=7240000u,p=r4-4;ST(u32,4,p,7252600u,7252595u);r4=p;pc=t;goto out;}
L6eaa78:steps+=1;
goto L6eaaf4;
L6eaa7a:steps+=2;
{u32 x=LD(u8,1,(76u+r1),7252602u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eaa95;
L6eaa80:steps+=5;
ST(u8,1,(76u+r1),((r3>>0)&255u),7252608u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7252611u);r4=p;}
r1=r6;
ST(u8,1,(76u+r6),0u,7252614u);
{u32 t=7240080u,p=r4-4;ST(u32,4,p,7252623u,7252618u);r4=p;pc=t;goto out;}
L6eaa8f:steps+=2;
r1=LD(u32,4,(0u+r6),7252623u);
r2=LD(u32,4,(104u+r4),7252625u);
L6eaa95:steps+=2;
{u32 x=LD(u8,1,(77u+r1),7252629u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eaaae;
L6eaa9b:steps+=3;
r0=LD(u32,4,(8u+r1),7252635u);
{u32 x=LD(u8,1,(76u+r0),7252638u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eaac1;
L6eaaa3:steps+=3;
r0=LD(u32,4,(0u+r1),7252643u);
{u32 x=LD(u8,1,(76u+r0),7252645u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eaac1;
L6eaaaa:steps+=1;
ST(u8,1,(76u+r1),0u,7252650u);
L6eaaae:steps+=5;
r1=LD(u32,4,(4u+r2),7252654u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),7252659u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),7252662u);
if(!zf){if(steps>=X->end){pc=7252480u;goto out_flags;}goto L6eaa00;}
L6eaabf:steps+=1;
goto L6eaaf4;
L6eaac1:steps+=3;
r0=LD(u32,4,(0u+r1),7252673u);
{u32 x=LD(u8,1,(76u+r0),7252675u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eaade;
L6eaac8:steps+=5;
r0=LD(u32,4,(8u+r1),7252680u);
ST(u8,1,(76u+r0),((r3>>0)&255u),7252683u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7252686u);r4=p;}
ST(u8,1,(76u+r1),0u,7252687u);
{u32 t=7240000u,p=r4-4;ST(u32,4,p,7252696u,7252691u);r4=p;pc=t;goto out;}
L6eaad8:steps+=2;
r1=LD(u32,4,(0u+r6),7252696u);
r2=LD(u32,4,(104u+r4),7252698u);
L6eaade:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(76u+r6),7252702u)))<<0)&255u);
ST(u8,1,(76u+r1),((r0>>0)&255u),7252705u);
ST(u8,1,(76u+r6),((r3>>0)&255u),7252708u);
r1=LD(u32,4,(0u+r1),7252711u);
ST(u8,1,(76u+r1),((r3>>0)&255u),7252713u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7252716u);r4=p;}
r1=r6;
{u32 t=7240080u,p=r4-4;ST(u32,4,p,7252724u,7252719u);r4=p;pc=t;goto out;}
L6eaaf4:steps+=1;
ST(u8,1,(76u+r7),((r3>>0)&255u),7252724u);
L6eaaf7:steps+=3;
r2=(12u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7252730u);r4=p;}
{u32 t=5012240u,p=r4-4;ST(u32,4,p,7252736u,7252731u);r4=p;pc=t;goto out;}
L6eab00:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7252736u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7252742u,7252737u);r4=p;pc=t;goto out;}
L6eab06:steps+=5;
r1=LD(u32,4,(108u+r4),7252742u);
r0=LD(u32,4,(8u+r1),7252746u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6eab1a;
L6eab14:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,7252759u);
L6eab1a:steps+=14;
r0=LD(u32,4,(108u+r4),7252762u);
r1=LD(u32,4,(112u+r4),7252766u);
r2=LD(u32,4,(116u+r4),7252770u);
ST(u32,4,(0u+r0),r1,7252774u);
ST(u32,4,(4u+r0),r2,7252776u);
r1=LD(u32,4,(88u+r4),7252779u);
ST(u32,4,(0u+X->fs),r1,7252783u);
{u32 x=LD(u32,4,r4,7252790u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7252791u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7252792u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7252793u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7252794u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7252798u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eab50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7252816u:goto L6eab50;
case 7252824u:goto L6eab58;
case 7252834u:goto L6eab62;
default:goto out_flags;}
L6eab50:steps+=3;
r1=LD(u32,4,(0u+r0),7252816u);
{u32 x=LD(u8,1,(77u+r1),7252818u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eab62;
L6eab58:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),7252826u);
{u32 x=LD(u8,1,(77u+r1),7252828u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7252824u;goto out_flags;}goto L6eab58;}
L6eab62:steps+=1;
{pc=LD(u32,4,r4,7252834u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eab70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7252848u:goto L6eab70;
case 7252858u:goto L6eab7a;
case 7252862u:goto L6eab7e;
case 7252868u:goto L6eab84;
case 7252875u:goto L6eab8b;
case 7252881u:goto L6eab91;
case 7252888u:goto L6eab98;
case 7252894u:goto L6eab9e;
default:goto out_flags;}
L6eab70:steps+=2;
r1=1u;
{u32 t=7263856u,p=r4-4;ST(u32,4,p,7252858u,7252853u);r4=p;pc=t;goto out;}
L6eab7a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eab84;
L6eab7e:steps+=1;
ST(u32,4,(0u+r0),0u,7252862u);
L6eab84:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eab91;
L6eab8b:steps+=1;
ST(u32,4,(0u+r1),0u,7252875u);
L6eab91:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eab9e;
L6eab98:steps+=1;
ST(u32,4,(0u+r1),0u,7252888u);
L6eab9e:steps+=3;
ST(u8,1,(76u+r0),1u,7252894u);
ST(u8,1,(77u+r0),0u,7252898u);
{pc=LD(u32,4,r4,7252902u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eabc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7252928u:goto L6eabc0;
default:goto out_flags;}
L6eabc0:steps+=2;
r0=67108863u;
{pc=LD(u32,4,r4,7252933u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eabd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7252944u:goto L6eabd0;
default:goto out_flags;}
L6eabd0:steps+=2;
r1=1u;
{pc=7263856u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eabe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7252960u:goto L6eabe0;
default:goto out_flags;}
L6eabe0:steps+=2;
r0=536870911u;
{pc=LD(u32,4,r4,7252965u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eabf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7252976u:goto L6eabf0;
case 7252986u:goto L6eabfa;
case 7252990u:goto L6eabfe;
case 7252996u:goto L6eac04;
case 7253003u:goto L6eac0b;
case 7253009u:goto L6eac11;
case 7253016u:goto L6eac18;
case 7253022u:goto L6eac1e;
default:goto out_flags;}
L6eabf0:steps+=2;
r1=1u;
{u32 t=7264496u,p=r4-4;ST(u32,4,p,7252986u,7252981u);r4=p;pc=t;goto out;}
L6eabfa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eac04;
L6eabfe:steps+=1;
ST(u32,4,(0u+r0),0u,7252990u);
L6eac04:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eac11;
L6eac0b:steps+=1;
ST(u32,4,(0u+r1),0u,7253003u);
L6eac11:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eac1e;
L6eac18:steps+=1;
ST(u32,4,(0u+r1),0u,7253016u);
L6eac1e:steps+=3;
ST(u8,1,(20u+r0),1u,7253022u);
ST(u8,1,(21u+r0),0u,7253026u);
{pc=LD(u32,4,r4,7253030u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eac30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7253040u:goto L6eac30;
case 7253050u:goto L6eac3a;
case 7253056u:goto L6eac40;
case 7253093u:goto L6eac65;
default:goto out_flags;}
L6eac30:steps+=2;
r1=1u;
{u32 t=7264496u,p=r4-4;ST(u32,4,p,7253050u,7253045u);r4=p;pc=t;goto out;}
L6eac3a:steps+=3;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eac65;
L6eac40:steps+=12;
r2=LD(u32,4,(4u+r4),7253056u);
ST(u32,4,(0u+r0),r2,7253060u);
r2=LD(u32,4,(8u+r4),7253062u);
ST(u32,4,(4u+r0),r2,7253066u);
r2=LD(u32,4,(12u+r4),7253069u);
ST(u32,4,(8u+r0),r2,7253073u);
r2=LD(u32,4,(0u+r6),7253076u);
ST(u32,4,(12u+r0),r2,7253078u);
r2=LD(u32,4,(4u+r6),7253081u);
ST(u32,4,(16u+r0),r2,7253084u);
ST(u8,1,(20u+r0),((r1>>0)&255u),7253087u);
ST(u8,1,(21u+r0),((r1>>0)&255u),7253090u);
L6eac65:steps+=1;
{pc=LD(u32,4,r4,7253093u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eac80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7253120u:goto L6eac80;
default:goto out_flags;}
L6eac80:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,7253125u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eac90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7253136u:goto L6eac90;
case 7253146u:goto L6eac9a;
case 7253150u:goto L6eac9e;
case 7253156u:goto L6eaca4;
case 7253163u:goto L6eacab;
case 7253169u:goto L6eacb1;
case 7253176u:goto L6eacb8;
case 7253182u:goto L6eacbe;
default:goto out_flags;}
L6eac90:steps+=2;
r1=1u;
{u32 t=7263968u,p=r4-4;ST(u32,4,p,7253146u,7253141u);r4=p;pc=t;goto out;}
L6eac9a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eaca4;
L6eac9e:steps+=1;
ST(u32,4,(0u+r0),0u,7253150u);
L6eaca4:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eacb1;
L6eacab:steps+=1;
ST(u32,4,(0u+r1),0u,7253163u);
L6eacb1:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eacbe;
L6eacb8:steps+=1;
ST(u32,4,(0u+r1),0u,7253176u);
L6eacbe:steps+=3;
ST(u8,1,(44u+r0),1u,7253182u);
ST(u8,1,(45u+r0),0u,7253186u);
{pc=LD(u32,4,r4,7253190u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eace0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7253216u:goto L6eace0;
default:goto out_flags;}
L6eace0:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,7253221u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eacf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7253232u:goto L6eacf0;
default:goto out_flags;}
L6eacf0:steps+=2;
r1=1u;
{pc=7263968u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ead00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7253248u:goto L6ead00;
case 7253297u:goto L6ead31;
case 7253332u:goto L6ead54;
case 7253350u:goto L6ead66;
case 7253373u:goto L6ead7d;
case 7253384u:goto L6ead88;
case 7253393u:goto L6ead91;
case 7253398u:goto L6ead96;
case 7253407u:goto L6ead9f;
case 7253411u:goto L6eada3;
case 7253422u:goto L6eadae;
case 7253431u:goto L6eadb7;
case 7253434u:goto L6eadba;
case 7253446u:goto L6eadc6;
case 7253451u:goto L6eadcb;
case 7253455u:goto L6eadcf;
case 7253459u:goto L6eadd3;
case 7253462u:goto L6eadd6;
case 7253469u:goto L6eaddd;
case 7253475u:goto L6eade3;
case 7253479u:goto L6eade7;
case 7253486u:goto L6eadee;
case 7253490u:goto L6eadf2;
case 7253492u:goto L6eadf4;
case 7253500u:goto L6eadfc;
case 7253506u:goto L6eae02;
case 7253513u:goto L6eae09;
case 7253520u:goto L6eae10;
case 7253529u:goto L6eae19;
case 7253542u:goto L6eae26;
case 7253546u:goto L6eae2a;
case 7253555u:goto L6eae33;
case 7253558u:goto L6eae36;
case 7253572u:goto L6eae44;
case 7253584u:goto L6eae50;
case 7253589u:goto L6eae55;
case 7253596u:goto L6eae5c;
case 7253600u:goto L6eae60;
case 7253603u:goto L6eae63;
case 7253625u:goto L6eae79;
case 7253636u:goto L6eae84;
case 7253648u:goto L6eae90;
case 7253657u:goto L6eae99;
case 7253663u:goto L6eae9f;
case 7253672u:goto L6eaea8;
case 7253687u:goto L6eaeb7;
case 7253694u:goto L6eaebe;
case 7253700u:goto L6eaec4;
case 7253707u:goto L6eaecb;
case 7253715u:goto L6eaed3;
case 7253723u:goto L6eaedb;
case 7253738u:goto L6eaeea;
case 7253745u:goto L6eaef1;
case 7253768u:goto L6eaf08;
case 7253770u:goto L6eaf0a;
case 7253776u:goto L6eaf10;
case 7253791u:goto L6eaf1f;
case 7253797u:goto L6eaf25;
case 7253803u:goto L6eaf2b;
case 7253811u:goto L6eaf33;
case 7253818u:goto L6eaf3a;
case 7253822u:goto L6eaf3e;
case 7253839u:goto L6eaf4f;
case 7253841u:goto L6eaf51;
case 7253848u:goto L6eaf58;
case 7253864u:goto L6eaf68;
case 7253870u:goto L6eaf6e;
case 7253892u:goto L6eaf84;
case 7253895u:goto L6eaf87;
case 7253904u:goto L6eaf90;
case 7253918u:goto L6eaf9e;
case 7253927u:goto L6eafa7;
case 7253930u:goto L6eafaa;
case 7253945u:goto L6eafb9;
case 7253959u:goto L6eafc7;
case 7253965u:goto L6eafcd;
default:goto out_flags;}
L6ead00:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7253248u);r4=p;}
{u32 x=7839912u,p=r4-4;ST(u32,4,p,x,7253250u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7253255u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7253261u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7253265u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7253266u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7253267u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7253268u);r4=p;}
r0=LD(u32,4,(8474856u),7253269u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7253276u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,7253281u);
r0=LD(u32,4,(116u+r4),7253287u);
{u32 x=LD(u8,1,(37u+r0),7253291u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ead7d;
L6ead31:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,7253297u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,7253301u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7253310u);
ST(u32,4,(48u+r4),r6,7253318u);
ST(u8,1,(32u+r4),0u,7253322u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7253332u,7253327u);r4=p;pc=t;goto out;}
L6ead54:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7253336u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,7253341u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7253350u,7253345u);r4=p;pc=t;goto out;}
L6ead66:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,7253350u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7253359u);r4=p;}
ST(u32,4,(56u+r4),7964384u,7253360u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7253373u,7253368u);r4=p;pc=t;goto out;}
L6ead7d:steps+=3;
r6=(112u+r4);
r5=r0;
{u32 t=7245360u,p=r4-4;ST(u32,4,p,7253384u,7253379u);r4=p;pc=t;goto out;}
L6ead88:steps+=3;
r0=LD(u32,4,(0u+r5),7253384u);
{u32 x=LD(u8,1,(37u+r0),7253387u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ead96;
L6ead91:steps+=2;
r7=LD(u32,4,(8u+r5),7253393u);
goto L6eadae;
L6ead96:steps+=3;
r2=LD(u32,4,(8u+r5),7253398u);
{u32 x=LD(u8,1,(37u+r2),7253401u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eada3;
L6ead9f:steps+=2;
r7=r0;
goto L6eadae;
L6eada3:steps+=4;
r1=LD(u32,4,(116u+r4),7253411u);
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),7253417u);
if(!zf)goto L6eae19;
L6eadae:steps+=3;
{u32 x=LD(u8,1,(37u+r7),7253422u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r5),7253426u);
if(!zf)goto L6eadba;
L6eadb7:steps+=1;
ST(u32,4,(4u+r7),r6,7253431u);
L6eadba:steps+=4;
r2=LD(u32,4,(104u+r4),7253434u);
r0=LD(u32,4,(4u+r2),7253438u);
{u32 x=LD(u32,4,(4u+r0),7253441u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eadcb;
L6eadc6:steps+=2;
ST(u32,4,(4u+r0),r7,7253446u);
goto L6eadd6;
L6eadcb:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7253451u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eadd3;
L6eadcf:steps+=2;
ST(u32,4,(0u+r6),r7,7253455u);
goto L6eadd6;
L6eadd3:steps+=1;
ST(u32,4,(8u+r6),r7,7253459u);
L6eadd6:steps+=3;
r3=LD(u32,4,(4u+r2),7253462u);
{u32 x=LD(u32,4,(0u+r3),7253465u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eadf4;
L6eaddd:steps+=2;
{u32 x=LD(u8,1,(37u+r7),7253469u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eade7;
L6eade3:steps+=2;
r0=r6;
goto L6eadf2;
L6eade7:steps+=2;
r0=r7;
{u32 t=7254016u,p=r4-4;ST(u32,4,p,7253486u,7253481u);r4=p;pc=t;goto out;}
L6eadee:steps+=1;
r2=LD(u32,4,(104u+r4),7253486u);
L6eadf2:steps+=1;
ST(u32,4,(0u+r3),r0,7253490u);
L6eadf4:steps+=3;
r3=LD(u32,4,(4u+r2),7253492u);
{u32 x=LD(u32,4,(8u+r3),7253495u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eae79;
L6eadfc:steps+=2;
{u32 x=LD(u8,1,(37u+r7),7253500u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eae09;
L6eae02:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,7253508u);
goto L6eae79;
L6eae09:steps+=2;
r0=r7;
{u32 t=7259664u,p=r4-4;ST(u32,4,p,7253520u,7253515u);r4=p;pc=t;goto out;}
L6eae10:steps+=3;
r2=LD(u32,4,(104u+r4),7253520u);
ST(u32,4,(8u+r3),r0,7253524u);
goto L6eae79;
L6eae19:steps+=5;
ST(u32,4,(4u+r0),r1,7253529u);
r0=LD(u32,4,(0u+r5),7253532u);
ST(u32,4,(0u+r1),r0,7253535u);
{u32 x=r1,y=(LD(u32,4,(8u+r5),7253537u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eae2a;
L6eae26:steps+=2;
r6=r1;
goto L6eae44;
L6eae2a:steps+=3;
{u32 x=LD(u8,1,(37u+r7),7253546u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),7253550u);
if(!zf)goto L6eae36;
L6eae33:steps+=1;
ST(u32,4,(4u+r7),r6,7253555u);
L6eae36:steps+=5;
ST(u32,4,(0u+r6),r7,7253558u);
r2=LD(u32,4,(8u+r5),7253560u);
ST(u32,4,(8u+r1),r2,7253563u);
r0=LD(u32,4,(8u+r5),7253566u);
ST(u32,4,(4u+r0),r1,7253569u);
L6eae44:steps+=4;
r2=LD(u32,4,(104u+r4),7253572u);
r0=LD(u32,4,(4u+r2),7253576u);
{u32 x=LD(u32,4,(4u+r0),7253579u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eae55;
L6eae50:steps+=2;
ST(u32,4,(4u+r0),r1,7253584u);
goto L6eae63;
L6eae55:steps+=3;
r0=LD(u32,4,(4u+r5),7253589u);
{u32 x=LD(u32,4,(0u+r0),7253592u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eae60;
L6eae5c:steps+=2;
ST(u32,4,(0u+r0),r1,7253596u);
goto L6eae63;
L6eae60:steps+=1;
ST(u32,4,(8u+r0),r1,7253600u);
L6eae63:steps+=7;
r0=LD(u32,4,(4u+r5),7253603u);
ST(u32,4,(4u+r1),r0,7253606u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(36u+r5),7253609u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r1),7253612u)))<<0)&255u);
ST(u8,1,(36u+r1),((r2>>0)&255u),7253615u);
r2=LD(u32,4,(104u+r4),7253618u);
ST(u8,1,(36u+r5),((r0>>0)&255u),7253622u);
L6eae79:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(36u+r5),7253627u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eaf87;
L6eae84:steps+=3;
r0=LD(u32,4,(4u+r2),7253636u);
{u32 x=r7,y=(LD(u32,4,(4u+r0),7253639u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eaf84;
L6eae90:steps+=2;
{u32 x=LD(u8,1,(36u+r7),7253648u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eaf84;
L6eae99:steps+=3;
r1=LD(u32,4,(0u+r6),7253657u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eaf0a;
L6eae9f:steps+=3;
r1=LD(u32,4,(8u+r6),7253663u);
{u32 x=LD(u8,1,(36u+r1),7253666u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eaebe;
L6eaea8:steps+=5;
ST(u8,1,(36u+r1),((r3>>0)&255u),7253672u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7253675u);r4=p;}
r1=r6;
ST(u8,1,(36u+r6),0u,7253678u);
{u32 t=7242192u,p=r4-4;ST(u32,4,p,7253687u,7253682u);r4=p;pc=t;goto out;}
L6eaeb7:steps+=2;
r1=LD(u32,4,(8u+r6),7253687u);
r2=LD(u32,4,(104u+r4),7253690u);
L6eaebe:steps+=2;
{u32 x=LD(u8,1,(37u+r1),7253694u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eaf3e;
L6eaec4:steps+=3;
r0=LD(u32,4,(0u+r1),7253700u);
{u32 x=LD(u8,1,(36u+r0),7253702u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eaed3;
L6eaecb:steps+=3;
r0=LD(u32,4,(8u+r1),7253707u);
{u32 x=LD(u8,1,(36u+r0),7253710u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eaf3a;
L6eaed3:steps+=3;
r0=LD(u32,4,(8u+r1),7253715u);
{u32 x=LD(u8,1,(36u+r0),7253718u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eaef1;
L6eaedb:steps+=5;
r0=LD(u32,4,(0u+r1),7253723u);
ST(u8,1,(36u+r0),((r3>>0)&255u),7253725u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7253728u);r4=p;}
ST(u8,1,(36u+r1),0u,7253729u);
{u32 t=7242272u,p=r4-4;ST(u32,4,p,7253738u,7253733u);r4=p;pc=t;goto out;}
L6eaeea:steps+=2;
r1=LD(u32,4,(8u+r6),7253738u);
r2=LD(u32,4,(104u+r4),7253741u);
L6eaef1:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r6),7253745u)))<<0)&255u);
ST(u8,1,(36u+r1),((r0>>0)&255u),7253748u);
ST(u8,1,(36u+r6),((r3>>0)&255u),7253751u);
r1=LD(u32,4,(8u+r1),7253754u);
ST(u8,1,(36u+r1),((r3>>0)&255u),7253757u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7253760u);r4=p;}
r1=r6;
{u32 t=7242192u,p=r4-4;ST(u32,4,p,7253768u,7253763u);r4=p;pc=t;goto out;}
L6eaf08:steps+=1;
goto L6eaf84;
L6eaf0a:steps+=2;
{u32 x=LD(u8,1,(36u+r1),7253770u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eaf25;
L6eaf10:steps+=5;
ST(u8,1,(36u+r1),((r3>>0)&255u),7253776u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7253779u);r4=p;}
r1=r6;
ST(u8,1,(36u+r6),0u,7253782u);
{u32 t=7242272u,p=r4-4;ST(u32,4,p,7253791u,7253786u);r4=p;pc=t;goto out;}
L6eaf1f:steps+=2;
r1=LD(u32,4,(0u+r6),7253791u);
r2=LD(u32,4,(104u+r4),7253793u);
L6eaf25:steps+=2;
{u32 x=LD(u8,1,(37u+r1),7253797u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eaf3e;
L6eaf2b:steps+=3;
r0=LD(u32,4,(8u+r1),7253803u);
{u32 x=LD(u8,1,(36u+r0),7253806u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eaf51;
L6eaf33:steps+=3;
r0=LD(u32,4,(0u+r1),7253811u);
{u32 x=LD(u8,1,(36u+r0),7253813u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eaf51;
L6eaf3a:steps+=1;
ST(u8,1,(36u+r1),0u,7253818u);
L6eaf3e:steps+=5;
r1=LD(u32,4,(4u+r2),7253822u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),7253827u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),7253830u);
if(!zf){if(steps>=X->end){pc=7253648u;goto out_flags;}goto L6eae90;}
L6eaf4f:steps+=1;
goto L6eaf84;
L6eaf51:steps+=3;
r0=LD(u32,4,(0u+r1),7253841u);
{u32 x=LD(u8,1,(36u+r0),7253843u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eaf6e;
L6eaf58:steps+=5;
r0=LD(u32,4,(8u+r1),7253848u);
ST(u8,1,(36u+r0),((r3>>0)&255u),7253851u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7253854u);r4=p;}
ST(u8,1,(36u+r1),0u,7253855u);
{u32 t=7242192u,p=r4-4;ST(u32,4,p,7253864u,7253859u);r4=p;pc=t;goto out;}
L6eaf68:steps+=2;
r1=LD(u32,4,(0u+r6),7253864u);
r2=LD(u32,4,(104u+r4),7253866u);
L6eaf6e:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(36u+r6),7253870u)))<<0)&255u);
ST(u8,1,(36u+r1),((r0>>0)&255u),7253873u);
ST(u8,1,(36u+r6),((r3>>0)&255u),7253876u);
r1=LD(u32,4,(0u+r1),7253879u);
ST(u8,1,(36u+r1),((r3>>0)&255u),7253881u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7253884u);r4=p;}
r1=r6;
{u32 t=7242272u,p=r4-4;ST(u32,4,p,7253892u,7253887u);r4=p;pc=t;goto out;}
L6eaf84:steps+=1;
ST(u8,1,(36u+r7),((r3>>0)&255u),7253892u);
L6eaf87:steps+=4;
r0=LD(u32,4,(20u+r5),7253895u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eafaa;
L6eaf90:steps+=5;
r2=LD(u32,4,(104u+r4),7253904u);
r1=LD(u32,4,(24u+r5),7253908u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7253911u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7253912u);r4=p;}
{u32 t=7266752u,p=r4-4;ST(u32,4,p,7253918u,7253913u);r4=p;pc=t;goto out;}
L6eaf9e:steps+=3;
r2=LD(u32,4,(20u+r5),7253918u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7253921u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7253927u,7253922u);r4=p;pc=t;goto out;}
L6eafa7:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6eafaa:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7253930u);r4=p;}
ST(u32,4,(20u+r5),r6,7253931u);
ST(u32,4,(24u+r5),r6,7253934u);
ST(u32,4,(28u+r5),r6,7253937u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7253945u,7253940u);r4=p;pc=t;goto out;}
L6eafb9:steps+=5;
r1=LD(u32,4,(108u+r4),7253945u);
r0=LD(u32,4,(8u+r1),7253949u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6eafcd;
L6eafc7:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,7253962u);
L6eafcd:steps+=14;
r0=LD(u32,4,(108u+r4),7253965u);
r1=LD(u32,4,(112u+r4),7253969u);
r2=LD(u32,4,(116u+r4),7253973u);
ST(u32,4,(0u+r0),r1,7253977u);
ST(u32,4,(4u+r0),r2,7253979u);
r1=LD(u32,4,(88u+r4),7253982u);
ST(u32,4,(0u+X->fs),r1,7253986u);
{u32 x=LD(u32,4,r4,7253993u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7253994u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7253995u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7253996u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7253997u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7254001u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eb000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7254016u:goto L6eb000;
case 7254024u:goto L6eb008;
case 7254034u:goto L6eb012;
default:goto out_flags;}
L6eb000:steps+=3;
r1=LD(u32,4,(0u+r0),7254016u);
{u32 x=LD(u8,1,(37u+r1),7254018u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb012;
L6eb008:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),7254026u);
{u32 x=LD(u8,1,(37u+r1),7254028u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7254024u;goto out_flags;}goto L6eb008;}
L6eb012:steps+=1;
{pc=LD(u32,4,r4,7254034u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eb020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7254048u:goto L6eb020;
case 7254058u:goto L6eb02a;
case 7254062u:goto L6eb02e;
case 7254068u:goto L6eb034;
case 7254075u:goto L6eb03b;
case 7254081u:goto L6eb041;
case 7254088u:goto L6eb048;
case 7254094u:goto L6eb04e;
default:goto out_flags;}
L6eb020:steps+=2;
r1=1u;
{u32 t=7264064u,p=r4-4;ST(u32,4,p,7254058u,7254053u);r4=p;pc=t;goto out;}
L6eb02a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb034;
L6eb02e:steps+=1;
ST(u32,4,(0u+r0),0u,7254062u);
L6eb034:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb041;
L6eb03b:steps+=1;
ST(u32,4,(0u+r1),0u,7254075u);
L6eb041:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb04e;
L6eb048:steps+=1;
ST(u32,4,(0u+r1),0u,7254088u);
L6eb04e:steps+=3;
ST(u8,1,(36u+r0),1u,7254094u);
ST(u8,1,(37u+r0),0u,7254098u);
{pc=LD(u32,4,r4,7254102u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eb070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7254128u:goto L6eb070;
default:goto out_flags;}
L6eb070:steps+=2;
r0=178956970u;
{pc=LD(u32,4,r4,7254133u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eb080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7254144u:goto L6eb080;
default:goto out_flags;}
L6eb080:steps+=2;
r1=1u;
{pc=7264064u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eb090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7254160u:goto L6eb090;
default:goto out_flags;}
L6eb090:steps+=2;
r0=1073741823u;
{pc=LD(u32,4,r4,7254165u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eb0a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7254176u:goto L6eb0a0;
default:goto out_flags;}
L6eb0a0:steps+=2;
r0=28256363u;
{pc=LD(u32,4,r4,7254181u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eb0e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7254240u:goto L6eb0e0;
case 7254245u:goto L6eb0e5;
case 7254250u:goto L6eb0ea;
case 7254259u:goto L6eb0f3;
case 7254271u:goto L6eb0ff;
case 7254276u:goto L6eb104;
case 7254284u:goto L6eb10c;
case 7254293u:goto L6eb115;
case 7254304u:goto L6eb120;
case 7254308u:goto L6eb124;
case 7254317u:goto L6eb12d;
case 7254320u:goto L6eb130;
case 7254327u:goto L6eb137;
case 7254341u:goto L6eb145;
case 7254350u:goto L6eb14e;
case 7254355u:goto L6eb153;
case 7254358u:goto L6eb156;
default:goto out_flags;}
L6eb0e0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7254240u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb0ea;
L6eb0e5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7254250u,7254245u);r4=p;pc=t;goto out;}
L6eb0ea:steps+=3;
r0=LD(u32,4,(4u+r6),7254250u);
{u32 x=LD(u8,1,(117u+r0),7254253u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb104;
L6eb0f3:steps+=4;
r0=LD(u32,4,(8u+r0),7254259u);
ST(u32,4,(4u+r6),r0,7254262u);
{u32 x=LD(u8,1,(117u+r0),7254265u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb156;
L6eb0ff:steps+=1;
{pc=7556434u;goto out_flags;}
L6eb104:steps+=3;
r1=LD(u32,4,(0u+r0),7254276u);
{u32 x=LD(u8,1,(117u+r1),7254278u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb124;
L6eb10c:steps+=3;
r0=LD(u32,4,(8u+r1),7254284u);
{u32 x=LD(u8,1,(117u+r0),7254287u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb120;
L6eb115:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),7254295u);
{u32 x=LD(u8,1,(117u+r0),7254298u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7254293u;goto out_flags;}goto L6eb115;}
L6eb120:steps+=2;
ST(u32,4,(4u+r6),r1,7254304u);
{pc=LD(u32,4,r4,7254307u);r4+=4;goto out;}
L6eb124:steps+=3;
r0=LD(u32,4,(4u+r0),7254308u);
{u32 x=LD(u8,1,(117u+r0),7254311u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb145;
L6eb12d:steps+=1;
r1=(0u+r1);
L6eb130:steps+=3;
r1=LD(u32,4,(4u+r6),7254320u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),7254323u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb145;
L6eb137:steps+=5;
ST(u32,4,(4u+r6),r0,7254327u);
r2=r0;
r0=LD(u32,4,(4u+r2),7254332u);
{u32 x=LD(u8,1,(117u+r0),7254335u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7254320u;goto out_flags;}goto L6eb130;}
L6eb145:steps+=3;
r1=LD(u32,4,(4u+r6),7254341u);
{u32 x=LD(u8,1,(117u+r1),7254344u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb153;
L6eb14e:steps+=1;
{pc=7556434u;goto out_flags;}
L6eb153:steps+=1;
ST(u32,4,(4u+r6),r0,7254355u);
L6eb156:steps+=1;
{pc=LD(u32,4,r4,7254358u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eb180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7254400u:goto L6eb180;
case 7254405u:goto L6eb185;
case 7254410u:goto L6eb18a;
case 7254419u:goto L6eb193;
case 7254431u:goto L6eb19f;
case 7254436u:goto L6eb1a4;
case 7254444u:goto L6eb1ac;
case 7254453u:goto L6eb1b5;
case 7254464u:goto L6eb1c0;
case 7254468u:goto L6eb1c4;
case 7254477u:goto L6eb1cd;
case 7254480u:goto L6eb1d0;
case 7254487u:goto L6eb1d7;
case 7254501u:goto L6eb1e5;
case 7254510u:goto L6eb1ee;
case 7254515u:goto L6eb1f3;
case 7254518u:goto L6eb1f6;
default:goto out_flags;}
L6eb180:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7254400u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb18a;
L6eb185:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7254410u,7254405u);r4=p;pc=t;goto out;}
L6eb18a:steps+=3;
r0=LD(u32,4,(4u+r6),7254410u);
{u32 x=LD(u8,1,(45u+r0),7254413u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb1a4;
L6eb193:steps+=4;
r0=LD(u32,4,(8u+r0),7254419u);
ST(u32,4,(4u+r6),r0,7254422u);
{u32 x=LD(u8,1,(45u+r0),7254425u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb1f6;
L6eb19f:steps+=1;
{pc=7556434u;goto out_flags;}
L6eb1a4:steps+=3;
r1=LD(u32,4,(0u+r0),7254436u);
{u32 x=LD(u8,1,(45u+r1),7254438u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb1c4;
L6eb1ac:steps+=3;
r0=LD(u32,4,(8u+r1),7254444u);
{u32 x=LD(u8,1,(45u+r0),7254447u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb1c0;
L6eb1b5:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),7254455u);
{u32 x=LD(u8,1,(45u+r0),7254458u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7254453u;goto out_flags;}goto L6eb1b5;}
L6eb1c0:steps+=2;
ST(u32,4,(4u+r6),r1,7254464u);
{pc=LD(u32,4,r4,7254467u);r4+=4;goto out;}
L6eb1c4:steps+=3;
r0=LD(u32,4,(4u+r0),7254468u);
{u32 x=LD(u8,1,(45u+r0),7254471u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb1e5;
L6eb1cd:steps+=1;
r1=(0u+r1);
L6eb1d0:steps+=3;
r1=LD(u32,4,(4u+r6),7254480u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),7254483u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb1e5;
L6eb1d7:steps+=5;
ST(u32,4,(4u+r6),r0,7254487u);
r2=r0;
r0=LD(u32,4,(4u+r2),7254492u);
{u32 x=LD(u8,1,(45u+r0),7254495u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7254480u;goto out_flags;}goto L6eb1d0;}
L6eb1e5:steps+=3;
r1=LD(u32,4,(4u+r6),7254501u);
{u32 x=LD(u8,1,(45u+r1),7254504u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb1f3;
L6eb1ee:steps+=1;
{pc=7556434u;goto out_flags;}
L6eb1f3:steps+=1;
ST(u32,4,(4u+r6),r0,7254515u);
L6eb1f6:steps+=1;
{pc=LD(u32,4,r4,7254518u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eb220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7254560u:goto L6eb220;
case 7254565u:goto L6eb225;
case 7254570u:goto L6eb22a;
case 7254579u:goto L6eb233;
case 7254591u:goto L6eb23f;
case 7254596u:goto L6eb244;
case 7254604u:goto L6eb24c;
case 7254613u:goto L6eb255;
case 7254624u:goto L6eb260;
case 7254628u:goto L6eb264;
case 7254637u:goto L6eb26d;
case 7254640u:goto L6eb270;
case 7254647u:goto L6eb277;
case 7254661u:goto L6eb285;
case 7254670u:goto L6eb28e;
case 7254675u:goto L6eb293;
case 7254678u:goto L6eb296;
default:goto out_flags;}
L6eb220:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7254560u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb22a;
L6eb225:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7254570u,7254565u);r4=p;pc=t;goto out;}
L6eb22a:steps+=3;
r0=LD(u32,4,(4u+r6),7254570u);
{u32 x=LD(u8,1,(77u+r0),7254573u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb244;
L6eb233:steps+=4;
r0=LD(u32,4,(8u+r0),7254579u);
ST(u32,4,(4u+r6),r0,7254582u);
{u32 x=LD(u8,1,(77u+r0),7254585u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb296;
L6eb23f:steps+=1;
{pc=7556434u;goto out_flags;}
L6eb244:steps+=3;
r1=LD(u32,4,(0u+r0),7254596u);
{u32 x=LD(u8,1,(77u+r1),7254598u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb264;
L6eb24c:steps+=3;
r0=LD(u32,4,(8u+r1),7254604u);
{u32 x=LD(u8,1,(77u+r0),7254607u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb260;
L6eb255:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),7254615u);
{u32 x=LD(u8,1,(77u+r0),7254618u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7254613u;goto out_flags;}goto L6eb255;}
L6eb260:steps+=2;
ST(u32,4,(4u+r6),r1,7254624u);
{pc=LD(u32,4,r4,7254627u);r4+=4;goto out;}
L6eb264:steps+=3;
r0=LD(u32,4,(4u+r0),7254628u);
{u32 x=LD(u8,1,(77u+r0),7254631u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb285;
L6eb26d:steps+=1;
r1=(0u+r1);
L6eb270:steps+=3;
r1=LD(u32,4,(4u+r6),7254640u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),7254643u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb285;
L6eb277:steps+=5;
ST(u32,4,(4u+r6),r0,7254647u);
r2=r0;
r0=LD(u32,4,(4u+r2),7254652u);
{u32 x=LD(u8,1,(77u+r0),7254655u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7254640u;goto out_flags;}goto L6eb270;}
L6eb285:steps+=3;
r1=LD(u32,4,(4u+r6),7254661u);
{u32 x=LD(u8,1,(77u+r1),7254664u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb293;
L6eb28e:steps+=1;
{pc=7556434u;goto out_flags;}
L6eb293:steps+=1;
ST(u32,4,(4u+r6),r0,7254675u);
L6eb296:steps+=1;
{pc=LD(u32,4,r4,7254678u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eb2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7254688u:goto L6eb2a0;
case 7254693u:goto L6eb2a5;
case 7254698u:goto L6eb2aa;
case 7254707u:goto L6eb2b3;
case 7254719u:goto L6eb2bf;
case 7254724u:goto L6eb2c4;
case 7254732u:goto L6eb2cc;
case 7254741u:goto L6eb2d5;
case 7254752u:goto L6eb2e0;
case 7254756u:goto L6eb2e4;
case 7254765u:goto L6eb2ed;
case 7254768u:goto L6eb2f0;
case 7254775u:goto L6eb2f7;
case 7254789u:goto L6eb305;
case 7254798u:goto L6eb30e;
case 7254803u:goto L6eb313;
case 7254806u:goto L6eb316;
default:goto out_flags;}
L6eb2a0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7254688u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb2aa;
L6eb2a5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7254698u,7254693u);r4=p;pc=t;goto out;}
L6eb2aa:steps+=3;
r0=LD(u32,4,(4u+r6),7254698u);
{u32 x=LD(u8,1,(53u+r0),7254701u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb2c4;
L6eb2b3:steps+=4;
r0=LD(u32,4,(8u+r0),7254707u);
ST(u32,4,(4u+r6),r0,7254710u);
{u32 x=LD(u8,1,(53u+r0),7254713u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb316;
L6eb2bf:steps+=1;
{pc=7556434u;goto out_flags;}
L6eb2c4:steps+=3;
r1=LD(u32,4,(0u+r0),7254724u);
{u32 x=LD(u8,1,(53u+r1),7254726u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb2e4;
L6eb2cc:steps+=3;
r0=LD(u32,4,(8u+r1),7254732u);
{u32 x=LD(u8,1,(53u+r0),7254735u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb2e0;
L6eb2d5:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),7254743u);
{u32 x=LD(u8,1,(53u+r0),7254746u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7254741u;goto out_flags;}goto L6eb2d5;}
L6eb2e0:steps+=2;
ST(u32,4,(4u+r6),r1,7254752u);
{pc=LD(u32,4,r4,7254755u);r4+=4;goto out;}
L6eb2e4:steps+=3;
r0=LD(u32,4,(4u+r0),7254756u);
{u32 x=LD(u8,1,(53u+r0),7254759u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb305;
L6eb2ed:steps+=1;
r1=(0u+r1);
L6eb2f0:steps+=3;
r1=LD(u32,4,(4u+r6),7254768u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),7254771u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb305;
L6eb2f7:steps+=5;
ST(u32,4,(4u+r6),r0,7254775u);
r2=r0;
r0=LD(u32,4,(4u+r2),7254780u);
{u32 x=LD(u8,1,(53u+r0),7254783u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7254768u;goto out_flags;}goto L6eb2f0;}
L6eb305:steps+=3;
r1=LD(u32,4,(4u+r6),7254789u);
{u32 x=LD(u8,1,(53u+r1),7254792u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb313;
L6eb30e:steps+=1;
{pc=7556434u;goto out_flags;}
L6eb313:steps+=1;
ST(u32,4,(4u+r6),r0,7254803u);
L6eb316:steps+=1;
{pc=LD(u32,4,r4,7254806u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eb340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7254848u:goto L6eb340;
case 7254853u:goto L6eb345;
case 7254858u:goto L6eb34a;
case 7254867u:goto L6eb353;
case 7254879u:goto L6eb35f;
case 7254884u:goto L6eb364;
case 7254892u:goto L6eb36c;
case 7254901u:goto L6eb375;
case 7254912u:goto L6eb380;
case 7254916u:goto L6eb384;
case 7254925u:goto L6eb38d;
case 7254928u:goto L6eb390;
case 7254935u:goto L6eb397;
case 7254949u:goto L6eb3a5;
case 7254958u:goto L6eb3ae;
case 7254963u:goto L6eb3b3;
case 7254966u:goto L6eb3b6;
default:goto out_flags;}
L6eb340:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7254848u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb34a;
L6eb345:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7254858u,7254853u);r4=p;pc=t;goto out;}
L6eb34a:steps+=3;
r0=LD(u32,4,(4u+r6),7254858u);
{u32 x=LD(u8,1,(37u+r0),7254861u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb364;
L6eb353:steps+=4;
r0=LD(u32,4,(8u+r0),7254867u);
ST(u32,4,(4u+r6),r0,7254870u);
{u32 x=LD(u8,1,(37u+r0),7254873u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb3b6;
L6eb35f:steps+=1;
{pc=7556434u;goto out_flags;}
L6eb364:steps+=3;
r1=LD(u32,4,(0u+r0),7254884u);
{u32 x=LD(u8,1,(37u+r1),7254886u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb384;
L6eb36c:steps+=3;
r0=LD(u32,4,(8u+r1),7254892u);
{u32 x=LD(u8,1,(37u+r0),7254895u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb380;
L6eb375:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),7254903u);
{u32 x=LD(u8,1,(37u+r0),7254906u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7254901u;goto out_flags;}goto L6eb375;}
L6eb380:steps+=2;
ST(u32,4,(4u+r6),r1,7254912u);
{pc=LD(u32,4,r4,7254915u);r4+=4;goto out;}
L6eb384:steps+=3;
r0=LD(u32,4,(4u+r0),7254916u);
{u32 x=LD(u8,1,(37u+r0),7254919u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb3a5;
L6eb38d:steps+=1;
r1=(0u+r1);
L6eb390:steps+=3;
r1=LD(u32,4,(4u+r6),7254928u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),7254931u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb3a5;
L6eb397:steps+=5;
ST(u32,4,(4u+r6),r0,7254935u);
r2=r0;
r0=LD(u32,4,(4u+r2),7254940u);
{u32 x=LD(u8,1,(37u+r0),7254943u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7254928u;goto out_flags;}goto L6eb390;}
L6eb3a5:steps+=3;
r1=LD(u32,4,(4u+r6),7254949u);
{u32 x=LD(u8,1,(37u+r1),7254952u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb3b3;
L6eb3ae:steps+=1;
{pc=7556434u;goto out_flags;}
L6eb3b3:steps+=1;
ST(u32,4,(4u+r6),r0,7254963u);
L6eb3b6:steps+=1;
{pc=LD(u32,4,r4,7254966u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eb3f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7255024u:goto L6eb3f0;
case 7255034u:goto L6eb3fa;
case 7255038u:goto L6eb3fe;
case 7255044u:goto L6eb404;
case 7255051u:goto L6eb40b;
case 7255057u:goto L6eb411;
case 7255064u:goto L6eb418;
case 7255070u:goto L6eb41e;
default:goto out_flags;}
L6eb3f0:steps+=2;
r1=1u;
{u32 t=7264176u,p=r4-4;ST(u32,4,p,7255034u,7255029u);r4=p;pc=t;goto out;}
L6eb3fa:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb404;
L6eb3fe:steps+=1;
ST(u32,4,(0u+r0),0u,7255038u);
L6eb404:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb411;
L6eb40b:steps+=1;
ST(u32,4,(0u+r1),0u,7255051u);
L6eb411:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb41e;
L6eb418:steps+=1;
ST(u32,4,(0u+r1),0u,7255064u);
L6eb41e:steps+=3;
ST(u8,1,(16u+r0),1u,7255070u);
ST(u8,1,(17u+r0),0u,7255074u);
{pc=LD(u32,4,r4,7255078u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eb440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7255104u:goto L6eb440;
case 7255162u:goto L6eb47a;
case 7255167u:goto L6eb47f;
default:goto out_flags;}
L6eb440:steps+=2;
r1=1u;
{pc=7264176u;goto out_flags;}
L6eb47a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7255167u,7255162u);r4=p;pc=t;goto out;}
L6eb47f:steps+=6;
r0=LD(u32,4,(4u+r7),7255167u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7255172u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7255180u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eb490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7255184u:goto L6eb490;
case 7255189u:goto L6eb495;
case 7255194u:goto L6eb49a;
case 7255203u:goto L6eb4a3;
case 7255215u:goto L6eb4af;
case 7255220u:goto L6eb4b4;
case 7255228u:goto L6eb4bc;
case 7255237u:goto L6eb4c5;
case 7255248u:goto L6eb4d0;
case 7255252u:goto L6eb4d4;
case 7255261u:goto L6eb4dd;
case 7255264u:goto L6eb4e0;
case 7255271u:goto L6eb4e7;
case 7255285u:goto L6eb4f5;
case 7255294u:goto L6eb4fe;
case 7255299u:goto L6eb503;
case 7255302u:goto L6eb506;
default:goto out_flags;}
L6eb490:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7255184u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb49a;
L6eb495:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7255194u,7255189u);r4=p;pc=t;goto out;}
L6eb49a:steps+=3;
r0=LD(u32,4,(4u+r6),7255194u);
{u32 x=LD(u8,1,(17u+r0),7255197u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb4b4;
L6eb4a3:steps+=4;
r0=LD(u32,4,(8u+r0),7255203u);
ST(u32,4,(4u+r6),r0,7255206u);
{u32 x=LD(u8,1,(17u+r0),7255209u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb506;
L6eb4af:steps+=1;
{pc=7556434u;goto out_flags;}
L6eb4b4:steps+=3;
r1=LD(u32,4,(0u+r0),7255220u);
{u32 x=LD(u8,1,(17u+r1),7255222u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb4d4;
L6eb4bc:steps+=3;
r0=LD(u32,4,(8u+r1),7255228u);
{u32 x=LD(u8,1,(17u+r0),7255231u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb4d0;
L6eb4c5:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),7255239u);
{u32 x=LD(u8,1,(17u+r0),7255242u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7255237u;goto out_flags;}goto L6eb4c5;}
L6eb4d0:steps+=2;
ST(u32,4,(4u+r6),r1,7255248u);
{pc=LD(u32,4,r4,7255251u);r4+=4;goto out;}
L6eb4d4:steps+=3;
r0=LD(u32,4,(4u+r0),7255252u);
{u32 x=LD(u8,1,(17u+r0),7255255u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb4f5;
L6eb4dd:steps+=1;
r1=(0u+r1);
L6eb4e0:steps+=3;
r1=LD(u32,4,(4u+r6),7255264u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),7255267u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb4f5;
L6eb4e7:steps+=5;
ST(u32,4,(4u+r6),r0,7255271u);
r2=r0;
r0=LD(u32,4,(4u+r2),7255276u);
{u32 x=LD(u8,1,(17u+r0),7255279u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7255264u;goto out_flags;}goto L6eb4e0;}
L6eb4f5:steps+=3;
r1=LD(u32,4,(4u+r6),7255285u);
{u32 x=LD(u8,1,(17u+r1),7255288u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb503;
L6eb4fe:steps+=1;
{pc=7556434u;goto out_flags;}
L6eb503:steps+=1;
ST(u32,4,(4u+r6),r0,7255299u);
L6eb506:steps+=1;
{pc=LD(u32,4,r4,7255302u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eb510(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7255312u:goto L6eb510;
case 7255317u:goto L6eb515;
case 7255322u:goto L6eb51a;
case 7255331u:goto L6eb523;
case 7255336u:goto L6eb528;
case 7255345u:goto L6eb531;
case 7255353u:goto L6eb539;
case 7255360u:goto L6eb540;
case 7255370u:goto L6eb54a;
case 7255374u:goto L6eb54e;
case 7255383u:goto L6eb557;
case 7255391u:goto L6eb55f;
case 7255405u:goto L6eb56d;
default:goto out_flags;}
L6eb510:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7255312u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb51a;
L6eb515:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7255322u,7255317u);r4=p;pc=t;goto out;}
L6eb51a:steps+=3;
r0=LD(u32,4,(4u+r6),7255322u);
{u32 x=LD(u8,1,(17u+r0),7255325u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb528;
L6eb523:steps+=1;
{pc=7556434u;goto out_flags;}
L6eb528:steps+=3;
r1=LD(u32,4,(8u+r0),7255336u);
{u32 x=LD(u8,1,(17u+r1),7255339u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb54e;
L6eb531:steps+=3;
r0=LD(u32,4,(0u+r1),7255345u);
{u32 x=LD(u8,1,(17u+r0),7255347u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb54a;
L6eb539:steps+=1;
r4=(0u+r4);
L6eb540:steps+=4;
r1=r0;
r0=LD(u32,4,(0u+r1),7255362u);
{u32 x=LD(u8,1,(17u+r0),7255364u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7255360u;goto out_flags;}goto L6eb540;}
L6eb54a:steps+=2;
ST(u32,4,(4u+r6),r1,7255370u);
{pc=LD(u32,4,r4,7255373u);r4+=4;goto out;}
L6eb54e:steps+=3;
r0=LD(u32,4,(4u+r0),7255374u);
{u32 x=LD(u8,1,(17u+r0),7255377u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb56d;
L6eb557:steps+=3;
r1=LD(u32,4,(4u+r6),7255383u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),7255386u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb56d;
L6eb55f:steps+=5;
ST(u32,4,(4u+r6),r0,7255391u);
r2=r0;
r0=LD(u32,4,(4u+r2),7255396u);
{u32 x=LD(u8,1,(17u+r0),7255399u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7255383u;goto out_flags;}goto L6eb557;}
L6eb56d:steps+=2;
ST(u32,4,(4u+r6),r0,7255405u);
{pc=LD(u32,4,r4,7255408u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eb5a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7255456u:goto L6eb5a0;
case 7255461u:goto L6eb5a5;
case 7255466u:goto L6eb5aa;
case 7255475u:goto L6eb5b3;
case 7255487u:goto L6eb5bf;
case 7255492u:goto L6eb5c4;
case 7255500u:goto L6eb5cc;
case 7255509u:goto L6eb5d5;
case 7255520u:goto L6eb5e0;
case 7255524u:goto L6eb5e4;
case 7255533u:goto L6eb5ed;
case 7255536u:goto L6eb5f0;
case 7255543u:goto L6eb5f7;
case 7255557u:goto L6eb605;
case 7255566u:goto L6eb60e;
case 7255571u:goto L6eb613;
case 7255574u:goto L6eb616;
default:goto out_flags;}
L6eb5a0:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7255456u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb5aa;
L6eb5a5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7255466u,7255461u);r4=p;pc=t;goto out;}
L6eb5aa:steps+=3;
r0=LD(u32,4,(4u+r6),7255466u);
{u32 x=LD(u8,1,(45u+r0),7255469u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb5c4;
L6eb5b3:steps+=4;
r0=LD(u32,4,(8u+r0),7255475u);
ST(u32,4,(4u+r6),r0,7255478u);
{u32 x=LD(u8,1,(45u+r0),7255481u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb616;
L6eb5bf:steps+=1;
{pc=7556434u;goto out_flags;}
L6eb5c4:steps+=3;
r1=LD(u32,4,(0u+r0),7255492u);
{u32 x=LD(u8,1,(45u+r1),7255494u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb5e4;
L6eb5cc:steps+=3;
r0=LD(u32,4,(8u+r1),7255500u);
{u32 x=LD(u8,1,(45u+r0),7255503u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb5e0;
L6eb5d5:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),7255511u);
{u32 x=LD(u8,1,(45u+r0),7255514u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7255509u;goto out_flags;}goto L6eb5d5;}
L6eb5e0:steps+=2;
ST(u32,4,(4u+r6),r1,7255520u);
{pc=LD(u32,4,r4,7255523u);r4+=4;goto out;}
L6eb5e4:steps+=3;
r0=LD(u32,4,(4u+r0),7255524u);
{u32 x=LD(u8,1,(45u+r0),7255527u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb605;
L6eb5ed:steps+=1;
r1=(0u+r1);
L6eb5f0:steps+=3;
r1=LD(u32,4,(4u+r6),7255536u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),7255539u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb605;
L6eb5f7:steps+=5;
ST(u32,4,(4u+r6),r0,7255543u);
r2=r0;
r0=LD(u32,4,(4u+r2),7255548u);
{u32 x=LD(u8,1,(45u+r0),7255551u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7255536u;goto out_flags;}goto L6eb5f0;}
L6eb605:steps+=3;
r1=LD(u32,4,(4u+r6),7255557u);
{u32 x=LD(u8,1,(45u+r1),7255560u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb613;
L6eb60e:steps+=1;
{pc=7556434u;goto out_flags;}
L6eb613:steps+=1;
ST(u32,4,(4u+r6),r0,7255571u);
L6eb616:steps+=1;
{pc=LD(u32,4,r4,7255574u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eb640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7255616u:goto L6eb640;
case 7255621u:goto L6eb645;
case 7255626u:goto L6eb64a;
case 7255635u:goto L6eb653;
case 7255647u:goto L6eb65f;
case 7255652u:goto L6eb664;
case 7255660u:goto L6eb66c;
case 7255669u:goto L6eb675;
case 7255680u:goto L6eb680;
case 7255684u:goto L6eb684;
case 7255693u:goto L6eb68d;
case 7255696u:goto L6eb690;
case 7255703u:goto L6eb697;
case 7255717u:goto L6eb6a5;
case 7255726u:goto L6eb6ae;
case 7255731u:goto L6eb6b3;
case 7255734u:goto L6eb6b6;
default:goto out_flags;}
L6eb640:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7255616u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb64a;
L6eb645:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7255626u,7255621u);r4=p;pc=t;goto out;}
L6eb64a:steps+=3;
r0=LD(u32,4,(4u+r6),7255626u);
{u32 x=LD(u8,1,(93u+r0),7255629u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb664;
L6eb653:steps+=4;
r0=LD(u32,4,(8u+r0),7255635u);
ST(u32,4,(4u+r6),r0,7255638u);
{u32 x=LD(u8,1,(93u+r0),7255641u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb6b6;
L6eb65f:steps+=1;
{pc=7556434u;goto out_flags;}
L6eb664:steps+=3;
r1=LD(u32,4,(0u+r0),7255652u);
{u32 x=LD(u8,1,(93u+r1),7255654u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb684;
L6eb66c:steps+=3;
r0=LD(u32,4,(8u+r1),7255660u);
{u32 x=LD(u8,1,(93u+r0),7255663u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb680;
L6eb675:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),7255671u);
{u32 x=LD(u8,1,(93u+r0),7255674u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7255669u;goto out_flags;}goto L6eb675;}
L6eb680:steps+=2;
ST(u32,4,(4u+r6),r1,7255680u);
{pc=LD(u32,4,r4,7255683u);r4+=4;goto out;}
L6eb684:steps+=3;
r0=LD(u32,4,(4u+r0),7255684u);
{u32 x=LD(u8,1,(93u+r0),7255687u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb6a5;
L6eb68d:steps+=1;
r1=(0u+r1);
L6eb690:steps+=3;
r1=LD(u32,4,(4u+r6),7255696u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),7255699u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb6a5;
L6eb697:steps+=5;
ST(u32,4,(4u+r6),r0,7255703u);
r2=r0;
r0=LD(u32,4,(4u+r2),7255708u);
{u32 x=LD(u8,1,(93u+r0),7255711u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7255696u;goto out_flags;}goto L6eb690;}
L6eb6a5:steps+=3;
r1=LD(u32,4,(4u+r6),7255717u);
{u32 x=LD(u8,1,(93u+r1),7255720u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb6b3;
L6eb6ae:steps+=1;
{pc=7556434u;goto out_flags;}
L6eb6b3:steps+=1;
ST(u32,4,(4u+r6),r0,7255731u);
L6eb6b6:steps+=1;
{pc=LD(u32,4,r4,7255734u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eb6c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7255744u:goto L6eb6c0;
default:goto out_flags;}
L6eb6c0:steps+=2;
{u32 x=r0,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7255747u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eb6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7255760u:goto L6eb6d0;
default:goto out_flags;}
L6eb6d0:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7255763u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eb6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7255776u:goto L6eb6e0;
default:goto out_flags;}
L6eb6e0:steps+=2;
r0=53687091u;
{pc=LD(u32,4,r4,7255781u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eb6f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7255792u:goto L6eb6f0;
case 7255841u:goto L6eb721;
case 7255876u:goto L6eb744;
case 7255894u:goto L6eb756;
case 7255917u:goto L6eb76d;
case 7255926u:goto L6eb776;
case 7255934u:goto L6eb77e;
case 7255939u:goto L6eb783;
case 7255948u:goto L6eb78c;
case 7255952u:goto L6eb790;
case 7255963u:goto L6eb79b;
case 7255972u:goto L6eb7a4;
case 7255975u:goto L6eb7a7;
case 7255987u:goto L6eb7b3;
case 7255992u:goto L6eb7b8;
case 7255996u:goto L6eb7bc;
case 7256000u:goto L6eb7c0;
case 7256003u:goto L6eb7c3;
case 7256010u:goto L6eb7ca;
case 7256016u:goto L6eb7d0;
case 7256020u:goto L6eb7d4;
case 7256027u:goto L6eb7db;
case 7256031u:goto L6eb7df;
case 7256033u:goto L6eb7e1;
case 7256041u:goto L6eb7e9;
case 7256047u:goto L6eb7ef;
case 7256054u:goto L6eb7f6;
case 7256061u:goto L6eb7fd;
case 7256070u:goto L6eb806;
case 7256082u:goto L6eb812;
case 7256086u:goto L6eb816;
case 7256095u:goto L6eb81f;
case 7256098u:goto L6eb822;
case 7256112u:goto L6eb830;
case 7256124u:goto L6eb83c;
case 7256129u:goto L6eb841;
case 7256136u:goto L6eb848;
case 7256140u:goto L6eb84c;
case 7256143u:goto L6eb84f;
case 7256165u:goto L6eb865;
case 7256176u:goto L6eb870;
case 7256188u:goto L6eb87c;
case 7256192u:goto L6eb880;
case 7256201u:goto L6eb889;
case 7256207u:goto L6eb88f;
case 7256216u:goto L6eb898;
case 7256231u:goto L6eb8a7;
case 7256238u:goto L6eb8ae;
case 7256244u:goto L6eb8b4;
case 7256251u:goto L6eb8bb;
case 7256259u:goto L6eb8c3;
case 7256267u:goto L6eb8cb;
case 7256282u:goto L6eb8da;
case 7256289u:goto L6eb8e1;
case 7256312u:goto L6eb8f8;
case 7256314u:goto L6eb8fa;
case 7256320u:goto L6eb900;
case 7256335u:goto L6eb90f;
case 7256341u:goto L6eb915;
case 7256347u:goto L6eb91b;
case 7256355u:goto L6eb923;
case 7256362u:goto L6eb92a;
case 7256366u:goto L6eb92e;
case 7256383u:goto L6eb93f;
case 7256385u:goto L6eb941;
case 7256392u:goto L6eb948;
case 7256408u:goto L6eb958;
case 7256414u:goto L6eb95e;
case 7256436u:goto L6eb974;
case 7256439u:goto L6eb977;
case 7256449u:goto L6eb981;
case 7256458u:goto L6eb98a;
case 7256461u:goto L6eb98d;
case 7256483u:goto L6eb9a3;
case 7256492u:goto L6eb9ac;
case 7256495u:goto L6eb9af;
case 7256511u:goto L6eb9bf;
case 7256525u:goto L6eb9cd;
case 7256531u:goto L6eb9d3;
default:goto out_flags;}
L6eb6f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7255792u);r4=p;}
{u32 x=7813896u,p=r4-4;ST(u32,4,p,x,7255794u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7255799u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7255805u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7255809u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7255810u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7255811u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7255812u);r4=p;}
r0=LD(u32,4,(8474856u),7255813u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7255820u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,7255825u);
r7=LD(u32,4,(116u+r4),7255831u);
{u32 x=LD(u8,1,(97u+r7),7255835u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb76d;
L6eb721:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,7255841u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,7255845u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,7255854u);
ST(u32,4,(48u+r4),r6,7255862u);
ST(u8,1,(32u+r4),0u,7255866u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,7255876u,7255871u);r4=p;pc=t;goto out;}
L6eb744:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7255880u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,7255885u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,7255894u,7255889u);r4=p;pc=t;goto out;}
L6eb756:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,7255894u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7255903u);r4=p;}
ST(u32,4,(56u+r4),7964384u,7255904u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7255917u,7255912u);r4=p;pc=t;goto out;}
L6eb76d:steps+=2;
r6=(112u+r4);
{u32 t=7247360u,p=r4-4;ST(u32,4,p,7255926u,7255921u);r4=p;pc=t;goto out;}
L6eb776:steps+=3;
r0=LD(u32,4,(0u+r7),7255926u);
{u32 x=LD(u8,1,(97u+r0),7255928u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb783;
L6eb77e:steps+=2;
r5=LD(u32,4,(8u+r7),7255934u);
goto L6eb79b;
L6eb783:steps+=3;
r2=LD(u32,4,(8u+r7),7255939u);
{u32 x=LD(u8,1,(97u+r2),7255942u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb790;
L6eb78c:steps+=2;
r5=r0;
goto L6eb79b;
L6eb790:steps+=4;
r1=LD(u32,4,(116u+r4),7255952u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(8u+r1),7255958u);
if(!zf)goto L6eb806;
L6eb79b:steps+=3;
{u32 x=LD(u8,1,(97u+r5),7255963u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r7),7255967u);
if(!zf)goto L6eb7a7;
L6eb7a4:steps+=1;
ST(u32,4,(4u+r5),r6,7255972u);
L6eb7a7:steps+=4;
r2=LD(u32,4,(104u+r4),7255975u);
r0=LD(u32,4,(4u+r2),7255979u);
{u32 x=LD(u32,4,(4u+r0),7255982u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb7b8;
L6eb7b3:steps+=2;
ST(u32,4,(4u+r0),r5,7255987u);
goto L6eb7c3;
L6eb7b8:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7255992u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb7c0;
L6eb7bc:steps+=2;
ST(u32,4,(0u+r6),r5,7255996u);
goto L6eb7c3;
L6eb7c0:steps+=1;
ST(u32,4,(8u+r6),r5,7256000u);
L6eb7c3:steps+=3;
r3=LD(u32,4,(4u+r2),7256003u);
{u32 x=LD(u32,4,(0u+r3),7256006u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb7e1;
L6eb7ca:steps+=2;
{u32 x=LD(u8,1,(97u+r5),7256010u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb7d4;
L6eb7d0:steps+=2;
r0=r6;
goto L6eb7df;
L6eb7d4:steps+=2;
r0=r5;
{u32 t=7256704u,p=r4-4;ST(u32,4,p,7256027u,7256022u);r4=p;pc=t;goto out;}
L6eb7db:steps+=1;
r2=LD(u32,4,(104u+r4),7256027u);
L6eb7df:steps+=1;
ST(u32,4,(0u+r3),r0,7256031u);
L6eb7e1:steps+=3;
r3=LD(u32,4,(4u+r2),7256033u);
{u32 x=LD(u32,4,(8u+r3),7256036u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb865;
L6eb7e9:steps+=2;
{u32 x=LD(u8,1,(97u+r5),7256041u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb7f6;
L6eb7ef:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,7256049u);
goto L6eb865;
L6eb7f6:steps+=2;
r0=r5;
{u32 t=7260080u,p=r4-4;ST(u32,4,p,7256061u,7256056u);r4=p;pc=t;goto out;}
L6eb7fd:steps+=3;
r2=LD(u32,4,(104u+r4),7256061u);
ST(u32,4,(8u+r3),r0,7256065u);
goto L6eb865;
L6eb806:steps+=5;
ST(u32,4,(4u+r0),r1,7256070u);
r0=LD(u32,4,(0u+r7),7256073u);
ST(u32,4,(0u+r1),r0,7256075u);
{u32 x=r1,y=(LD(u32,4,(8u+r7),7256077u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb816;
L6eb812:steps+=2;
r6=r1;
goto L6eb830;
L6eb816:steps+=3;
{u32 x=LD(u8,1,(97u+r5),7256086u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),7256090u);
if(!zf)goto L6eb822;
L6eb81f:steps+=1;
ST(u32,4,(4u+r5),r6,7256095u);
L6eb822:steps+=5;
ST(u32,4,(0u+r6),r5,7256098u);
r2=LD(u32,4,(8u+r7),7256100u);
ST(u32,4,(8u+r1),r2,7256103u);
r0=LD(u32,4,(8u+r7),7256106u);
ST(u32,4,(4u+r0),r1,7256109u);
L6eb830:steps+=4;
r2=LD(u32,4,(104u+r4),7256112u);
r0=LD(u32,4,(4u+r2),7256116u);
{u32 x=LD(u32,4,(4u+r0),7256119u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb841;
L6eb83c:steps+=2;
ST(u32,4,(4u+r0),r1,7256124u);
goto L6eb84f;
L6eb841:steps+=3;
r0=LD(u32,4,(4u+r7),7256129u);
{u32 x=LD(u32,4,(0u+r0),7256132u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb84c;
L6eb848:steps+=2;
ST(u32,4,(0u+r0),r1,7256136u);
goto L6eb84f;
L6eb84c:steps+=1;
ST(u32,4,(8u+r0),r1,7256140u);
L6eb84f:steps+=7;
r0=LD(u32,4,(4u+r7),7256143u);
ST(u32,4,(4u+r1),r0,7256146u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(96u+r7),7256149u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(96u+r1),7256152u)))<<0)&255u);
ST(u8,1,(96u+r1),((r2>>0)&255u),7256155u);
r2=LD(u32,4,(104u+r4),7256158u);
ST(u8,1,(96u+r7),((r0>>0)&255u),7256162u);
L6eb865:steps+=3;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(96u+r7),7256167u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb977;
L6eb870:steps+=3;
r0=LD(u32,4,(4u+r2),7256176u);
{u32 x=r5,y=(LD(u32,4,(4u+r0),7256179u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb974;
L6eb87c:steps+=1;
r4=(0u+r4);
L6eb880:steps+=2;
{u32 x=LD(u8,1,(96u+r5),7256192u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb974;
L6eb889:steps+=3;
r1=LD(u32,4,(0u+r6),7256201u);
{u32 x=r5,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb8fa;
L6eb88f:steps+=3;
r1=LD(u32,4,(8u+r6),7256207u);
{u32 x=LD(u8,1,(96u+r1),7256210u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb8ae;
L6eb898:steps+=5;
ST(u8,1,(96u+r1),((r3>>0)&255u),7256216u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7256219u);r4=p;}
r1=r6;
ST(u8,1,(96u+r6),0u,7256222u);
{u32 t=7256624u,p=r4-4;ST(u32,4,p,7256231u,7256226u);r4=p;pc=t;goto out;}
L6eb8a7:steps+=2;
r1=LD(u32,4,(8u+r6),7256231u);
r2=LD(u32,4,(104u+r4),7256234u);
L6eb8ae:steps+=2;
{u32 x=LD(u8,1,(97u+r1),7256238u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb92e;
L6eb8b4:steps+=3;
r0=LD(u32,4,(0u+r1),7256244u);
{u32 x=LD(u8,1,(96u+r0),7256246u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb8c3;
L6eb8bb:steps+=3;
r0=LD(u32,4,(8u+r1),7256251u);
{u32 x=LD(u8,1,(96u+r0),7256254u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6eb92a;
L6eb8c3:steps+=3;
r0=LD(u32,4,(8u+r1),7256259u);
{u32 x=LD(u8,1,(96u+r0),7256262u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb8e1;
L6eb8cb:steps+=5;
r0=LD(u32,4,(0u+r1),7256267u);
ST(u8,1,(96u+r0),((r3>>0)&255u),7256269u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7256272u);r4=p;}
ST(u8,1,(96u+r1),0u,7256273u);
{u32 t=7256752u,p=r4-4;ST(u32,4,p,7256282u,7256277u);r4=p;pc=t;goto out;}
L6eb8da:steps+=2;
r1=LD(u32,4,(8u+r6),7256282u);
r2=LD(u32,4,(104u+r4),7256285u);
L6eb8e1:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(96u+r6),7256289u)))<<0)&255u);
ST(u8,1,(96u+r1),((r0>>0)&255u),7256292u);
ST(u8,1,(96u+r6),((r3>>0)&255u),7256295u);
r1=LD(u32,4,(8u+r1),7256298u);
ST(u8,1,(96u+r1),((r3>>0)&255u),7256301u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7256304u);r4=p;}
r1=r6;
{u32 t=7256624u,p=r4-4;ST(u32,4,p,7256312u,7256307u);r4=p;pc=t;goto out;}
L6eb8f8:steps+=1;
goto L6eb974;
L6eb8fa:steps+=2;
{u32 x=LD(u8,1,(96u+r1),7256314u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb915;
L6eb900:steps+=5;
ST(u8,1,(96u+r1),((r3>>0)&255u),7256320u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7256323u);r4=p;}
r1=r6;
ST(u8,1,(96u+r6),0u,7256326u);
{u32 t=7256752u,p=r4-4;ST(u32,4,p,7256335u,7256330u);r4=p;pc=t;goto out;}
L6eb90f:steps+=2;
r1=LD(u32,4,(0u+r6),7256335u);
r2=LD(u32,4,(104u+r4),7256337u);
L6eb915:steps+=2;
{u32 x=LD(u8,1,(97u+r1),7256341u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb92e;
L6eb91b:steps+=3;
r0=LD(u32,4,(8u+r1),7256347u);
{u32 x=LD(u8,1,(96u+r0),7256350u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb941;
L6eb923:steps+=3;
r0=LD(u32,4,(0u+r1),7256355u);
{u32 x=LD(u8,1,(96u+r0),7256357u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb941;
L6eb92a:steps+=1;
ST(u8,1,(96u+r1),0u,7256362u);
L6eb92e:steps+=5;
r1=LD(u32,4,(4u+r2),7256366u);
r5=r6;
{u32 x=r5,y=(LD(u32,4,(4u+r1),7256371u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),7256374u);
if(!zf){if(steps>=X->end){pc=7256192u;goto out_flags;}goto L6eb880;}
L6eb93f:steps+=1;
goto L6eb974;
L6eb941:steps+=3;
r0=LD(u32,4,(0u+r1),7256385u);
{u32 x=LD(u8,1,(96u+r0),7256387u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eb95e;
L6eb948:steps+=5;
r0=LD(u32,4,(8u+r1),7256392u);
ST(u8,1,(96u+r0),((r3>>0)&255u),7256395u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7256398u);r4=p;}
ST(u8,1,(96u+r1),0u,7256399u);
{u32 t=7256624u,p=r4-4;ST(u32,4,p,7256408u,7256403u);r4=p;pc=t;goto out;}
L6eb958:steps+=2;
r1=LD(u32,4,(0u+r6),7256408u);
r2=LD(u32,4,(104u+r4),7256410u);
L6eb95e:steps+=8;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(96u+r6),7256414u)))<<0)&255u);
ST(u8,1,(96u+r1),((r0>>0)&255u),7256417u);
ST(u8,1,(96u+r6),((r3>>0)&255u),7256420u);
r1=LD(u32,4,(0u+r1),7256423u);
ST(u8,1,(96u+r1),((r3>>0)&255u),7256425u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7256428u);r4=p;}
r1=r6;
{u32 t=7256752u,p=r4-4;ST(u32,4,p,7256436u,7256431u);r4=p;pc=t;goto out;}
L6eb974:steps+=1;
ST(u8,1,(96u+r5),((r3>>0)&255u),7256436u);
L6eb977:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(72u+r7),7256444u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6eb98d;
L6eb981:steps+=3;
r2=LD(u32,4,(52u+r7),7256449u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7256452u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7256458u,7256453u);r4=p;pc=t;goto out;}
L6eb98a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6eb98d:steps+=7;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r3=15u;
ST(u32,4,(72u+r7),r3,7256468u);
ST(u32,4,(68u+r7),r6,7256471u);
ST(u8,1,(52u+r7),0u,7256474u);
{u32 x=LD(u32,4,(40u+r7),7256478u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6eb9af;
L6eb9a3:steps+=3;
r0=LD(u32,4,(20u+r7),7256483u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7256486u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7256492u,7256487u);r4=p;pc=t;goto out;}
L6eb9ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6eb9af:steps+=5;
ST(u32,4,(40u+r7),r3,7256495u);
ST(u32,4,(36u+r7),r6,7256498u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7256501u);r4=p;}
ST(u8,1,(20u+r7),0u,7256502u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7256511u,7256506u);r4=p;pc=t;goto out;}
L6eb9bf:steps+=5;
r1=LD(u32,4,(108u+r4),7256511u);
r0=LD(u32,4,(8u+r1),7256515u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6eb9d3;
L6eb9cd:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r1),r0,7256528u);
L6eb9d3:steps+=14;
r0=LD(u32,4,(108u+r4),7256531u);
r1=LD(u32,4,(112u+r4),7256535u);
r2=LD(u32,4,(116u+r4),7256539u);
ST(u32,4,(0u+r0),r1,7256543u);
ST(u32,4,(4u+r0),r2,7256545u);
r1=LD(u32,4,(88u+r4),7256548u);
ST(u32,4,(0u+X->fs),r1,7256552u);
{u32 x=LD(u32,4,r4,7256559u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7256560u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7256561u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7256562u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7256563u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7256567u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eba30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7256624u:goto L6eba30;
case 7256640u:goto L6eba40;
case 7256643u:goto L6eba43;
case 7256661u:goto L6eba55;
case 7256672u:goto L6eba60;
case 7256679u:goto L6eba67;
case 7256689u:goto L6eba71;
default:goto out_flags;}
L6eba30:steps+=6;
r0=LD(u32,4,(8u+r1),7256624u);
r2=LD(u32,4,(0u+r0),7256627u);
ST(u32,4,(8u+r1),r2,7256629u);
r2=LD(u32,4,(0u+r0),7256632u);
{u32 x=LD(u8,1,(97u+r2),7256634u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eba43;
L6eba40:steps+=1;
ST(u32,4,(4u+r2),r1,7256640u);
L6eba43:steps+=6;
r2=LD(u32,4,(4u+r1),7256643u);
ST(u32,4,(4u+r0),r2,7256646u);
r2=LD(u32,4,(4u+r4),7256649u);
r2=LD(u32,4,(4u+r2),7256653u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7256656u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eba60;
L6eba55:steps+=4;
ST(u32,4,(4u+r2),r0,7256661u);
ST(u32,4,(0u+r0),r1,7256664u);
ST(u32,4,(4u+r1),r0,7256666u);
{pc=LD(u32,4,r4,7256669u);r4+=8;goto out;}
L6eba60:steps+=3;
r2=LD(u32,4,(4u+r1),7256672u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),7256675u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eba71;
L6eba67:steps+=4;
ST(u32,4,(0u+r2),r0,7256679u);
ST(u32,4,(0u+r0),r1,7256681u);
ST(u32,4,(4u+r1),r0,7256683u);
{pc=LD(u32,4,r4,7256686u);r4+=8;goto out;}
L6eba71:steps+=4;
ST(u32,4,(8u+r2),r0,7256689u);
ST(u32,4,(0u+r0),r1,7256692u);
ST(u32,4,(4u+r1),r0,7256694u);
{pc=LD(u32,4,r4,7256697u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eba80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7256704u:goto L6eba80;
case 7256712u:goto L6eba88;
case 7256722u:goto L6eba92;
default:goto out_flags;}
L6eba80:steps+=3;
r1=LD(u32,4,(0u+r0),7256704u);
{u32 x=LD(u8,1,(97u+r1),7256706u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6eba92;
L6eba88:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),7256714u);
{u32 x=LD(u8,1,(97u+r1),7256716u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7256712u;goto out_flags;}goto L6eba88;}
L6eba92:steps+=1;
{pc=LD(u32,4,r4,7256722u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ebaa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7256736u:goto L6ebaa0;
default:goto out_flags;}
L6ebaa0:steps+=3;
r0=LD(u32,4,(4u+r0),7256736u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7256742u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ebab0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7256752u:goto L6ebab0;
case 7256768u:goto L6ebac0;
case 7256771u:goto L6ebac3;
case 7256789u:goto L6ebad5;
case 7256801u:goto L6ebae1;
case 7256809u:goto L6ebae9;
case 7256821u:goto L6ebaf5;
default:goto out_flags;}
L6ebab0:steps+=6;
r0=LD(u32,4,(0u+r1),7256752u);
r2=LD(u32,4,(8u+r0),7256754u);
ST(u32,4,(0u+r1),r2,7256757u);
r2=LD(u32,4,(8u+r0),7256759u);
{u32 x=LD(u8,1,(97u+r2),7256762u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ebac3;
L6ebac0:steps+=1;
ST(u32,4,(4u+r2),r1,7256768u);
L6ebac3:steps+=6;
r2=LD(u32,4,(4u+r1),7256771u);
ST(u32,4,(4u+r0),r2,7256774u);
r2=LD(u32,4,(4u+r4),7256777u);
r2=LD(u32,4,(4u+r2),7256781u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),7256784u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ebae1;
L6ebad5:steps+=4;
ST(u32,4,(4u+r2),r0,7256789u);
ST(u32,4,(8u+r0),r1,7256792u);
ST(u32,4,(4u+r1),r0,7256795u);
{pc=LD(u32,4,r4,7256798u);r4+=8;goto out;}
L6ebae1:steps+=3;
r2=LD(u32,4,(4u+r1),7256801u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),7256804u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ebaf5;
L6ebae9:steps+=4;
ST(u32,4,(8u+r2),r0,7256809u);
ST(u32,4,(8u+r0),r1,7256812u);
ST(u32,4,(4u+r1),r0,7256815u);
{pc=LD(u32,4,r4,7256818u);r4+=8;goto out;}
L6ebaf5:steps+=4;
ST(u32,4,(0u+r2),r0,7256821u);
ST(u32,4,(8u+r0),r1,7256823u);
ST(u32,4,(4u+r1),r0,7256826u);
{pc=LD(u32,4,r4,7256829u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ebb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7256832u:goto L6ebb00;
case 7256842u:goto L6ebb0a;
case 7256846u:goto L6ebb0e;
case 7256852u:goto L6ebb14;
case 7256859u:goto L6ebb1b;
case 7256865u:goto L6ebb21;
case 7256872u:goto L6ebb28;
case 7256878u:goto L6ebb2e;
default:goto out_flags;}
L6ebb00:steps+=2;
r1=1u;
{u32 t=7264720u,p=r4-4;ST(u32,4,p,7256842u,7256837u);r4=p;pc=t;goto out;}
L6ebb0a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ebb14;
L6ebb0e:steps+=1;
ST(u32,4,(0u+r0),0u,7256846u);
L6ebb14:steps+=3;
r1=(4u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ebb21;
L6ebb1b:steps+=1;
ST(u32,4,(0u+r1),0u,7256859u);
L6ebb21:steps+=3;
r1=(8u+r0);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ebb2e;
L6ebb28:steps+=1;
ST(u32,4,(0u+r1),0u,7256872u);
L6ebb2e:steps+=3;
ST(u8,1,(96u+r0),1u,7256878u);
ST(u8,1,(97u+r0),0u,7256882u);
{pc=LD(u32,4,r4,7256886u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ebb40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7256896u:goto L6ebb40;
case 7256949u:goto L6ebb75;
case 7256973u:goto L6ebb8d;
case 7257002u:goto L6ebbaa;
case 7257008u:goto L6ebbb0;
case 7257030u:goto L6ebbc6;
case 7257039u:goto L6ebbcf;
case 7257051u:goto L6ebbdb;
case 7257130u:goto L6ebc2a;
case 7257158u:goto L6ebc46;
case 7257163u:goto L6ebc4b;
case 7257168u:goto L6ebc50;
case 7257204u:goto L6ebc74;
case 7257209u:goto L6ebc79;
case 7257242u:goto L6ebc9a;
case 7257247u:goto L6ebc9f;
case 7257290u:goto L6ebcca;
case 7257311u:goto L6ebcdf;
case 7257316u:goto L6ebce4;
case 7257321u:goto L6ebce9;
case 7257364u:goto L6ebd14;
case 7257369u:goto L6ebd19;
case 7257402u:goto L6ebd3a;
case 7257407u:goto L6ebd3f;
case 7257434u:goto L6ebd5a;
case 7257439u:goto L6ebd5f;
case 7257466u:goto L6ebd7a;
case 7257487u:goto L6ebd8f;
case 7257492u:goto L6ebd94;
case 7257497u:goto L6ebd99;
case 7257540u:goto L6ebdc4;
case 7257545u:goto L6ebdc9;
case 7257578u:goto L6ebdea;
case 7257583u:goto L6ebdef;
case 7257610u:goto L6ebe0a;
case 7257615u:goto L6ebe0f;
case 7257642u:goto L6ebe2a;
case 7257665u:goto L6ebe41;
case 7257670u:goto L6ebe46;
case 7257675u:goto L6ebe4b;
case 7257716u:goto L6ebe74;
case 7257721u:goto L6ebe79;
case 7257754u:goto L6ebe9a;
case 7257759u:goto L6ebe9f;
case 7257802u:goto L6ebeca;
case 7257807u:goto L6ebecf;
case 7257834u:goto L6ebeea;
case 7257855u:goto L6ebeff;
case 7257860u:goto L6ebf04;
case 7257865u:goto L6ebf09;
case 7257908u:goto L6ebf34;
case 7257913u:goto L6ebf39;
case 7257946u:goto L6ebf5a;
case 7257951u:goto L6ebf5f;
default:goto out_flags;}
L6ebb40:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7256896u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7256899u);r4=p;}
{u32 x=7798609u,p=r4-4;ST(u32,4,p,x,7256901u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7256906u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7256912u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7256916u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7256917u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7256918u);r4=p;}
r0=LD(u32,4,(8474856u),7256919u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7256926u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7256930u);
ST(u32,4,(4294967280u+r5),r4,7256936u);
r1=1u;
{u32 t=7264720u,p=r4-4;ST(u32,4,p,7256949u,7256944u);r4=p;pc=t;goto out;}
L6ebb75:steps+=9;
r6=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967292u+r5),r3,7256953u);
ST(u32,4,(4294967276u+r5),r6,7256956u);
ST(u32,4,(4294967272u+r5),r6,7256959u);
ST(u32,4,(4294967268u+r5),r6,7256962u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,7256967u);
if(zf)goto L6ebbb0;
L6ebb8d:steps+=10;
r0=LD(u32,4,(8u+r5),7256973u);
r1=LD(u32,4,(12u+r5),7256976u);
r2=LD(u32,4,(16u+r5),7256979u);
ST(u32,4,(0u+r6),r0,7256982u);
r0=(16u+r6);
ST(u32,4,(4u+r6),r1,7256987u);
r1=LD(u32,4,(20u+r5),7256990u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7256993u);r4=p;}
ST(u32,4,(8u+r6),r2,7256994u);
{u32 t=7260736u,p=r4-4;ST(u32,4,p,7257002u,7256997u);r4=p;pc=t;goto out;}
L6ebbaa:steps+=2;
ST(u8,1,(96u+r6),((r3>>0)&255u),7257002u);
ST(u8,1,(97u+r6),((r3>>0)&255u),7257005u);
L6ebbb0:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),7257010u);
ST(u32,4,(0u+X->fs),r1,7257013u);
{u32 x=LD(u32,4,r4,7257020u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7257021u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7257022u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7257023u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7257026u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7257027u);r4+=20;goto out;}
L6ebbc6:steps+=3;
r1=LD(u32,4,(4294967276u+r5),7257030u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7257033u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7257039u,7257034u);r4=p;pc=t;goto out;}
L6ebbcf:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7257044u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7257045u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7257051u,7257046u);r4=p;pc=t;goto out;}
L6ebbdb:steps+=1;
X->fpc=7257051u;X->fault=2;goto fault;
L6ebc2a:steps+=11;
r0=LD(u32,4,(4u+r7),7257130u);
r1=LD(u32,4,(0u+r7),7257133u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7257135u);r4=p;}
r6=(0u+(r3<<3));
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7257153u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6ebc4b;
L6ebc46:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),7257158u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ebc50;
L6ebc4b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7257168u,7257163u);r4=p;pc=t;goto out;}
L6ebc50:steps+=4;
{u32 x=LD(u32,4,(4u+r7),7257168u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,7257168u);}
r0=r7;
{u32 x=LD(u32,4,r4,7257173u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7257174u);r4+=4;goto out;}
L6ebc74:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7257209u,7257204u);r4=p;pc=t;goto out;}
L6ebc79:steps+=4;
ST(u32,4,(0u+r7),r6,7257209u);
ST(u32,4,(4u+r7),r3,7257211u);
r0=r7;
{pc=LD(u32,4,r4,7257216u);r4+=4;goto out;}
L6ebc9a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7257247u,7257242u);r4=p;pc=t;goto out;}
L6ebc9f:steps+=10;
r1=LD(u32,4,(4u+r7),7257247u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),7257250u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7257258u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7257258u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7257272u);r4+=4;goto out;}
L6ebcca:steps+=9;
r0=LD(u32,4,(4u+r6),7257290u);
r1=LD(u32,4,(0u+r6),7257293u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7257295u);r4=p;}
r7=LD(u32,4,(8u+r4),7257296u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7257306u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6ebce4;
L6ebcdf:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),7257311u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ebce9;
L6ebce4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7257321u,7257316u);r4=p;pc=t;goto out;}
L6ebce9:steps+=4;
{u32 x=LD(u32,4,(4u+r6),7257321u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7257321u);}
r0=r6;
{u32 x=LD(u32,4,r4,7257326u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7257327u);r4+=8;goto out;}
L6ebd14:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7257369u,7257364u);r4=p;pc=t;goto out;}
L6ebd19:steps+=4;
ST(u32,4,(0u+r7),r6,7257369u);
ST(u32,4,(4u+r7),r3,7257371u);
r0=r7;
{pc=LD(u32,4,r4,7257376u);r4+=4;goto out;}
L6ebd3a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7257407u,7257402u);r4=p;pc=t;goto out;}
L6ebd3f:steps+=4;
r0=LD(u32,4,(4u+r7),7257407u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),7257410u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7257416u);r4+=4;goto out;}
L6ebd5a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7257439u,7257434u);r4=p;pc=t;goto out;}
L6ebd5f:steps+=6;
r0=LD(u32,4,(4u+r7),7257439u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7257444u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7257452u);r4+=4;goto out;}
L6ebd7a:steps+=9;
r0=LD(u32,4,(4u+r6),7257466u);
r1=LD(u32,4,(0u+r6),7257469u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7257471u);r4=p;}
r7=LD(u32,4,(8u+r4),7257472u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7257482u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6ebd94;
L6ebd8f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),7257487u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ebd99;
L6ebd94:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7257497u,7257492u);r4=p;pc=t;goto out;}
L6ebd99:steps+=4;
{u32 x=LD(u32,4,(4u+r6),7257497u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7257497u);}
r0=r6;
{u32 x=LD(u32,4,r4,7257502u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7257503u);r4+=8;goto out;}
L6ebdc4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7257545u,7257540u);r4=p;pc=t;goto out;}
L6ebdc9:steps+=4;
ST(u32,4,(0u+r7),r6,7257545u);
ST(u32,4,(4u+r7),r3,7257547u);
r0=r7;
{pc=LD(u32,4,r4,7257552u);r4+=4;goto out;}
L6ebdea:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7257583u,7257578u);r4=p;pc=t;goto out;}
L6ebdef:steps+=4;
r0=LD(u32,4,(4u+r7),7257583u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),7257586u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7257592u);r4+=4;goto out;}
L6ebe0a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7257615u,7257610u);r4=p;pc=t;goto out;}
L6ebe0f:steps+=6;
r0=LD(u32,4,(4u+r7),7257615u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7257620u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7257628u);r4+=4;goto out;}
L6ebe2a:steps+=8;
r0=LD(u32,4,(4u+r7),7257642u);
r1=LD(u32,4,(0u+r7),7257645u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7257647u);r4=p;}
r6=LD(u32,4,(8u+r4),7257648u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(152u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7257660u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6ebe46;
L6ebe41:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),7257665u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ebe4b;
L6ebe46:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7257675u,7257670u);r4=p;pc=t;goto out;}
L6ebe4b:steps+=4;
{u32 x=LD(u32,4,(4u+r7),7257675u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,7257675u);}
r0=r7;
{u32 x=LD(u32,4,r4,7257680u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7257681u);r4+=8;goto out;}
L6ebe74:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7257721u,7257716u);r4=p;pc=t;goto out;}
L6ebe79:steps+=4;
ST(u32,4,(0u+r7),r6,7257721u);
ST(u32,4,(4u+r7),r3,7257723u);
r0=r7;
{pc=LD(u32,4,r4,7257728u);r4+=4;goto out;}
L6ebe9a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7257759u,7257754u);r4=p;pc=t;goto out;}
L6ebe9f:steps+=9;
r1=LD(u32,4,(4u+r7),7257759u);
{u32 x=r1,y=(LD(u32,4,(4u+r6),7257762u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7257770u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7257770u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7257782u);r4+=4;goto out;}
L6ebeca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7257807u,7257802u);r4=p;pc=t;goto out;}
L6ebecf:steps+=6;
r0=LD(u32,4,(4u+r7),7257807u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),7257812u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,7257820u);r4+=4;goto out;}
L6ebeea:steps+=9;
r0=LD(u32,4,(4u+r6),7257834u);
r1=LD(u32,4,(0u+r6),7257837u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7257839u);r4=p;}
r7=LD(u32,4,(8u+r4),7257840u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7257850u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6ebf04;
L6ebeff:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),7257855u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ebf09;
L6ebf04:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7257865u,7257860u);r4=p;pc=t;goto out;}
L6ebf09:steps+=4;
{u32 x=LD(u32,4,(4u+r6),7257865u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7257865u);}
r0=r6;
{u32 x=LD(u32,4,r4,7257870u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7257871u);r4+=8;goto out;}
L6ebf34:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7257913u,7257908u);r4=p;pc=t;goto out;}
L6ebf39:steps+=4;
ST(u32,4,(0u+r7),r6,7257913u);
ST(u32,4,(4u+r7),r3,7257915u);
r0=r7;
{pc=LD(u32,4,r4,7257920u);r4+=4;goto out;}
L6ebf5a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7257951u,7257946u);r4=p;pc=t;goto out;}
L6ebf5f:steps+=4;
r0=LD(u32,4,(4u+r7),7257951u);
{u32 x=r0,y=(LD(u32,4,(4u+r6),7257954u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,7257960u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ebf70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7257968u:goto L6ebf70;
case 7258015u:goto L6ebf9f;
default:goto out_flags;}
L6ebf70:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7257968u);r4=p;}
r5=LD(u32,4,(8u+r4),7257969u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7257973u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7257974u);r4=p;}
ST(u32,4,(4u+r6),r1,7257976u);
r7=(12u+r6);
ST(u32,4,(0u+r6),r0,7257982u);
ST(u32,4,(8u+r6),r2,7257984u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7257987u);r4=p;}
ST(u32,4,(24u+r7),15u,7257989u);
ST(u32,4,(20u+r7),0u,7257996u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7258003u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),0u,7258006u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7258015u,7258010u);r4=p;pc=t;goto out;}
L6ebf9f:steps+=15;
r2=LD(u32,4,(28u+r5),7258015u);
r0=(28u+r5);
r1=(28u+r7);
ST(u32,4,(0u+r1),r2,7258024u);
r2=LD(u32,4,(4u+r0),7258026u);
ST(u32,4,(4u+r1),r2,7258029u);
r0=LD(u32,4,(8u+r0),7258032u);
ST(u32,4,(8u+r1),r0,7258035u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(16u+r4),7258038u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7258042u);r4+=4;r7=x;}
ST(u8,1,(52u+r6),((r1>>0)&255u),7258043u);
ST(u8,1,(53u+r6),0u,7258046u);
r0=r6;
{u32 x=LD(u32,4,r4,7258052u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7258053u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ec030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7258160u:goto L6ec030;
case 7258181u:goto L6ec045;
case 7258196u:goto L6ec054;
case 7258204u:goto L6ec05c;
default:goto out_flags;}
L6ec030:steps+=15;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7258160u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7258161u);r4=p;}
r5=LD(u32,4,(12u+r4),7258162u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7258166u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7258169u);r4=p;}
ST(u32,4,(4u+r6),r1,7258171u);
r7=(12u+r6);
ST(u32,4,(0u+r6),r0,7258177u);
ST(u32,4,(8u+r6),r2,7258179u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7258182u);r4=p;}
ST(u32,4,(24u+r7),15u,7258183u);
ST(u32,4,(20u+r7),r3,7258190u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7258193u);r4=p;}
r1=r7;
goto L6ec054;
L6ec045:steps+=6;
{u32 x=LD(u8,1,(4294967239u+r3),7258181u),y=(((r2>>0)&255u))&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(4294967239u+r3),z,7258181u);}
{u32 x=r7,z=(x+1u)&4294967295u;of=((~(x^1u)&(x^z))>>31)&1;af=((x^1u^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(0u+r7),7258185u),y=(((r1>>0)&255u))&255u,z=(x-y-cf)&255u;cf=(u64)x<(u64)y+cf;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r7),z,7258185u);}
{u32 x=LD(u8,1,(0u+r0),7258187u),y=(((r0>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(0u+r0),z,7258187u);}
{u32 x=LD(u8,1,(2337608799u+r1),7258189u),y=(((r1>>0)&255u))&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(2337608799u+r1),z,7258189u);}
X->fpc=7258195u;X->fault=2;goto fault;
L6ec054:steps+=2;
ST(u8,1,(4u+r7),((r3>>0)&255u),7258196u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7258204u,7258199u);r4=p;pc=t;goto out;}
L6ec05c:steps+=9;
r0=LD(u32,4,(28u+r5),7258204u);
ST(u32,4,(28u+r7),r0,7258207u);
{u32 x=LD(u32,4,r4,7258210u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7258211u);r4+=4;r5=x;}
ST(u8,1,(44u+r6),((r3>>0)&255u),7258212u);
ST(u8,1,(45u+r6),((r3>>0)&255u),7258215u);
r0=r6;
{u32 x=LD(u32,4,r4,7258220u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7258221u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ec0a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7258272u:goto L6ec0a0;
case 7258316u:goto L6ec0cc;
default:goto out_flags;}
L6ec0a0:steps+=17;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7258272u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7258273u);r4=p;}
r5=LD(u32,4,(12u+r4),7258274u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7258278u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7258281u);r4=p;}
ST(u32,4,(4u+r6),r1,7258283u);
r7=(12u+r6);
ST(u32,4,(0u+r6),r0,7258289u);
ST(u32,4,(8u+r6),r2,7258291u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7258294u);r4=p;}
ST(u32,4,(24u+r7),15u,7258295u);
ST(u32,4,(20u+r7),r3,7258302u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7258305u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),7258308u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7258316u,7258311u);r4=p;pc=t;goto out;}
L6ec0cc:steps+=9;
r0=LD(u32,4,(28u+r5),7258316u);
ST(u32,4,(28u+r7),r0,7258319u);
{u32 x=LD(u32,4,r4,7258322u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7258323u);r4+=4;r5=x;}
ST(u8,1,(44u+r6),((r3>>0)&255u),7258324u);
ST(u8,1,(45u+r6),((r3>>0)&255u),7258327u);
r0=r6;
{u32 x=LD(u32,4,r4,7258332u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7258333u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ec120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7258400u:goto L6ec120;
default:goto out_flags;}
L6ec120:steps+=11;
ST(u32,4,(0u+r0),r1,7258400u);
r1=LD(u32,4,(4u+r4),7258402u);
ST(u32,4,(4u+r0),r2,7258406u);
r2=LD(u32,4,(8u+r4),7258409u);
ST(u32,4,(8u+r0),r1,7258413u);
r1=LD(u32,4,(0u+r2),7258416u);
ST(u32,4,(12u+r0),r1,7258418u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(16u+r0),((r1>>0)&255u),7258423u);
ST(u8,1,(17u+r0),((r1>>0)&255u),7258426u);
{pc=LD(u32,4,r4,7258429u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ec140(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7258432u:goto L6ec140;
default:goto out_flags;}
L6ec140:steps+=2;
ST(u32,4,(0u+r0),0u,7258432u);
{pc=LD(u32,4,r4,7258438u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ec150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7258448u:goto L6ec150;
default:goto out_flags;}
L6ec150:steps+=2;
ST(u32,4,(0u+r0),0u,7258448u);
{pc=LD(u32,4,r4,7258454u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ec160(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7258464u:goto L6ec160;
default:goto out_flags;}
L6ec160:steps+=2;
ST(u32,4,(0u+r0),0u,7258464u);
{pc=LD(u32,4,r4,7258470u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ec170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7258480u:goto L6ec170;
default:goto out_flags;}
L6ec170:steps+=2;
ST(u32,4,(0u+r0),0u,7258480u);
{pc=LD(u32,4,r4,7258486u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ec180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7258496u:goto L6ec180;
default:goto out_flags;}
L6ec180:steps+=2;
ST(u32,4,(0u+r0),0u,7258496u);
{pc=LD(u32,4,r4,7258502u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ec1d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7258576u:goto L6ec1d0;
case 7258646u:goto L6ec216;
case 7258667u:goto L6ec22b;
default:goto out_flags;}
L6ec1d0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7258576u);r4=p;}
{u32 x=7853768u,p=r4-4;ST(u32,4,p,x,7258578u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7258583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7258589u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7258590u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7258591u);r4=p;}
r0=LD(u32,4,(8474856u),7258592u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7258599u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,7258604u);
r7=r1;
r6=LD(u32,4,(28u+r4),7258612u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7258616u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7258618u);r4=p;}
ST(u32,4,(24u+r6),15u,7258620u);
ST(u32,4,(20u+r6),0u,7258627u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7258634u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,7258637u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7258646u,7258641u);r4=p;pc=t;goto out;}
L6ec216:steps+=6;
{u32 x=r7,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7258649u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7258653u);r4=p;}
ST(u32,4,(28u+r4),0u,7258654u);
{u32 t=7220464u,p=r4-4;ST(u32,4,p,7258667u,7258662u);r4=p;pc=t;goto out;}
L6ec22b:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),7258669u);
ST(u32,4,(0u+X->fs),r1,7258673u);
{u32 x=LD(u32,4,r4,7258680u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7258681u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7258682u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7258686u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ec2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7258784u:goto L6ec2a0;
case 7258854u:goto L6ec2e6;
case 7258911u:goto L6ec31f;
default:goto out_flags;}
L6ec2a0:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7258784u);r4=p;}
{u32 x=7853720u,p=r4-4;ST(u32,4,p,x,7258786u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7258791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7258797u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7258798u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7258799u);r4=p;}
r0=LD(u32,4,(8474856u),7258800u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7258807u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,7258812u);
r7=r1;
r6=LD(u32,4,(28u+r4),7258820u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7258824u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7258826u);r4=p;}
ST(u32,4,(24u+r6),15u,7258828u);
ST(u32,4,(20u+r6),0u,7258835u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7258842u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,7258845u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7258854u,7258849u);r4=p;pc=t;goto out;}
L6ec2e6:steps+=18;
ST(u32,4,(20u+r4),0u,7258854u);
r0=LD(u32,4,(28u+r7),7258862u);
ST(u32,4,(28u+r6),r0,7258865u);
r1=LD(u32,4,(32u+r7),7258868u);
ST(u32,4,(32u+r6),r1,7258871u);
r2=LD(u32,4,(36u+r7),7258874u);
ST(u32,4,(36u+r6),r2,7258877u);
r0=LD(u32,4,(40u+r7),7258880u);
ST(u32,4,(40u+r6),r0,7258883u);
r1=LD(u32,4,(44u+r7),7258886u);
ST(u32,4,(44u+r6),r1,7258889u);
r2=LD(u32,4,(48u+r7),7258892u);
{u32 x=r7,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7258898u);r4=p;}
r0=(52u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7258902u);r4=p;}
ST(u32,4,(48u+r6),r2,7258903u);
{u32 t=7221776u,p=r4-4;ST(u32,4,p,7258911u,7258906u);r4=p;pc=t;goto out;}
L6ec31f:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),7258913u);
ST(u32,4,(0u+X->fs),r1,7258917u);
{u32 x=LD(u32,4,r4,7258924u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7258925u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7258926u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7258930u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ec370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7258992u:goto L6ec370;
case 7259013u:goto L6ec385;
case 7259064u:goto L6ec3b8;
default:goto out_flags;}
L6ec370:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7258992u);r4=p;}
r1=LD(u32,4,(0u+r0),7258993u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7258995u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7258996u);r4=p;}
r7=(4u+r0);
ST(u32,4,(0u+r6),r1,7259000u);
r3=(4u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7259005u);r4=p;}
r1=r7;
{u32 t=7220960u,p=r4-4;ST(u32,4,p,7259013u,7259008u);r4=p;pc=t;goto out;}
L6ec385:steps+=7;
r2=LD(u32,4,(16u+r7),7259013u);
{u32 x=LD(u32,4,r4,7259016u);r4+=4;r7=x;}
ST(u32,4,(16u+r3),r2,7259017u);
r0=r6;
{u32 x=LD(u32,4,r4,7259022u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7259023u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7259024u);r4+=4;goto out;}
L6ec3b8:steps+=1;
{pc=LD(u32,4,r4,7259064u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ec3c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7259072u:goto L6ec3c0;
default:goto out_flags;}
L6ec3c0:steps+=2;
r0=134217727u;
{pc=LD(u32,4,r4,7259077u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ec3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7259088u:goto L6ec3d0;
case 7259107u:goto L6ec3e3;
case 7259118u:goto L6ec3ee;
case 7259129u:goto L6ec3f9;
case 7259135u:goto L6ec3ff;
case 7259144u:goto L6ec408;
case 7259147u:goto L6ec40b;
case 7259166u:goto L6ec41e;
case 7259176u:goto L6ec428;
default:goto out_flags;}
L6ec3d0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7259088u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7259089u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7259090u);r4=p;}
r6=LD(u32,4,(16u+r4),7259091u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(117u+r6),7259097u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7259100u);r4=p;}
r5=r1;
r7=r6;
if(!zf)goto L6ec428;
L6ec3e3:steps+=4;
r0=LD(u32,4,(8u+r7),7259107u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7259110u);r4=p;}
r1=r5;
{u32 t=7259088u,p=r4-4;ST(u32,4,p,7259118u,7259113u);r4=p;pc=t;goto out;}
L6ec3ee:steps+=4;
r7=LD(u32,4,(0u+r7),7259118u);
r1=(40u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7259123u);r4=p;}
{u32 t=7198160u,p=r4-4;ST(u32,4,p,7259129u,7259124u);r4=p;pc=t;goto out;}
L6ec3f9:steps+=2;
{u32 x=LD(u32,4,(36u+r6),7259129u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ec40b;
L6ec3ff:steps+=3;
r2=LD(u32,4,(16u+r6),7259135u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7259138u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7259144u,7259139u);r4=p;pc=t;goto out;}
L6ec408:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ec40b:steps+=5;
ST(u32,4,(36u+r6),15u,7259147u);
ST(u32,4,(32u+r6),r3,7259154u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7259157u);r4=p;}
ST(u8,1,(16u+r6),((r3>>0)&255u),7259158u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7259166u,7259161u);r4=p;pc=t;goto out;}
L6ec41e:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(117u+r7),7259169u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=7259107u;goto out_flags;}goto L6ec3e3;}
L6ec428:steps+=5;
{u32 x=LD(u32,4,r4,7259176u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7259177u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7259178u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7259179u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7259180u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ec430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7259184u:goto L6ec430;
case 7259193u:goto L6ec439;
case 7259200u:goto L6ec440;
case 7259211u:goto L6ec44b;
case 7259259u:goto L6ec47b;
case 7259288u:goto L6ec498;
default:goto out_flags;}
L6ec430:steps+=3;
r1=LD(u32,4,(8u+r0),7259184u);
{u32 x=LD(u8,1,(117u+r1),7259187u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ec44b;
L6ec439:steps+=1;
r4=(0u+r4);
L6ec440:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),7259202u);
{u32 x=LD(u8,1,(117u+r1),7259205u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7259200u;goto out_flags;}goto L6ec440;}
L6ec44b:steps+=1;
{pc=LD(u32,4,r4,7259211u);r4+=4;goto out;}
L6ec47b:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,7259261u);
ST(u32,4,(32u+r6),r0,7259268u);
ST(u8,1,(16u+r6),((r0>>0)&255u),7259271u);
{pc=LD(u32,4,r4,7259274u);r4+=4;goto out;}
L6ec498:steps+=1;
{pc=LD(u32,4,r4,7259288u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ec4a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7259296u:goto L6ec4a0;
case 7259317u:goto L6ec4b5;
case 7259328u:goto L6ec4c0;
case 7259341u:goto L6ec4cd;
case 7259349u:goto L6ec4d5;
case 7259358u:goto L6ec4de;
case 7259361u:goto L6ec4e1;
case 7259376u:goto L6ec4f0;
case 7259385u:goto L6ec4f9;
case 7259388u:goto L6ec4fc;
case 7259403u:goto L6ec50b;
case 7259413u:goto L6ec515;
case 7259414u:goto L6ec516;
case 7259448u:goto L6ec538;
default:goto out_flags;}
L6ec4a0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7259296u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7259297u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7259298u);r4=p;}
r6=LD(u32,4,(16u+r4),7259299u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(93u+r6),7259305u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7259308u);r4=p;}
ST(u32,4,(12u+r4),r1,7259309u);
r7=r6;
if(!zf)goto L6ec516;
L6ec4b5:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7259317u);r4=p;}
r5=15u;
goto L6ec4c0;
L6ec4c0:steps+=4;
r0=LD(u32,4,(8u+r7),7259328u);
r1=LD(u32,4,(16u+r4),7259331u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7259335u);r4=p;}
{u32 t=7259296u,p=r4-4;ST(u32,4,p,7259341u,7259336u);r4=p;pc=t;goto out;}
L6ec4cd:steps+=3;
{u32 x=LD(u32,4,(80u+r6),7259341u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),7259345u);
if(cf)goto L6ec4e1;
L6ec4d5:steps+=3;
r1=LD(u32,4,(60u+r6),7259349u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7259352u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7259358u,7259353u);r4=p;pc=t;goto out;}
L6ec4de:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ec4e1:steps+=5;
ST(u32,4,(80u+r6),r5,7259361u);
ST(u32,4,(76u+r6),r3,7259364u);
ST(u8,1,(60u+r6),((r3>>0)&255u),7259367u);
{u32 x=LD(u32,4,(44u+r6),7259370u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ec4fc;
L6ec4f0:steps+=3;
r2=LD(u32,4,(24u+r6),7259376u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7259379u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7259385u,7259380u);r4=p;pc=t;goto out;}
L6ec4f9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ec4fc:steps+=5;
ST(u32,4,(44u+r6),r5,7259388u);
ST(u32,4,(40u+r6),r3,7259391u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7259394u);r4=p;}
ST(u8,1,(24u+r6),((r3>>0)&255u),7259395u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7259403u,7259398u);r4=p;pc=t;goto out;}
L6ec50b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(93u+r7),7259406u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=7259328u;goto out_flags;}goto L6ec4c0;}
L6ec515:steps+=1;
{u32 x=LD(u32,4,r4,7259413u);r4+=4;r5=x;}
L6ec516:steps+=5;
{u32 x=LD(u32,4,r4,7259414u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7259415u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7259416u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7259417u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7259418u);r4+=8;goto out;}
L6ec538:steps+=1;
{pc=LD(u32,4,r4,7259448u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ec540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7259456u:goto L6ec540;
case 7259465u:goto L6ec549;
case 7259472u:goto L6ec550;
case 7259483u:goto L6ec55b;
case 7259512u:goto L6ec578;
default:goto out_flags;}
L6ec540:steps+=3;
r1=LD(u32,4,(8u+r0),7259456u);
{u32 x=LD(u8,1,(45u+r1),7259459u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ec55b;
L6ec549:steps+=1;
r4=(0u+r4);
L6ec550:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),7259474u);
{u32 x=LD(u8,1,(45u+r1),7259477u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7259472u;goto out_flags;}goto L6ec550;}
L6ec55b:steps+=1;
{pc=LD(u32,4,r4,7259483u);r4+=4;goto out;}
L6ec578:steps+=1;
{pc=LD(u32,4,r4,7259512u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ec580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7259520u:goto L6ec580;
case 7259529u:goto L6ec589;
case 7259536u:goto L6ec590;
case 7259547u:goto L6ec59b;
case 7259576u:goto L6ec5b8;
default:goto out_flags;}
L6ec580:steps+=3;
r1=LD(u32,4,(8u+r0),7259520u);
{u32 x=LD(u8,1,(77u+r1),7259523u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ec59b;
L6ec589:steps+=1;
r4=(0u+r4);
L6ec590:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),7259538u);
{u32 x=LD(u8,1,(77u+r1),7259541u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7259536u;goto out_flags;}goto L6ec590;}
L6ec59b:steps+=1;
{pc=LD(u32,4,r4,7259547u);r4+=4;goto out;}
L6ec5b8:steps+=1;
{pc=LD(u32,4,r4,7259576u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ec5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7259600u:goto L6ec5d0;
case 7259624u:goto L6ec5e8;
case 7259656u:goto L6ec608;
default:goto out_flags;}
L6ec5d0:steps+=2;
r1=1u;
{pc=7264496u;goto out_flags;}
L6ec5e8:steps+=1;
{pc=LD(u32,4,r4,7259624u);r4+=4;goto out;}
L6ec608:steps+=1;
{pc=LD(u32,4,r4,7259656u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ec610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7259664u:goto L6ec610;
case 7259673u:goto L6ec619;
case 7259680u:goto L6ec620;
case 7259691u:goto L6ec62b;
case 7259720u:goto L6ec648;
default:goto out_flags;}
L6ec610:steps+=3;
r1=LD(u32,4,(8u+r0),7259664u);
{u32 x=LD(u8,1,(37u+r1),7259667u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ec62b;
L6ec619:steps+=1;
r4=(0u+r4);
L6ec620:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),7259682u);
{u32 x=LD(u8,1,(37u+r1),7259685u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7259680u;goto out_flags;}goto L6ec620;}
L6ec62b:steps+=1;
{pc=LD(u32,4,r4,7259691u);r4+=4;goto out;}
L6ec648:steps+=1;
{pc=LD(u32,4,r4,7259720u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ec650(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7259728u:goto L6ec650;
case 7259733u:goto L6ec655;
case 7259738u:goto L6ec65a;
case 7259747u:goto L6ec663;
case 7259759u:goto L6ec66f;
case 7259764u:goto L6ec674;
case 7259772u:goto L6ec67c;
case 7259781u:goto L6ec685;
case 7259792u:goto L6ec690;
case 7259796u:goto L6ec694;
case 7259805u:goto L6ec69d;
case 7259808u:goto L6ec6a0;
case 7259815u:goto L6ec6a7;
case 7259829u:goto L6ec6b5;
case 7259838u:goto L6ec6be;
case 7259843u:goto L6ec6c3;
case 7259846u:goto L6ec6c6;
default:goto out_flags;}
L6ec650:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7259728u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ec65a;
L6ec655:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7259738u,7259733u);r4=p;pc=t;goto out;}
L6ec65a:steps+=3;
r0=LD(u32,4,(4u+r6),7259738u);
{u32 x=LD(u8,1,(21u+r0),7259741u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ec674;
L6ec663:steps+=4;
r0=LD(u32,4,(8u+r0),7259747u);
ST(u32,4,(4u+r6),r0,7259750u);
{u32 x=LD(u8,1,(21u+r0),7259753u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ec6c6;
L6ec66f:steps+=1;
{pc=7556434u;goto out_flags;}
L6ec674:steps+=3;
r1=LD(u32,4,(0u+r0),7259764u);
{u32 x=LD(u8,1,(21u+r1),7259766u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ec694;
L6ec67c:steps+=3;
r0=LD(u32,4,(8u+r1),7259772u);
{u32 x=LD(u8,1,(21u+r0),7259775u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ec690;
L6ec685:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),7259783u);
{u32 x=LD(u8,1,(21u+r0),7259786u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7259781u;goto out_flags;}goto L6ec685;}
L6ec690:steps+=2;
ST(u32,4,(4u+r6),r1,7259792u);
{pc=LD(u32,4,r4,7259795u);r4+=4;goto out;}
L6ec694:steps+=3;
r0=LD(u32,4,(4u+r0),7259796u);
{u32 x=LD(u8,1,(21u+r0),7259799u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ec6b5;
L6ec69d:steps+=1;
r1=(0u+r1);
L6ec6a0:steps+=3;
r1=LD(u32,4,(4u+r6),7259808u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),7259811u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ec6b5;
L6ec6a7:steps+=5;
ST(u32,4,(4u+r6),r0,7259815u);
r2=r0;
r0=LD(u32,4,(4u+r2),7259820u);
{u32 x=LD(u8,1,(21u+r0),7259823u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7259808u;goto out_flags;}goto L6ec6a0;}
L6ec6b5:steps+=3;
r1=LD(u32,4,(4u+r6),7259829u);
{u32 x=LD(u8,1,(21u+r1),7259832u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ec6c3;
L6ec6be:steps+=1;
{pc=7556434u;goto out_flags;}
L6ec6c3:steps+=1;
ST(u32,4,(4u+r6),r0,7259843u);
L6ec6c6:steps+=1;
{pc=LD(u32,4,r4,7259846u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ec6d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7259856u:goto L6ec6d0;
case 7259873u:goto L6ec6e1;
case 7259884u:goto L6ec6ec;
case 7259892u:goto L6ec6f4;
case 7259903u:goto L6ec6ff;
case 7259944u:goto L6ec728;
default:goto out_flags;}
L6ec6d0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7259856u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7259857u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7259858u);r4=p;}
r7=LD(u32,4,(16u+r4),7259859u);
{u32 x=LD(u8,1,(17u+r7),7259863u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L6ec6ff;
L6ec6e1:steps+=4;
r0=LD(u32,4,(8u+r6),7259873u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7259876u);r4=p;}
r1=r3;
{u32 t=7259856u,p=r4-4;ST(u32,4,p,7259884u,7259879u);r4=p;pc=t;goto out;}
L6ec6ec:steps+=3;
r6=LD(u32,4,(0u+r6),7259884u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7259886u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7259892u,7259887u);r4=p;pc=t;goto out;}
L6ec6f4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(17u+r6),7259895u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=7259873u;goto out_flags;}goto L6ec6e1;}
L6ec6ff:steps+=4;
{u32 x=LD(u32,4,r4,7259903u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7259904u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7259905u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,7259906u);r4+=8;goto out;}
L6ec728:steps+=1;
{pc=LD(u32,4,r4,7259944u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ec730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7259952u:goto L6ec730;
case 7259973u:goto L6ec745;
case 7259984u:goto L6ec750;
case 7259997u:goto L6ec75d;
case 7260005u:goto L6ec765;
case 7260014u:goto L6ec76e;
case 7260017u:goto L6ec771;
case 7260032u:goto L6ec780;
case 7260041u:goto L6ec789;
case 7260044u:goto L6ec78c;
case 7260059u:goto L6ec79b;
case 7260069u:goto L6ec7a5;
case 7260070u:goto L6ec7a6;
default:goto out_flags;}
L6ec730:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7259952u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7259953u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7259954u);r4=p;}
r6=LD(u32,4,(16u+r4),7259955u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(97u+r6),7259961u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7259964u);r4=p;}
ST(u32,4,(12u+r4),r1,7259965u);
r7=r6;
if(!zf)goto L6ec7a6;
L6ec745:steps+=3;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7259973u);r4=p;}
r5=15u;
goto L6ec750;
L6ec750:steps+=4;
r0=LD(u32,4,(8u+r7),7259984u);
r1=LD(u32,4,(16u+r4),7259987u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7259991u);r4=p;}
{u32 t=7259952u,p=r4-4;ST(u32,4,p,7259997u,7259992u);r4=p;pc=t;goto out;}
L6ec75d:steps+=3;
{u32 x=LD(u32,4,(72u+r6),7259997u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(0u+r7),7260001u);
if(cf)goto L6ec771;
L6ec765:steps+=3;
r1=LD(u32,4,(52u+r6),7260005u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7260008u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7260014u,7260009u);r4=p;pc=t;goto out;}
L6ec76e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ec771:steps+=5;
ST(u32,4,(72u+r6),r5,7260017u);
ST(u32,4,(68u+r6),r3,7260020u);
ST(u8,1,(52u+r6),((r3>>0)&255u),7260023u);
{u32 x=LD(u32,4,(40u+r6),7260026u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ec78c;
L6ec780:steps+=3;
r2=LD(u32,4,(20u+r6),7260032u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7260035u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7260041u,7260036u);r4=p;pc=t;goto out;}
L6ec789:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ec78c:steps+=5;
ST(u32,4,(40u+r6),r5,7260044u);
ST(u32,4,(36u+r6),r3,7260047u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7260050u);r4=p;}
ST(u8,1,(20u+r6),((r3>>0)&255u),7260051u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7260059u,7260054u);r4=p;pc=t;goto out;}
L6ec79b:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(97u+r7),7260062u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=r7;
if(zf){if(steps>=X->end){pc=7259984u;goto out_flags;}goto L6ec750;}
L6ec7a5:steps+=1;
{u32 x=LD(u32,4,r4,7260069u);r4+=4;r5=x;}
L6ec7a6:steps+=5;
{u32 x=LD(u32,4,r4,7260070u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7260071u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7260072u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,7260073u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7260074u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ec7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7260080u:goto L6ec7b0;
case 7260089u:goto L6ec7b9;
case 7260096u:goto L6ec7c0;
case 7260107u:goto L6ec7cb;
default:goto out_flags;}
L6ec7b0:steps+=3;
r1=LD(u32,4,(8u+r0),7260080u);
{u32 x=LD(u8,1,(97u+r1),7260083u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ec7cb;
L6ec7b9:steps+=1;
r4=(0u+r4);
L6ec7c0:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),7260098u);
{u32 x=LD(u8,1,(97u+r1),7260101u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7260096u;goto out_flags;}goto L6ec7c0;}
L6ec7cb:steps+=1;
{pc=LD(u32,4,r4,7260107u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ec7e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7260128u:goto L6ec7e0;
default:goto out_flags;}
L6ec7e0:steps+=2;
r0=53687091u;
{pc=LD(u32,4,r4,7260133u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ec7f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7260144u:goto L6ec7f0;
case 7260184u:goto L6ec818;
default:goto out_flags;}
L6ec7f0:steps+=2;
r1=1u;
{pc=7264720u;goto out_flags;}
L6ec818:steps+=1;
{pc=LD(u32,4,r4,7260184u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ec820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7260192u:goto L6ec820;
case 7260197u:goto L6ec825;
case 7260202u:goto L6ec82a;
case 7260211u:goto L6ec833;
case 7260223u:goto L6ec83f;
case 7260228u:goto L6ec844;
case 7260236u:goto L6ec84c;
case 7260245u:goto L6ec855;
case 7260256u:goto L6ec860;
case 7260260u:goto L6ec864;
case 7260269u:goto L6ec86d;
case 7260272u:goto L6ec870;
case 7260279u:goto L6ec877;
case 7260293u:goto L6ec885;
case 7260302u:goto L6ec88e;
case 7260307u:goto L6ec893;
case 7260310u:goto L6ec896;
case 7260330u:goto L6ec8aa;
case 7260358u:goto L6ec8c6;
case 7260363u:goto L6ec8cb;
case 7260368u:goto L6ec8d0;
case 7260394u:goto L6ec8ea;
case 7260415u:goto L6ec8ff;
case 7260420u:goto L6ec904;
case 7260425u:goto L6ec909;
case 7260458u:goto L6ec92a;
case 7260479u:goto L6ec93f;
case 7260484u:goto L6ec944;
case 7260489u:goto L6ec949;
case 7260522u:goto L6ec96a;
case 7260545u:goto L6ec981;
case 7260550u:goto L6ec986;
case 7260555u:goto L6ec98b;
case 7260586u:goto L6ec9aa;
case 7260607u:goto L6ec9bf;
case 7260612u:goto L6ec9c4;
case 7260617u:goto L6ec9c9;
default:goto out_flags;}
L6ec820:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7260192u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ec82a;
L6ec825:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7260202u,7260197u);r4=p;pc=t;goto out;}
L6ec82a:steps+=3;
r0=LD(u32,4,(4u+r6),7260202u);
{u32 x=LD(u8,1,(97u+r0),7260205u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ec844;
L6ec833:steps+=4;
r0=LD(u32,4,(8u+r0),7260211u);
ST(u32,4,(4u+r6),r0,7260214u);
{u32 x=LD(u8,1,(97u+r0),7260217u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ec896;
L6ec83f:steps+=1;
{pc=7556434u;goto out_flags;}
L6ec844:steps+=3;
r1=LD(u32,4,(0u+r0),7260228u);
{u32 x=LD(u8,1,(97u+r1),7260230u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ec864;
L6ec84c:steps+=3;
r0=LD(u32,4,(8u+r1),7260236u);
{u32 x=LD(u8,1,(97u+r0),7260239u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ec860;
L6ec855:steps+=4;
r1=r0;
r0=LD(u32,4,(8u+r1),7260247u);
{u32 x=LD(u8,1,(97u+r0),7260250u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7260245u;goto out_flags;}goto L6ec855;}
L6ec860:steps+=2;
ST(u32,4,(4u+r6),r1,7260256u);
{pc=LD(u32,4,r4,7260259u);r4+=4;goto out;}
L6ec864:steps+=3;
r0=LD(u32,4,(4u+r0),7260260u);
{u32 x=LD(u8,1,(97u+r0),7260263u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ec885;
L6ec86d:steps+=1;
r1=(0u+r1);
L6ec870:steps+=3;
r1=LD(u32,4,(4u+r6),7260272u);
{u32 x=r1,y=(LD(u32,4,(0u+r0),7260275u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ec885;
L6ec877:steps+=5;
ST(u32,4,(4u+r6),r0,7260279u);
r2=r0;
r0=LD(u32,4,(4u+r2),7260284u);
{u32 x=LD(u8,1,(97u+r0),7260287u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=7260272u;goto out_flags;}goto L6ec870;}
L6ec885:steps+=3;
r1=LD(u32,4,(4u+r6),7260293u);
{u32 x=LD(u8,1,(97u+r1),7260296u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ec893;
L6ec88e:steps+=1;
{pc=7556434u;goto out_flags;}
L6ec893:steps+=1;
ST(u32,4,(4u+r6),r0,7260307u);
L6ec896:steps+=1;
{pc=LD(u32,4,r4,7260310u);r4+=4;goto out;}
L6ec8aa:steps+=11;
r0=LD(u32,4,(4u+r7),7260330u);
r1=LD(u32,4,(0u+r7),7260333u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7260335u);r4=p;}
r6=(0u+(r3<<3));
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7260353u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6ec8cb;
L6ec8c6:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),7260358u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ec8d0;
L6ec8cb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7260368u,7260363u);r4=p;pc=t;goto out;}
L6ec8d0:steps+=4;
{u32 x=LD(u32,4,(4u+r7),7260368u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,7260368u);}
r0=r7;
{u32 x=LD(u32,4,r4,7260373u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7260374u);r4+=4;goto out;}
L6ec8ea:steps+=9;
r0=LD(u32,4,(4u+r6),7260394u);
r1=LD(u32,4,(0u+r6),7260397u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7260399u);r4=p;}
r7=LD(u32,4,(8u+r4),7260400u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7260410u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6ec904;
L6ec8ff:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),7260415u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ec909;
L6ec904:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7260425u,7260420u);r4=p;pc=t;goto out;}
L6ec909:steps+=4;
{u32 x=LD(u32,4,(4u+r6),7260425u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7260425u);}
r0=r6;
{u32 x=LD(u32,4,r4,7260430u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7260431u);r4+=8;goto out;}
L6ec92a:steps+=9;
r0=LD(u32,4,(4u+r6),7260458u);
r1=LD(u32,4,(0u+r6),7260461u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7260463u);r4=p;}
r7=LD(u32,4,(8u+r4),7260464u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7260474u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6ec944;
L6ec93f:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),7260479u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ec949;
L6ec944:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7260489u,7260484u);r4=p;pc=t;goto out;}
L6ec949:steps+=4;
{u32 x=LD(u32,4,(4u+r6),7260489u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7260489u);}
r0=r6;
{u32 x=LD(u32,4,r4,7260494u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7260495u);r4+=8;goto out;}
L6ec96a:steps+=8;
r0=LD(u32,4,(4u+r7),7260522u);
r1=LD(u32,4,(0u+r7),7260525u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7260527u);r4=p;}
r6=LD(u32,4,(8u+r4),7260528u);
{i64 p=(i64)(i32)(r6)*(i64)(i32)(152u);cf=of=p!=(i64)(i32)p;r6=(u32)p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7260540u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6ec986;
L6ec981:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),7260545u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ec98b;
L6ec986:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7260555u,7260550u);r4=p;pc=t;goto out;}
L6ec98b:steps+=4;
{u32 x=LD(u32,4,(4u+r7),7260555u),y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r7),z,7260555u);}
r0=r7;
{u32 x=LD(u32,4,r4,7260560u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7260561u);r4+=8;goto out;}
L6ec9aa:steps+=9;
r0=LD(u32,4,(4u+r6),7260586u);
r1=LD(u32,4,(0u+r6),7260589u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7260591u);r4=p;}
r7=LD(u32,4,(8u+r4),7260592u);
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),7260602u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L6ec9c4;
L6ec9bf:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r1),7260607u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ec9c9;
L6ec9c4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7260617u,7260612u);r4=p;pc=t;goto out;}
L6ec9c9:steps+=4;
{u32 x=LD(u32,4,(4u+r6),7260617u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(4u+r6),z,7260617u);}
r0=r6;
{u32 x=LD(u32,4,r4,7260622u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7260623u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ec9e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7260640u:goto L6ec9e0;
default:goto out_flags;}
L6ec9e0:steps+=13;
ST(u32,4,(0u+r0),r2,7260640u);
r2=LD(u32,4,(4u+r4),7260642u);
ST(u32,4,(4u+r0),r2,7260646u);
r2=LD(u32,4,(8u+r4),7260649u);
ST(u32,4,(8u+r0),r2,7260653u);
r2=LD(u32,4,(0u+r1),7260656u);
ST(u32,4,(12u+r0),r2,7260658u);
r1=LD(u32,4,(4u+r1),7260661u);
ST(u32,4,(16u+r0),r1,7260664u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(20u+r0),((r1>>0)&255u),7260669u);
ST(u8,1,(21u+r0),((r1>>0)&255u),7260672u);
{pc=LD(u32,4,r4,7260675u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eca40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7260736u:goto L6eca40;
case 7260804u:goto L6eca84;
case 7260838u:goto L6ecaa6;
default:goto out_flags;}
L6eca40:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7260736u);r4=p;}
{u32 x=7798552u,p=r4-4;ST(u32,4,p,x,7260738u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7260743u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7260749u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7260750u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7260751u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7260752u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7260753u);r4=p;}
r0=LD(u32,4,(8474856u),7260754u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7260761u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,7260766u);
r7=r1;
r6=LD(u32,4,(36u+r4),7260774u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7260780u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7260782u);r4=p;}
ST(u32,4,(24u+r6),15u,7260783u);
ST(u32,4,(20u+r6),r3,7260790u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7260793u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),7260796u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7260804u,7260799u);r4=p;pc=t;goto out;}
L6eca84:steps+=11;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7260804u);r4=p;}
ST(u32,4,(32u+r4),r3,7260806u);
r5=(32u+r7);
r7=(32u+r6);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7260816u);r4=p;}
ST(u32,4,(24u+r7),15u,7260817u);
ST(u32,4,(20u+r7),r3,7260824u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7260827u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),((r3>>0)&255u),7260830u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7260838u,7260833u);r4=p;pc=t;goto out;}
L6ecaa6:steps+=20;
r2=LD(u32,4,(32u+r5),7260838u);
r0=(32u+r5);
r1=(32u+r7);
ST(u32,4,(0u+r1),r2,7260847u);
r2=LD(u32,4,(4u+r0),7260849u);
ST(u32,4,(4u+r1),r2,7260852u);
r2=LD(u32,4,(8u+r0),7260855u);
ST(u32,4,(8u+r1),r2,7260858u);
r0=LD(u32,4,(12u+r0),7260861u);
ST(u32,4,(12u+r1),r0,7260864u);
r0=r6;
r1=LD(u32,4,(20u+r4),7260869u);
ST(u32,4,(0u+X->fs),r1,7260873u);
{u32 x=LD(u32,4,r4,7260880u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7260881u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7260882u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7260883u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,7260884u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7260888u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ecb80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7261056u:goto L6ecb80;
case 7261073u:goto L6ecb91;
case 7261077u:goto L6ecb95;
case 7261084u:goto L6ecb9c;
case 7261088u:goto L6ecba0;
case 7261093u:goto L6ecba5;
case 7261098u:goto L6ecbaa;
default:goto out_flags;}
L6ecb80:steps+=7;
r1=LD(u32,4,(16u+r4),7261056u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7261060u);r4=p;}
r6=LD(u32,4,(12u+r4),7261061u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7261065u);r4=p;}
r7=LD(u32,4,(12u+r4),7261066u);
r0=r7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7261072u);r4=p;}
L6ecb91:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ecba0;
L6ecb95:steps+=3;
r5=LD(u32,4,(8u+r6),7261077u);
{u32 x=r5,y=(LD(u32,4,(0u+r2),7261080u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ecba0;
L6ecb9c:steps+=2;
r6=LD(u32,4,(0u+r6),7261084u);
{if(steps>=X->end){pc=7261073u;goto out_flags;}goto L6ecb91;}
L6ecba0:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,7261090u);r4+=4;r5=x;}
if(zf)goto L6ecbaa;
L6ecba5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7261098u,7261093u);r4=p;pc=t;goto out;}
L6ecbaa:steps+=6;
ST(u32,4,(0u+r3),r7,7261098u);
{u32 x=LD(u32,4,r4,7261100u);r4+=4;r7=x;}
ST(u32,4,(4u+r3),r6,7261101u);
r0=r3;
{u32 x=LD(u32,4,r4,7261106u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7261107u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ecbc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7261120u:goto L6ecbc0;
case 7261152u:goto L6ecbe0;
default:goto out_flags;}
L6ecbc0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7261120u);r4=p;}
r1=LD(u32,4,(8u+r4),7261121u);
r2=LD(u32,4,(24u+r4),7261125u);
ST(u8,1,(0u+r4),0u,7261129u);
r0=LD(u32,4,(0u+r4),7261133u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7261136u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7261137u);r4=p;}
r1=LD(u32,4,(24u+r4),7261138u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7261142u);r4=p;}
r2=LD(u32,4,(20u+r4),7261143u);
{u32 t=4236000u,p=r4-4;ST(u32,4,p,7261152u,7261147u);r4=p;pc=t;goto out;}
L6ecbe0:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7261155u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ecbf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7261168u:goto L6ecbf0;
case 7261197u:goto L6ecc0d;
default:goto out_flags;}
L6ecbf0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7261168u);r4=p;}
r1=LD(u32,4,(16u+r4),7261169u);
ST(u8,1,(0u+r4),0u,7261173u);
r0=LD(u32,4,(0u+r4),7261177u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7261180u);r4=p;}
r0=LD(u32,4,(24u+r4),7261181u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7261185u);r4=p;}
r1=LD(u32,4,(20u+r4),7261186u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7261190u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7261191u);r4=p;}
{u32 t=7268240u,p=r4-4;ST(u32,4,p,7261197u,7261192u);r4=p;pc=t;goto out;}
L6ecc0d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7261200u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ecc20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7261216u:goto L6ecc20;
case 7261244u:goto L6ecc3c;
case 7261322u:goto L6ecc8a;
case 7261424u:goto L6eccf0;
case 7261445u:goto L6ecd05;
case 7261459u:goto L6ecd13;
case 7261460u:goto L6ecd14;
case 7261522u:goto L6ecd52;
case 7261584u:goto L6ecd90;
case 7261605u:goto L6ecda5;
case 7261619u:goto L6ecdb3;
case 7261620u:goto L6ecdb4;
default:goto out_flags;}
L6ecc20:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7261216u);r4=p;}
ST(u8,1,(0u+r4),0u,7261217u);
r0=LD(u32,4,(0u+r4),7261221u);
r1=LD(u32,4,(0u+r4),7261224u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7261227u);r4=p;}
r0=LD(u32,4,(12u+r4),7261228u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7261232u);r4=p;}
r1=LD(u32,4,(20u+r4),7261233u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7261237u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7261238u);r4=p;}
{u32 t=7265552u,p=r4-4;ST(u32,4,p,7261244u,7261239u);r4=p;pc=t;goto out;}
L6ecc3c:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7261247u);r4+=4;goto out;}
L6ecc8a:steps+=1;
{pc=LD(u32,4,r4,7261322u);r4+=4;goto out;}
L6eccf0:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7261426u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7261427u);r4+=4;goto out;}
L6ecd05:steps+=6;
r6=LD(u32,4,(0u+r2),7261445u);
ST(u32,4,(0u+r1),r6,7261447u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7261445u;goto out_flags;}goto L6ecd05;}
L6ecd13:steps+=1;
{u32 x=LD(u32,4,r4,7261459u);r4+=4;r6=x;}
L6ecd14:steps+=1;
{pc=LD(u32,4,r4,7261460u);r4+=4;goto out;}
L6ecd52:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,7261524u);
ST(u32,4,(32u+r6),r0,7261531u);
ST(u8,1,(16u+r6),((r0>>0)&255u),7261534u);
{pc=LD(u32,4,r4,7261537u);r4+=4;goto out;}
L6ecd90:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7261586u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7261587u);r4+=4;goto out;}
L6ecda5:steps+=6;
r6=LD(u32,4,(0u+r2),7261605u);
ST(u32,4,(0u+r1),r6,7261607u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7261605u;goto out_flags;}goto L6ecda5;}
L6ecdb3:steps+=1;
{u32 x=LD(u32,4,r4,7261619u);r4+=4;r6=x;}
L6ecdb4:steps+=1;
{pc=LD(u32,4,r4,7261620u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ecdc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7261632u:goto L6ecdc0;
case 7261665u:goto L6ecde1;
case 7261749u:goto L6ece35;
case 7261763u:goto L6ece43;
case 7261764u:goto L6ece44;
default:goto out_flags;}
L6ecdc0:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7261632u);r4=p;}
r1=LD(u32,4,(8u+r4),7261633u);
r2=LD(u32,4,(8u+r4),7261637u);
ST(u8,1,(0u+r4),0u,7261641u);
r0=LD(u32,4,(0u+r4),7261645u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7261648u);r4=p;}
r0=LD(u32,4,(16u+r4),7261649u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7261653u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7261654u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7261655u);r4=p;}
r0=LD(u32,4,(24u+r4),7261656u);
{u32 t=7266560u,p=r4-4;ST(u32,4,p,7261665u,7261660u);r4=p;pc=t;goto out;}
L6ecde1:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7261668u);r4+=4;goto out;}
L6ece35:steps+=6;
r6=LD(u32,4,(0u+r2),7261749u);
ST(u32,4,(0u+r1),r6,7261751u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7261749u;goto out_flags;}goto L6ece35;}
L6ece43:steps+=1;
{u32 x=LD(u32,4,r4,7261763u);r4+=4;r6=x;}
L6ece44:steps+=1;
{pc=LD(u32,4,r4,7261764u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ece70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7261808u:goto L6ece70;
case 7261837u:goto L6ece8d;
default:goto out_flags;}
L6ece70:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7261808u);r4=p;}
r1=LD(u32,4,(12u+r4),7261809u);
ST(u8,1,(0u+r4),0u,7261813u);
r0=LD(u32,4,(0u+r4),7261817u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7261820u);r4=p;}
r0=LD(u32,4,(16u+r4),7261821u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7261825u);r4=p;}
r1=LD(u32,4,(16u+r4),7261826u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7261830u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7261831u);r4=p;}
{u32 t=7269936u,p=r4-4;ST(u32,4,p,7261837u,7261832u);r4=p;pc=t;goto out;}
L6ece8d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7261840u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eceb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7261872u:goto L6eceb0;
case 7261904u:goto L6eced0;
default:goto out_flags;}
L6eceb0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7261872u);r4=p;}
r1=LD(u32,4,(12u+r4),7261873u);
r2=LD(u32,4,(12u+r4),7261877u);
ST(u8,1,(0u+r4),0u,7261881u);
r0=LD(u32,4,(0u+r4),7261885u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7261888u);r4=p;}
r0=LD(u32,4,(16u+r4),7261889u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7261893u);r4=p;}
r1=LD(u32,4,(16u+r4),7261894u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7261898u);r4=p;}
{u32 t=7268656u,p=r4-4;ST(u32,4,p,7261904u,7261899u);r4=p;pc=t;goto out;}
L6eced0:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7261907u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ecee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7261920u:goto L6ecee0;
case 7261935u:goto L6eceef;
case 7261956u:goto L6ecf04;
case 7261979u:goto L6ecf1b;
case 7262000u:goto L6ecf30;
default:goto out_flags;}
L6ecee0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7261925u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7261925u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ecf1b;
L6eceef:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7261938u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7261943u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7261956u,7261951u);r4=p;pc=t;goto out;}
L6ecf04:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7261956u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7261965u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7261966u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7261979u,7261974u);r4=p;pc=t;goto out;}
L6ecf1b:steps+=7;
r2=(0u+(r1<<3));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7261994u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7262000u,7261995u);r4=p;pc=t;goto out;}
L6ecf30:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7262006u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ecf50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7262032u:goto L6ecf50;
case 7262047u:goto L6ecf5f;
case 7262068u:goto L6ecf74;
case 7262091u:goto L6ecf8b;
case 7262106u:goto L6ecf9a;
case 7262136u:goto L6ecfb8;
default:goto out_flags;}
L6ecf50:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7262037u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7262037u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ecf8b;
L6ecf5f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7262050u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7262055u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7262068u,7262063u);r4=p;pc=t;goto out;}
L6ecf74:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7262068u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7262077u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7262078u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7262091u,7262086u);r4=p;pc=t;goto out;}
L6ecf8b:steps+=6;
r2=(0u+r1+(r1<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7262100u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7262106u,7262101u);r4=p;pc=t;goto out;}
L6ecf9a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7262112u);r4+=4;goto out;}
L6ecfb8:steps+=1;
{pc=LD(u32,4,r4,7262136u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ecfe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7262176u:goto L6ecfe0;
case 7262191u:goto L6ecfef;
case 7262212u:goto L6ed004;
case 7262235u:goto L6ed01b;
case 7262248u:goto L6ed028;
default:goto out_flags;}
L6ecfe0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7262181u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7262181u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ed01b;
L6ecfef:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7262194u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7262199u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7262212u,7262207u);r4=p;pc=t;goto out;}
L6ed004:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7262212u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7262221u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7262222u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7262235u,7262230u);r4=p;pc=t;goto out;}
L6ed01b:steps+=3;
r2=(0u+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7262242u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7262248u,7262243u);r4=p;pc=t;goto out;}
L6ed028:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7262254u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ed030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7262256u:goto L6ed030;
case 7262271u:goto L6ed03f;
case 7262292u:goto L6ed054;
case 7262315u:goto L6ed06b;
case 7262328u:goto L6ed078;
case 7262344u:goto L6ed088;
default:goto out_flags;}
L6ed030:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7262261u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7262261u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ed06b;
L6ed03f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7262274u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7262279u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7262292u,7262287u);r4=p;pc=t;goto out;}
L6ed054:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7262292u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7262301u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7262302u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7262315u,7262310u);r4=p;pc=t;goto out;}
L6ed06b:steps+=5;
r2=(0u+r1+(r1<<1));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7262322u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7262328u,7262323u);r4=p;pc=t;goto out;}
L6ed078:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7262334u);r4+=4;goto out;}
L6ed088:steps+=1;
{pc=LD(u32,4,r4,7262344u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ed0c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7262400u:goto L6ed0c0;
case 7262418u:goto L6ed0d2;
case 7262427u:goto L6ed0db;
case 7262430u:goto L6ed0de;
case 7262454u:goto L6ed0f6;
case 7262463u:goto L6ed0ff;
default:goto out_flags;}
L6ed0c0:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7262412u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L6ed0de;
L6ed0d2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7262418u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7262419u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7262420u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7262421u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7262427u,7262422u);r4=p;pc=t;goto out;}
L6ed0db:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ed0de:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7262432u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7262433u);r4+=4;goto out;}
L6ed0f6:steps+=4;
ST(u32,4,(0u+r0),r2,7262454u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7262454u;goto out_flags;}goto L6ed0f6;}
L6ed0ff:steps+=1;
{pc=LD(u32,4,r4,7262463u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ed100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7262464u:goto L6ed100;
case 7262485u:goto L6ed115;
case 7262494u:goto L6ed11e;
case 7262497u:goto L6ed121;
default:goto out_flags;}
L6ed100:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+(r0<<2));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7262480u);r4=p;}
r6=r1;
if(((sf^of)|zf))goto L6ed121;
L6ed115:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7262485u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7262486u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7262487u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7262488u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7262494u,7262489u);r4=p;pc=t;goto out;}
L6ed11e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ed121:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7262499u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7262500u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ed130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7262512u:goto L6ed130;
case 7262527u:goto L6ed13f;
case 7262548u:goto L6ed154;
case 7262571u:goto L6ed16b;
case 7262584u:goto L6ed178;
case 7262705u:goto L6ed1f1;
default:goto out_flags;}
L6ed130:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7262517u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7262517u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ed16b;
L6ed13f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7262530u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7262535u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7262548u,7262543u);r4=p;pc=t;goto out;}
L6ed154:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7262548u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7262557u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7262558u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7262571u,7262566u);r4=p;pc=t;goto out;}
L6ed16b:steps+=3;
r2=(0u+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7262578u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7262584u,7262579u);r4=p;pc=t;goto out;}
L6ed178:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7262590u);r4+=4;goto out;}
L6ed1f1:steps+=5;
ST(u32,4,(20u+r6),0u,7262705u);
ST(u32,4,(24u+r6),0u,7262712u);
ST(u32,4,(28u+r6),0u,7262719u);
{u32 x=LD(u32,4,r4,7262726u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7262727u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ed230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7262768u:goto L6ed230;
case 7262786u:goto L6ed242;
case 7262795u:goto L6ed24b;
case 7262798u:goto L6ed24e;
case 7262822u:goto L6ed266;
case 7262831u:goto L6ed26f;
default:goto out_flags;}
L6ed230:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7262780u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L6ed24e;
L6ed242:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7262786u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7262787u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7262788u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7262789u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7262795u,7262790u);r4=p;pc=t;goto out;}
L6ed24b:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ed24e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7262800u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7262801u);r4+=4;goto out;}
L6ed266:steps+=4;
ST(u32,4,(0u+r0),r2,7262822u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7262822u;goto out_flags;}goto L6ed266;}
L6ed26f:steps+=1;
{pc=LD(u32,4,r4,7262831u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ed270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7262832u:goto L6ed270;
case 7262853u:goto L6ed285;
case 7262862u:goto L6ed28e;
case 7262865u:goto L6ed291;
default:goto out_flags;}
L6ed270:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+(r0<<2));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7262848u);r4=p;}
r6=r1;
if(((sf^of)|zf))goto L6ed291;
L6ed285:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7262853u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7262854u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7262855u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7262856u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7262862u,7262857u);r4=p;pc=t;goto out;}
L6ed28e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ed291:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7262867u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7262868u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ed2a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7262880u:goto L6ed2a0;
case 7262895u:goto L6ed2af;
case 7262916u:goto L6ed2c4;
case 7262939u:goto L6ed2db;
case 7262952u:goto L6ed2e8;
default:goto out_flags;}
L6ed2a0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7262885u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7262885u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ed2db;
L6ed2af:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7262898u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7262903u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7262916u,7262911u);r4=p;pc=t;goto out;}
L6ed2c4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7262916u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7262925u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7262926u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7262939u,7262934u);r4=p;pc=t;goto out;}
L6ed2db:steps+=3;
r2=(0u+(r1<<2));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7262946u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7262952u,7262947u);r4=p;pc=t;goto out;}
L6ed2e8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7262958u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ed300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7262976u:goto L6ed300;
case 7262999u:goto L6ed317;
default:goto out_flags;}
L6ed300:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7262976u);r4=p;}
r1=LD(u32,4,(8u+r4),7262977u);
ST(u8,1,(0u+r4),0u,7262981u);
r0=LD(u32,4,(0u+r4),7262985u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7262988u);r4=p;}
r0=LD(u32,4,(12u+r4),7262989u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7262993u);r4=p;}
{u32 t=7270160u,p=r4-4;ST(u32,4,p,7262999u,7262994u);r4=p;pc=t;goto out;}
L6ed317:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7263002u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ed320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7263008u:goto L6ed320;
case 7263012u:goto L6ed324;
case 7263014u:goto L6ed326;
case 7263034u:goto L6ed33a;
case 7263036u:goto L6ed33c;
default:goto out_flags;}
L6ed320:steps+=2;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ed33c;
L6ed324:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7263012u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7263013u);r4=p;}
L6ed326:steps+=7;
r7=r0;
{u32 x=r0,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=38u;
r6=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7263030u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7263030u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=7263014u;goto out_flags;}goto L6ed326;}
L6ed33a:steps+=2;
{u32 x=LD(u32,4,r4,7263034u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7263035u);r4+=4;r6=x;}
L6ed33c:steps+=1;
{pc=LD(u32,4,r4,7263036u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ed340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7263040u:goto L6ed340;
case 7263073u:goto L6ed361;
default:goto out_flags;}
L6ed340:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7263040u);r4=p;}
r1=LD(u32,4,(12u+r4),7263041u);
r2=LD(u32,4,(12u+r4),7263045u);
ST(u8,1,(0u+r4),0u,7263049u);
r0=LD(u32,4,(0u+r4),7263053u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7263056u);r4=p;}
r0=LD(u32,4,(16u+r4),7263057u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7263061u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7263062u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7263063u);r4=p;}
r0=LD(u32,4,(24u+r4),7263064u);
{u32 t=7268944u,p=r4-4;ST(u32,4,p,7263073u,7263068u);r4=p;pc=t;goto out;}
L6ed361:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7263076u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ed370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7263088u:goto L6ed370;
case 7263105u:goto L6ed381;
case 7263126u:goto L6ed396;
case 7263149u:goto L6ed3ad;
case 7263161u:goto L6ed3b9;
default:goto out_flags;}
L6ed370:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7263093u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7263093u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ed3ad;
L6ed381:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7263108u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7263113u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7263126u,7263121u);r4=p;pc=t;goto out;}
L6ed396:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7263126u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7263135u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7263136u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7263149u,7263144u);r4=p;pc=t;goto out;}
L6ed3ad:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(152u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7263155u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7263161u,7263156u);r4=p;pc=t;goto out;}
L6ed3b9:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7263167u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ed3e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7263200u:goto L6ed3e0;
case 7263218u:goto L6ed3f2;
case 7263227u:goto L6ed3fb;
case 7263230u:goto L6ed3fe;
case 7263254u:goto L6ed416;
case 7263263u:goto L6ed41f;
default:goto out_flags;}
L6ed3e0:steps+=6;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r0=(0u+(r0<<2));
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7263212u);r4=p;}
r6=(0u+r0+(r1<<0));
if(zf)goto L6ed3fe;
L6ed3f2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7263218u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7263219u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7263220u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7263221u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7263227u,7263222u);r4=p;pc=t;goto out;}
L6ed3fb:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ed3fe:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7263232u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7263233u);r4+=4;goto out;}
L6ed416:steps+=4;
ST(u32,4,(0u+r0),r2,7263254u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7263254u;goto out_flags;}goto L6ed416;}
L6ed41f:steps+=1;
{pc=LD(u32,4,r4,7263263u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ed420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7263264u:goto L6ed420;
case 7263285u:goto L6ed435;
case 7263294u:goto L6ed43e;
case 7263297u:goto L6ed441;
default:goto out_flags;}
L6ed420:steps+=8;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=(0u+(r0<<2));
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7263280u);r4=p;}
r6=r1;
if(((sf^of)|zf))goto L6ed441;
L6ed435:steps+=5;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7263285u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7263286u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7263287u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7263288u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,7263294u,7263289u);r4=p;pc=t;goto out;}
L6ed43e:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ed441:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7263299u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7263300u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ed460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7263328u:goto L6ed460;
case 7263343u:goto L6ed46f;
case 7263364u:goto L6ed484;
case 7263387u:goto L6ed49b;
case 7263408u:goto L6ed4b0;
case 7263494u:goto L6ed506;
case 7263528u:goto L6ed528;
default:goto out_flags;}
L6ed460:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7263333u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7263333u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ed49b;
L6ed46f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7263346u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7263351u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7263364u,7263359u);r4=p;pc=t;goto out;}
L6ed484:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7263364u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7263373u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7263374u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7263387u,7263382u);r4=p;pc=t;goto out;}
L6ed49b:steps+=7;
r2=(0u+(r1<<3));
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7263402u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7263408u,7263403u);r4=p;pc=t;goto out;}
L6ed4b0:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7263414u);r4+=4;goto out;}
L6ed506:steps+=1;
{pc=LD(u32,4,r4,7263494u);r4+=4;goto out;}
L6ed528:steps+=1;
{pc=LD(u32,4,r4,7263528u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ed540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7263552u:goto L6ed540;
case 7263567u:goto L6ed54f;
case 7263588u:goto L6ed564;
case 7263611u:goto L6ed57b;
case 7263630u:goto L6ed58e;
default:goto out_flags;}
L6ed540:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7263557u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7263557u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(120u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ed57b;
L6ed54f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7263570u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7263575u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7263588u,7263583u);r4=p;pc=t;goto out;}
L6ed564:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7263588u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7263597u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7263598u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7263611u,7263606u);r4=p;pc=t;goto out;}
L6ed57b:steps+=8;
r2=r1;
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7263624u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7263630u,7263625u);r4=p;pc=t;goto out;}
L6ed58e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7263636u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ed5b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7263664u:goto L6ed5b0;
case 7263679u:goto L6ed5bf;
case 7263700u:goto L6ed5d4;
case 7263723u:goto L6ed5eb;
case 7263735u:goto L6ed5f7;
default:goto out_flags;}
L6ed5b0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7263669u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7263669u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(96u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ed5eb;
L6ed5bf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7263682u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7263687u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7263700u,7263695u);r4=p;pc=t;goto out;}
L6ed5d4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7263700u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7263709u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7263710u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7263723u,7263718u);r4=p;pc=t;goto out;}
L6ed5eb:steps+=4;
r2=(0u+r1+(r1<<1));
{u32 k=(5u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7263729u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7263735u,7263730u);r4=p;pc=t;goto out;}
L6ed5f7:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7263741u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ed610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7263760u:goto L6ed610;
case 7263775u:goto L6ed61f;
case 7263796u:goto L6ed634;
case 7263819u:goto L6ed64b;
case 7263831u:goto L6ed657;
default:goto out_flags;}
L6ed610:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7263765u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7263765u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ed64b;
L6ed61f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7263778u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7263783u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7263796u,7263791u);r4=p;pc=t;goto out;}
L6ed634:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7263796u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7263805u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7263806u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7263819u,7263814u);r4=p;pc=t;goto out;}
L6ed64b:steps+=4;
r2=(0u+r1+(r1<<1));
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7263825u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7263831u,7263826u);r4=p;pc=t;goto out;}
L6ed657:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7263837u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ed670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7263856u:goto L6ed670;
case 7263871u:goto L6ed67f;
case 7263892u:goto L6ed694;
case 7263915u:goto L6ed6ab;
case 7263927u:goto L6ed6b7;
default:goto out_flags;}
L6ed670:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7263861u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7263861u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(80u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ed6ab;
L6ed67f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7263874u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7263879u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7263892u,7263887u);r4=p;pc=t;goto out;}
L6ed694:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7263892u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7263901u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7263902u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7263915u,7263910u);r4=p;pc=t;goto out;}
L6ed6ab:steps+=4;
r2=(0u+r1+(r1<<2));
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7263921u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7263927u,7263922u);r4=p;pc=t;goto out;}
L6ed6b7:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7263933u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ed6e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7263968u:goto L6ed6e0;
case 7263983u:goto L6ed6ef;
case 7264004u:goto L6ed704;
case 7264027u:goto L6ed71b;
case 7264039u:goto L6ed727;
default:goto out_flags;}
L6ed6e0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7263973u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7263973u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ed71b;
L6ed6ef:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7263986u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7263991u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7264004u,7263999u);r4=p;pc=t;goto out;}
L6ed704:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7264004u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7264013u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7264014u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7264027u,7264022u);r4=p;pc=t;goto out;}
L6ed71b:steps+=4;
r2=(0u+r1+(r1<<1));
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7264033u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7264039u,7264034u);r4=p;pc=t;goto out;}
L6ed727:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7264045u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ed740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7264064u:goto L6ed740;
case 7264079u:goto L6ed74f;
case 7264100u:goto L6ed764;
case 7264123u:goto L6ed77b;
case 7264138u:goto L6ed78a;
default:goto out_flags;}
L6ed740:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7264069u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7264069u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ed77b;
L6ed74f:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7264082u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7264087u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7264100u,7264095u);r4=p;pc=t;goto out;}
L6ed764:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7264100u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7264109u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7264110u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7264123u,7264118u);r4=p;pc=t;goto out;}
L6ed77b:steps+=6;
r2=(0u+r1+(r1<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7264132u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7264138u,7264133u);r4=p;pc=t;goto out;}
L6ed78a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7264144u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ed7b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7264176u:goto L6ed7b0;
case 7264191u:goto L6ed7bf;
case 7264212u:goto L6ed7d4;
case 7264235u:goto L6ed7eb;
case 7264248u:goto L6ed7f8;
case 7264296u:goto L6ed828;
case 7264347u:goto L6ed85b;
case 7264376u:goto L6ed878;
case 7264408u:goto L6ed898;
case 7264440u:goto L6ed8b8;
case 7264472u:goto L6ed8d8;
default:goto out_flags;}
L6ed7b0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7264181u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7264181u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ed7eb;
L6ed7bf:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7264194u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7264199u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7264212u,7264207u);r4=p;pc=t;goto out;}
L6ed7d4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7264212u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7264221u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7264222u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7264235u,7264230u);r4=p;pc=t;goto out;}
L6ed7eb:steps+=5;
r2=(0u+r1+(r1<<2));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7264242u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7264248u,7264243u);r4=p;pc=t;goto out;}
L6ed7f8:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7264254u);r4+=4;goto out;}
L6ed828:steps+=1;
{pc=LD(u32,4,r4,7264296u);r4+=4;goto out;}
L6ed85b:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,7264349u);
ST(u32,4,(32u+r6),r0,7264356u);
ST(u8,1,(16u+r6),((r0>>0)&255u),7264359u);
{pc=LD(u32,4,r4,7264362u);r4+=4;goto out;}
L6ed878:steps+=1;
{pc=LD(u32,4,r4,7264376u);r4+=4;goto out;}
L6ed898:steps+=1;
{pc=LD(u32,4,r4,7264408u);r4+=4;goto out;}
L6ed8b8:steps+=1;
{pc=LD(u32,4,r4,7264440u);r4+=4;goto out;}
L6ed8d8:steps+=1;
{pc=LD(u32,4,r4,7264472u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ed8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7264496u:goto L6ed8f0;
case 7264511u:goto L6ed8ff;
case 7264532u:goto L6ed914;
case 7264555u:goto L6ed92b;
case 7264570u:goto L6ed93a;
case 7264600u:goto L6ed958;
case 7264632u:goto L6ed978;
case 7264664u:goto L6ed998;
case 7264696u:goto L6ed9b8;
default:goto out_flags;}
L6ed8f0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7264501u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7264501u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6ed92b;
L6ed8ff:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7264514u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7264519u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7264532u,7264527u);r4=p;pc=t;goto out;}
L6ed914:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7264532u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7264541u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7264542u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7264555u,7264550u);r4=p;pc=t;goto out;}
L6ed92b:steps+=6;
r2=(0u+r1+(r1<<1));
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7264564u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7264570u,7264565u);r4=p;pc=t;goto out;}
L6ed93a:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7264576u);r4+=4;goto out;}
L6ed958:steps+=1;
{pc=LD(u32,4,r4,7264600u);r4+=4;goto out;}
L6ed978:steps+=1;
{pc=LD(u32,4,r4,7264632u);r4+=4;goto out;}
L6ed998:steps+=1;
{pc=LD(u32,4,r4,7264664u);r4+=4;goto out;}
L6ed9b8:steps+=1;
{pc=LD(u32,4,r4,7264696u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ed9d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7264720u:goto L6ed9d0;
case 7264735u:goto L6ed9df;
case 7264756u:goto L6ed9f4;
case 7264779u:goto L6eda0b;
case 7264788u:goto L6eda14;
case 7264824u:goto L6eda38;
case 7264858u:goto L6eda5a;
case 7264898u:goto L6eda82;
case 7264961u:goto L6edac1;
default:goto out_flags;}
L6ed9d0:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=7264725u;if(X->exec(X->cpu,1,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7264725u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6eda0b;
L6ed9df:steps+=5;
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7264738u);r4=p;}
r1=(8u+r4);
ST(u32,4,(4u+r4),0u,7264743u);
{u32 t=7554742u,p=r4-4;ST(u32,4,p,7264756u,7264751u);r4=p;pc=t;goto out;}
L6ed9f4:steps+=5;
{u32 x=8299200u,p=r4-4;ST(u32,4,p,x,7264756u);r4=p;}
r1=(8u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7264765u);r4=p;}
ST(u32,4,(12u+r4),7964336u,7264766u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7264779u,7264774u);r4=p;pc=t;goto out;}
L6eda0b:steps+=3;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(104u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7264782u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,7264788u,7264783u);r4=p;pc=t;goto out;}
L6eda14:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7264794u);r4+=4;goto out;}
L6eda38:steps+=1;
{pc=LD(u32,4,r4,7264824u);r4+=4;goto out;}
L6eda5a:steps+=1;
{pc=LD(u32,4,r4,7264858u);r4+=4;goto out;}
L6eda82:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),r0,7264900u);
ST(u32,4,(36u+r6),15u,7264903u);
ST(u8,1,(16u+r6),((r0>>0)&255u),7264910u);
r0=r6;
{pc=LD(u32,4,r4,7264915u);r4+=4;goto out;}
L6edac1:steps+=6;
ST(u32,4,(20u+r6),0u,7264961u);
ST(u32,4,(24u+r6),0u,7264968u);
ST(u32,4,(28u+r6),0u,7264975u);
r0=r6;
{u32 x=LD(u32,4,r4,7264984u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7264985u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6edae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7264992u:goto L6edae0;
case 7265083u:goto L6edb3b;
case 7265146u:goto L6edb7a;
case 7265186u:goto L6edba2;
case 7265249u:goto L6edbe1;
case 7265307u:goto L6edc1b;
default:goto out_flags;}
L6edae0:steps+=16;
ST(u32,4,(0u+r0),8160716u,7264992u);
r2=LD(u32,4,(4u+r1),7264998u);
ST(u32,4,(4u+r0),r2,7265001u);
r2=LD(u32,4,(8u+r1),7265004u);
ST(u32,4,(8u+r0),r2,7265007u);
r2=LD(u32,4,(12u+r1),7265010u);
ST(u32,4,(12u+r0),r2,7265013u);
r2=LD(u32,4,(16u+r1),7265016u);
ST(u32,4,(16u+r0),r2,7265019u);
r2=LD(u32,4,(20u+r1),7265022u);
ST(u32,4,(20u+r0),r2,7265025u);
r2=(r2&4294901760u)|((((u32)(LD(u16,2,(24u+r1),7265028u)))<<0)&65535u);
ST(u16,2,(24u+r0),((r2>>0)&65535u),7265032u);
r1=LD(u32,4,(28u+r1),7265036u);
ST(u32,4,(28u+r0),r1,7265039u);
{pc=LD(u32,4,r4,7265042u);r4+=4;goto out;}
L6edb3b:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r6),r0,7265085u);
ST(u32,4,(36u+r6),15u,7265088u);
ST(u8,1,(16u+r6),((r0>>0)&255u),7265095u);
r0=r6;
{pc=LD(u32,4,r4,7265100u);r4+=4;goto out;}
L6edb7a:steps+=1;
{pc=LD(u32,4,r4,7265146u);r4+=4;goto out;}
L6edba2:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,7265188u);
ST(u32,4,(32u+r6),r0,7265195u);
ST(u8,1,(16u+r6),((r0>>0)&255u),7265198u);
{pc=LD(u32,4,r4,7265201u);r4+=4;goto out;}
L6edbe1:steps+=5;
ST(u32,4,(20u+r6),0u,7265249u);
ST(u32,4,(24u+r6),0u,7265256u);
ST(u32,4,(28u+r6),0u,7265263u);
{u32 x=LD(u32,4,r4,7265270u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7265271u);r4+=4;goto out;}
L6edc1b:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(36u+r6),15u,7265309u);
ST(u32,4,(32u+r6),r0,7265316u);
ST(u8,1,(16u+r6),((r0>>0)&255u),7265319u);
{pc=LD(u32,4,r4,7265322u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6edc40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7265344u:goto L6edc40;
case 7265376u:goto L6edc60;
case 7265380u:goto L6edc64;
case 7265387u:goto L6edc6b;
case 7265391u:goto L6edc6f;
case 7265423u:goto L6edc8f;
default:goto out_flags;}
L6edc40:steps+=5;
r2=LD(u32,4,(4u+r1),7265344u);
r1=LD(u32,4,(0u+r1),7265347u);
ST(u32,4,(4u+r0),r2,7265349u);
ST(u32,4,(0u+r0),r1,7265352u);
{pc=LD(u32,4,r4,7265354u);r4+=4;goto out;}
L6edc60:steps+=2;
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6edc6f;
L6edc64:steps+=3;
r7=LD(u32,4,(8u+r1),7265380u);
{u32 x=r7,y=(LD(u32,4,(0u+r6),7265383u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6edc6f;
L6edc6b:steps+=2;
r1=LD(u32,4,(0u+r1),7265387u);
{if(steps>=X->end){pc=7265376u;goto out_flags;}goto L6edc60;}
L6edc6f:steps+=5;
r2=LD(u32,4,(8u+r4),7265391u);
ST(u32,4,(0u+r0),r2,7265395u);
ST(u32,4,(4u+r0),r1,7265397u);
{u32 x=LD(u32,4,r4,7265400u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7265401u);r4+=4;goto out;}
L6edc8f:steps+=3;
ST(u32,4,(4u+r6),r7,7265423u);
{u32 x=LD(u32,4,r4,7265426u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7265427u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6edca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7265440u:goto L6edca0;
case 7265472u:goto L6edcc0;
default:goto out_flags;}
L6edca0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7265440u);r4=p;}
r1=LD(u32,4,(16u+r4),7265441u);
r2=LD(u32,4,(20u+r4),7265445u);
ST(u8,1,(0u+r4),0u,7265449u);
r0=LD(u32,4,(0u+r4),7265453u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7265456u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7265457u);r4=p;}
r1=LD(u32,4,(20u+r4),7265458u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7265462u);r4=p;}
r2=LD(u32,4,(36u+r4),7265463u);
{u32 t=4236000u,p=r4-4;ST(u32,4,p,7265472u,7265467u);r4=p;pc=t;goto out;}
L6edcc0:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7265475u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6edcd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7265488u:goto L6edcd0;
case 7265517u:goto L6edced;
default:goto out_flags;}
L6edcd0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7265488u);r4=p;}
r1=LD(u32,4,(16u+r4),7265489u);
ST(u8,1,(0u+r4),0u,7265493u);
r0=LD(u32,4,(0u+r4),7265497u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7265500u);r4=p;}
r0=LD(u32,4,(24u+r4),7265501u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7265505u);r4=p;}
r1=LD(u32,4,(20u+r4),7265506u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7265510u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7265511u);r4=p;}
{u32 t=7268240u,p=r4-4;ST(u32,4,p,7265517u,7265512u);r4=p;pc=t;goto out;}
L6edced:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7265520u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6edd00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7265536u:goto L6edd00;
default:goto out_flags;}
L6edd00:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7265536u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7265537u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7265541u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7265542u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6edd10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7265552u:goto L6edd10;
case 7265608u:goto L6edd48;
case 7265612u:goto L6edd4c;
case 7265626u:goto L6edd5a;
case 7265635u:goto L6edd63;
case 7265649u:goto L6edd71;
case 7265659u:goto L6edd7b;
case 7265664u:goto L6edd80;
case 7265669u:goto L6edd85;
case 7265676u:goto L6edd8c;
case 7265685u:goto L6edd95;
default:goto out_flags;}
L6edd10:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7265552u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7265555u);r4=p;}
{u32 x=7798513u,p=r4-4;ST(u32,4,p,x,7265557u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7265562u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7265568u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7265572u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7265573u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7265574u);r4=p;}
r0=LD(u32,4,(8474856u),7265575u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7265582u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7265586u);
ST(u32,4,(4294967280u+r5),r4,7265592u);
r7=r1;
r6=LD(u32,4,(8u+r5),7265597u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,7265602u);
ST(u32,4,(4294967292u+r5),r3,7265605u);
L6edd48:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6edd95;
L6edd4c:steps+=5;
ST(u32,4,(4294967272u+r5),r6,7265612u);
ST(u32,4,(4294967268u+r5),r6,7265615u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,7265620u);
if(zf)goto L6edd63;
L6edd5a:steps+=3;
r1=LD(u32,4,(12u+r5),7265626u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7265629u);r4=p;}
{u32 t=7249264u,p=r4-4;ST(u32,4,p,7265635u,7265630u);r4=p;pc=t;goto out;}
L6edd63:steps+=5;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),7265641u);
ST(u32,4,(8u+r5),r6,7265644u);
{if(steps>=X->end){pc=7265608u;goto out_flags;}goto L6edd48;}
L6edd71:steps+=4;
r6=LD(u32,4,(4294967276u+r5),7265649u);
r7=LD(u32,4,(8u+r5),7265652u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6edd8c;
L6edd7b:steps+=1;
goto L6edd80;
L6edd80:steps+=1;
{u32 t=7159632u,p=r4-4;ST(u32,4,p,7265669u,7265664u);r4=p;pc=t;goto out;}
L6edd85:steps+=3;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7265664u;goto out_flags;}goto L6edd80;}
L6edd8c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7265678u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7265679u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7265685u,7265680u);r4=p;pc=t;goto out;}
L6edd95:steps+=9;
r1=LD(u32,4,(4294967284u+r5),7265685u);
ST(u32,4,(0u+X->fs),r1,7265688u);
{u32 x=LD(u32,4,r4,7265695u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7265696u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7265697u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7265698u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7265701u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7265702u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eddc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7265728u:goto L6eddc0;
case 7265792u:goto L6ede00;
case 7265796u:goto L6ede04;
case 7265801u:goto L6ede09;
case 7265806u:goto L6ede0e;
case 7265815u:goto L6ede17;
case 7265819u:goto L6ede1b;
case 7265824u:goto L6ede20;
case 7265829u:goto L6ede25;
case 7265834u:goto L6ede2a;
case 7265850u:goto L6ede3a;
case 7265860u:goto L6ede44;
case 7265876u:goto L6ede54;
case 7265881u:goto L6ede59;
case 7265888u:goto L6ede60;
case 7265899u:goto L6ede6b;
case 7265903u:goto L6ede6f;
case 7265906u:goto L6ede72;
case 7265926u:goto L6ede86;
case 7265942u:goto L6ede96;
case 7265950u:goto L6ede9e;
case 7265961u:goto L6edea9;
case 7265965u:goto L6edead;
case 7265974u:goto L6edeb6;
default:goto out_flags;}
L6eddc0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7265728u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7265731u);r4=p;}
{u32 x=7839872u,p=r4-4;ST(u32,4,p,x,7265733u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7265738u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7265744u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7265748u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7265749u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7265750u);r4=p;}
r0=LD(u32,4,(8474856u),7265751u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7265758u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7265762u);
ST(u32,4,(4294967280u+r5),r4,7265768u);
r3=LD(u32,4,(24u+r5),7265771u);
r7=LD(u32,4,(28u+r5),7265774u);
ST(u32,4,(4294967272u+r5),r3,7265777u);
ST(u32,4,(4294967276u+r5),r7,7265780u);
ST(u32,4,(4294967292u+r5),0u,7265783u);
r7=r7;
L6ede00:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ede09;
L6ede04:steps+=2;
{u32 x=r3,y=(LD(u32,4,(32u+r5),7265796u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ede0e;
L6ede09:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7265806u,7265801u);r4=p;pc=t;goto out;}
L6ede0e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r5),7265806u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6edeb6;
L6ede17:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ede20;
L6ede1b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7265824u,7265819u);r4=p;pc=t;goto out;}
L6ede20:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),7265824u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ede2a;
L6ede25:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7265834u,7265829u);r4=p;pc=t;goto out;}
L6ede2a:steps+=6;
r0=LD(u32,4,(20u+r5),7265834u);
r1=LD(u32,4,(4u+r0),7265837u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7265840u);r4=p;}
r6=(8u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7265844u);r4=p;}
{u32 t=7236000u,p=r4-4;ST(u32,4,p,7265850u,7265845u);r4=p;pc=t;goto out;}
L6ede3a:steps+=3;
r1=LD(u32,4,(8u+r5),7265850u);
r6=r0;
{u32 t=7236096u,p=r4-4;ST(u32,4,p,7265860u,7265855u);r4=p;pc=t;goto out;}
L6ede44:steps+=6;
r2=LD(u32,4,(20u+r5),7265860u);
ST(u32,4,(4u+r2),r6,7265863u);
r0=LD(u32,4,(4u+r6),7265866u);
ST(u32,4,(0u+r0),r6,7265869u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),7265871u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ede59;
L6ede54:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7265881u,7265876u);r4=p;pc=t;goto out;}
L6ede59:steps+=3;
r7=LD(u32,4,(0u+r7),7265881u);
ST(u32,4,(28u+r5),r7,7265883u);
{if(steps>=X->end){pc=7265792u;goto out_flags;}goto L6ede00;}
L6ede60:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=7216992u,p=r4-4;ST(u32,4,p,7265899u,7265894u);r4=p;pc=t;goto out;}
L6ede6b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6edead;
L6ede6f:steps+=1;
r3=LD(u32,4,(8u+r5),7265903u);
L6ede72:steps+=6;
r1=LD(u32,4,(16u+r5),7265906u);
r2=LD(u32,4,(20u+r5),7265909u);
r6=(32u+r5);
ST(u32,4,(32u+r5),r1,7265915u);
ST(u32,4,(36u+r5),r2,7265918u);
{u32 t=7230640u,p=r4-4;ST(u32,4,p,7265926u,7265921u);r4=p;pc=t;goto out;}
L6ede86:steps+=7;
r1=LD(u32,4,(4u+r0),7265926u);
r2=LD(u32,4,(0u+r0),7265929u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7265931u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7265932u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7265936u);r4=p;}
{u32 t=7267728u,p=r4-4;ST(u32,4,p,7265942u,7265937u);r4=p;pc=t;goto out;}
L6ede96:steps+=2;
r6=(4294967272u+r5);
{u32 t=7230720u,p=r4-4;ST(u32,4,p,7265950u,7265945u);r4=p;pc=t;goto out;}
L6ede9e:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=7216992u,p=r4-4;ST(u32,4,p,7265961u,7265956u);r4=p;pc=t;goto out;}
L6edea9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7265906u;goto out_flags;}goto L6ede72;}
L6edead:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7265965u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7265967u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7265974u,7265969u);r4=p;pc=t;goto out;}
L6edeb6:steps+=9;
r1=LD(u32,4,(4294967284u+r5),7265974u);
ST(u32,4,(0u+X->fs),r1,7265977u);
{u32 x=LD(u32,4,r4,7265984u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7265985u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7265986u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7265987u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7265990u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7265991u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6edee0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7266016u:goto L6edee0;
case 7266080u:goto L6edf20;
case 7266084u:goto L6edf24;
case 7266089u:goto L6edf29;
case 7266094u:goto L6edf2e;
case 7266103u:goto L6edf37;
case 7266107u:goto L6edf3b;
case 7266112u:goto L6edf40;
case 7266117u:goto L6edf45;
case 7266122u:goto L6edf4a;
case 7266139u:goto L6edf5b;
case 7266149u:goto L6edf65;
case 7266165u:goto L6edf75;
case 7266170u:goto L6edf7a;
case 7266177u:goto L6edf81;
case 7266188u:goto L6edf8c;
case 7266192u:goto L6edf90;
case 7266195u:goto L6edf93;
case 7266215u:goto L6edfa7;
case 7266231u:goto L6edfb7;
case 7266239u:goto L6edfbf;
case 7266250u:goto L6edfca;
case 7266254u:goto L6edfce;
case 7266263u:goto L6edfd7;
default:goto out_flags;}
L6edee0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7266016u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7266019u);r4=p;}
{u32 x=7839840u,p=r4-4;ST(u32,4,p,x,7266021u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7266026u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7266032u);r4=p;}
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7266036u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7266037u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7266038u);r4=p;}
r0=LD(u32,4,(8474856u),7266039u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7266046u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7266050u);
ST(u32,4,(4294967280u+r5),r4,7266056u);
r3=LD(u32,4,(24u+r5),7266059u);
r7=LD(u32,4,(28u+r5),7266062u);
ST(u32,4,(4294967272u+r5),r3,7266065u);
ST(u32,4,(4294967276u+r5),r7,7266068u);
ST(u32,4,(4294967292u+r5),0u,7266071u);
r7=r7;
L6edf20:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6edf29;
L6edf24:steps+=2;
{u32 x=r3,y=(LD(u32,4,(32u+r5),7266084u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6edf2e;
L6edf29:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7266094u,7266089u);r4=p;pc=t;goto out;}
L6edf2e:steps+=2;
{u32 x=r7,y=(LD(u32,4,(36u+r5),7266094u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6edfd7;
L6edf37:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6edf40;
L6edf3b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7266112u,7266107u);r4=p;pc=t;goto out;}
L6edf40:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r3),7266112u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6edf4a;
L6edf45:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7266122u,7266117u);r4=p;pc=t;goto out;}
L6edf4a:steps+=7;
r0=(8u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7266125u);r4=p;}
r0=LD(u32,4,(20u+r5),7266126u);
r1=LD(u32,4,(4u+r0),7266129u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7266132u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7266133u);r4=p;}
{u32 t=7236448u,p=r4-4;ST(u32,4,p,7266139u,7266134u);r4=p;pc=t;goto out;}
L6edf5b:steps+=3;
r1=LD(u32,4,(8u+r5),7266139u);
r6=r0;
{u32 t=7236512u,p=r4-4;ST(u32,4,p,7266149u,7266144u);r4=p;pc=t;goto out;}
L6edf65:steps+=6;
r2=LD(u32,4,(20u+r5),7266149u);
ST(u32,4,(4u+r2),r6,7266152u);
r0=LD(u32,4,(4u+r6),7266155u);
ST(u32,4,(0u+r0),r6,7266158u);
{u32 x=r7,y=(LD(u32,4,(4u+r3),7266160u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6edf7a;
L6edf75:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7266170u,7266165u);r4=p;pc=t;goto out;}
L6edf7a:steps+=3;
r7=LD(u32,4,(0u+r7),7266170u);
ST(u32,4,(28u+r5),r7,7266172u);
{if(steps>=X->end){pc=7266080u;goto out_flags;}goto L6edf20;}
L6edf81:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=7217104u,p=r4-4;ST(u32,4,p,7266188u,7266183u);r4=p;pc=t;goto out;}
L6edf8c:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6edfce;
L6edf90:steps+=1;
r3=LD(u32,4,(8u+r5),7266192u);
L6edf93:steps+=6;
r1=LD(u32,4,(16u+r5),7266195u);
r2=LD(u32,4,(20u+r5),7266198u);
r6=(32u+r5);
ST(u32,4,(32u+r5),r1,7266204u);
ST(u32,4,(36u+r5),r2,7266207u);
{u32 t=7267952u,p=r4-4;ST(u32,4,p,7266215u,7266210u);r4=p;pc=t;goto out;}
L6edfa7:steps+=7;
r1=LD(u32,4,(4u+r0),7266215u);
r2=LD(u32,4,(0u+r0),7266218u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7266220u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7266221u);r4=p;}
r0=(4294967264u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7266225u);r4=p;}
{u32 t=7209632u,p=r4-4;ST(u32,4,p,7266231u,7266226u);r4=p;pc=t;goto out;}
L6edfb7:steps+=2;
r6=(4294967272u+r5);
{u32 t=7230912u,p=r4-4;ST(u32,4,p,7266239u,7266234u);r4=p;pc=t;goto out;}
L6edfbf:steps+=3;
r6=(24u+r5);
r7=(4294967272u+r5);
{u32 t=7217104u,p=r4-4;ST(u32,4,p,7266250u,7266245u);r4=p;pc=t;goto out;}
L6edfca:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7266195u;goto out_flags;}goto L6edf93;}
L6edfce:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7266254u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7266256u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7266263u,7266258u);r4=p;pc=t;goto out;}
L6edfd7:steps+=9;
r1=LD(u32,4,(4294967284u+r5),7266263u);
ST(u32,4,(0u+X->fs),r1,7266266u);
{u32 x=LD(u32,4,r4,7266273u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7266274u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7266275u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7266276u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7266279u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7266280u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6edff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7266288u:goto L6edff0;
default:goto out_flags;}
L6edff0:steps+=2;
r0=LD(u32,4,(0u+r0),7266288u);
{pc=LD(u32,4,r4,7266290u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7266320u:goto L6ee010;
case 7266373u:goto L6ee045;
case 7266387u:goto L6ee053;
case 7266388u:goto L6ee054;
default:goto out_flags;}
L6ee010:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7266320u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7266321u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7266325u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7266326u);r4+=4;goto out;}
L6ee045:steps+=6;
r6=LD(u32,4,(0u+r2),7266373u);
ST(u32,4,(0u+r1),r6,7266375u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7266373u;goto out_flags;}goto L6ee045;}
L6ee053:steps+=1;
{u32 x=LD(u32,4,r4,7266387u);r4+=4;r6=x;}
L6ee054:steps+=1;
{pc=LD(u32,4,r4,7266388u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7266400u:goto L6ee060;
default:goto out_flags;}
L6ee060:steps+=2;
r0=LD(u32,4,(0u+r0),7266400u);
{pc=LD(u32,4,r4,7266402u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7266432u:goto L6ee080;
case 7266485u:goto L6ee0b5;
case 7266499u:goto L6ee0c3;
case 7266500u:goto L6ee0c4;
default:goto out_flags;}
L6ee080:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7266432u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7266433u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7266437u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7266438u);r4+=4;goto out;}
L6ee0b5:steps+=6;
r6=LD(u32,4,(0u+r2),7266485u);
ST(u32,4,(0u+r1),r6,7266487u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7266485u;goto out_flags;}goto L6ee0b5;}
L6ee0c3:steps+=1;
{u32 x=LD(u32,4,r4,7266499u);r4+=4;r6=x;}
L6ee0c4:steps+=1;
{pc=LD(u32,4,r4,7266500u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee0d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7266512u:goto L6ee0d0;
default:goto out_flags;}
L6ee0d0:steps+=2;
r0=LD(u32,4,(0u+r0),7266512u);
{pc=LD(u32,4,r4,7266514u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee0f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7266544u:goto L6ee0f0;
default:goto out_flags;}
L6ee0f0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7266544u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7266545u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7266549u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7266550u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7266560u:goto L6ee100;
case 7266603u:goto L6ee12b;
case 7266608u:goto L6ee130;
case 7266630u:goto L6ee146;
case 7266631u:goto L6ee147;
default:goto out_flags;}
L6ee100:steps+=17;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7266560u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7266561u);r4=p;}
r6=r0;
r5=LD(u32,4,(12u+r4),7266564u);
r1=r3;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7266577u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7266577u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{i64 p=(i64)(i32)(r0)*(i64)(i32)(152u);cf=of=p!=(i64)(i32)p;r0=(u32)p;}
{u32 x=r0,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r6;
if(zf)goto L6ee147;
L6ee12b:steps+=3;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7266605u);r4=p;}
r7=r7;
L6ee130:steps+=7;
r7=(0u+r2+(r5<<0));
r6=r2;
{u32 x=r2,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=38u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7266626u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7266626u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=7266608u;goto out_flags;}goto L6ee130;}
L6ee146:steps+=1;
{u32 x=LD(u32,4,r4,7266630u);r4+=4;r7=x;}
L6ee147:steps+=3;
{u32 x=LD(u32,4,r4,7266631u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7266632u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7266633u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7266640u:goto L6ee150;
case 7266644u:goto L6ee154;
case 7266646u:goto L6ee156;
case 7266650u:goto L6ee15a;
case 7266661u:goto L6ee165;
case 7266673u:goto L6ee171;
case 7266675u:goto L6ee173;
default:goto out_flags;}
L6ee150:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L6ee173;
L6ee154:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7266644u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7266645u);r4=p;}
L6ee156:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ee165;
L6ee15a:steps+=4;
r1=38u;
r6=r3;
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7266659u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7266659u;}LOAD_REGS;LOAD_FLAGS;
L6ee165:steps+=4;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7266646u;goto out_flags;}goto L6ee156;}
L6ee171:steps+=2;
{u32 x=LD(u32,4,r4,7266673u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7266674u);r4+=4;r6=x;}
L6ee173:steps+=1;
{pc=LD(u32,4,r4,7266675u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee180(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7266688u:goto L6ee180;
case 7266725u:goto L6ee1a5;
case 7266739u:goto L6ee1b3;
case 7266740u:goto L6ee1b4;
default:goto out_flags;}
L6ee180:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7266688u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7266689u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7266693u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7266694u);r4+=4;goto out;}
L6ee1a5:steps+=6;
r6=LD(u32,4,(0u+r2),7266725u);
ST(u32,4,(0u+r1),r6,7266727u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7266725u;goto out_flags;}goto L6ee1a5;}
L6ee1b3:steps+=1;
{u32 x=LD(u32,4,r4,7266739u);r4+=4;r6=x;}
L6ee1b4:steps+=1;
{pc=LD(u32,4,r4,7266740u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee1c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7266752u:goto L6ee1c0;
case 7266764u:goto L6ee1cc;
case 7266771u:goto L6ee1d3;
case 7266776u:goto L6ee1d8;
case 7266785u:goto L6ee1e1;
case 7266788u:goto L6ee1e4;
case 7266806u:goto L6ee1f6;
case 7266815u:goto L6ee1ff;
case 7266818u:goto L6ee202;
case 7266841u:goto L6ee219;
case 7266843u:goto L6ee21b;
default:goto out_flags;}
L6ee1c0:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7266752u);r4=p;}
r5=LD(u32,4,(8u+r4),7266753u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7266757u);r4=p;}
r7=r0;
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ee21b;
L6ee1cc:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7266764u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7266765u);r4=p;}
r6=(52u+r7);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6ee1d3:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7266771u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ee1e4;
L6ee1d8:steps+=3;
r0=LD(u32,4,(4294967276u+r6),7266776u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7266779u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7266785u,7266780u);r4=p;pc=t;goto out;}
L6ee1e1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ee1e4:steps+=5;
ST(u32,4,(0u+r6),15u,7266788u);
ST(u32,4,(4294967292u+r6),r3,7266794u);
ST(u8,1,(4294967276u+r6),((r3>>0)&255u),7266797u);
{u32 x=LD(u32,4,(4294967268u+r6),7266800u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6ee202;
L6ee1f6:steps+=3;
r1=LD(u32,4,(4294967248u+r6),7266806u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7266809u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7266815u,7266810u);r4=p;pc=t;goto out;}
L6ee1ff:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6ee202:steps+=7;
ST(u32,4,(4294967268u+r6),15u,7266818u);
ST(u32,4,(4294967264u+r6),r3,7266825u);
ST(u8,1,(4294967248u+r6),((r3>>0)&255u),7266828u);
{u32 x=r7,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7266771u;goto out_flags;}goto L6ee1d3;}
L6ee219:steps+=2;
{u32 x=LD(u32,4,r4,7266841u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7266842u);r4+=4;r3=x;}
L6ee21b:steps+=3;
{u32 x=LD(u32,4,r4,7266843u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7266844u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7266845u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7266848u:goto L6ee220;
case 7266877u:goto L6ee23d;
default:goto out_flags;}
L6ee220:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7266848u);r4=p;}
r1=LD(u32,4,(12u+r4),7266849u);
ST(u8,1,(0u+r4),0u,7266853u);
r0=LD(u32,4,(0u+r4),7266857u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7266860u);r4=p;}
r0=LD(u32,4,(16u+r4),7266861u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7266865u);r4=p;}
r1=LD(u32,4,(16u+r4),7266866u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7266870u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7266871u);r4=p;}
{u32 t=7269936u,p=r4-4;ST(u32,4,p,7266877u,7266872u);r4=p;pc=t;goto out;}
L6ee23d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7266880u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee250(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7266896u:goto L6ee250;
default:goto out_flags;}
L6ee250:steps+=2;
r0=LD(u32,4,(0u+r0),7266896u);
{pc=LD(u32,4,r4,7266898u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7266912u:goto L6ee260;
case 7266924u:goto L6ee26c;
case 7266928u:goto L6ee270;
case 7266940u:goto L6ee27c;
case 7266953u:goto L6ee289;
case 7266960u:goto L6ee290;
case 7266961u:goto L6ee291;
default:goto out_flags;}
L6ee260:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7266912u);r4=p;}
r5=LD(u32,4,(8u+r4),7266913u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7266917u);r4=p;}
r6=r0;
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ee291;
L6ee26c:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7266924u);r4=p;}
r7=(28u+r3);
L6ee270:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7266928u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7266930u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7266932u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7266940u,7266935u);r4=p;pc=t;goto out;}
L6ee27c:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7266940u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7266942u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7266944u);r4=p;}
r1=(28u+r6);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7266953u,7266948u);r4=p;pc=t;goto out;}
L6ee289:steps+=3;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7266928u;goto out_flags;}goto L6ee270;}
L6ee290:steps+=1;
{u32 x=LD(u32,4,r4,7266960u);r4+=4;r7=x;}
L6ee291:steps+=3;
{u32 x=LD(u32,4,r4,7266961u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7266962u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7266963u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee2b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7266992u:goto L6ee2b0;
default:goto out_flags;}
L6ee2b0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7266992u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7266993u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7266997u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7266998u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7267008u:goto L6ee2c0;
case 7267039u:goto L6ee2df;
case 7267102u:goto L6ee31e;
case 7267126u:goto L6ee336;
case 7267135u:goto L6ee33f;
default:goto out_flags;}
L6ee2c0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7267008u);r4=p;}
r2=LD(u32,4,(16u+r4),7267009u);
ST(u8,1,(0u+r4),0u,7267013u);
r0=LD(u32,4,(0u+r4),7267017u);
r1=LD(u32,4,(0u+r4),7267020u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7267023u);r4=p;}
r0=LD(u32,4,(16u+r4),7267024u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7267028u);r4=p;}
r1=LD(u32,4,(16u+r4),7267029u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7267033u);r4=p;}
{u32 t=7268656u,p=r4-4;ST(u32,4,p,7267039u,7267034u);r4=p;pc=t;goto out;}
L6ee2df:steps+=2;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7267042u);r4+=4;goto out;}
L6ee31e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7267104u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7267105u);r4+=4;goto out;}
L6ee336:steps+=4;
ST(u32,4,(0u+r0),r1,7267126u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7267126u;goto out_flags;}goto L6ee336;}
L6ee33f:steps+=1;
{pc=LD(u32,4,r4,7267135u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7267136u:goto L6ee340;
case 7267185u:goto L6ee371;
case 7267246u:goto L6ee3ae;
case 7267270u:goto L6ee3c6;
case 7267279u:goto L6ee3cf;
default:goto out_flags;}
L6ee340:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7267136u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7267137u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7267141u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7267142u);r4+=4;goto out;}
L6ee371:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7267187u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7267188u);r4+=4;goto out;}
L6ee3ae:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7267248u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7267249u);r4+=4;goto out;}
L6ee3c6:steps+=4;
ST(u32,4,(0u+r0),r1,7267270u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7267270u;goto out_flags;}goto L6ee3c6;}
L6ee3cf:steps+=1;
{pc=LD(u32,4,r4,7267279u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee3d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7267280u:goto L6ee3d0;
case 7267329u:goto L6ee401;
default:goto out_flags;}
L6ee3d0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7267280u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7267281u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7267285u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7267286u);r4+=4;goto out;}
L6ee401:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7267331u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7267332u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee420(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7267360u:goto L6ee420;
case 7267383u:goto L6ee437;
case 7267398u:goto L6ee446;
case 7267418u:goto L6ee45a;
case 7267420u:goto L6ee45c;
default:goto out_flags;}
L6ee420:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7267360u);r4=p;}
r1=LD(u32,4,(8u+r4),7267361u);
ST(u8,1,(0u+r4),0u,7267365u);
r0=LD(u32,4,(0u+r4),7267369u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7267372u);r4=p;}
r0=LD(u32,4,(12u+r4),7267373u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7267377u);r4=p;}
{u32 t=7270160u,p=r4-4;ST(u32,4,p,7267383u,7267378u);r4=p;pc=t;goto out;}
L6ee437:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7267386u);r4+=4;goto out;}
L6ee446:steps+=7;
r7=r0;
{u32 x=r0,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=38u;
r6=r3;
SAVE_REGS;SAVE_FLAGS;*X->eip=7267414u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7267414u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=7267398u;goto out_flags;}goto L6ee446;}
L6ee45a:steps+=2;
{u32 x=LD(u32,4,r4,7267418u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7267419u);r4+=4;r6=x;}
L6ee45c:steps+=1;
{pc=LD(u32,4,r4,7267420u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee460(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7267424u:goto L6ee460;
default:goto out_flags;}
L6ee460:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7267424u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7267425u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7267429u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7267430u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7267440u:goto L6ee470;
case 7267472u:goto L6ee490;
case 7267518u:goto L6ee4be;
default:goto out_flags;}
L6ee470:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7267440u);r4=p;}
r2=LD(u32,4,(16u+r4),7267441u);
ST(u8,1,(0u+r4),0u,7267445u);
r0=LD(u32,4,(0u+r4),7267449u);
r1=LD(u32,4,(0u+r4),7267452u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7267455u);r4=p;}
r0=LD(u32,4,(16u+r4),7267456u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7267460u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7267461u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7267462u);r4=p;}
r0=LD(u32,4,(24u+r4),7267463u);
{u32 t=7268944u,p=r4-4;ST(u32,4,p,7267472u,7267467u);r4=p;pc=t;goto out;}
L6ee490:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7267475u);r4+=4;goto out;}
L6ee4be:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7267520u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7267521u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee4d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7267536u:goto L6ee4d0;
case 7267558u:goto L6ee4e6;
case 7267567u:goto L6ee4ef;
default:goto out_flags;}
L6ee4d0:steps+=2;
r0=LD(u32,4,(0u+r0),7267536u);
{pc=LD(u32,4,r4,7267538u);r4+=4;goto out;}
L6ee4e6:steps+=4;
ST(u32,4,(0u+r0),r1,7267558u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7267558u;goto out_flags;}goto L6ee4e6;}
L6ee4ef:steps+=1;
{pc=LD(u32,4,r4,7267567u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7267584u:goto L6ee500;
case 7267633u:goto L6ee531;
default:goto out_flags;}
L6ee500:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7267584u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7267585u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7267589u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7267590u);r4+=4;goto out;}
L6ee531:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7267635u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7267636u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7267712u:goto L6ee580;
default:goto out_flags;}
L6ee580:steps+=1;
{pc=7159632u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7267728u:goto L6ee590;
case 7267750u:goto L6ee5a6;
case 7267755u:goto L6ee5ab;
case 7267760u:goto L6ee5b0;
case 7267765u:goto L6ee5b5;
case 7267772u:goto L6ee5bc;
case 7267801u:goto L6ee5d9;
case 7267813u:goto L6ee5e5;
case 7267819u:goto L6ee5eb;
case 7267826u:goto L6ee5f2;
case 7267874u:goto L6ee622;
case 7267927u:goto L6ee657;
default:goto out_flags;}
L6ee590:steps+=9;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7267731u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7267732u);r4=p;}
r6=LD(u32,4,(28u+r4),7267733u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7267737u);r4=p;}
r7=LD(u32,4,(28u+r4),7267738u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r7,7267744u);
if(!zf)goto L6ee5ab;
L6ee5a6:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7267755u,7267750u);r4=p;pc=t;goto out;}
L6ee5ab:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),7267755u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ee5b5;
L6ee5b0:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7267765u,7267760u);r4=p;pc=t;goto out;}
L6ee5b5:steps+=3;
{u32 x=r6,y=(LD(u32,4,(4u+r3),7267765u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(0u+r6),7267768u);
if(zf)goto L6ee5f2;
L6ee5bc:steps+=10;
r0=LD(u32,4,(4u+r6),7267772u);
r1=r5;
ST(u32,4,(0u+r0),r1,7267777u);
r0=LD(u32,4,(4u+r6),7267779u);
r2=LD(u32,4,(0u+r6),7267782u);
ST(u32,4,(4u+r2),r0,7267784u);
r0=LD(u32,4,(20u+r6),7267787u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r6),8160716u,7267792u);
if(zf)goto L6ee5e5;
L6ee5d9:steps+=3;
r1=LD(u32,4,(16u+r6),7267801u);
ST(u32,4,(0u+r0),r1,7267804u);
ST(u32,4,(20u+r6),0u,7267806u);
L6ee5e5:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7267813u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,7267819u,7267814u);r4=p;pc=t;goto out;}
L6ee5eb:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(8u+r3),7267822u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,7267822u);}
L6ee5f2:steps+=8;
r0=LD(u32,4,(24u+r4),7267826u);
ST(u32,4,(0u+r0),r7,7267830u);
{u32 x=LD(u32,4,r4,7267832u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7267833u);r4+=4;r6=x;}
ST(u32,4,(4u+r0),r5,7267834u);
{u32 x=LD(u32,4,r4,7267837u);r4+=4;r5=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7267841u);r4+=16;goto out;}
L6ee622:steps+=2;
{u32 x=LD(u32,4,r4,7267874u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7267875u);r4+=4;goto out;}
L6ee657:steps+=3;
r2=LD(u32,4,(8u+r4),7267927u);
ST(u32,4,(4u+r6),r2,7267931u);
{pc=LD(u32,4,r4,7267934u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee670(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7267952u:goto L6ee670;
case 7267957u:goto L6ee675;
case 7267962u:goto L6ee67a;
case 7267978u:goto L6ee68a;
case 7267983u:goto L6ee68f;
default:goto out_flags;}
L6ee670:steps+=2;
{u32 x=LD(u32,4,(0u+r6),7267952u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ee67a;
L6ee675:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7267962u,7267957u);r4=p;pc=t;goto out;}
L6ee67a:steps+=6;
r0=LD(u32,4,(4u+r6),7267962u);
r0=LD(u32,4,(4u+r0),7267965u);
r1=LD(u32,4,(0u+r6),7267968u);
ST(u32,4,(4u+r6),r0,7267970u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),7267973u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ee68f;
L6ee68a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7267983u,7267978u);r4=p;pc=t;goto out;}
L6ee68f:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,7267985u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee6a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7268000u:goto L6ee6a0;
default:goto out_flags;}
L6ee6a0:steps+=3;
r0=LD(u32,4,(4u+r0),7268000u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7268006u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee6b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7268016u:goto L6ee6b0;
case 7268067u:goto L6ee6e3;
case 7268077u:goto L6ee6ed;
case 7268082u:goto L6ee6f2;
case 7268106u:goto L6ee70a;
case 7268122u:goto L6ee71a;
case 7268127u:goto L6ee71f;
default:goto out_flags;}
L6ee6b0:steps+=4;
r1=LD(u32,4,(4u+r0),7268016u);
r2=LD(u32,4,(0u+r1),7268019u);
ST(u32,4,(4u+r0),r2,7268021u);
{pc=LD(u32,4,r4,7268024u);r4+=4;goto out;}
L6ee6e3:steps+=4;
r2=LD(u32,4,(0u+r6),7268067u);
r0=LD(u32,4,(4u+r6),7268069u);
{u32 x=r0,y=(LD(u32,4,(4u+r2),7268072u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ee6f2;
L6ee6ed:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7268082u,7268077u);r4=p;pc=t;goto out;}
L6ee6f2:steps+=5;
r1=LD(u32,4,(4u+r6),7268082u);
r2=LD(u32,4,(0u+r1),7268085u);
ST(u32,4,(4u+r6),r2,7268087u);
r0=r7;
{pc=LD(u32,4,r4,7268092u);r4+=4;goto out;}
L6ee70a:steps+=6;
r0=LD(u32,4,(4u+r6),7268106u);
r0=LD(u32,4,(4u+r0),7268109u);
r1=LD(u32,4,(0u+r6),7268112u);
ST(u32,4,(4u+r6),r0,7268114u);
{u32 x=r0,y=(LD(u32,4,(4u+r1),7268117u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6ee71f;
L6ee71a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,7268127u,7268122u);r4=p;pc=t;goto out;}
L6ee71f:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,7268129u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7268144u:goto L6ee730;
default:goto out_flags;}
L6ee730:steps+=3;
r0=LD(u32,4,(4u+r0),7268144u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,7268150u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee740(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7268160u:goto L6ee740;
default:goto out_flags;}
L6ee740:steps+=4;
r1=LD(u32,4,(4u+r0),7268160u);
r2=LD(u32,4,(0u+r1),7268163u);
ST(u32,4,(4u+r0),r2,7268165u);
{pc=LD(u32,4,r4,7268168u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7268192u:goto L6ee760;
default:goto out_flags;}
L6ee760:steps+=5;
r2=LD(u32,4,(4u+r1),7268192u);
r1=LD(u32,4,(0u+r1),7268195u);
ST(u32,4,(4u+r0),r2,7268197u);
ST(u32,4,(0u+r0),r1,7268200u);
{pc=LD(u32,4,r4,7268202u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7268208u:goto L6ee770;
default:goto out_flags;}
L6ee770:steps+=2;
r0=LD(u32,4,(4u+r0),7268208u);
{pc=LD(u32,4,r4,7268211u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee780(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7268224u:goto L6ee780;
default:goto out_flags;}
L6ee780:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7268224u);r4=p;}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(3u+r4),7268225u)))<<0)&255u);
{u32 x=LD(u32,4,r4,7268229u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,7268230u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee790(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7268240u:goto L6ee790;
case 7268296u:goto L6ee7c8;
case 7268301u:goto L6ee7cd;
case 7268315u:goto L6ee7db;
case 7268323u:goto L6ee7e3;
case 7268337u:goto L6ee7f1;
case 7268347u:goto L6ee7fb;
case 7268352u:goto L6ee800;
case 7268357u:goto L6ee805;
case 7268364u:goto L6ee80c;
case 7268373u:goto L6ee815;
default:goto out_flags;}
L6ee790:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7268240u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7268243u);r4=p;}
{u32 x=7813857u,p=r4-4;ST(u32,4,p,x,7268245u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7268250u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7268256u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7268260u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7268261u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7268262u);r4=p;}
r0=LD(u32,4,(8474856u),7268263u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7268270u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,7268274u);
ST(u32,4,(4294967280u+r5),r4,7268280u);
r6=LD(u32,4,(12u+r5),7268283u);
r7=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(4294967276u+r5),r6,7268290u);
ST(u32,4,(4294967292u+r5),r3,7268293u);
L6ee7c8:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r5),7268296u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ee815;
L6ee7cd:steps+=5;
ST(u32,4,(4294967272u+r5),r6,7268301u);
ST(u32,4,(4294967268u+r5),r6,7268304u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4294967292u+r5),1u,7268309u);
if(zf)goto L6ee7e3;
L6ee7db:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7268315u);r4=p;}
r1=r7;
{u32 t=7249264u,p=r4-4;ST(u32,4,p,7268323u,7268318u);r4=p;pc=t;goto out;}
L6ee7e3:steps+=5;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(4294967292u+r5),((r3>>0)&255u),7268326u);
ST(u32,4,(12u+r5),r6,7268329u);
{u32 x=r7,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=7268296u;goto out_flags;}goto L6ee7c8;}
L6ee7f1:steps+=4;
r6=LD(u32,4,(4294967276u+r5),7268337u);
r7=LD(u32,4,(12u+r5),7268340u);
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6ee80c;
L6ee7fb:steps+=1;
goto L6ee800;
L6ee800:steps+=1;
{u32 t=7159632u,p=r4-4;ST(u32,4,p,7268357u,7268352u);r4=p;pc=t;goto out;}
L6ee805:steps+=3;
{u32 x=r6,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7268352u;goto out_flags;}goto L6ee800;}
L6ee80c:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7268366u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7268367u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,7268373u,7268368u);r4=p;pc=t;goto out;}
L6ee815:steps+=10;
r0=r6;
r1=LD(u32,4,(4294967284u+r5),7268375u);
ST(u32,4,(0u+X->fs),r1,7268378u);
{u32 x=LD(u32,4,r4,7268385u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,7268386u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7268387u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7268388u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,7268391u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7268392u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7268400u:goto L6ee830;
case 7268421u:goto L6ee845;
case 7268435u:goto L6ee853;
case 7268436u:goto L6ee854;
default:goto out_flags;}
L6ee830:steps+=2;
r0=LD(u32,4,(0u+r0),7268400u);
{pc=LD(u32,4,r4,7268402u);r4+=4;goto out;}
L6ee845:steps+=6;
r6=LD(u32,4,(0u+r2),7268421u);
ST(u32,4,(0u+r1),r6,7268423u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7268421u;goto out_flags;}goto L6ee845;}
L6ee853:steps+=1;
{u32 x=LD(u32,4,r4,7268435u);r4+=4;r6=x;}
L6ee854:steps+=1;
{pc=LD(u32,4,r4,7268436u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7268448u:goto L6ee860;
case 7268469u:goto L6ee875;
case 7268483u:goto L6ee883;
case 7268484u:goto L6ee884;
default:goto out_flags;}
L6ee860:steps+=2;
r0=LD(u32,4,(0u+r0),7268448u);
{pc=LD(u32,4,r4,7268450u);r4+=4;goto out;}
L6ee875:steps+=6;
r6=LD(u32,4,(0u+r2),7268469u);
ST(u32,4,(0u+r1),r6,7268471u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7268469u;goto out_flags;}goto L6ee875;}
L6ee883:steps+=1;
{u32 x=LD(u32,4,r4,7268483u);r4+=4;r6=x;}
L6ee884:steps+=1;
{pc=LD(u32,4,r4,7268484u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7268496u:goto L6ee890;
case 7268518u:goto L6ee8a6;
case 7268544u:goto L6ee8c0;
case 7268546u:goto L6ee8c2;
case 7268565u:goto L6ee8d5;
case 7268579u:goto L6ee8e3;
case 7268580u:goto L6ee8e4;
default:goto out_flags;}
L6ee890:steps+=2;
r0=LD(u32,4,(0u+r0),7268496u);
{pc=LD(u32,4,r4,7268498u);r4+=4;goto out;}
L6ee8a6:steps+=8;
r6=r2;
r7=r0;
{u32 x=r2,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=38u;
{u32 x=r0,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=7268540u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7268540u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=7268518u;goto out_flags;}goto L6ee8a6;}
L6ee8c0:steps+=2;
{u32 x=LD(u32,4,r4,7268544u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7268545u);r4+=4;r6=x;}
L6ee8c2:steps+=1;
{pc=LD(u32,4,r4,7268546u);r4+=4;goto out;}
L6ee8d5:steps+=6;
r6=LD(u32,4,(0u+r2),7268565u);
ST(u32,4,(0u+r1),r6,7268567u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7268565u;goto out_flags;}goto L6ee8d5;}
L6ee8e3:steps+=1;
{u32 x=LD(u32,4,r4,7268579u);r4+=4;r6=x;}
L6ee8e4:steps+=1;
{pc=LD(u32,4,r4,7268580u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee8f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7268592u:goto L6ee8f0;
case 7268621u:goto L6ee90d;
default:goto out_flags;}
L6ee8f0:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7268592u);r4=p;}
r1=LD(u32,4,(12u+r4),7268593u);
ST(u8,1,(0u+r4),0u,7268597u);
r0=LD(u32,4,(0u+r4),7268601u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7268604u);r4=p;}
r0=LD(u32,4,(16u+r4),7268605u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7268609u);r4=p;}
r1=LD(u32,4,(16u+r4),7268610u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7268614u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7268615u);r4=p;}
{u32 t=7269936u,p=r4-4;ST(u32,4,p,7268621u,7268616u);r4=p;pc=t;goto out;}
L6ee90d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7268624u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7268640u:goto L6ee920;
default:goto out_flags;}
L6ee920:steps+=2;
r0=LD(u32,4,(0u+r0),7268640u);
{pc=LD(u32,4,r4,7268642u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6ee930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7268656u:goto L6ee930;
case 7268699u:goto L6ee95b;
case 7268782u:goto L6ee9ae;
case 7268862u:goto L6ee9fe;
default:goto out_flags;}
L6ee930:steps+=17;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,7268659u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7268660u);r4=p;}
r6=r0;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(12u+r4),((r0>>0)&255u),7268665u);
r2=LD(u32,4,(12u+r4),7268669u);
ST(u8,1,(8u+r4),((r0>>0)&255u),7268673u);
r0=LD(u32,4,(8u+r4),7268677u);
r3=r1;
r1=LD(u32,4,(12u+r4),7268683u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7268687u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7268688u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7268689u);r4=p;}
r0=r7;
r1=r6;
{u32 t=7269536u,p=r4-4;ST(u32,4,p,7268699u,7268694u);r4=p;pc=t;goto out;}
L6ee95b:steps+=20;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7268706u;if(X->exec(X->cpu,2,1722281885696ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7268706u;}LOAD_REGS;LOAD_FLAGS;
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
{u32 x=LD(u32,4,r4,7268740u);r4+=4;r6=x;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,7268743u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7268747u);r4+=4;goto out;}
L6ee9ae:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7268784u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7268785u);r4+=4;goto out;}
L6ee9fe:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7268864u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7268865u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eea30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7268912u:goto L6eea30;
case 7268935u:goto L6eea47;
default:goto out_flags;}
L6eea30:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7268912u);r4=p;}
r1=LD(u32,4,(8u+r4),7268913u);
ST(u8,1,(0u+r4),0u,7268917u);
r0=LD(u32,4,(0u+r4),7268921u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7268924u);r4=p;}
r0=LD(u32,4,(12u+r4),7268925u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7268929u);r4=p;}
{u32 t=7270160u,p=r4-4;ST(u32,4,p,7268935u,7268930u);r4=p;pc=t;goto out;}
L6eea47:steps+=2;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7268938u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eea50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7268944u:goto L6eea50;
case 7268991u:goto L6eea7f;
case 7268994u:goto L6eea82;
case 7269016u:goto L6eea98;
case 7269017u:goto L6eea99;
case 7269054u:goto L6eeabe;
default:goto out_flags;}
L6eea50:steps+=19;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,7268944u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7268945u);r4=p;}
r6=r0;
r5=LD(u32,4,(12u+r4),7268948u);
r1=r6;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1808407283u;
SAVE_REGS;SAVE_FLAGS;*X->eip=7268961u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 7268961u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=r0;
{i64 p=(i64)(i32)(r1)*(i64)(i32)(152u);cf=of=p!=(i64)(i32)p;r1=(u32)p;}
r0=r5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=r6;
if(zf)goto L6eea99;
L6eea7f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7268993u);r4=p;}
L6eea82:steps+=7;
{u32 x=r2,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(0u+r2+(r5<<0));
r1=38u;
r6=r2;
SAVE_REGS;SAVE_FLAGS;*X->eip=7269012u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7269012u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=7268994u;goto out_flags;}goto L6eea82;}
L6eea98:steps+=1;
{u32 x=LD(u32,4,r4,7269016u);r4+=4;r7=x;}
L6eea99:steps+=3;
{u32 x=LD(u32,4,r4,7269017u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,7269018u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,7269019u);r4+=4;goto out;}
L6eeabe:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7269056u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7269057u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eead0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7269072u:goto L6eead0;
default:goto out_flags;}
L6eead0:steps+=2;
r0=LD(u32,4,(0u+r0),7269072u);
{pc=LD(u32,4,r4,7269074u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eeb00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7269120u:goto L6eeb00;
case 7269177u:goto L6eeb39;
case 7269183u:goto L6eeb3f;
default:goto out_flags;}
L6eeb00:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7269120u);r4=p;}
{u32 x=7798465u,p=r4-4;ST(u32,4,p,x,7269122u);r4=p;}
r0=LD(u32,4,(0u+X->fs),7269127u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7269133u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7269134u);r4=p;}
r0=LD(u32,4,(8474856u),7269135u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7269142u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,7269147u);
r0=LD(u32,4,(24u+r4),7269153u);
ST(u32,4,(24u+r4),r0,7269157u);
ST(u32,4,(4u+r4),r0,7269161u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,7269167u);
if(zf)goto L6eeb3f;
L6eeb39:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7269177u);r4=p;}
{u32 t=7249264u,p=r4-4;ST(u32,4,p,7269183u,7269178u);r4=p;pc=t;goto out;}
L6eeb3f:steps+=5;
r1=LD(u32,4,(8u+r4),7269183u);
ST(u32,4,(0u+X->fs),r1,7269187u);
{u32 x=LD(u32,4,r4,7269194u);r4+=4;r1=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7269198u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eeb50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7269200u:goto L6eeb50;
case 7269234u:goto L6eeb72;
default:goto out_flags;}
L6eeb50:steps+=1;
{pc=7159632u;goto out_flags;}
L6eeb72:steps+=2;
{u32 x=LD(u32,4,r4,7269234u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,7269235u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eeba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7269280u:goto L6eeba0;
default:goto out_flags;}
L6eeba0:steps+=5;
r2=LD(u32,4,(4u+r1),7269280u);
r1=LD(u32,4,(0u+r1),7269283u);
ST(u32,4,(4u+r0),r2,7269285u);
ST(u32,4,(0u+r0),r1,7269288u);
{pc=LD(u32,4,r4,7269290u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eebb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7269296u:goto L6eebb0;
default:goto out_flags;}
L6eebb0:steps+=3;
ST(u32,4,(4u+r0),r1,7269296u);
ST(u32,4,(0u+r0),r2,7269299u);
{pc=LD(u32,4,r4,7269301u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eebc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7269312u:goto L6eebc0;
default:goto out_flags;}
L6eebc0:steps+=3;
ST(u32,4,(4u+r0),r1,7269312u);
ST(u32,4,(0u+r0),r2,7269315u);
{pc=LD(u32,4,r4,7269317u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eebd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7269328u:goto L6eebd0;
case 7269365u:goto L6eebf5;
case 7269379u:goto L6eec03;
case 7269380u:goto L6eec04;
case 7269413u:goto L6eec25;
case 7269427u:goto L6eec33;
case 7269428u:goto L6eec34;
case 7269461u:goto L6eec55;
case 7269475u:goto L6eec63;
case 7269476u:goto L6eec64;
default:goto out_flags;}
L6eebd0:steps+=2;
r0=LD(u32,4,(4u+r0),7269328u);
{pc=LD(u32,4,r4,7269331u);r4+=4;goto out;}
L6eebf5:steps+=6;
r6=LD(u32,4,(0u+r2),7269365u);
ST(u32,4,(0u+r1),r6,7269367u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7269365u;goto out_flags;}goto L6eebf5;}
L6eec03:steps+=1;
{u32 x=LD(u32,4,r4,7269379u);r4+=4;r6=x;}
L6eec04:steps+=1;
{pc=LD(u32,4,r4,7269380u);r4+=4;goto out;}
L6eec25:steps+=6;
r6=LD(u32,4,(0u+r2),7269413u);
ST(u32,4,(0u+r1),r6,7269415u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7269413u;goto out_flags;}goto L6eec25;}
L6eec33:steps+=1;
{u32 x=LD(u32,4,r4,7269427u);r4+=4;r6=x;}
L6eec34:steps+=1;
{pc=LD(u32,4,r4,7269428u);r4+=4;goto out;}
L6eec55:steps+=6;
r6=LD(u32,4,(0u+r2),7269461u);
ST(u32,4,(0u+r1),r6,7269463u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=7269461u;goto out_flags;}goto L6eec55;}
L6eec63:steps+=1;
{u32 x=LD(u32,4,r4,7269475u);r4+=4;r6=x;}
L6eec64:steps+=1;
{pc=LD(u32,4,r4,7269476u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eec70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7269488u:goto L6eec70;
case 7269517u:goto L6eec8d;
default:goto out_flags;}
L6eec70:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7269488u);r4=p;}
r1=LD(u32,4,(12u+r4),7269489u);
ST(u8,1,(0u+r4),0u,7269493u);
r0=LD(u32,4,(0u+r4),7269497u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7269500u);r4=p;}
r0=LD(u32,4,(16u+r4),7269501u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,7269505u);r4=p;}
r1=LD(u32,4,(16u+r4),7269506u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,7269510u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7269511u);r4=p;}
{u32 t=7269936u,p=r4-4;ST(u32,4,p,7269517u,7269512u);r4=p;pc=t;goto out;}
L6eec8d:steps+=2;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,7269520u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f6eeca0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 7269536u:goto L6eeca0;
case 7269546u:goto L6eecaa;
case 7269552u:goto L6eecb0;
case 7269570u:goto L6eecc2;
case 7269586u:goto L6eecd2;
case 7269590u:goto L6eecd6;
case 7269592u:goto L6eecd8;
case 7269630u:goto L6eecfe;
case 7269678u:goto L6eed2e;
case 7269744u:goto L6eed70;
case 7269770u:goto L6eed8a;
case 7269772u:goto L6eed8c;
case 7269806u:goto L6eedae;
default:goto out_flags;}
L6eeca0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7269536u);r4=p;}
r6=r1;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,7269541u);r4=p;}
r7=r0;
if(zf)goto L6eecd8;
L6eecaa:steps+=1;
r3=(0u+r3);
L6eecb0:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7269552u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7269554u);r4=p;}
{u32 x=r6,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,7269562u);r4=p;}
r1=r7;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7269570u,7269565u);r4=p;pc=t;goto out;}
L6eecc2:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,7269570u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,7269572u);r4=p;}
r0=(28u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,7269577u);r4=p;}
r1=(28u+r7);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,7269586u,7269581u);r4=p;pc=t;goto out;}
L6eecd2:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=7269552u;goto out_flags;}goto L6eecb0;}
L6eecd6:steps+=1;
r0=r7;
L6eecd8:steps+=3;
{u32 x=LD(u32,4,r4,7269592u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7269593u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7269594u);r4+=4;goto out;}
L6eecfe:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7269632u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7269633u);r4+=4;goto out;}
L6eed2e:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7269680u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7269681u);r4+=4;goto out;}
L6eed70:steps+=8;
{u32 x=r2,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=38u;
r6=r2;
r7=r0;
SAVE_REGS;SAVE_FLAGS;*X->eip=7269766u;if(X->exec(X->cpu,50,67972152426496ull,67697274519552ull,0ull)){X->fault=3;*X->steps=steps;return 7269766u;}LOAD_REGS;LOAD_FLAGS;
if(!zf){if(steps>=X->end){pc=7269744u;goto out_flags;}goto L6eed70;}
L6eed8a:steps+=2;
{u32 x=LD(u32,4,r4,7269770u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,7269771u);r4+=4;r6=x;}
L6eed8c:steps+=1;
{pc=LD(u32,4,r4,7269772u);r4+=4;goto out;}
L6eedae:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,7269808u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,7269809u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
