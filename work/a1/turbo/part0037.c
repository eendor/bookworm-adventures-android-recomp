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
u32 a1_f4a49b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4868528u:goto L4a49b0;
case 4868576u:goto L4a49e0;
case 4868610u:goto L4a4a02;
case 4868627u:goto L4a4a13;
case 4868642u:goto L4a4a22;
case 4868646u:goto L4a4a26;
case 4868655u:goto L4a4a2f;
case 4868672u:goto L4a4a40;
case 4868682u:goto L4a4a4a;
case 4868685u:goto L4a4a4d;
case 4868738u:goto L4a4a82;
case 4868767u:goto L4a4a9f;
case 4868776u:goto L4a4aa8;
case 4868785u:goto L4a4ab1;
case 4868801u:goto L4a4ac1;
default:goto out_flags;}
L4a49b0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4868528u);r4=p;}
{u32 x=7881688u,p=r4-4;ST(u32,4,p,x,4868530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4868535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4868541u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4868545u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4868546u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4868547u);r4=p;}
r0=LD(u32,4,(8474856u),4868548u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4868555u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,4868560u);
r0=LD(u32,4,(60u+r4),4868566u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4868570u);r4=p;}
{u32 t=5348016u,p=r4-4;ST(u32,4,p,4868576u,4868571u);r4=p;pc=t;goto out;}
L4a49e0:steps+=8;
{u32 x=15u,p=r4-4;ST(u32,4,p,x,4868576u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8053996u,p=r4-4;ST(u32,4,p,x,4868580u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4868589u);
ST(u32,4,(44u+r4),r3,4868597u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4868601u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4868610u,4868605u);r4=p;pc=t;goto out;}
L4a4a02:steps+=4;
ST(u32,4,(52u+r4),r3,4868610u);
r1=LD(u32,4,(8546584u),4868614u);
r6=r1;
{u32 t=7150320u,p=r4-4;ST(u32,4,p,4868627u,4868622u);r4=p;pc=t;goto out;}
L4a4a13:steps+=4;
r0=LD(u32,4,(20u+r4),4868627u);
r7=16u;
{u32 x=LD(u32,4,(40u+r4),4868636u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a4a26;
L4a4a22:steps+=1;
r0=(20u+r4);
L4a4a26:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4868646u);r4=p;}
r0=LD(u32,4,(120u+r6),4868647u);
{u32 t=7272800u,p=r4-4;ST(u32,4,p,4868655u,4868650u);r4=p;pc=t;goto out;}
L4a4a2f:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(52u+r4),4294967295u,4868658u);
{u32 x=LD(u32,4,(40u+r4),4868666u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a4a4d;
L4a4a40:steps+=3;
r1=LD(u32,4,(20u+r4),4868672u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4868676u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4868682u,4868677u);r4=p;pc=t;goto out;}
L4a4a4a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a4a4d:steps+=16;
r1=LD(u32,4,(8546584u),4868685u);
ST(u32,4,(40u+r4),15u,4868691u);
ST(u32,4,(36u+r4),r3,4868699u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4868703u);
r0=LD(u32,4,(120u+r1),4868707u);
r2=LD(u32,4,(8u+r0),4868710u);
ST(u32,4,(0u+r2),r3,4868713u);
{u32 x=LD(u32,4,(8u+r0),4868715u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4868715u);}
r6=LD(u32,4,(120u+r1),4868718u);
r7=LD(u32,4,(8u+r6),4868721u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4868724u);r4=p;}
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4868728u);r4=p;}
r0=LD(u32,4,(72u+r6),4868729u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4868732u);r4=p;}
{u32 t=7356976u,p=r4-4;ST(u32,4,p,4868738u,4868733u);r4=p;pc=t;goto out;}
L4a4a82:steps+=10;
r1=LD(u32,4,(4294967280u+r7),4868738u);
ST(u32,4,(0u+r0),r1,4868741u);
r2=LD(u32,4,(4294967288u+r7),4868743u);
ST(u32,4,(8u+r0),r2,4868746u);
r1=LD(u32,4,(4294967292u+r7),4868749u);
ST(u32,4,(12u+r0),r1,4868752u);
r0=LD(u32,4,(8u+r6),4868755u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),4868761u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4a4ac1;
L4a4a9f:steps+=3;
r2=LD(u32,4,(4294967288u+r0),4868767u);
{u32 x=LD(u8,1,(5u+r2),4868770u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4ac1;
L4a4aa8:steps+=3;
r0=LD(u32,4,(72u+r6),4868776u);
{u32 x=LD(u8,1,(5u+r0),4868779u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4ac1;
L4a4ab1:steps+=5;
r1=LD(u32,4,(16u+r6),4868785u);
{u32 x=LD(u8,1,(5u+r0),4868788u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r0),z,4868788u);}
r2=LD(u32,4,(36u+r1),4868792u);
ST(u32,4,(28u+r0),r2,4868795u);
ST(u32,4,(36u+r1),r0,4868798u);
L4a4ac1:steps+=9;
{u32 x=LD(u32,4,(8u+r6),4868801u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4868801u);}
r1=LD(u32,4,(44u+r4),4868805u);
ST(u32,4,(0u+X->fs),r1,4868809u);
{u32 x=LD(u32,4,r4,4868816u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4868817u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4868818u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4868819u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4868823u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4868832u:goto L4a4ae0;
case 4868848u:goto L4a4af0;
case 4868870u:goto L4a4b06;
default:goto out_flags;}
L4a4ae0:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4868832u);r4=p;}
r0=(204u+r1);
r3=(8u+r4);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4868848u,4868843u);r4=p;pc=t;goto out;}
L4a4af0:steps+=8;
r1=LD(u32,4,(0u+r0),4868848u);
r2=LD(u32,4,(16u+r4),4868850u);
r0=LD(u32,4,(0u+r1),4868854u);
r0=LD(u32,4,(164u+r0),4868856u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4868862u);r4=p;}
r2=LD(u32,4,(16u+r4),4868863u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4868867u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4868870u,4868868u);r4=p;pc=t;goto out;}
L4a4b06:steps+=2;
{u32 x=LD(u32,4,r4,4868870u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4868871u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4868880u:goto L4a4b10;
case 4868900u:goto L4a4b24;
case 4868925u:goto L4a4b3d;
case 4868935u:goto L4a4b47;
case 4868953u:goto L4a4b59;
case 4868960u:goto L4a4b60;
case 4868966u:goto L4a4b66;
case 4868970u:goto L4a4b6a;
case 4868985u:goto L4a4b79;
case 4868996u:goto L4a4b84;
case 4869020u:goto L4a4b9c;
default:goto out_flags;}
L4a4b10:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4868883u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4868884u);r4=p;}
r0=(204u+r1);
r3=(20u+r4);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4868900u,4868895u);r4=p;pc=t;goto out;}
L4a4b24:steps+=9;
r6=LD(u32,4,(0u+r0),4868900u);
r1=LD(u32,4,(24u+r4),4868902u);
{u32 x=LD(u8,1,(86u+r6),4868906u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(0u+r6),4868910u);
r2=LD(u32,4,(124u+r0),4868912u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4868915u);r4=p;}
r1=r6;
ST(u8,1,(19u+r4),zf,4868918u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4868925u,4868923u);r4=p;pc=t;goto out;}
L4a4b3d:steps+=3;
r3=(r3&4294967040u)|((((u32)(LD(u8,1,(28u+r4),4868925u)))<<0)&255u);
{u32 x=LD(u8,1,(15u+r4),4868929u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4b59;
L4a4b47:steps+=7;
r0=LD(u32,4,(0u+r6),4868935u);
r2=LD(u32,4,(148u+r0),4868937u);
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4868948u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4868953u,4868951u);r4=p;pc=t;goto out;}
L4a4b59:steps+=2;
{u32 x=LD(u32,4,(20u+r4),4868953u),y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4b9c;
L4a4b60:steps+=2;
{u32 x=LD(u8,1,(15u+r4),4868960u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4b9c;
L4a4b66:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4b79;
L4a4b6a:steps+=5;
ST(u8,1,(301u+r6),1u,4868970u);
{u32 x=LD(u32,4,r4,4868977u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4868978u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4868982u);r4+=16;goto out;}
L4a4b79:steps+=2;
r1=LD(u32,4,(344u+r6),4868985u);
{u32 t=5429088u,p=r4-4;ST(u32,4,p,4868996u,4868991u);r4=p;pc=t;goto out;}
L4a4b84:steps+=4;
ST(u8,1,(301u+r6),0u,4868996u);
r3=(348u+r6);
r6=LD(u32,4,(344u+r6),4869009u);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4869020u,4869015u);r4=p;pc=t;goto out;}
L4a4b9c:steps+=4;
{u32 x=LD(u32,4,r4,4869020u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4869021u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4869025u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4bb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4869040u:goto L4a4bb0;
case 4869049u:goto L4a4bb9;
case 4869055u:goto L4a4bbf;
case 4869070u:goto L4a4bce;
case 4869079u:goto L4a4bd7;
case 4869089u:goto L4a4be1;
case 4869104u:goto L4a4bf0;
case 4869113u:goto L4a4bf9;
case 4869127u:goto L4a4c07;
case 4869131u:goto L4a4c0b;
case 4869140u:goto L4a4c14;
default:goto out_flags;}
L4a4bb0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4869040u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(84u+r6),4869043u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4bbf;
L4a4bb9:steps+=2;
{u32 x=LD(u8,1,(86u+r6),4869049u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4c14;
L4a4bbf:steps+=3;
r0=LD(u32,4,(216u+r6),4869055u);
{u32 x=LD(u8,1,(2323u+r0),4869061u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4bd7;
L4a4bce:steps+=2;
{u32 x=LD(u32,4,(2108u+r0),4869070u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4c14;
L4a4bd7:steps+=3;
r0=LD(u32,4,(8u+r4),4869079u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4869083u);r4=p;}
{u32 t=4244848u,p=r4-4;ST(u32,4,p,4869089u,4869084u);r4=p;pc=t;goto out;}
L4a4be1:steps+=3;
r0=LD(u32,4,(216u+r6),4869089u);
{u32 x=LD(u32,4,(812u+r0),4869095u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4a4c14;
L4a4bf0:steps+=2;
{u32 x=LD(u8,1,(2414u+r0),4869104u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4c14;
L4a4bf9:steps+=5;
r1=r0;
r2=LD(u32,4,(0u+r1),4869115u);
r0=LD(u32,4,(292u+r2),4869117u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4869123u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4869127u,4869125u);r4=p;pc=t;goto out;}
L4a4c07:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4c14;
L4a4c0b:steps+=3;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4869131u);r4=p;}
r1=r6;
{u32 t=5358768u,p=r4-4;ST(u32,4,p,4869140u,4869135u);r4=p;pc=t;goto out;}
L4a4c14:steps+=2;
{u32 x=LD(u32,4,r4,4869140u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4869141u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4869152u:goto L4a4c20;
case 4869172u:goto L4a4c34;
case 4869178u:goto L4a4c3a;
case 4869193u:goto L4a4c49;
case 4869202u:goto L4a4c52;
case 4869233u:goto L4a4c71;
case 4869254u:goto L4a4c86;
default:goto out_flags;}
L4a4c20:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4869152u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(84u+r1),4869164u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4869168u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4869169u);r4=p;}
if(!zf)goto L4a4c3a;
L4a4c34:steps+=2;
{u32 x=LD(u8,1,(86u+r1),4869172u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4c86;
L4a4c3a:steps+=3;
r0=LD(u32,4,(216u+r1),4869178u);
{u32 x=LD(u8,1,(2323u+r0),4869184u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4c52;
L4a4c49:steps+=2;
{u32 x=LD(u32,4,(2108u+r0),4869193u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4c86;
L4a4c52:steps+=7;
r2=LD(u32,4,(8u+r5),4869202u);
r0=8039512u;
r6=(8u+r4);
ST(u32,4,(8u+r4),r0,4869214u);
ST(u32,4,(12u+r4),r2,4869218u);
r7=(136u+r1);
{u32 t=4265280u,p=r4-4;ST(u32,4,p,4869233u,4869228u);r4=p;pc=t;goto out;}
L4a4c71:steps+=8;
r0=LD(u32,4,(0u+r7),4869233u);
r2=LD(u32,4,(32u+r0),4869235u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4869238u);r4=p;}
{u32 x=8039536u,p=r4-4;ST(u32,4,p,x,4869240u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4869249u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4869254u,4869252u);r4=p;pc=t;goto out;}
L4a4c86:steps+=5;
{u32 x=LD(u32,4,r4,4869254u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4869255u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4869258u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4869259u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4c90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4869264u:goto L4a4c90;
case 4869282u:goto L4a4ca2;
case 4869288u:goto L4a4ca8;
case 4869303u:goto L4a4cb7;
case 4869312u:goto L4a4cc0;
case 4869341u:goto L4a4cdd;
default:goto out_flags;}
L4a4c90:steps+=6;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4869264u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(84u+r1),4869276u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4ca8;
L4a4ca2:steps+=2;
{u32 x=LD(u8,1,(86u+r1),4869282u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4cdd;
L4a4ca8:steps+=3;
r0=LD(u32,4,(216u+r1),4869288u);
{u32 x=LD(u8,1,(2323u+r0),4869294u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4cc0;
L4a4cb7:steps+=2;
{u32 x=LD(u32,4,(2108u+r0),4869303u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4cdd;
L4a4cc0:steps+=8;
r0=LD(u32,4,(136u+r1),4869312u);
r0=LD(u32,4,(32u+r0),4869318u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4869321u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8039504u,p=r4-4;ST(u32,4,p,x,4869329u);r4=p;}
r2=(8u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4869338u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4869341u,4869339u);r4=p;pc=t;goto out;}
L4a4cdd:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4869343u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4869344u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4cf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4869360u:goto L4a4cf0;
case 4869366u:goto L4a4cf6;
case 4869372u:goto L4a4cfc;
case 4869381u:goto L4a4d05;
case 4869396u:goto L4a4d14;
case 4869405u:goto L4a4d1d;
case 4869410u:goto L4a4d22;
default:goto out_flags;}
L4a4cf0:steps+=2;
{u32 x=LD(u8,1,(84u+r1),4869360u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4d05;
L4a4cf6:steps+=2;
{u32 x=LD(u8,1,(86u+r1),4869366u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4d05;
L4a4cfc:steps+=2;
{u32 x=LD(u32,4,(220u+r1),4869372u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4d22;
L4a4d05:steps+=3;
r0=LD(u32,4,(216u+r1),4869381u);
{u32 x=LD(u8,1,(2323u+r0),4869387u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4d1d;
L4a4d14:steps+=2;
{u32 x=LD(u32,4,(2108u+r0),4869396u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4d22;
L4a4d1d:steps+=1;
{pc=4245328u;goto out_flags;}
L4a4d22:steps+=1;
{pc=LD(u32,4,r4,4869410u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4869424u:goto L4a4d30;
case 4869430u:goto L4a4d36;
case 4869436u:goto L4a4d3c;
case 4869445u:goto L4a4d45;
case 4869460u:goto L4a4d54;
case 4869469u:goto L4a4d5d;
case 4869474u:goto L4a4d62;
default:goto out_flags;}
L4a4d30:steps+=2;
{u32 x=LD(u8,1,(84u+r1),4869424u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4d45;
L4a4d36:steps+=2;
{u32 x=LD(u8,1,(86u+r1),4869430u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4d45;
L4a4d3c:steps+=2;
{u32 x=LD(u32,4,(220u+r1),4869436u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4d62;
L4a4d45:steps+=3;
r0=LD(u32,4,(216u+r1),4869445u);
{u32 x=LD(u8,1,(2323u+r0),4869451u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4d5d;
L4a4d54:steps+=2;
{u32 x=LD(u32,4,(2108u+r0),4869460u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4d62;
L4a4d5d:steps+=1;
{pc=4245328u;goto out_flags;}
L4a4d62:steps+=1;
{pc=LD(u32,4,r4,4869474u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4d70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4869488u:goto L4a4d70;
case 4869507u:goto L4a4d83;
case 4869513u:goto L4a4d89;
case 4869522u:goto L4a4d92;
case 4869537u:goto L4a4da1;
case 4869546u:goto L4a4daa;
case 4869558u:goto L4a4db6;
case 4869562u:goto L4a4dba;
case 4869595u:goto L4a4ddb;
default:goto out_flags;}
L4a4d70:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4869488u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(84u+r1),4869500u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4869504u);r4=p;}
if(!zf)goto L4a4d92;
L4a4d83:steps+=2;
{u32 x=LD(u8,1,(86u+r1),4869507u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4d92;
L4a4d89:steps+=2;
{u32 x=LD(u32,4,(220u+r1),4869513u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4ddb;
L4a4d92:steps+=3;
r0=LD(u32,4,(216u+r1),4869522u);
{u32 x=LD(u8,1,(2323u+r0),4869528u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a4daa;
L4a4da1:steps+=2;
{u32 x=LD(u32,4,(2108u+r0),4869537u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4ddb;
L4a4daa:steps+=3;
{u32 x=LD(u8,1,(224u+r1),4869546u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r5),4869553u);
if(zf)goto L4a4dba;
L4a4db6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L4a4ddb;
L4a4dba:steps+=11;
r2=LD(u32,4,(20u+r5),4869562u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4869565u);r4=p;}
r2=LD(u32,4,(8u+r5),4869566u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4869569u);r4=p;}
r0=LD(u32,4,(12u+r5),4869570u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4869573u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4869574u);r4=p;}
{u32 x=8039612u,p=r4-4;ST(u32,4,p,x,4869575u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(28u+r4);
{u32 t=4257024u,p=r4-4;ST(u32,4,p,4869595u,4869590u);r4=p;pc=t;goto out;}
L4a4ddb:steps+=4;
{u32 x=LD(u32,4,r4,4869595u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4869598u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4869599u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4df0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4869616u:goto L4a4df0;
case 4869632u:goto L4a4e00;
case 4869651u:goto L4a4e13;
case 4869663u:goto L4a4e1f;
case 4869668u:goto L4a4e24;
case 4869687u:goto L4a4e37;
case 4869699u:goto L4a4e43;
case 4869701u:goto L4a4e45;
case 4869704u:goto L4a4e48;
case 4869723u:goto L4a4e5b;
case 4869735u:goto L4a4e67;
default:goto out_flags;}
L4a4df0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4869616u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4869622u);r4=p;}
r0=LD(u32,4,(8u+r5),4869623u);
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4869629u);r4=p;}
if(!zf)goto L4a4e1f;
L4a4e00:steps+=4;
ST(u32,4,(4u+r4),r0,4869632u);
r0=(204u+r1);
r3=(4u+r4);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4869651u,4869646u);r4=p;pc=t;goto out;}
L4a4e13:steps+=6;
r0=LD(u32,4,(0u+r0),4869651u);
r0=LD(u32,4,(48u+r0),4869653u);
{u32 x=LD(u32,4,r4,4869656u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4869659u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4869660u);r4+=8;goto out;}
L4a4e1f:steps+=2;
{u32 x=r0,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4e43;
L4a4e24:steps+=4;
ST(u32,4,(4u+r4),r0,4869668u);
r0=(204u+r1);
r3=(4u+r4);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4869687u,4869682u);r4=p;pc=t;goto out;}
L4a4e37:steps+=6;
r1=LD(u32,4,(0u+r0),4869687u);
r0=LD(u32,4,(48u+r1),4869689u);
{u32 x=LD(u32,4,r4,4869692u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4869695u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4869696u);r4+=8;goto out;}
L4a4e43:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4e67;
goto L4a4e48;
L4a4e45:steps+=2;
{u32 x=((r0>>0)&255u),y=(117u)&255u,z=(x|y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
SAVE_REGS;SAVE_FLAGS;*X->eip=4869703u;if(X->exec(X->cpu,12,34359738411ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4869703u;}LOAD_REGS;LOAD_FLAGS;
L4a4e48:steps+=4;
ST(u32,4,(4u+r4),r0,4869704u);
r0=(204u+r1);
r3=(4u+r4);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4869723u,4869718u);r4=p;pc=t;goto out;}
L4a4e5b:steps+=6;
r2=LD(u32,4,(0u+r0),4869723u);
r0=LD(u32,4,(48u+r2),4869725u);
{u32 x=LD(u32,4,r4,4869728u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4869731u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4869732u);r4+=8;goto out;}
L4a4e67:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4869738u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4869741u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4869742u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4869760u:goto L4a4e80;
case 4869776u:goto L4a4e90;
case 4869795u:goto L4a4ea3;
case 4869807u:goto L4a4eaf;
case 4869812u:goto L4a4eb4;
case 4869831u:goto L4a4ec7;
case 4869843u:goto L4a4ed3;
case 4869848u:goto L4a4ed8;
case 4869867u:goto L4a4eeb;
case 4869879u:goto L4a4ef7;
default:goto out_flags;}
L4a4e80:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4869760u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4869766u);r4=p;}
r0=LD(u32,4,(8u+r5),4869767u);
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4869773u);r4=p;}
if(!zf)goto L4a4eaf;
L4a4e90:steps+=4;
ST(u32,4,(4u+r4),r0,4869776u);
r0=(204u+r1);
r3=(4u+r4);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4869795u,4869790u);r4=p;pc=t;goto out;}
L4a4ea3:steps+=6;
r0=LD(u32,4,(0u+r0),4869795u);
r0=LD(u32,4,(52u+r0),4869797u);
{u32 x=LD(u32,4,r4,4869800u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4869803u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4869804u);r4+=8;goto out;}
L4a4eaf:steps+=2;
{u32 x=r0,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4ed3;
L4a4eb4:steps+=4;
ST(u32,4,(4u+r4),r0,4869812u);
r0=(204u+r1);
r3=(4u+r4);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4869831u,4869826u);r4=p;pc=t;goto out;}
L4a4ec7:steps+=6;
r1=LD(u32,4,(0u+r0),4869831u);
r0=LD(u32,4,(52u+r1),4869833u);
{u32 x=LD(u32,4,r4,4869836u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4869839u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4869840u);r4+=8;goto out;}
L4a4ed3:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4ef7;
L4a4ed8:steps+=4;
ST(u32,4,(4u+r4),r0,4869848u);
r0=(204u+r1);
r3=(4u+r4);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4869867u,4869862u);r4=p;pc=t;goto out;}
L4a4eeb:steps+=6;
r2=LD(u32,4,(0u+r0),4869867u);
r0=LD(u32,4,(52u+r2),4869869u);
{u32 x=LD(u32,4,r4,4869872u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4869875u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4869876u);r4+=8;goto out;}
L4a4ef7:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4869882u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4869885u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4869886u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4869904u:goto L4a4f10;
case 4869920u:goto L4a4f20;
case 4869939u:goto L4a4f33;
case 4869951u:goto L4a4f3f;
case 4869956u:goto L4a4f44;
case 4869975u:goto L4a4f57;
case 4869987u:goto L4a4f63;
case 4869992u:goto L4a4f68;
case 4870011u:goto L4a4f7b;
case 4870023u:goto L4a4f87;
default:goto out_flags;}
L4a4f10:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4869904u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4869910u);r4=p;}
r0=LD(u32,4,(8u+r5),4869911u);
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4869917u);r4=p;}
if(!zf)goto L4a4f3f;
L4a4f20:steps+=4;
ST(u32,4,(4u+r4),r0,4869920u);
r0=(204u+r1);
r3=(4u+r4);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4869939u,4869934u);r4=p;pc=t;goto out;}
L4a4f33:steps+=6;
r0=LD(u32,4,(0u+r0),4869939u);
r0=LD(u32,4,(56u+r0),4869941u);
{u32 x=LD(u32,4,r4,4869944u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4869947u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4869948u);r4+=8;goto out;}
L4a4f3f:steps+=2;
{u32 x=r0,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4f63;
L4a4f44:steps+=4;
ST(u32,4,(4u+r4),r0,4869956u);
r0=(204u+r1);
r3=(4u+r4);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4869975u,4869970u);r4=p;pc=t;goto out;}
L4a4f57:steps+=6;
r1=LD(u32,4,(0u+r0),4869975u);
r0=LD(u32,4,(56u+r1),4869977u);
{u32 x=LD(u32,4,r4,4869980u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4869983u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4869984u);r4+=8;goto out;}
L4a4f63:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4f87;
L4a4f68:steps+=4;
ST(u32,4,(4u+r4),r0,4869992u);
r0=(204u+r1);
r3=(4u+r4);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4870011u,4870006u);r4=p;pc=t;goto out;}
L4a4f7b:steps+=6;
r2=LD(u32,4,(0u+r0),4870011u);
r0=LD(u32,4,(56u+r2),4870013u);
{u32 x=LD(u32,4,r4,4870016u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4870019u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4870020u);r4+=8;goto out;}
L4a4f87:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4870026u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4870029u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4870030u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a4fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4870048u:goto L4a4fa0;
case 4870064u:goto L4a4fb0;
case 4870083u:goto L4a4fc3;
case 4870095u:goto L4a4fcf;
case 4870100u:goto L4a4fd4;
case 4870119u:goto L4a4fe7;
case 4870131u:goto L4a4ff3;
case 4870136u:goto L4a4ff8;
case 4870155u:goto L4a500b;
case 4870167u:goto L4a5017;
default:goto out_flags;}
L4a4fa0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4870048u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4870054u);r4=p;}
r0=LD(u32,4,(8u+r5),4870055u);
{u32 x=r0,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4870061u);r4=p;}
if(!zf)goto L4a4fcf;
L4a4fb0:steps+=4;
ST(u32,4,(4u+r4),r0,4870064u);
r0=(204u+r1);
r3=(4u+r4);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4870083u,4870078u);r4=p;pc=t;goto out;}
L4a4fc3:steps+=6;
r0=LD(u32,4,(0u+r0),4870083u);
r0=LD(u32,4,(60u+r0),4870085u);
{u32 x=LD(u32,4,r4,4870088u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4870091u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4870092u);r4+=8;goto out;}
L4a4fcf:steps+=2;
{u32 x=r0,y=(11u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a4ff3;
L4a4fd4:steps+=4;
ST(u32,4,(4u+r4),r0,4870100u);
r0=(204u+r1);
r3=(4u+r4);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4870119u,4870114u);r4=p;pc=t;goto out;}
L4a4fe7:steps+=6;
r1=LD(u32,4,(0u+r0),4870119u);
r0=LD(u32,4,(60u+r1),4870121u);
{u32 x=LD(u32,4,r4,4870124u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4870127u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4870128u);r4+=8;goto out;}
L4a4ff3:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a5017;
L4a4ff8:steps+=4;
ST(u32,4,(4u+r4),r0,4870136u);
r0=(204u+r1);
r3=(4u+r4);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4870155u,4870150u);r4=p;pc=t;goto out;}
L4a500b:steps+=6;
r2=LD(u32,4,(0u+r0),4870155u);
r0=LD(u32,4,(60u+r2),4870157u);
{u32 x=LD(u32,4,r4,4870160u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4870163u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4870164u);r4+=8;goto out;}
L4a5017:steps+=5;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4870170u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4870173u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4870174u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a5030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4870192u:goto L4a5030;
case 4870233u:goto L4a5059;
case 4870247u:goto L4a5067;
case 4870272u:goto L4a5080;
case 4870300u:goto L4a509c;
case 4870320u:goto L4a50b0;
case 4870339u:goto L4a50c3;
case 4870367u:goto L4a50df;
case 4870387u:goto L4a50f3;
case 4870406u:goto L4a5106;
case 4870434u:goto L4a5122;
case 4870454u:goto L4a5136;
case 4870473u:goto L4a5149;
case 4870495u:goto L4a515f;
case 4870502u:goto L4a5166;
case 4870516u:goto L4a5174;
case 4870535u:goto L4a5187;
case 4870557u:goto L4a519d;
case 4870564u:goto L4a51a4;
case 4870578u:goto L4a51b2;
case 4870585u:goto L4a51b9;
case 4870604u:goto L4a51cc;
case 4870624u:goto L4a51e0;
case 4870628u:goto L4a51e4;
case 4870642u:goto L4a51f2;
case 4870662u:goto L4a5206;
case 4870691u:goto L4a5223;
default:goto out_flags;}
L4a5030:steps+=16;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4870192u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(152u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4870204u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4870205u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4870206u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4870207u);r4=p;}
r5=r1;
r0=LD(u32,4,(216u+r5),4870210u);
r7=LD(u32,4,(1980u+r0),4870216u);
r2=LD(u32,4,(0u+r7),4870222u);
r0=LD(u32,4,(124u+r2),4870224u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4870227u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4870233u,4870231u);r4=p;pc=t;goto out;}
L4a5059:steps+=5;
r2=LD(u32,4,(0u+r7),4870233u);
r0=LD(u32,4,(148u+r2),4870235u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4870241u);r4=p;}
r1=r7;
{u32 t=r0,p=r4-4;ST(u32,4,p,4870247u,4870245u);r4=p;pc=t;goto out;}
L4a5067:steps+=5;
r6=(204u+r5);
r3=(28u+r4);
r0=r6;
ST(u32,4,(28u+r4),10u,4870259u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4870272u,4870267u);r4=p;pc=t;goto out;}
L4a5080:steps+=7;
r1=LD(u32,4,(0u+r0),4870272u);
r2=LD(u32,4,(52u+r1),4870274u);
r3=(28u+r4);
r0=r6;
ST(u32,4,(20u+r4),r2,4870283u);
ST(u32,4,(28u+r4),10u,4870287u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4870300u,4870295u);r4=p;pc=t;goto out;}
L4a509c:steps+=8;
r0=LD(u32,4,(0u+r0),4870300u);
r1=LD(u32,4,(20u+r4),4870302u);
r0=LD(u32,4,(48u+r0),4870306u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4870309u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4870310u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4870311u);r4=p;}
r1=r7;
{u32 t=4368432u,p=r4-4;ST(u32,4,p,4870320u,4870315u);r4=p;pc=t;goto out;}
L4a50b0:steps+=4;
r3=(20u+r4);
r0=r6;
ST(u32,4,(20u+r4),11u,4870326u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4870339u,4870334u);r4=p;pc=t;goto out;}
L4a50c3:steps+=7;
r2=LD(u32,4,(0u+r0),4870339u);
r0=LD(u32,4,(52u+r2),4870341u);
ST(u32,4,(28u+r4),r0,4870344u);
r3=(20u+r4);
r0=r6;
ST(u32,4,(20u+r4),11u,4870354u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4870367u,4870362u);r4=p;pc=t;goto out;}
L4a50df:steps+=8;
r1=LD(u32,4,(0u+r0),4870367u);
r2=LD(u32,4,(28u+r4),4870369u);
r0=LD(u32,4,(48u+r1),4870373u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4870376u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4870377u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4870378u);r4=p;}
r1=r7;
{u32 t=4368432u,p=r4-4;ST(u32,4,p,4870387u,4870382u);r4=p;pc=t;goto out;}
L4a50f3:steps+=4;
r3=(20u+r4);
r0=r6;
ST(u32,4,(20u+r4),12u,4870393u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4870406u,4870401u);r4=p;pc=t;goto out;}
L4a5106:steps+=7;
r0=LD(u32,4,(0u+r0),4870406u);
r1=LD(u32,4,(52u+r0),4870408u);
r3=(20u+r4);
r0=r6;
ST(u32,4,(28u+r4),r1,4870417u);
ST(u32,4,(20u+r4),12u,4870421u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4870434u,4870429u);r4=p;pc=t;goto out;}
L4a5122:steps+=8;
r2=LD(u32,4,(0u+r0),4870434u);
r1=LD(u32,4,(28u+r4),4870436u);
r0=LD(u32,4,(48u+r2),4870440u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4870443u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4870444u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4870445u);r4=p;}
r1=r7;
{u32 t=4368432u,p=r4-4;ST(u32,4,p,4870454u,4870449u);r4=p;pc=t;goto out;}
L4a5136:steps+=4;
r3=(20u+r4);
r0=r6;
ST(u32,4,(20u+r4),10u,4870460u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4870473u,4870468u);r4=p;pc=t;goto out;}
L4a5149:steps+=8;
r3=LD(u32,4,(0u+r0),4870473u);
{u32 x=LD(u8,1,(86u+r3),4870475u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r3),4870479u);
r0=LD(u32,4,(124u+r2),4870481u);
ST(u8,1,(27u+r4),zf,4870484u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4870489u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4870495u,4870493u);r4=p;pc=t;goto out;}
L4a515f:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4870495u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a5174;
L4a5166:steps+=5;
r2=LD(u32,4,(0u+r3),4870502u);
r0=LD(u32,4,(148u+r2),4870504u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4870510u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4870516u,4870514u);r4=p;pc=t;goto out;}
L4a5174:steps+=4;
r3=(20u+r4);
r0=r6;
ST(u32,4,(20u+r4),11u,4870522u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4870535u,4870530u);r4=p;pc=t;goto out;}
L4a5187:steps+=8;
r3=LD(u32,4,(0u+r0),4870535u);
{u32 x=LD(u8,1,(86u+r3),4870537u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r3),4870541u);
r0=LD(u32,4,(124u+r2),4870543u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4870546u);r4=p;}
r1=r3;
ST(u8,1,(31u+r4),zf,4870550u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4870557u,4870555u);r4=p;pc=t;goto out;}
L4a519d:steps+=2;
{u32 x=LD(u8,1,(27u+r4),4870557u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a51b9;
L4a51a4:steps+=5;
r2=LD(u32,4,(0u+r3),4870564u);
r0=LD(u32,4,(148u+r2),4870566u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4870572u);r4=p;}
r1=r3;
{u32 t=r0,p=r4-4;ST(u32,4,p,4870578u,4870576u);r4=p;pc=t;goto out;}
L4a51b2:steps+=1;
ST(u8,1,(301u+r3),1u,4870578u);
L4a51b9:steps+=4;
r3=(20u+r4);
r0=r6;
ST(u32,4,(20u+r4),12u,4870591u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4870604u,4870599u);r4=p;pc=t;goto out;}
L4a51cc:steps+=8;
r6=LD(u32,4,(0u+r0),4870604u);
{u32 x=LD(u8,1,(86u+r6),4870606u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(0u+r6),4870610u);
r0=LD(u32,4,(124u+r2),4870612u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4870615u);r4=p;}
r1=r6;
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4870624u,4870622u);r4=p;pc=t;goto out;}
L4a51e0:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a51f2;
L4a51e4:steps+=5;
r2=LD(u32,4,(0u+r6),4870628u);
r0=LD(u32,4,(148u+r2),4870630u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4870636u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4870642u,4870640u);r4=p;pc=t;goto out;}
L4a51f2:steps+=6;
r1=LD(u32,4,(216u+r5),4870642u);
r1=LD(u32,4,(800u+r1),4870648u);
r2=LD(u32,4,(0u+r1),4870654u);
r0=LD(u32,4,(32u+r2),4870656u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4870659u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4870662u,4870660u);r4=p;pc=t;goto out;}
L4a5206:steps+=8;
r2=LD(u32,4,(136u+r7),4870662u);
r2=LD(u32,4,(32u+r2),4870668u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4870671u);r4=p;}
r1=(136u+r7);
{u32 x=8070980u,p=r4-4;ST(u32,4,p,x,4870679u);r4=p;}
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4870688u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4870691u,4870689u);r4=p;pc=t;goto out;}
L4a5223:steps+=7;
{u32 x=LD(u32,4,r4,4870691u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4870692u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4870693u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4870694u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4870697u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4870698u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a5230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4870704u:goto L4a5230;
case 4870714u:goto L4a523a;
case 4870738u:goto L4a5252;
case 4870747u:goto L4a525b;
case 4870762u:goto L4a526a;
case 4870767u:goto L4a526f;
case 4870771u:goto L4a5273;
case 4870793u:goto L4a5289;
default:goto out_flags;}
L4a5230:steps+=4;
{u32 x=LD(u32,4,(4u+r4),4870704u),y=(13u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4870709u);r4=p;}
r6=r1;
if(!zf)goto L4a5289;
L4a523a:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4870714u);r4=p;}
r0=(204u+r6);
r3=(12u+r4);
ST(u32,4,(12u+r4),11u,4870725u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4870738u,4870733u);r4=p;pc=t;goto out;}
L4a5252:steps+=4;
r0=LD(u32,4,(0u+r0),4870738u);
{u32 x=LD(u8,1,(86u+r0),4870740u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4870744u);r4+=4;r3=x;}
if(!zf)goto L4a5289;
L4a525b:steps+=3;
r1=LD(u32,4,(216u+r6),4870747u);
{u32 x=LD(u32,4,(2208u+r1),4870753u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a5289;
L4a526a:steps+=1;
{u32 t=4519296u,p=r4-4;ST(u32,4,p,4870767u,4870762u);r4=p;pc=t;goto out;}
L4a526f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a5289;
L4a5273:steps+=6;
r1=LD(u32,4,(216u+r6),4870771u);
r2=LD(u32,4,(0u+r1),4870777u);
{u32 x=LD(u32,4,r4,4870779u);r4+=4;r6=x;}
ST(u32,4,(4u+r4),11u,4870780u);
r0=LD(u32,4,(8u+r2),4870788u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L4a5289:steps+=2;
{u32 x=LD(u32,4,r4,4870793u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4870794u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a5290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4870800u:goto L4a5290;
default:goto out_flags;}
L4a5290:steps+=1;
{pc=5357056u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a52a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4870816u:goto L4a52a0;
default:goto out_flags;}
L4a52a0:steps+=2;
ST(u8,1,(224u+r0),1u,4870816u);
{pc=LD(u32,4,r4,4870823u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a52b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4870832u:goto L4a52b0;
case 4870865u:goto L4a52d1;
case 4870884u:goto L4a52e4;
case 4870903u:goto L4a52f7;
case 4870925u:goto L4a530d;
case 4870944u:goto L4a5320;
case 4870966u:goto L4a5336;
case 4871023u:goto L4a536f;
default:goto out_flags;}
L4a52b0:steps+=8;
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4870838u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4870839u);r4=p;}
r6=(204u+r7);
r3=(12u+r4);
r0=r6;
ST(u32,4,(12u+r4),10u,4870852u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4870865u,4870860u);r4=p;pc=t;goto out;}
L4a52d1:steps+=6;
r1=LD(u32,4,(0u+r0),4870865u);
r0=LD(u32,4,(0u+r1),4870867u);
r2=LD(u32,4,(164u+r0),4870869u);
{u32 x=489u,p=r4-4;ST(u32,4,p,x,4870875u);r4=p;}
{u32 x=36u,p=r4-4;ST(u32,4,p,x,4870880u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4870884u,4870882u);r4=p;pc=t;goto out;}
L4a52e4:steps+=4;
r3=(12u+r4);
r0=r6;
ST(u32,4,(12u+r4),12u,4870890u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4870903u,4870898u);r4=p;pc=t;goto out;}
L4a52f7:steps+=6;
r1=LD(u32,4,(0u+r0),4870903u);
r0=LD(u32,4,(0u+r1),4870905u);
r2=LD(u32,4,(164u+r0),4870907u);
{u32 x=489u,p=r4-4;ST(u32,4,p,x,4870913u);r4=p;}
{u32 x=664u,p=r4-4;ST(u32,4,p,x,4870918u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4870925u,4870923u);r4=p;pc=t;goto out;}
L4a530d:steps+=4;
r3=(12u+r4);
r0=r6;
ST(u32,4,(12u+r4),11u,4870931u);
{u32 t=4371616u,p=r4-4;ST(u32,4,p,4870944u,4870939u);r4=p;pc=t;goto out;}
L4a5320:steps+=6;
r1=LD(u32,4,(0u+r0),4870944u);
r0=LD(u32,4,(0u+r1),4870946u);
r2=LD(u32,4,(164u+r0),4870948u);
{u32 x=555u,p=r4-4;ST(u32,4,p,x,4870954u);r4=p;}
{u32 x=289u,p=r4-4;ST(u32,4,p,x,4870959u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4870966u,4870964u);r4=p;pc=t;goto out;}
L4a5336:steps+=14;
r0=LD(u32,4,(8547524u),4870966u);
r0=LD(u32,4,(120u+r0),4870971u);
r2=LD(u32,4,(8u+r0),4870974u);
ST(u32,4,(0u+r2),1u,4870977u);
ST(u32,4,(8u+r2),0u,4870983u);
{u32 x=LD(u32,4,(8u+r0),4870990u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4870990u);}
r2=LD(u32,4,(136u+r7),4870994u);
r2=LD(u32,4,(32u+r2),4871000u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4871003u);r4=p;}
r1=(136u+r7);
{u32 x=8046008u,p=r4-4;ST(u32,4,p,x,4871011u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4871020u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4871023u,4871021u);r4=p;pc=t;goto out;}
L4a536f:steps+=4;
{u32 x=LD(u32,4,r4,4871023u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4871024u);r4+=4;r3=x;}
{u32 x=r4,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4871031u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a5380(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4871040u:goto L4a5380;
case 4871087u:goto L4a53af;
case 4871098u:goto L4a53ba;
case 4871122u:goto L4a53d2;
case 4871131u:goto L4a53db;
case 4871148u:goto L4a53ec;
case 4871184u:goto L4a5410;
case 4871211u:goto L4a542b;
case 4871218u:goto L4a5432;
case 4871228u:goto L4a543c;
case 4871231u:goto L4a543f;
case 4871254u:goto L4a5456;
case 4871264u:goto L4a5460;
case 4871267u:goto L4a5463;
default:goto out_flags;}
L4a5380:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4871040u);r4=p;}
{u32 x=7897488u,p=r4-4;ST(u32,4,p,x,4871042u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4871047u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4871053u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4871057u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4871058u);r4=p;}
r0=LD(u32,4,(8474856u),4871059u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4871066u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,4871071u);
r5=LD(u32,4,(84u+r4),4871077u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4871081u);r4=p;}
{u32 t=4871296u,p=r4-4;ST(u32,4,p,4871087u,4871082u);r4=p;pc=t;goto out;}
L4a53af:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4871089u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a5463;
L4a53ba:steps+=5;
r0=8039236u;
ST(u32,4,(64u+r4),15u,4871103u);
ST(u32,4,(60u+r4),r3,4871111u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4871115u);
r2=(1u+r0);
L4a53d2:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4871122u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4871122u;goto out_flags;}goto L4a53d2;}
L4a53db:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4871133u);r4=p;}
{u32 x=8039236u,p=r4-4;ST(u32,4,p,x,4871134u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4871148u,4871143u);r4=p;pc=t;goto out;}
L4a53ec:steps+=8;
ST(u32,4,(76u+r4),r3,4871148u);
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4871152u);r4=p;}
{u32 x=8049996u,p=r4-4;ST(u32,4,p,x,4871154u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,4871163u);
ST(u32,4,(40u+r4),r3,4871171u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4871175u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4871184u,4871179u);r4=p;pc=t;goto out;}
L4a5410:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4871184u);r4=p;}
r0=(44u+r4);
ST(u8,1,(80u+r4),1u,4871189u);
r1=LD(u32,4,(8547524u),4871194u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4871200u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4871201u);r4=p;}
r1=(24u+r4);
{u32 t=7153152u,p=r4-4;ST(u32,4,p,4871211u,4871206u);r4=p;pc=t;goto out;}
L4a542b:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4871211u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a543f;
L4a5432:steps+=3;
r2=LD(u32,4,(16u+r4),4871218u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4871222u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4871228u,4871223u);r4=p;pc=t;goto out;}
L4a543c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a543f:steps+=5;
{u32 x=LD(u32,4,(64u+r4),4871231u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,4871236u);
ST(u32,4,(32u+r4),r3,4871244u);
ST(u8,1,(16u+r4),((r3>>0)&255u),4871248u);
if(cf)goto L4a5463;
L4a5456:steps+=3;
r0=LD(u32,4,(44u+r4),4871254u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4871258u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4871264u,4871259u);r4=p;pc=t;goto out;}
L4a5460:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a5463:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),4871269u);
ST(u32,4,(0u+X->fs),r1,4871273u);
{u32 x=LD(u32,4,r4,4871280u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4871281u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4871282u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4871286u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a5480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4871296u:goto L4a5480;
case 4871376u:goto L4a54d0;
case 4871385u:goto L4a54d9;
case 4871402u:goto L4a54ea;
case 4871440u:goto L4a5510;
case 4871450u:goto L4a551a;
case 4871454u:goto L4a551e;
case 4871459u:goto L4a5523;
case 4871491u:goto L4a5543;
case 4871501u:goto L4a554d;
case 4871504u:goto L4a5550;
case 4871509u:goto L4a5555;
case 4871536u:goto L4a5570;
case 4871545u:goto L4a5579;
case 4871558u:goto L4a5586;
case 4871581u:goto L4a559d;
case 4871587u:goto L4a55a3;
case 4871597u:goto L4a55ad;
case 4871600u:goto L4a55b0;
default:goto out_flags;}
L4a5480:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4871296u);r4=p;}
{u32 x=7891424u,p=r4-4;ST(u32,4,p,x,4871298u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4871303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4871309u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4871313u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4871314u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4871315u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4871316u);r4=p;}
r0=LD(u32,4,(8474856u),4871317u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4871324u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4871329u);
r0=LD(u32,4,(108u+r4),4871335u);
ST(u32,4,(0u+r0),8049996u,4871339u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8049996u;
ST(u32,4,(56u+r4),15u,4871352u);
ST(u32,4,(52u+r4),r3,4871360u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4871364u);
r1=(1u+r0);
goto L4a54d0;
L4a54d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4871376u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4871376u;goto out_flags;}goto L4a54d0;}
L4a54d9:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4871387u);r4=p;}
{u32 x=8049996u,p=r4-4;ST(u32,4,p,x,4871388u);r4=p;}
r1=(40u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4871402u,4871397u);r4=p;pc=t;goto out;}
L4a54ea:steps+=9;
ST(u32,4,(100u+r4),r3,4871402u);
r6=LD(u32,4,(8547524u),4871406u);
r5=LD(u32,4,(472u+r6),4871412u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4871428u);r4=p;}
r0=(36u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,4871440u,4871435u);r4=p;pc=t;goto out;}
L4a5510:steps+=5;
r7=r0;
r0=LD(u32,4,(0u+r7),4871442u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a551e;
L4a551a:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a5523;
L4a551e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4871459u,4871454u);r4=p;pc=t;goto out;}
L4a5523:steps+=8;
{u32 x=LD(u32,4,(4u+r7),4871459u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),4871462u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,4871474u);
{u32 x=LD(u32,4,(56u+r4),4871482u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),4871486u);
if(cf)goto L4a5550;
L4a5543:steps+=3;
r0=LD(u32,4,(36u+r4),4871491u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4871495u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4871501u,4871496u);r4=p;pc=t;goto out;}
L4a554d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a5550:steps+=2;
{u32 x=LD(u8,1,(4u+r6),4871504u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a55b0;
L4a5555:steps+=7;
r1=LD(u32,4,(0u+r6),4871509u);
r0=r1;
ST(u32,4,(84u+r4),15u,4871513u);
ST(u32,4,(80u+r4),r3,4871521u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4871525u);
r7=(1u+r0);
r4=(0u+r4);
L4a5570:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4871536u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4871536u;goto out_flags;}goto L4a5570;}
L4a5579:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4871547u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4871548u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4871558u,4871553u);r4=p;pc=t;goto out;}
L4a5586:steps+=5;
{u32 x=4871632u,p=r4-4;ST(u32,4,p,x,4871558u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4871567u);r4=p;}
ST(u32,4,(108u+r4),1u,4871568u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,4871581u,4871576u);r4=p;pc=t;goto out;}
L4a559d:steps+=2;
{u32 x=LD(u32,4,(84u+r4),4871581u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a55b0;
L4a55a3:steps+=3;
r2=LD(u32,4,(64u+r4),4871587u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4871591u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4871597u,4871592u);r4=p;pc=t;goto out;}
L4a55ad:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a55b0:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),4871602u);
ST(u32,4,(0u+X->fs),r1,4871606u);
{u32 x=LD(u32,4,r4,4871613u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4871614u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4871615u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4871616u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4871617u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4871621u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a55d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4871632u:goto L4a55d0;
case 4871644u:goto L4a55dc;
case 4871648u:goto L4a55e0;
case 4871652u:goto L4a55e4;
case 4871659u:goto L4a55eb;
case 4871664u:goto L4a55f0;
case 4871668u:goto L4a55f4;
case 4871676u:goto L4a55fc;
case 4871679u:goto L4a55ff;
case 4871685u:goto L4a5605;
case 4871695u:goto L4a560f;
default:goto out_flags;}
L4a55d0:steps+=4;
r1=LD(u32,4,(4u+r4),4871632u);
r0=LD(u32,4,(12u+r1),4871636u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),4871639u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a55e0;
L4a55dc:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a55e4;
L4a55e0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4a55ff;
L4a55e4:steps+=3;
r1=LD(u32,4,(0u+r0),4871652u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L4a55fc;
L4a55eb:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L4a55f4;
L4a55f0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4a55ff;
L4a55f4:steps+=3;
r0=LD(u32,4,(8u+r0),4871668u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4a55ff;
L4a55fc:steps+=1;
r0=LD(u32,4,(8u+r0),4871676u);
L4a55ff:steps+=3;
r0=LD(u32,4,(0u+r0),4871679u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a560f;
L4a5605:steps+=5;
r2=LD(u32,4,(0u+r0),4871685u);
r1=r0;
r0=LD(u32,4,(0u+r2),4871689u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4871691u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4871695u,4871693u);r4=p;pc=t;goto out;}
L4a560f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4871697u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a5620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4871712u:goto L4a5620;
case 4871765u:goto L4a5655;
case 4871772u:goto L4a565c;
case 4871787u:goto L4a566b;
case 4871804u:goto L4a567c;
case 4871810u:goto L4a5682;
case 4871814u:goto L4a5686;
case 4871846u:goto L4a56a6;
case 4871855u:goto L4a56af;
case 4871872u:goto L4a56c0;
case 4871904u:goto L4a56e0;
case 4871913u:goto L4a56e9;
case 4871926u:goto L4a56f6;
case 4871962u:goto L4a571a;
case 4871973u:goto L4a5725;
case 4871983u:goto L4a572f;
case 4871986u:goto L4a5732;
case 4872008u:goto L4a5748;
case 4872018u:goto L4a5752;
case 4872021u:goto L4a5755;
default:goto out_flags;}
L4a5620:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4871712u);r4=p;}
{u32 x=7929915u,p=r4-4;ST(u32,4,p,x,4871714u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4871719u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4871725u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4871729u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4871730u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4871731u);r4=p;}
r0=LD(u32,4,(8474856u),4871732u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4871739u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4871744u);
r5=LD(u32,4,(92u+r4),4871750u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4871756u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a5755;
L4a5655:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4871765u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4871772u,4871767u);r4=p;pc=t;goto out;}
L4a565c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4871775u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4871781u);
if(zf)goto L4a5682;
L4a566b:steps+=6;
r1=LD(u32,4,(100u+r4),4871787u);
r2=LD(u32,4,(96u+r4),4871791u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4871795u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4871796u);r4=p;}
r6=r0;
{u32 t=4874064u,p=r4-4;ST(u32,4,p,4871804u,4871799u);r4=p;pc=t;goto out;}
L4a567c:steps+=2;
ST(u32,4,(92u+r4),r0,4871804u);
goto L4a5686;
L4a5682:steps+=1;
ST(u32,4,(92u+r4),r3,4871810u);
L4a5686:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4871814u);
r0=8045632u;
ST(u32,4,(72u+r4),15u,4871827u);
ST(u32,4,(68u+r4),r3,4871835u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4871839u);
r2=(1u+r0);
L4a56a6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4871846u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4871846u;goto out_flags;}goto L4a56a6;}
L4a56af:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4871857u);r4=p;}
{u32 x=8045632u,p=r4-4;ST(u32,4,p,x,4871858u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4871872u,4871867u);r4=p;pc=t;goto out;}
L4a56c0:steps+=7;
ST(u32,4,(84u+r4),1u,4871872u);
r1=LD(u32,4,(0u+r5),4871880u);
r0=r1;
ST(u32,4,(44u+r4),15u,4871885u);
ST(u32,4,(40u+r4),r3,4871893u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4871897u);
r6=(1u+r0);
L4a56e0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4871904u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4871904u;goto out_flags;}goto L4a56e0;}
L4a56e9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4871915u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4871916u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4871926u,4871921u);r4=p;pc=t;goto out;}
L4a56f6:steps+=11;
ST(u8,1,(84u+r4),2u,4871926u);
r0=LD(u32,4,(92u+r4),4871931u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4871935u);r4=p;}
r0=LD(u32,4,(8547524u),4871936u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4871941u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4871950u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4871955u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4871956u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4871962u,4871957u);r4=p;pc=t;goto out;}
L4a571a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4871967u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a5732;
L4a5725:steps+=3;
r1=LD(u32,4,(24u+r4),4871973u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4871977u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4871983u,4871978u);r4=p;pc=t;goto out;}
L4a572f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a5732:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4871986u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4871990u);
ST(u32,4,(40u+r4),r3,4871998u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4872002u);
if(cf)goto L4a5755;
L4a5748:steps+=3;
r2=LD(u32,4,(52u+r4),4872008u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4872012u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4872018u,4872013u);r4=p;pc=t;goto out;}
L4a5752:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a5755:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4872023u);
ST(u32,4,(0u+X->fs),r1,4872027u);
{u32 x=LD(u32,4,r4,4872034u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4872035u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4872036u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4872037u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4872041u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a5770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4872048u:goto L4a5770;
case 4872101u:goto L4a57a5;
case 4872108u:goto L4a57ac;
case 4872123u:goto L4a57bb;
case 4872140u:goto L4a57cc;
case 4872146u:goto L4a57d2;
case 4872150u:goto L4a57d6;
case 4872182u:goto L4a57f6;
case 4872191u:goto L4a57ff;
case 4872208u:goto L4a5810;
case 4872240u:goto L4a5830;
case 4872249u:goto L4a5839;
case 4872262u:goto L4a5846;
case 4872298u:goto L4a586a;
case 4872309u:goto L4a5875;
case 4872319u:goto L4a587f;
case 4872322u:goto L4a5882;
case 4872344u:goto L4a5898;
case 4872354u:goto L4a58a2;
case 4872357u:goto L4a58a5;
default:goto out_flags;}
L4a5770:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4872048u);r4=p;}
{u32 x=7929851u,p=r4-4;ST(u32,4,p,x,4872050u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4872055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872061u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4872065u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4872066u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4872067u);r4=p;}
r0=LD(u32,4,(8474856u),4872068u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872075u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4872080u);
r5=LD(u32,4,(92u+r4),4872086u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4872092u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a58a5;
L4a57a5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4872101u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4872108u,4872103u);r4=p;pc=t;goto out;}
L4a57ac:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4872111u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4872117u);
if(zf)goto L4a57d2;
L4a57bb:steps+=6;
r1=LD(u32,4,(100u+r4),4872123u);
r2=LD(u32,4,(96u+r4),4872127u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4872131u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4872132u);r4=p;}
r6=r0;
{u32 t=4874160u,p=r4-4;ST(u32,4,p,4872140u,4872135u);r4=p;pc=t;goto out;}
L4a57cc:steps+=2;
ST(u32,4,(92u+r4),r0,4872140u);
goto L4a57d6;
L4a57d2:steps+=1;
ST(u32,4,(92u+r4),r3,4872146u);
L4a57d6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4872150u);
r0=8045648u;
ST(u32,4,(72u+r4),15u,4872163u);
ST(u32,4,(68u+r4),r3,4872171u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4872175u);
r2=(1u+r0);
L4a57f6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4872182u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4872182u;goto out_flags;}goto L4a57f6;}
L4a57ff:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872193u);r4=p;}
{u32 x=8045648u,p=r4-4;ST(u32,4,p,x,4872194u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4872208u,4872203u);r4=p;pc=t;goto out;}
L4a5810:steps+=7;
ST(u32,4,(84u+r4),1u,4872208u);
r1=LD(u32,4,(0u+r5),4872216u);
r0=r1;
ST(u32,4,(44u+r4),15u,4872221u);
ST(u32,4,(40u+r4),r3,4872229u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4872233u);
r6=(1u+r0);
L4a5830:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4872240u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4872240u;goto out_flags;}goto L4a5830;}
L4a5839:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872251u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4872252u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4872262u,4872257u);r4=p;pc=t;goto out;}
L4a5846:steps+=11;
ST(u8,1,(84u+r4),2u,4872262u);
r0=LD(u32,4,(92u+r4),4872267u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872271u);r4=p;}
r0=LD(u32,4,(8547524u),4872272u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4872277u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4872286u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4872291u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872292u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4872298u,4872293u);r4=p;pc=t;goto out;}
L4a586a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4872303u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a5882;
L4a5875:steps+=3;
r1=LD(u32,4,(24u+r4),4872309u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4872313u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4872319u,4872314u);r4=p;pc=t;goto out;}
L4a587f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a5882:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4872322u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4872326u);
ST(u32,4,(40u+r4),r3,4872334u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4872338u);
if(cf)goto L4a58a5;
L4a5898:steps+=3;
r2=LD(u32,4,(52u+r4),4872344u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4872348u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4872354u,4872349u);r4=p;pc=t;goto out;}
L4a58a2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a58a5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4872359u);
ST(u32,4,(0u+X->fs),r1,4872363u);
{u32 x=LD(u32,4,r4,4872370u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4872371u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4872372u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4872373u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4872377u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a58c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4872384u:goto L4a58c0;
case 4872437u:goto L4a58f5;
case 4872444u:goto L4a58fc;
case 4872459u:goto L4a590b;
case 4872476u:goto L4a591c;
case 4872482u:goto L4a5922;
case 4872486u:goto L4a5926;
case 4872516u:goto L4a5944;
case 4872525u:goto L4a594d;
case 4872538u:goto L4a595a;
case 4872566u:goto L4a5976;
case 4872575u:goto L4a597f;
case 4872588u:goto L4a598c;
case 4872624u:goto L4a59b0;
case 4872635u:goto L4a59bb;
case 4872645u:goto L4a59c5;
case 4872648u:goto L4a59c8;
case 4872670u:goto L4a59de;
case 4872680u:goto L4a59e8;
case 4872683u:goto L4a59eb;
default:goto out_flags;}
L4a58c0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4872384u);r4=p;}
{u32 x=7929787u,p=r4-4;ST(u32,4,p,x,4872386u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4872391u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872397u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4872401u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4872402u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4872403u);r4=p;}
r0=LD(u32,4,(8474856u),4872404u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872411u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4872416u);
r5=LD(u32,4,(92u+r4),4872422u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4872428u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a59eb;
L4a58f5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4872437u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4872444u,4872439u);r4=p;pc=t;goto out;}
L4a58fc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4872447u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4872453u);
if(zf)goto L4a5922;
L4a590b:steps+=6;
r1=LD(u32,4,(100u+r4),4872459u);
r2=LD(u32,4,(96u+r4),4872463u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4872467u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4872468u);r4=p;}
r6=r0;
{u32 t=4874256u,p=r4-4;ST(u32,4,p,4872476u,4872471u);r4=p;pc=t;goto out;}
L4a591c:steps+=2;
ST(u32,4,(92u+r4),r0,4872476u);
goto L4a5926;
L4a5922:steps+=1;
ST(u32,4,(92u+r4),r3,4872482u);
L4a5926:steps+=7;
ST(u32,4,(84u+r4),4294967295u,4872486u);
r6=15u;
r0=r7;
ST(u32,4,(72u+r4),r6,4872501u);
ST(u32,4,(68u+r4),r3,4872505u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4872509u);
r2=(1u+r0);
L4a5944:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4872516u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4872516u;goto out_flags;}goto L4a5944;}
L4a594d:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872527u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4872528u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4872538u,4872533u);r4=p;pc=t;goto out;}
L4a595a:steps+=7;
ST(u32,4,(84u+r4),1u,4872538u);
r1=LD(u32,4,(0u+r5),4872546u);
r0=r1;
ST(u32,4,(44u+r4),r6,4872551u);
ST(u32,4,(40u+r4),r3,4872555u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4872559u);
r6=(1u+r0);
L4a5976:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4872566u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4872566u;goto out_flags;}goto L4a5976;}
L4a597f:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872577u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4872578u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4872588u,4872583u);r4=p;pc=t;goto out;}
L4a598c:steps+=11;
ST(u8,1,(84u+r4),2u,4872588u);
r0=LD(u32,4,(92u+r4),4872593u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872597u);r4=p;}
r0=LD(u32,4,(8547524u),4872598u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4872603u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4872612u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4872617u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872618u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4872624u,4872619u);r4=p;pc=t;goto out;}
L4a59b0:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4872629u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a59c8;
L4a59bb:steps+=3;
r1=LD(u32,4,(24u+r4),4872635u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4872639u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4872645u,4872640u);r4=p;pc=t;goto out;}
L4a59c5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a59c8:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4872648u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4872652u);
ST(u32,4,(40u+r4),r3,4872660u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4872664u);
if(cf)goto L4a59eb;
L4a59de:steps+=3;
r2=LD(u32,4,(52u+r4),4872670u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4872674u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4872680u,4872675u);r4=p;pc=t;goto out;}
L4a59e8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a59eb:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4872685u);
ST(u32,4,(0u+X->fs),r1,4872689u);
{u32 x=LD(u32,4,r4,4872696u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4872697u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4872698u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4872699u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4872703u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a5a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4872720u:goto L4a5a10;
case 4872773u:goto L4a5a45;
case 4872780u:goto L4a5a4c;
case 4872795u:goto L4a5a5b;
case 4872812u:goto L4a5a6c;
case 4872818u:goto L4a5a72;
case 4872822u:goto L4a5a76;
case 4872854u:goto L4a5a96;
case 4872863u:goto L4a5a9f;
case 4872880u:goto L4a5ab0;
case 4872912u:goto L4a5ad0;
case 4872921u:goto L4a5ad9;
case 4872934u:goto L4a5ae6;
case 4872970u:goto L4a5b0a;
case 4872981u:goto L4a5b15;
case 4872991u:goto L4a5b1f;
case 4872994u:goto L4a5b22;
case 4873016u:goto L4a5b38;
case 4873026u:goto L4a5b42;
case 4873029u:goto L4a5b45;
default:goto out_flags;}
L4a5a10:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4872720u);r4=p;}
{u32 x=7929723u,p=r4-4;ST(u32,4,p,x,4872722u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4872727u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872733u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4872737u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4872738u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4872739u);r4=p;}
r0=LD(u32,4,(8474856u),4872740u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872747u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4872752u);
r5=LD(u32,4,(92u+r4),4872758u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4872764u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a5b45;
L4a5a45:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4872773u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4872780u,4872775u);r4=p;pc=t;goto out;}
L4a5a4c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4872783u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4872789u);
if(zf)goto L4a5a72;
L4a5a5b:steps+=6;
r1=LD(u32,4,(100u+r4),4872795u);
r2=LD(u32,4,(96u+r4),4872799u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4872803u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4872804u);r4=p;}
r6=r0;
{u32 t=4874352u,p=r4-4;ST(u32,4,p,4872812u,4872807u);r4=p;pc=t;goto out;}
L4a5a6c:steps+=2;
ST(u32,4,(92u+r4),r0,4872812u);
goto L4a5a76;
L4a5a72:steps+=1;
ST(u32,4,(92u+r4),r3,4872818u);
L4a5a76:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4872822u);
r0=8070960u;
ST(u32,4,(72u+r4),15u,4872835u);
ST(u32,4,(68u+r4),r3,4872843u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4872847u);
r2=(1u+r0);
L4a5a96:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4872854u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4872854u;goto out_flags;}goto L4a5a96;}
L4a5a9f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872865u);r4=p;}
{u32 x=8070960u,p=r4-4;ST(u32,4,p,x,4872866u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4872880u,4872875u);r4=p;pc=t;goto out;}
L4a5ab0:steps+=7;
ST(u32,4,(84u+r4),1u,4872880u);
r1=LD(u32,4,(0u+r5),4872888u);
r0=r1;
ST(u32,4,(44u+r4),15u,4872893u);
ST(u32,4,(40u+r4),r3,4872901u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4872905u);
r6=(1u+r0);
L4a5ad0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4872912u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4872912u;goto out_flags;}goto L4a5ad0;}
L4a5ad9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872923u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4872924u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4872934u,4872929u);r4=p;pc=t;goto out;}
L4a5ae6:steps+=11;
ST(u8,1,(84u+r4),2u,4872934u);
r0=LD(u32,4,(92u+r4),4872939u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872943u);r4=p;}
r0=LD(u32,4,(8547524u),4872944u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4872949u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4872958u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4872963u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4872964u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4872970u,4872965u);r4=p;pc=t;goto out;}
L4a5b0a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4872975u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a5b22;
L4a5b15:steps+=3;
r1=LD(u32,4,(24u+r4),4872981u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4872985u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4872991u,4872986u);r4=p;pc=t;goto out;}
L4a5b1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a5b22:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4872994u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4872998u);
ST(u32,4,(40u+r4),r3,4873006u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4873010u);
if(cf)goto L4a5b45;
L4a5b38:steps+=3;
r2=LD(u32,4,(52u+r4),4873016u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4873020u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4873026u,4873021u);r4=p;pc=t;goto out;}
L4a5b42:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a5b45:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4873031u);
ST(u32,4,(0u+X->fs),r1,4873035u);
{u32 x=LD(u32,4,r4,4873042u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4873043u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4873044u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4873045u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4873049u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a5b60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4873056u:goto L4a5b60;
case 4873109u:goto L4a5b95;
case 4873116u:goto L4a5b9c;
case 4873131u:goto L4a5bab;
case 4873148u:goto L4a5bbc;
case 4873154u:goto L4a5bc2;
case 4873158u:goto L4a5bc6;
case 4873190u:goto L4a5be6;
case 4873199u:goto L4a5bef;
case 4873216u:goto L4a5c00;
case 4873248u:goto L4a5c20;
case 4873257u:goto L4a5c29;
case 4873270u:goto L4a5c36;
case 4873306u:goto L4a5c5a;
case 4873317u:goto L4a5c65;
case 4873327u:goto L4a5c6f;
case 4873330u:goto L4a5c72;
case 4873352u:goto L4a5c88;
case 4873362u:goto L4a5c92;
case 4873365u:goto L4a5c95;
default:goto out_flags;}
L4a5b60:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4873056u);r4=p;}
{u32 x=7929659u,p=r4-4;ST(u32,4,p,x,4873058u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4873063u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4873069u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4873073u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4873074u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4873075u);r4=p;}
r0=LD(u32,4,(8474856u),4873076u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4873083u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4873088u);
r5=LD(u32,4,(92u+r4),4873094u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4873100u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a5c95;
L4a5b95:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4873109u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4873116u,4873111u);r4=p;pc=t;goto out;}
L4a5b9c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4873119u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4873125u);
if(zf)goto L4a5bc2;
L4a5bab:steps+=6;
r1=LD(u32,4,(100u+r4),4873131u);
r2=LD(u32,4,(96u+r4),4873135u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4873139u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4873140u);r4=p;}
r6=r0;
{u32 t=4874448u,p=r4-4;ST(u32,4,p,4873148u,4873143u);r4=p;pc=t;goto out;}
L4a5bbc:steps+=2;
ST(u32,4,(92u+r4),r0,4873148u);
goto L4a5bc6;
L4a5bc2:steps+=1;
ST(u32,4,(92u+r4),r3,4873154u);
L4a5bc6:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4873158u);
r0=8070980u;
ST(u32,4,(72u+r4),15u,4873171u);
ST(u32,4,(68u+r4),r3,4873179u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4873183u);
r2=(1u+r0);
L4a5be6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4873190u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4873190u;goto out_flags;}goto L4a5be6;}
L4a5bef:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4873201u);r4=p;}
{u32 x=8070980u,p=r4-4;ST(u32,4,p,x,4873202u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4873216u,4873211u);r4=p;pc=t;goto out;}
L4a5c00:steps+=7;
ST(u32,4,(84u+r4),1u,4873216u);
r1=LD(u32,4,(0u+r5),4873224u);
r0=r1;
ST(u32,4,(44u+r4),15u,4873229u);
ST(u32,4,(40u+r4),r3,4873237u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4873241u);
r6=(1u+r0);
L4a5c20:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4873248u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4873248u;goto out_flags;}goto L4a5c20;}
L4a5c29:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4873259u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4873260u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4873270u,4873265u);r4=p;pc=t;goto out;}
L4a5c36:steps+=11;
ST(u8,1,(84u+r4),2u,4873270u);
r0=LD(u32,4,(92u+r4),4873275u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4873279u);r4=p;}
r0=LD(u32,4,(8547524u),4873280u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4873285u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4873294u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4873299u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4873300u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4873306u,4873301u);r4=p;pc=t;goto out;}
L4a5c5a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4873311u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a5c72;
L4a5c65:steps+=3;
r1=LD(u32,4,(24u+r4),4873317u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4873321u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4873327u,4873322u);r4=p;pc=t;goto out;}
L4a5c6f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a5c72:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4873330u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4873334u);
ST(u32,4,(40u+r4),r3,4873342u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4873346u);
if(cf)goto L4a5c95;
L4a5c88:steps+=3;
r2=LD(u32,4,(52u+r4),4873352u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4873356u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4873362u,4873357u);r4=p;pc=t;goto out;}
L4a5c92:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a5c95:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4873367u);
ST(u32,4,(0u+X->fs),r1,4873371u);
{u32 x=LD(u32,4,r4,4873378u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4873379u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4873380u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4873381u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4873385u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a5cb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4873392u:goto L4a5cb0;
case 4873445u:goto L4a5ce5;
case 4873452u:goto L4a5cec;
case 4873467u:goto L4a5cfb;
case 4873484u:goto L4a5d0c;
case 4873490u:goto L4a5d12;
case 4873494u:goto L4a5d16;
case 4873526u:goto L4a5d36;
case 4873535u:goto L4a5d3f;
case 4873552u:goto L4a5d50;
case 4873584u:goto L4a5d70;
case 4873593u:goto L4a5d79;
case 4873606u:goto L4a5d86;
case 4873642u:goto L4a5daa;
case 4873653u:goto L4a5db5;
case 4873663u:goto L4a5dbf;
case 4873666u:goto L4a5dc2;
case 4873688u:goto L4a5dd8;
case 4873698u:goto L4a5de2;
case 4873701u:goto L4a5de5;
default:goto out_flags;}
L4a5cb0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4873392u);r4=p;}
{u32 x=7929595u,p=r4-4;ST(u32,4,p,x,4873394u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4873399u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4873405u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4873409u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4873410u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4873411u);r4=p;}
r0=LD(u32,4,(8474856u),4873412u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4873419u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4873424u);
r5=LD(u32,4,(92u+r4),4873430u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4873436u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a5de5;
L4a5ce5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4873445u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4873452u,4873447u);r4=p;pc=t;goto out;}
L4a5cec:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4873455u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4873461u);
if(zf)goto L4a5d12;
L4a5cfb:steps+=6;
r1=LD(u32,4,(100u+r4),4873467u);
r2=LD(u32,4,(96u+r4),4873471u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4873475u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4873476u);r4=p;}
r6=r0;
{u32 t=4874544u,p=r4-4;ST(u32,4,p,4873484u,4873479u);r4=p;pc=t;goto out;}
L4a5d0c:steps+=2;
ST(u32,4,(92u+r4),r0,4873484u);
goto L4a5d16;
L4a5d12:steps+=1;
ST(u32,4,(92u+r4),r3,4873490u);
L4a5d16:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4873494u);
r0=8042232u;
ST(u32,4,(72u+r4),15u,4873507u);
ST(u32,4,(68u+r4),r3,4873515u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4873519u);
r2=(1u+r0);
L4a5d36:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4873526u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4873526u;goto out_flags;}goto L4a5d36;}
L4a5d3f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4873537u);r4=p;}
{u32 x=8042232u,p=r4-4;ST(u32,4,p,x,4873538u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4873552u,4873547u);r4=p;pc=t;goto out;}
L4a5d50:steps+=7;
ST(u32,4,(84u+r4),1u,4873552u);
r1=LD(u32,4,(0u+r5),4873560u);
r0=r1;
ST(u32,4,(44u+r4),15u,4873565u);
ST(u32,4,(40u+r4),r3,4873573u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4873577u);
r6=(1u+r0);
L4a5d70:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4873584u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4873584u;goto out_flags;}goto L4a5d70;}
L4a5d79:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4873595u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4873596u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4873606u,4873601u);r4=p;pc=t;goto out;}
L4a5d86:steps+=11;
ST(u8,1,(84u+r4),2u,4873606u);
r0=LD(u32,4,(92u+r4),4873611u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4873615u);r4=p;}
r0=LD(u32,4,(8547524u),4873616u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4873621u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4873630u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4873635u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4873636u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4873642u,4873637u);r4=p;pc=t;goto out;}
L4a5daa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4873647u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a5dc2;
L4a5db5:steps+=3;
r1=LD(u32,4,(24u+r4),4873653u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4873657u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4873663u,4873658u);r4=p;pc=t;goto out;}
L4a5dbf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a5dc2:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4873666u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4873670u);
ST(u32,4,(40u+r4),r3,4873678u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4873682u);
if(cf)goto L4a5de5;
L4a5dd8:steps+=3;
r2=LD(u32,4,(52u+r4),4873688u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4873692u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4873698u,4873693u);r4=p;pc=t;goto out;}
L4a5de2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a5de5:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4873703u);
ST(u32,4,(0u+X->fs),r1,4873707u);
{u32 x=LD(u32,4,r4,4873714u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4873715u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4873716u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4873717u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4873721u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a5e00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4873728u:goto L4a5e00;
case 4873781u:goto L4a5e35;
case 4873788u:goto L4a5e3c;
case 4873803u:goto L4a5e4b;
case 4873820u:goto L4a5e5c;
case 4873826u:goto L4a5e62;
case 4873830u:goto L4a5e66;
case 4873862u:goto L4a5e86;
case 4873871u:goto L4a5e8f;
case 4873888u:goto L4a5ea0;
case 4873920u:goto L4a5ec0;
case 4873929u:goto L4a5ec9;
case 4873942u:goto L4a5ed6;
case 4873978u:goto L4a5efa;
case 4873989u:goto L4a5f05;
case 4873999u:goto L4a5f0f;
case 4874002u:goto L4a5f12;
case 4874024u:goto L4a5f28;
case 4874034u:goto L4a5f32;
case 4874037u:goto L4a5f35;
default:goto out_flags;}
L4a5e00:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4873728u);r4=p;}
{u32 x=7929531u,p=r4-4;ST(u32,4,p,x,4873730u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4873735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4873741u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4873745u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4873746u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4873747u);r4=p;}
r0=LD(u32,4,(8474856u),4873748u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4873755u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,4873760u);
r5=LD(u32,4,(92u+r4),4873766u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4873772u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a5f35;
L4a5e35:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4873781u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4873788u,4873783u);r4=p;pc=t;goto out;}
L4a5e3c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(92u+r4),r0,4873791u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(84u+r4),r3,4873797u);
if(zf)goto L4a5e62;
L4a5e4b:steps+=6;
r1=LD(u32,4,(100u+r4),4873803u);
r2=LD(u32,4,(96u+r4),4873807u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4873811u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4873812u);r4=p;}
r6=r0;
{u32 t=4874656u,p=r4-4;ST(u32,4,p,4873820u,4873815u);r4=p;pc=t;goto out;}
L4a5e5c:steps+=2;
ST(u32,4,(92u+r4),r0,4873820u);
goto L4a5e66;
L4a5e62:steps+=1;
ST(u32,4,(92u+r4),r3,4873826u);
L4a5e66:steps+=6;
ST(u32,4,(84u+r4),4294967295u,4873830u);
r0=8042256u;
ST(u32,4,(72u+r4),15u,4873843u);
ST(u32,4,(68u+r4),r3,4873851u);
ST(u8,1,(52u+r4),((r3>>0)&255u),4873855u);
r2=(1u+r0);
L4a5e86:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4873862u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4873862u;goto out_flags;}goto L4a5e86;}
L4a5e8f:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4873873u);r4=p;}
{u32 x=8042256u,p=r4-4;ST(u32,4,p,x,4873874u);r4=p;}
r1=(56u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4873888u,4873883u);r4=p;pc=t;goto out;}
L4a5ea0:steps+=7;
ST(u32,4,(84u+r4),1u,4873888u);
r1=LD(u32,4,(0u+r5),4873896u);
r0=r1;
ST(u32,4,(44u+r4),15u,4873901u);
ST(u32,4,(40u+r4),r3,4873909u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4873913u);
r6=(1u+r0);
L4a5ec0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4873920u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4873920u;goto out_flags;}goto L4a5ec0;}
L4a5ec9:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4873931u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4873932u);r4=p;}
r1=(28u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4873942u,4873937u);r4=p;pc=t;goto out;}
L4a5ed6:steps+=11;
ST(u8,1,(84u+r4),2u,4873942u);
r0=LD(u32,4,(92u+r4),4873947u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4873951u);r4=p;}
r0=LD(u32,4,(8547524u),4873952u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4873957u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4873966u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4873971u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4873972u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4873978u,4873973u);r4=p;pc=t;goto out;}
L4a5efa:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(44u+r4),4873983u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a5f12;
L4a5f05:steps+=3;
r1=LD(u32,4,(24u+r4),4873989u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4873993u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4873999u,4873994u);r4=p;pc=t;goto out;}
L4a5f0f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a5f12:steps+=5;
{u32 x=LD(u32,4,(72u+r4),4874002u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4874006u);
ST(u32,4,(40u+r4),r3,4874014u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4874018u);
if(cf)goto L4a5f35;
L4a5f28:steps+=3;
r2=LD(u32,4,(52u+r4),4874024u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4874028u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4874034u,4874029u);r4=p;pc=t;goto out;}
L4a5f32:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a5f35:steps+=9;
r0=r5;
r1=LD(u32,4,(76u+r4),4874039u);
ST(u32,4,(0u+X->fs),r1,4874043u);
{u32 x=LD(u32,4,r4,4874050u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4874051u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4874052u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4874053u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4874057u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a5f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4874064u:goto L4a5f50;
case 4874082u:goto L4a5f62;
default:goto out_flags;}
L4a5f50:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4874064u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4874068u);
ST(u32,4,(0u+r4),r6,4874074u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4874082u,4874077u);r4=p;pc=t;goto out;}
L4a5f62:steps+=9;
r0=LD(u32,4,(8u+r4),4874082u);
r1=LD(u32,4,(12u+r4),4874086u);
ST(u32,4,(8u+r6),r0,4874090u);
ST(u32,4,(0u+r6),8071576u,4874093u);
ST(u32,4,(12u+r6),r1,4874099u);
ST(u32,4,(16u+r6),0u,4874102u);
r0=r6;
{u32 x=LD(u32,4,r4,4874111u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4874112u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a5f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4874128u:goto L4a5f90;
case 4874151u:goto L4a5fa7;
default:goto out_flags;}
L4a5f90:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4874128u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4874134u);
r1=LD(u32,4,(8u+r1),4874137u);
r2=LD(u32,4,(8u+r5),4874140u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4874143u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4874144u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4874145u);r4=p;}
{u32 t=4875312u,p=r4-4;ST(u32,4,p,4874151u,4874146u);r4=p;pc=t;goto out;}
L4a5fa7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4874156u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4874157u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a5fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4874160u:goto L4a5fb0;
case 4874178u:goto L4a5fc2;
default:goto out_flags;}
L4a5fb0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4874160u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4874164u);
ST(u32,4,(0u+r4),r6,4874170u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4874178u,4874173u);r4=p;pc=t;goto out;}
L4a5fc2:steps+=9;
r0=LD(u32,4,(8u+r4),4874178u);
r1=LD(u32,4,(12u+r4),4874182u);
ST(u32,4,(8u+r6),r0,4874186u);
ST(u32,4,(0u+r6),8071588u,4874189u);
ST(u32,4,(12u+r6),r1,4874195u);
ST(u32,4,(16u+r6),0u,4874198u);
r0=r6;
{u32 x=LD(u32,4,r4,4874207u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4874208u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a5ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4874224u:goto L4a5ff0;
case 4874247u:goto L4a6007;
default:goto out_flags;}
L4a5ff0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4874224u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4874230u);
r1=LD(u32,4,(8u+r1),4874233u);
r2=LD(u32,4,(8u+r5),4874236u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4874239u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4874240u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4874241u);r4=p;}
{u32 t=4875664u,p=r4-4;ST(u32,4,p,4874247u,4874242u);r4=p;pc=t;goto out;}
L4a6007:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4874252u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4874253u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a6010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4874256u:goto L4a6010;
case 4874274u:goto L4a6022;
default:goto out_flags;}
L4a6010:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4874256u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4874260u);
ST(u32,4,(0u+r4),r6,4874266u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4874274u,4874269u);r4=p;pc=t;goto out;}
L4a6022:steps+=9;
r0=LD(u32,4,(8u+r4),4874274u);
r1=LD(u32,4,(12u+r4),4874278u);
ST(u32,4,(8u+r6),r0,4874282u);
ST(u32,4,(0u+r6),8071600u,4874285u);
ST(u32,4,(12u+r6),r1,4874291u);
ST(u32,4,(16u+r6),0u,4874294u);
r0=r6;
{u32 x=LD(u32,4,r4,4874303u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4874304u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a6050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4874320u:goto L4a6050;
case 4874343u:goto L4a6067;
default:goto out_flags;}
L4a6050:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4874320u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4874326u);
r1=LD(u32,4,(8u+r1),4874329u);
r2=LD(u32,4,(8u+r5),4874332u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4874335u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4874336u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4874337u);r4=p;}
{u32 t=4875984u,p=r4-4;ST(u32,4,p,4874343u,4874338u);r4=p;pc=t;goto out;}
L4a6067:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4874348u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4874349u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a6070(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4874352u:goto L4a6070;
case 4874370u:goto L4a6082;
default:goto out_flags;}
L4a6070:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4874352u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4874356u);
ST(u32,4,(0u+r4),r6,4874362u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4874370u,4874365u);r4=p;pc=t;goto out;}
L4a6082:steps+=9;
r0=LD(u32,4,(8u+r4),4874370u);
r1=LD(u32,4,(12u+r4),4874374u);
ST(u32,4,(8u+r6),r0,4874378u);
ST(u32,4,(0u+r6),8071612u,4874381u);
ST(u32,4,(12u+r6),r1,4874387u);
ST(u32,4,(16u+r6),0u,4874390u);
r0=r6;
{u32 x=LD(u32,4,r4,4874399u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4874400u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a60b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4874416u:goto L4a60b0;
case 4874439u:goto L4a60c7;
default:goto out_flags;}
L4a60b0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4874416u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4874422u);
r1=LD(u32,4,(8u+r1),4874425u);
r2=LD(u32,4,(8u+r5),4874428u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4874431u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4874432u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4874433u);r4=p;}
{u32 t=4876144u,p=r4-4;ST(u32,4,p,4874439u,4874434u);r4=p;pc=t;goto out;}
L4a60c7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4874444u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4874445u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a60d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4874448u:goto L4a60d0;
case 4874466u:goto L4a60e2;
default:goto out_flags;}
L4a60d0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4874448u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4874452u);
ST(u32,4,(0u+r4),r6,4874458u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4874466u,4874461u);r4=p;pc=t;goto out;}
L4a60e2:steps+=9;
r0=LD(u32,4,(8u+r4),4874466u);
r1=LD(u32,4,(12u+r4),4874470u);
ST(u32,4,(8u+r6),r0,4874474u);
ST(u32,4,(0u+r6),8071624u,4874477u);
ST(u32,4,(12u+r6),r1,4874483u);
ST(u32,4,(16u+r6),0u,4874486u);
r0=r6;
{u32 x=LD(u32,4,r4,4874495u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4874496u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a6110(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4874512u:goto L4a6110;
case 4874526u:goto L4a611e;
default:goto out_flags;}
L4a6110:steps+=5;
r0=LD(u32,4,(8u+r1),4874512u);
r1=LD(u32,4,(12u+r1),4874515u);
r2=LD(u32,4,(4u+r4),4874518u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4874526u,4874524u);r4=p;pc=t;goto out;}
L4a611e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4874528u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a6130(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4874544u:goto L4a6130;
case 4874562u:goto L4a6142;
default:goto out_flags;}
L4a6130:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4874544u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4874548u);
ST(u32,4,(0u+r4),r6,4874554u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4874562u,4874557u);r4=p;pc=t;goto out;}
L4a6142:steps+=9;
r0=LD(u32,4,(8u+r4),4874562u);
r1=LD(u32,4,(12u+r4),4874566u);
ST(u32,4,(8u+r6),r0,4874570u);
ST(u32,4,(0u+r6),8071636u,4874573u);
ST(u32,4,(12u+r6),r1,4874579u);
ST(u32,4,(16u+r6),0u,4874582u);
r0=r6;
{u32 x=LD(u32,4,r4,4874591u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4874592u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a6170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4874608u:goto L4a6170;
case 4874622u:goto L4a617e;
default:goto out_flags;}
L4a6170:steps+=5;
r0=LD(u32,4,(8u+r1),4874608u);
r1=LD(u32,4,(12u+r1),4874611u);
r2=LD(u32,4,(4u+r4),4874614u);
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4874622u,4874620u);r4=p;pc=t;goto out;}
L4a617e:steps+=8;
r1=LD(u32,4,(8547524u),4874622u);
r1=LD(u32,4,(120u+r1),4874628u);
r2=LD(u32,4,(8u+r1),4874631u);
ST(u32,4,(8u+r2),r0,4874634u);
ST(u32,4,(0u+r2),4u,4874637u);
{u32 x=LD(u32,4,(8u+r1),4874643u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4874643u);}
r0=1u;
{pc=LD(u32,4,r4,4874652u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a61a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4874656u:goto L4a61a0;
case 4874674u:goto L4a61b2;
default:goto out_flags;}
L4a61a0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4874656u);r4=p;}
r1=(0u+r4);
ST(u32,4,(0u+r6),8039068u,4874660u);
ST(u32,4,(0u+r4),r6,4874666u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4874674u,4874669u);r4=p;pc=t;goto out;}
L4a61b2:steps+=9;
r0=LD(u32,4,(8u+r4),4874674u);
r1=LD(u32,4,(12u+r4),4874678u);
ST(u32,4,(8u+r6),r0,4874682u);
ST(u32,4,(0u+r6),8071648u,4874685u);
ST(u32,4,(12u+r6),r1,4874691u);
ST(u32,4,(16u+r6),0u,4874694u);
r0=r6;
{u32 x=LD(u32,4,r4,4874703u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4874704u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a61e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4874720u:goto L4a61e0;
case 4874743u:goto L4a61f7;
default:goto out_flags;}
L4a61e0:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4874720u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(12u+r1),4874726u);
r1=LD(u32,4,(8u+r1),4874729u);
r2=LD(u32,4,(8u+r5),4874732u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4874735u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4874736u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4874737u);r4=p;}
{u32 t=4876320u,p=r4-4;ST(u32,4,p,4874743u,4874738u);r4=p;pc=t;goto out;}
L4a61f7:steps+=4;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r4=r5;
{u32 x=LD(u32,4,r4,4874748u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4874749u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a6200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4874752u:goto L4a6200;
case 4874768u:goto L4a6210;
case 4874774u:goto L4a6216;
case 4874777u:goto L4a6219;
default:goto out_flags;}
L4a6200:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4874752u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4874757u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4874760u);
if(zf)goto L4a6219;
L4a6210:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4874768u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4874774u,4874769u);r4=p;pc=t;goto out;}
L4a6216:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a6219:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4874779u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4874780u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a6220(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4874784u:goto L4a6220;
case 4874800u:goto L4a6230;
case 4874806u:goto L4a6236;
case 4874809u:goto L4a6239;
default:goto out_flags;}
L4a6220:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4874784u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4874789u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4874792u);
if(zf)goto L4a6239;
L4a6230:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4874800u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4874806u,4874801u);r4=p;pc=t;goto out;}
L4a6236:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a6239:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4874811u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4874812u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a6240(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4874816u:goto L4a6240;
case 4874832u:goto L4a6250;
case 4874838u:goto L4a6256;
case 4874841u:goto L4a6259;
default:goto out_flags;}
L4a6240:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4874816u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4874821u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4874824u);
if(zf)goto L4a6259;
L4a6250:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4874832u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4874838u,4874833u);r4=p;pc=t;goto out;}
L4a6256:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a6259:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4874843u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4874844u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a6260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4874848u:goto L4a6260;
case 4874864u:goto L4a6270;
case 4874870u:goto L4a6276;
case 4874873u:goto L4a6279;
default:goto out_flags;}
L4a6260:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4874848u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4874853u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4874856u);
if(zf)goto L4a6279;
L4a6270:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4874864u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4874870u,4874865u);r4=p;pc=t;goto out;}
L4a6276:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a6279:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4874875u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4874876u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a6280(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4874880u:goto L4a6280;
case 4874896u:goto L4a6290;
case 4874902u:goto L4a6296;
case 4874905u:goto L4a6299;
default:goto out_flags;}
L4a6280:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4874880u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4874885u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4874888u);
if(zf)goto L4a6299;
L4a6290:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4874896u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4874902u,4874897u);r4=p;pc=t;goto out;}
L4a6296:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a6299:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4874907u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4874908u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a62a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4874912u:goto L4a62a0;
case 4874928u:goto L4a62b0;
case 4874934u:goto L4a62b6;
case 4874937u:goto L4a62b9;
default:goto out_flags;}
L4a62a0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4874912u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4874917u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4874920u);
if(zf)goto L4a62b9;
L4a62b0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4874928u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4874934u,4874929u);r4=p;pc=t;goto out;}
L4a62b6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a62b9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4874939u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4874940u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a62c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4874944u:goto L4a62c0;
case 4874960u:goto L4a62d0;
case 4874966u:goto L4a62d6;
case 4874969u:goto L4a62d9;
default:goto out_flags;}
L4a62c0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4874944u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4874949u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4874952u);
if(zf)goto L4a62d9;
L4a62d0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4874960u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4874966u,4874961u);r4=p;pc=t;goto out;}
L4a62d6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a62d9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4874971u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4874972u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a62e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4874976u:goto L4a62e0;
default:goto out_flags;}
L4a62e0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4874976u);
{pc=LD(u32,4,r4,4874982u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a62f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4874992u:goto L4a62f0;
default:goto out_flags;}
L4a62f0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4874992u);
{pc=LD(u32,4,r4,4874998u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a6300(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4875008u:goto L4a6300;
default:goto out_flags;}
L4a6300:steps+=2;
ST(u32,4,(0u+r0),8039068u,4875008u);
{pc=LD(u32,4,r4,4875014u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a6310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4875024u:goto L4a6310;
default:goto out_flags;}
L4a6310:steps+=2;
ST(u32,4,(0u+r0),8039068u,4875024u);
{pc=LD(u32,4,r4,4875030u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a6320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4875040u:goto L4a6320;
default:goto out_flags;}
L4a6320:steps+=2;
ST(u32,4,(0u+r0),8039068u,4875040u);
{pc=LD(u32,4,r4,4875046u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a6330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4875056u:goto L4a6330;
default:goto out_flags;}
L4a6330:steps+=2;
ST(u32,4,(0u+r0),8039068u,4875056u);
{pc=LD(u32,4,r4,4875062u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a6340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4875072u:goto L4a6340;
default:goto out_flags;}
L4a6340:steps+=2;
ST(u32,4,(0u+r0),8039068u,4875072u);
{pc=LD(u32,4,r4,4875078u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a6350(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4875088u:goto L4a6350;
case 4875105u:goto L4a6361;
default:goto out_flags;}
L4a6350:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4875088u);r4=p;}
r0=LD(u32,4,(12u+r4),4875089u);
r1=LD(u32,4,(8u+r4),4875093u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4875097u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4875098u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4875099u);r4=p;}
{u32 t=4875312u,p=r4-4;ST(u32,4,p,4875105u,4875100u);r4=p;pc=t;goto out;}
L4a6361:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4875108u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4875109u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a6370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4875120u:goto L4a6370;
case 4875137u:goto L4a6381;
default:goto out_flags;}
L4a6370:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4875120u);r4=p;}
r0=LD(u32,4,(12u+r4),4875121u);
r1=LD(u32,4,(8u+r4),4875125u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4875129u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4875130u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4875131u);r4=p;}
{u32 t=4875664u,p=r4-4;ST(u32,4,p,4875137u,4875132u);r4=p;pc=t;goto out;}
L4a6381:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4875140u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4875141u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a6390(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4875152u:goto L4a6390;
case 4875169u:goto L4a63a1;
default:goto out_flags;}
L4a6390:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4875152u);r4=p;}
r0=LD(u32,4,(12u+r4),4875153u);
r1=LD(u32,4,(8u+r4),4875157u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4875161u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4875162u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4875163u);r4=p;}
{u32 t=4875984u,p=r4-4;ST(u32,4,p,4875169u,4875164u);r4=p;pc=t;goto out;}
L4a63a1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4875172u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4875173u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a63b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4875184u:goto L4a63b0;
case 4875201u:goto L4a63c1;
default:goto out_flags;}
L4a63b0:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4875184u);r4=p;}
r0=LD(u32,4,(12u+r4),4875185u);
r1=LD(u32,4,(8u+r4),4875189u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4875193u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4875194u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4875195u);r4=p;}
{u32 t=4876144u,p=r4-4;ST(u32,4,p,4875201u,4875196u);r4=p;pc=t;goto out;}
L4a63c1:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4875204u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4875205u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a6410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4875280u:goto L4a6410;
case 4875297u:goto L4a6421;
default:goto out_flags;}
L4a6410:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4875280u);r4=p;}
r0=LD(u32,4,(12u+r4),4875281u);
r1=LD(u32,4,(8u+r4),4875285u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4875289u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4875290u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4875291u);r4=p;}
{u32 t=4876320u,p=r4-4;ST(u32,4,p,4875297u,4875292u);r4=p;pc=t;goto out;}
L4a6421:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,4875300u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4875301u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a6430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4875312u:goto L4a6430;
case 4875340u:goto L4a644c;
case 4875346u:goto L4a6452;
case 4875351u:goto L4a6457;
case 4875360u:goto L4a6460;
case 4875364u:goto L4a6464;
case 4875375u:goto L4a646f;
case 4875383u:goto L4a6477;
case 4875387u:goto L4a647b;
case 4875392u:goto L4a6480;
case 4875401u:goto L4a6489;
case 4875405u:goto L4a648d;
case 4875420u:goto L4a649c;
case 4875428u:goto L4a64a4;
case 4875448u:goto L4a64b8;
case 4875452u:goto L4a64bc;
case 4875457u:goto L4a64c1;
case 4875466u:goto L4a64ca;
case 4875470u:goto L4a64ce;
case 4875481u:goto L4a64d9;
case 4875492u:goto L4a64e4;
case 4875496u:goto L4a64e8;
case 4875501u:goto L4a64ed;
case 4875510u:goto L4a64f6;
case 4875514u:goto L4a64fa;
case 4875528u:goto L4a6508;
case 4875534u:goto L4a650e;
case 4875554u:goto L4a6522;
case 4875558u:goto L4a6526;
case 4875563u:goto L4a652b;
case 4875572u:goto L4a6534;
case 4875576u:goto L4a6538;
case 4875583u:goto L4a653f;
case 4875594u:goto L4a654a;
case 4875598u:goto L4a654e;
case 4875603u:goto L4a6553;
case 4875612u:goto L4a655c;
case 4875616u:goto L4a6560;
case 4875631u:goto L4a656f;
case 4875654u:goto L4a6586;
default:goto out_flags;}
L4a6430:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4875312u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4875318u);
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4875326u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4875327u);r4=p;}
r6=LD(u32,4,(120u+r0),4875328u);
r0=LD(u32,4,(12u+r6),4875331u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4875334u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4875337u);r4=p;}
if(!cf)goto L4a649c;
L4a644c:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a649c;
L4a6452:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4875346u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a6464;
L4a6457:steps+=2;
r7=(24u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4875360u,4875355u);r4=p;pc=t;goto out;}
L4a6460:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a649c;
L4a6464:steps+=4;
r0=LD(u32,4,(8u+r0),4875364u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4875369u);
if(!zf)goto L4a64a4;
L4a646f:steps+=3;
r0=LD(u32,4,(12u+r6),4875375u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4875378u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a648d;
L4a6477:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a648d;
L4a647b:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4875387u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a64a4;
L4a6480:steps+=2;
r7=(40u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4875401u,4875396u);r4=p;pc=t;goto out;}
L4a6489:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a64a4;
L4a648d:steps+=5;
r1=LD(u32,4,(7980672u),4875405u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4875411u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4875412u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4875414u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4875420u,4875415u);r4=p;pc=t;goto out;}
L4a649c:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,4875422u);
{if(steps>=X->end){pc=4875375u;goto out_flags;}goto L4a646f;}
L4a64a4:steps+=6;
r2=LD(u32,4,(8547524u),4875428u);
r6=LD(u32,4,(120u+r2),4875434u);
r0=LD(u32,4,(12u+r6),4875437u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4875443u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a6508;
L4a64b8:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a6508;
L4a64bc:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4875452u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a64ce;
L4a64c1:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4875466u,4875461u);r4=p;pc=t;goto out;}
L4a64ca:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a6508;
L4a64ce:steps+=4;
r0=LD(u32,4,(8u+r0),4875470u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),r0,4875475u);
if(!zf)goto L4a650e;
L4a64d9:steps+=4;
r0=LD(u32,4,(12u+r6),4875481u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4875487u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a64fa;
L4a64e4:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a64fa;
L4a64e8:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4875496u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a650e;
L4a64ed:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4875510u,4875505u);r4=p;pc=t;goto out;}
L4a64f6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a650e;
L4a64fa:steps+=5;
r0=LD(u32,4,(7980672u),4875514u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4875519u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4875520u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4875522u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4875528u,4875523u);r4=p;pc=t;goto out;}
L4a6508:steps+=2;
ST(u32,4,(16u+r4),r3,4875528u);
{if(steps>=X->end){pc=4875481u;goto out_flags;}goto L4a64d9;}
L4a650e:steps+=6;
r1=LD(u32,4,(8547524u),4875534u);
r6=LD(u32,4,(120u+r1),4875540u);
r0=LD(u32,4,(12u+r6),4875543u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4875549u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a653f;
L4a6522:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a653f;
L4a6526:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4875558u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a6538;
L4a652b:steps+=2;
r7=(72u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4875572u,4875567u);r4=p;pc=t;goto out;}
L4a6534:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a653f;
L4a6538:steps+=3;
r3=LD(u32,4,(8u+r0),4875576u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a656f;
L4a653f:steps+=4;
r0=LD(u32,4,(12u+r6),4875583u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r6),4875589u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a6560;
L4a654a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a6560;
L4a654e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4875598u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a656f;
L4a6553:steps+=2;
r7=(56u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4875612u,4875607u);r4=p;pc=t;goto out;}
L4a655c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a656f;
L4a6560:steps+=5;
r2=LD(u32,4,(7980672u),4875616u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4875622u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4875623u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4875625u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4875631u,4875626u);r4=p;pc=t;goto out;}
L4a656f:steps+=9;
r0=LD(u32,4,(16u+r4),4875631u);
r1=LD(u32,4,(20u+r4),4875635u);
r2=LD(u32,4,(16u+r5),4875639u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4875642u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4875643u);r4=p;}
r0=LD(u32,4,(8u+r5),4875644u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4875647u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),4875651u),p=r4-4;ST(u32,4,p,4875654u,4875651u);r4=p;pc=t;goto out;}
L4a6586:steps+=7;
{u32 x=LD(u32,4,r4,4875654u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4875655u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4875658u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4875661u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4875662u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a6590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4875664u:goto L4a6590;
case 4875692u:goto L4a65ac;
case 4875696u:goto L4a65b0;
case 4875701u:goto L4a65b5;
case 4875710u:goto L4a65be;
case 4875714u:goto L4a65c2;
case 4875721u:goto L4a65c9;
case 4875729u:goto L4a65d1;
case 4875733u:goto L4a65d5;
case 4875738u:goto L4a65da;
case 4875747u:goto L4a65e3;
case 4875751u:goto L4a65e7;
case 4875766u:goto L4a65f6;
case 4875770u:goto L4a65fa;
case 4875790u:goto L4a660e;
case 4875794u:goto L4a6612;
case 4875801u:goto L4a6619;
case 4875815u:goto L4a6627;
case 4875826u:goto L4a6632;
case 4875830u:goto L4a6636;
case 4875836u:goto L4a663c;
case 4875841u:goto L4a6641;
case 4875847u:goto L4a6647;
case 4875854u:goto L4a664e;
case 4875856u:goto L4a6650;
case 4875876u:goto L4a6664;
case 4875880u:goto L4a6668;
case 4875885u:goto L4a666d;
case 4875899u:goto L4a667b;
case 4875910u:goto L4a6686;
case 4875914u:goto L4a668a;
case 4875920u:goto L4a6690;
case 4875925u:goto L4a6695;
case 4875931u:goto L4a669b;
case 4875938u:goto L4a66a2;
case 4875940u:goto L4a66a4;
case 4875963u:goto L4a66bb;
default:goto out_flags;}
L4a6590:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4875664u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4875670u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4875678u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4875679u);r4=p;}
r6=LD(u32,4,(120u+r0),4875680u);
r0=LD(u32,4,(12u+r6),4875683u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4875686u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4875689u);r4=p;}
if(!cf)goto L4a65f6;
L4a65ac:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a65f6;
L4a65b0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4875696u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a65c2;
L4a65b5:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4875710u,4875705u);r4=p;pc=t;goto out;}
L4a65be:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a65f6;
L4a65c2:steps+=3;
r3=LD(u32,4,(8u+r0),4875714u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a65fa;
L4a65c9:steps+=3;
r0=LD(u32,4,(12u+r6),4875721u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4875724u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a65e7;
L4a65d1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a65e7;
L4a65d5:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4875733u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a65fa;
L4a65da:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4875747u,4875742u);r4=p;pc=t;goto out;}
L4a65e3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a65fa;
L4a65e7:steps+=5;
r1=LD(u32,4,(7980672u),4875751u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4875757u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4875758u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4875760u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4875766u,4875761u);r4=p;pc=t;goto out;}
L4a65f6:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4875721u;goto out_flags;}goto L4a65c9;}
L4a65fa:steps+=6;
r2=LD(u32,4,(8547524u),4875770u);
r1=LD(u32,4,(120u+r2),4875776u);
r0=LD(u32,4,(12u+r1),4875779u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4875785u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a6619;
L4a660e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a6619;
L4a6612:steps+=3;
r0=LD(u32,4,(0u+r0),4875794u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a6627;
L4a6619:steps+=5;
r0=LD(u32,4,(7980660u),4875801u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4875806u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4875807u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4875809u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4875815u,4875810u);r4=p;pc=t;goto out;}
L4a6627:steps+=4;
r0=LD(u32,4,(12u+r1),4875815u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4875821u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a664e;
L4a6632:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a664e;
L4a6636:steps+=3;
r2=LD(u32,4,(0u+r0),4875830u);
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a664e;
L4a663c:steps+=2;
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6647;
L4a6641:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4875841u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a664e;
L4a6647:steps+=2;
r0=1u;
goto L4a6650;
L4a664e:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a6650:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(12u+r1),4875858u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4875867u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(12u+r4),((r2>>0)&255u),4875870u);
if(!cf)goto L4a666d;
L4a6664:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a666d;
L4a6668:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4875880u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a667b;
L4a666d:steps+=5;
r0=LD(u32,4,(7980660u),4875885u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4875890u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4875891u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4875893u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4875899u,4875894u);r4=p;pc=t;goto out;}
L4a667b:steps+=4;
r0=LD(u32,4,(12u+r1),4875899u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),4875905u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a66a2;
L4a6686:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a66a2;
L4a668a:steps+=3;
r1=LD(u32,4,(0u+r0),4875914u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a66a2;
L4a6690:steps+=2;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a669b;
L4a6695:steps+=2;
{u32 x=LD(u32,4,(8u+r0),4875925u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a66a2;
L4a669b:steps+=2;
r0=1u;
goto L4a66a4;
L4a66a2:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a66a4:steps+=10;
r2=LD(u32,4,(12u+r4),4875940u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(16u+r5),4875946u);
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4875952u);r4=p;}
r1=LD(u32,4,(8u+r5),4875953u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4875956u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4875957u);r4=p;}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=LD(u32,4,(12u+r5),4875960u),p=r4-4;ST(u32,4,p,4875963u,4875960u);r4=p;pc=t;goto out;}
L4a66bb:steps+=7;
{u32 x=LD(u32,4,r4,4875963u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4875964u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4875967u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4875970u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4875971u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a66d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4875984u:goto L4a66d0;
case 4876012u:goto L4a66ec;
case 4876016u:goto L4a66f0;
case 4876021u:goto L4a66f5;
case 4876030u:goto L4a66fe;
case 4876034u:goto L4a6702;
case 4876041u:goto L4a6709;
case 4876049u:goto L4a6711;
case 4876053u:goto L4a6715;
case 4876058u:goto L4a671a;
case 4876067u:goto L4a6723;
case 4876071u:goto L4a6727;
case 4876086u:goto L4a6736;
case 4876090u:goto L4a673a;
case 4876103u:goto L4a6747;
default:goto out_flags;}
L4a66d0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4875984u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4875990u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4875998u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4875999u);r4=p;}
r6=LD(u32,4,(120u+r0),4876000u);
r0=LD(u32,4,(12u+r6),4876003u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4876006u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4876009u);r4=p;}
if(!cf)goto L4a6736;
L4a66ec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a6736;
L4a66f0:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4876016u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a6702;
L4a66f5:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4876030u,4876025u);r4=p;pc=t;goto out;}
L4a66fe:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a6736;
L4a6702:steps+=3;
r3=LD(u32,4,(8u+r0),4876034u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a673a;
L4a6709:steps+=3;
r0=LD(u32,4,(12u+r6),4876041u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4876044u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a6727;
L4a6711:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a6727;
L4a6715:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4876053u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a673a;
L4a671a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4876067u,4876062u);r4=p;pc=t;goto out;}
L4a6723:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a673a;
L4a6727:steps+=5;
r1=LD(u32,4,(7980672u),4876071u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4876077u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4876078u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4876080u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4876086u,4876081u);r4=p;pc=t;goto out;}
L4a6736:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4876041u;goto out_flags;}goto L4a6709;}
L4a673a:steps+=5;
r2=LD(u32,4,(16u+r5),4876090u);
r0=LD(u32,4,(8u+r5),4876093u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4876096u);r4=p;}
r1=(0u+r2+(r0<<0));
{u32 t=LD(u32,4,(12u+r5),4876100u),p=r4-4;ST(u32,4,p,4876103u,4876100u);r4=p;pc=t;goto out;}
L4a6747:steps+=13;
r1=LD(u32,4,(8547524u),4876103u);
r1=LD(u32,4,(120u+r1),4876109u);
r2=LD(u32,4,(8u+r1),4876112u);
{u32 x=LD(u32,4,r4,4876115u);r4+=4;r7=x;}
ST(u32,4,(8u+r2),r0,4876116u);
{u32 x=LD(u32,4,r4,4876119u);r4+=4;r6=x;}
ST(u32,4,(0u+r2),4u,4876120u);
{u32 x=LD(u32,4,(8u+r1),4876126u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r1),z,4876126u);}
r0=1u;
{u32 x=LD(u32,4,r4,4876135u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4876138u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4876139u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a6770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4876144u:goto L4a6770;
case 4876160u:goto L4a6780;
case 4876164u:goto L4a6784;
case 4876169u:goto L4a6789;
case 4876184u:goto L4a6798;
case 4876189u:goto L4a679d;
case 4876193u:goto L4a67a1;
case 4876199u:goto L4a67a7;
case 4876204u:goto L4a67ac;
case 4876210u:goto L4a67b2;
case 4876217u:goto L4a67b9;
case 4876219u:goto L4a67bb;
case 4876239u:goto L4a67cf;
default:goto out_flags;}
L4a6770:steps+=5;
r0=LD(u32,4,(8547524u),4876144u);
r0=LD(u32,4,(120u+r0),4876149u);
r1=LD(u32,4,(12u+r0),4876152u);
{u32 x=r1,y=(LD(u32,4,(8u+r0),4876155u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a6789;
L4a6780:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a6789;
L4a6784:steps+=2;
{u32 x=LD(u32,4,(0u+r1),4876164u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a6798;
L4a6789:steps+=5;
r1=LD(u32,4,(7980660u),4876169u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4876175u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4876176u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4876178u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4876184u,4876179u);r4=p;pc=t;goto out;}
L4a6798:steps+=2;
{u32 x=r1,y=(LD(u32,4,(8u+r0),4876184u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a67b9;
L4a679d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a67b9;
L4a67a1:steps+=3;
r0=LD(u32,4,(0u+r1),4876193u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a67b9;
L4a67a7:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a67b2;
L4a67ac:steps+=2;
{u32 x=LD(u32,4,(8u+r1),4876204u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a67b9;
L4a67b2:steps+=2;
r0=1u;
goto L4a67bb;
L4a67b9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a67bb:steps+=7;
r1=LD(u32,4,(12u+r4),4876219u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(4u+r4),4876225u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4876234u);r4=p;}
{u32 t=LD(u32,4,(12u+r4),4876235u),p=r4-4;ST(u32,4,p,4876239u,4876235u);r4=p;pc=t;goto out;}
L4a67cf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4876241u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a6820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4876320u:goto L4a6820;
case 4876348u:goto L4a683c;
case 4876352u:goto L4a6840;
case 4876357u:goto L4a6845;
case 4876366u:goto L4a684e;
case 4876370u:goto L4a6852;
case 4876377u:goto L4a6859;
case 4876385u:goto L4a6861;
case 4876389u:goto L4a6865;
case 4876394u:goto L4a686a;
case 4876403u:goto L4a6873;
case 4876407u:goto L4a6877;
case 4876422u:goto L4a6886;
case 4876426u:goto L4a688a;
case 4876439u:goto L4a6897;
default:goto out_flags;}
L4a6820:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4876320u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8547524u),4876326u);
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4876334u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4876335u);r4=p;}
r6=LD(u32,4,(120u+r0),4876336u);
r0=LD(u32,4,(12u+r6),4876339u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4876342u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4876345u);r4=p;}
if(!cf)goto L4a6886;
L4a683c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a6886;
L4a6840:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4876352u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a6852;
L4a6845:steps+=2;
r7=(16u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4876366u,4876361u);r4=p;pc=t;goto out;}
L4a684e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a6886;
L4a6852:steps+=3;
r3=LD(u32,4,(8u+r0),4876370u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a688a;
L4a6859:steps+=3;
r0=LD(u32,4,(12u+r6),4876377u);
{u32 x=r0,y=(LD(u32,4,(8u+r6),4876380u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a6877;
L4a6861:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a6877;
L4a6865:steps+=2;
{u32 x=LD(u32,4,(0u+r0),4876389u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a688a;
L4a686a:steps+=2;
r7=(32u+r4);
{u32 t=7432944u,p=r4-4;ST(u32,4,p,4876403u,4876398u);r4=p;pc=t;goto out;}
L4a6873:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a688a;
L4a6877:steps+=5;
r1=LD(u32,4,(7980672u),4876407u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4876413u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4876414u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4876416u);r4=p;}
{u32 t=7283888u,p=r4-4;ST(u32,4,p,4876422u,4876417u);r4=p;pc=t;goto out;}
L4a6886:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{if(steps>=X->end){pc=4876377u;goto out_flags;}goto L4a6859;}
L4a688a:steps+=5;
r2=LD(u32,4,(8u+r5),4876426u);
r0=LD(u32,4,(16u+r5),4876429u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4876432u);r4=p;}
r1=(0u+r0+(r2<<0));
{u32 t=LD(u32,4,(12u+r5),4876436u),p=r4-4;ST(u32,4,p,4876439u,4876436u);r4=p;pc=t;goto out;}
L4a6897:steps+=7;
{u32 x=LD(u32,4,r4,4876439u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4876440u);r4+=4;r6=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4876443u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4876446u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4876447u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a68a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4876448u:goto L4a68a0;
default:goto out_flags;}
L4a68a0:steps+=2;
{u32 x=r1,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{pc=4867392u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a6900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4876544u:goto L4a6900;
case 4876615u:goto L4a6947;
default:goto out_flags;}
L4a6900:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4876544u);r4=p;}
{u32 x=7795896u,p=r4-4;ST(u32,4,p,x,4876546u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4876551u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4876557u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4876558u);r4=p;}
r0=LD(u32,4,(8474856u),4876559u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4876566u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,4876571u);
r6=LD(u32,4,(24u+r4),4876577u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4876583u);
ST(u32,4,(20u+r6),r0,4876590u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4876593u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4876596u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4876598u);r4=p;}
ST(u32,4,(24u+r4),r0,4876599u);
r0=LD(u32,4,(36u+r4),4876603u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4876607u);r4=p;}
r1=r6;
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4876615u,4876610u);r4=p;pc=t;goto out;}
L4a6947:steps+=11;
r1=LD(u32,4,(32u+r4),4876615u);
r2=LD(u32,4,(36u+r4),4876619u);
ST(u32,4,(32u+r6),r1,4876623u);
ST(u32,4,(36u+r6),r2,4876626u);
r0=r6;
r1=LD(u32,4,(8u+r4),4876631u);
ST(u32,4,(0u+X->fs),r1,4876635u);
{u32 x=LD(u32,4,r4,4876642u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4876643u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4876647u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a6970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4876656u:goto L4a6970;
default:goto out_flags;}
L4a6970:steps+=2;
r0=LD(u32,4,(2372u+r0),4876656u);
{pc=LD(u32,4,r4,4876662u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a6980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4876672u:goto L4a6980;
case 4876748u:goto L4a69cc;
case 4876779u:goto L4a69eb;
case 4876895u:goto L4a6a5f;
case 4876906u:goto L4a6a6a;
case 4876943u:goto L4a6a8f;
case 4876956u:goto L4a6a9c;
case 4876978u:goto L4a6ab2;
case 4877009u:goto L4a6ad1;
case 4877108u:goto L4a6b34;
case 4877210u:goto L4a6b9a;
case 4877241u:goto L4a6bb9;
case 4877261u:goto L4a6bcd;
case 4877271u:goto L4a6bd7;
case 4877274u:goto L4a6bda;
case 4877291u:goto L4a6beb;
case 4877303u:goto L4a6bf7;
case 4877320u:goto L4a6c08;
case 4877324u:goto L4a6c0c;
case 4877336u:goto L4a6c18;
case 4877385u:goto L4a6c49;
case 4877400u:goto L4a6c58;
case 4877417u:goto L4a6c69;
case 4877434u:goto L4a6c7a;
case 4877466u:goto L4a6c9a;
case 4877481u:goto L4a6ca9;
case 4877503u:goto L4a6cbf;
case 4877515u:goto L4a6ccb;
case 4877545u:goto L4a6ce9;
case 4877560u:goto L4a6cf8;
case 4877582u:goto L4a6d0e;
case 4877594u:goto L4a6d1a;
case 4877624u:goto L4a6d38;
case 4877639u:goto L4a6d47;
case 4877661u:goto L4a6d5d;
case 4877673u:goto L4a6d69;
case 4877703u:goto L4a6d87;
case 4877718u:goto L4a6d96;
case 4877740u:goto L4a6dac;
case 4877752u:goto L4a6db8;
case 4877782u:goto L4a6dd6;
case 4877797u:goto L4a6de5;
case 4877819u:goto L4a6dfb;
case 4877831u:goto L4a6e07;
case 4877861u:goto L4a6e25;
case 4877876u:goto L4a6e34;
case 4877898u:goto L4a6e4a;
case 4877910u:goto L4a6e56;
case 4877940u:goto L4a6e74;
case 4877955u:goto L4a6e83;
case 4877977u:goto L4a6e99;
case 4877989u:goto L4a6ea5;
case 4878019u:goto L4a6ec3;
case 4878034u:goto L4a6ed2;
case 4878056u:goto L4a6ee8;
case 4878068u:goto L4a6ef4;
case 4878098u:goto L4a6f12;
case 4878113u:goto L4a6f21;
case 4878135u:goto L4a6f37;
case 4878147u:goto L4a6f43;
case 4878177u:goto L4a6f61;
case 4878192u:goto L4a6f70;
case 4878214u:goto L4a6f86;
case 4878226u:goto L4a6f92;
case 4878256u:goto L4a6fb0;
case 4878271u:goto L4a6fbf;
case 4878293u:goto L4a6fd5;
case 4878305u:goto L4a6fe1;
case 4878335u:goto L4a6fff;
case 4878350u:goto L4a700e;
case 4878372u:goto L4a7024;
case 4878384u:goto L4a7030;
case 4878414u:goto L4a704e;
case 4878429u:goto L4a705d;
case 4878451u:goto L4a7073;
case 4878463u:goto L4a707f;
case 4878472u:goto L4a7088;
case 4878482u:goto L4a7092;
case 4878492u:goto L4a709c;
case 4878502u:goto L4a70a6;
case 4878512u:goto L4a70b0;
case 4878522u:goto L4a70ba;
case 4878532u:goto L4a70c4;
case 4878542u:goto L4a70ce;
case 4878552u:goto L4a70d8;
case 4878562u:goto L4a70e2;
case 4878572u:goto L4a70ec;
case 4878582u:goto L4a70f6;
case 4878592u:goto L4a7100;
case 4878602u:goto L4a710a;
case 4878612u:goto L4a7114;
case 4878631u:goto L4a7127;
case 4878646u:goto L4a7136;
case 4878648u:goto L4a7138;
case 4878650u:goto L4a713a;
case 4878700u:goto L4a716c;
case 4878723u:goto L4a7183;
case 4878738u:goto L4a7192;
case 4878748u:goto L4a719c;
case 4878751u:goto L4a719f;
case 4878780u:goto L4a71bc;
case 4878803u:goto L4a71d3;
case 4878822u:goto L4a71e6;
case 4878832u:goto L4a71f0;
case 4878835u:goto L4a71f3;
case 4878845u:goto L4a71fd;
case 4878866u:goto L4a7212;
case 4878881u:goto L4a7221;
case 4878883u:goto L4a7223;
case 4878885u:goto L4a7225;
case 4878932u:goto L4a7254;
case 4878955u:goto L4a726b;
case 4878969u:goto L4a7279;
case 4878979u:goto L4a7283;
case 4878982u:goto L4a7286;
case 4879010u:goto L4a72a2;
case 4879033u:goto L4a72b9;
case 4879052u:goto L4a72cc;
case 4879062u:goto L4a72d6;
case 4879065u:goto L4a72d9;
case 4879075u:goto L4a72e3;
case 4879096u:goto L4a72f8;
case 4879111u:goto L4a7307;
case 4879113u:goto L4a7309;
case 4879115u:goto L4a730b;
case 4879161u:goto L4a7339;
case 4879184u:goto L4a7350;
case 4879198u:goto L4a735e;
case 4879208u:goto L4a7368;
case 4879211u:goto L4a736b;
case 4879232u:goto L4a7380;
case 4879243u:goto L4a738b;
case 4879270u:goto L4a73a6;
case 4879280u:goto L4a73b0;
case 4879299u:goto L4a73c3;
case 4879314u:goto L4a73d2;
case 4879316u:goto L4a73d4;
case 4879318u:goto L4a73d6;
case 4879365u:goto L4a7405;
case 4879388u:goto L4a741c;
case 4879407u:goto L4a742f;
case 4879417u:goto L4a7439;
case 4879420u:goto L4a743c;
case 4879430u:goto L4a7446;
case 4879449u:goto L4a7459;
case 4879464u:goto L4a7468;
case 4879466u:goto L4a746a;
case 4879468u:goto L4a746c;
case 4879510u:goto L4a7496;
case 4879533u:goto L4a74ad;
case 4879547u:goto L4a74bb;
case 4879557u:goto L4a74c5;
case 4879560u:goto L4a74c8;
case 4879570u:goto L4a74d2;
case 4879589u:goto L4a74e5;
case 4879604u:goto L4a74f4;
case 4879606u:goto L4a74f6;
case 4879608u:goto L4a74f8;
case 4879650u:goto L4a7522;
case 4879673u:goto L4a7539;
case 4879687u:goto L4a7547;
case 4879697u:goto L4a7551;
case 4879700u:goto L4a7554;
case 4879936u:goto L4a7640;
case 4879946u:goto L4a764a;
case 4879965u:goto L4a765d;
case 4879979u:goto L4a766b;
case 4879983u:goto L4a766f;
case 4879985u:goto L4a7671;
case 4880032u:goto L4a76a0;
case 4880041u:goto L4a76a9;
case 4880056u:goto L4a76b8;
case 4880075u:goto L4a76cb;
case 4880090u:goto L4a76da;
case 4880100u:goto L4a76e4;
case 4880103u:goto L4a76e7;
case 4880118u:goto L4a76f6;
case 4880132u:goto L4a7704;
case 4880165u:goto L4a7725;
case 4880202u:goto L4a774a;
case 4880240u:goto L4a7770;
case 4880250u:goto L4a777a;
case 4880253u:goto L4a777d;
case 4880293u:goto L4a77a5;
case 4880342u:goto L4a77d6;
case 4880378u:goto L4a77fa;
case 4880388u:goto L4a7804;
case 4880391u:goto L4a7807;
case 4880431u:goto L4a782f;
case 4880464u:goto L4a7850;
case 4880478u:goto L4a785e;
case 4880488u:goto L4a7868;
case 4880491u:goto L4a786b;
case 4880531u:goto L4a7893;
case 4880564u:goto L4a78b4;
case 4880578u:goto L4a78c2;
case 4880588u:goto L4a78cc;
case 4880591u:goto L4a78cf;
case 4880630u:goto L4a78f6;
case 4880663u:goto L4a7917;
case 4880677u:goto L4a7925;
case 4880687u:goto L4a792f;
case 4880690u:goto L4a7932;
case 4880730u:goto L4a795a;
case 4880763u:goto L4a797b;
case 4880777u:goto L4a7989;
case 4880787u:goto L4a7993;
case 4880790u:goto L4a7996;
case 4880830u:goto L4a79be;
case 4880863u:goto L4a79df;
case 4880877u:goto L4a79ed;
case 4880887u:goto L4a79f7;
case 4880890u:goto L4a79fa;
case 4880930u:goto L4a7a22;
case 4880963u:goto L4a7a43;
case 4880977u:goto L4a7a51;
case 4880987u:goto L4a7a5b;
case 4880990u:goto L4a7a5e;
case 4881029u:goto L4a7a85;
case 4881062u:goto L4a7aa6;
case 4881076u:goto L4a7ab4;
case 4881086u:goto L4a7abe;
case 4881089u:goto L4a7ac1;
case 4881128u:goto L4a7ae8;
case 4881164u:goto L4a7b0c;
case 4881178u:goto L4a7b1a;
case 4881188u:goto L4a7b24;
case 4881191u:goto L4a7b27;
case 4881231u:goto L4a7b4f;
case 4881264u:goto L4a7b70;
case 4881278u:goto L4a7b7e;
case 4881288u:goto L4a7b88;
case 4881291u:goto L4a7b8b;
case 4881331u:goto L4a7bb3;
case 4881364u:goto L4a7bd4;
case 4881378u:goto L4a7be2;
case 4881388u:goto L4a7bec;
case 4881391u:goto L4a7bef;
case 4881430u:goto L4a7c16;
case 4881463u:goto L4a7c37;
case 4881477u:goto L4a7c45;
case 4881487u:goto L4a7c4f;
case 4881490u:goto L4a7c52;
case 4881530u:goto L4a7c7a;
case 4881563u:goto L4a7c9b;
case 4881577u:goto L4a7ca9;
case 4881587u:goto L4a7cb3;
case 4881590u:goto L4a7cb6;
case 4881630u:goto L4a7cde;
case 4881663u:goto L4a7cff;
case 4881677u:goto L4a7d0d;
case 4881687u:goto L4a7d17;
case 4881690u:goto L4a7d1a;
case 4881730u:goto L4a7d42;
case 4881763u:goto L4a7d63;
case 4881777u:goto L4a7d71;
case 4881787u:goto L4a7d7b;
case 4881790u:goto L4a7d7e;
case 4881830u:goto L4a7da6;
case 4881863u:goto L4a7dc7;
case 4881877u:goto L4a7dd5;
case 4881887u:goto L4a7ddf;
case 4881890u:goto L4a7de2;
case 4881916u:goto L4a7dfc;
case 4881949u:goto L4a7e1d;
case 4881963u:goto L4a7e2b;
case 4881973u:goto L4a7e35;
case 4881976u:goto L4a7e38;
case 4882002u:goto L4a7e52;
case 4882035u:goto L4a7e73;
case 4882049u:goto L4a7e81;
case 4882059u:goto L4a7e8b;
case 4882062u:goto L4a7e8e;
case 4882088u:goto L4a7ea8;
case 4882121u:goto L4a7ec9;
case 4882127u:goto L4a7ecf;
case 4882137u:goto L4a7ed9;
case 4882140u:goto L4a7edc;
case 4882160u:goto L4a7ef0;
case 4882178u:goto L4a7f02;
case 4882188u:goto L4a7f0c;
case 4882207u:goto L4a7f1f;
case 4882228u:goto L4a7f34;
case 4882234u:goto L4a7f3a;
case 4882238u:goto L4a7f3e;
case 4882260u:goto L4a7f54;
case 4882283u:goto L4a7f6b;
case 4882305u:goto L4a7f81;
case 4882312u:goto L4a7f88;
case 4882322u:goto L4a7f92;
case 4882325u:goto L4a7f95;
case 4882356u:goto L4a7fb4;
case 4882366u:goto L4a7fbe;
case 4882369u:goto L4a7fc1;
case 4882376u:goto L4a7fc8;
case 4882380u:goto L4a7fcc;
case 4882402u:goto L4a7fe2;
case 4882412u:goto L4a7fec;
case 4882438u:goto L4a8006;
case 4882443u:goto L4a800b;
case 4882482u:goto L4a8032;
case 4882493u:goto L4a803d;
case 4882508u:goto L4a804c;
case 4882525u:goto L4a805d;
case 4882530u:goto L4a8062;
case 4882533u:goto L4a8065;
case 4882539u:goto L4a806b;
case 4882570u:goto L4a808a;
case 4882585u:goto L4a8099;
case 4882595u:goto L4a80a3;
case 4882598u:goto L4a80a6;
case 4882606u:goto L4a80ae;
case 4882637u:goto L4a80cd;
case 4882649u:goto L4a80d9;
case 4882659u:goto L4a80e3;
case 4882678u:goto L4a80f6;
case 4882696u:goto L4a8108;
case 4882698u:goto L4a810a;
case 4882700u:goto L4a810c;
case 4882724u:goto L4a8124;
case 4882743u:goto L4a8137;
case 4882761u:goto L4a8149;
case 4882763u:goto L4a814b;
case 4882765u:goto L4a814d;
case 4882793u:goto L4a8169;
case 4882816u:goto L4a8180;
case 4882835u:goto L4a8193;
case 4882845u:goto L4a819d;
case 4882848u:goto L4a81a0;
case 4882862u:goto L4a81ae;
case 4882885u:goto L4a81c5;
case 4882899u:goto L4a81d3;
case 4882909u:goto L4a81dd;
case 4882912u:goto L4a81e0;
case 4882934u:goto L4a81f6;
case 4882953u:goto L4a8209;
case 4882968u:goto L4a8218;
case 4882970u:goto L4a821a;
case 4882972u:goto L4a821c;
case 4883024u:goto L4a8250;
case 4883055u:goto L4a826f;
case 4883062u:goto L4a8276;
case 4883086u:goto L4a828e;
case 4883114u:goto L4a82aa;
case 4883134u:goto L4a82be;
case 4883153u:goto L4a82d1;
case 4883171u:goto L4a82e3;
case 4883173u:goto L4a82e5;
case 4883175u:goto L4a82e7;
case 4883227u:goto L4a831b;
case 4883258u:goto L4a833a;
case 4883265u:goto L4a8341;
case 4883299u:goto L4a8363;
case 4883323u:goto L4a837b;
case 4883347u:goto L4a8393;
case 4883361u:goto L4a83a1;
case 4883388u:goto L4a83bc;
case 4883423u:goto L4a83df;
default:goto out_flags;}
L4a6980:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4876672u);r4=p;}
{u32 x=7943761u,p=r4-4;ST(u32,4,p,x,4876674u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4876679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4876685u);r4=p;}
{u32 x=r4,y=(880u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4876692u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(872u+r4),r0,4876699u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4876706u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4876707u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4876708u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4876709u);r4=p;}
r0=LD(u32,4,(8474856u),4876710u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4876717u);r4=p;}
r0=(900u+r4);
ST(u32,4,(0u+X->fs),r0,4876725u);
r5=LD(u32,4,(916u+r4),4876731u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4876738u);r4=p;}
ST(u32,4,(92u+r4),r5,4876739u);
{u32 t=5355552u,p=r4-4;ST(u32,4,p,4876748u,4876743u);r4=p;pc=t;goto out;}
L4a69cc:steps+=6;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r7=(140u+r5);
ST(u32,4,(908u+r4),r6,4876756u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4876763u);r4=p;}
ST(u32,4,(136u+r5),8048648u,4876764u);
{u32 t=4204880u,p=r4-4;ST(u32,4,p,4876779u,4876774u);r4=p;pc=t;goto out;}
L4a69eb:steps+=17;
ST(u32,4,(172u+r5),8040076u,4876779u);
ST(u32,4,(0u+r5),8073292u,4876789u);
ST(u32,4,(136u+r5),8073576u,4876796u);
ST(u32,4,(0u+r7),8073588u,4876806u);
ST(u32,4,(172u+r5),8073596u,4876812u);
ST(u32,4,(244u+r5),r6,4876822u);
ST(u32,4,(248u+r5),r6,4876828u);
ST(u32,4,(252u+r5),r6,4876834u);
ST(u32,4,(260u+r5),r6,4876840u);
ST(u32,4,(264u+r5),r6,4876846u);
ST(u32,4,(268u+r5),r6,4876852u);
ST(u32,4,(276u+r5),r6,4876858u);
ST(u32,4,(280u+r5),r6,4876864u);
ST(u32,4,(284u+r5),r6,4876870u);
r2=(296u+r5);
ST(u8,1,(908u+r4),4u,4876882u);
{u32 t=4841856u,p=r4-4;ST(u32,4,p,4876895u,4876890u);r4=p;pc=t;goto out;}
L4a6a5f:steps+=2;
r2=(368u+r5);
{u32 t=4841856u,p=r4-4;ST(u32,4,p,4876906u,4876901u);r4=p;pc=t;goto out;}
L4a6a6a:steps+=7;
ST(u32,4,(440u+r5),r6,4876906u);
ST(u32,4,(444u+r5),r6,4876912u);
r7=(456u+r5);
r0=r7;
ST(u32,4,(448u+r5),r6,4876926u);
ST(u32,4,(452u+r5),r6,4876932u);
{u32 t=5049264u,p=r4-4;ST(u32,4,p,4876943u,4876938u);r4=p;pc=t;goto out;}
L4a6a8f:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=4876943u;if(X->exec(X->cpu,14,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4876943u;}LOAD_REGS;LOAD_FLAGS;
r0=(472u+r5);
r1=2u;
L4a6a9c:steps+=8;
SAVE_REGS;SAVE_FLAGS;*X->eip=4876956u;if(X->exec(X->cpu,30,66048007077892ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4876956u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r0),r6,4876959u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4876962u;if(X->exec(X->cpu,30,66048007077888ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4876962u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(8u+r0),r6,4876964u);
ST(u32,4,(16u+r0),r6,4876967u);
{u32 x=r0,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(!sf){if(steps>=X->end){pc=4876956u;goto out_flags;}goto L4a6a9c;}
L4a6ab2:steps+=8;
{u32 x=4883568u,p=r4-4;ST(u32,4,p,x,4876978u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4876983u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4876983u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=4883520u,p=r4-4;ST(u32,4,p,x,4876985u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4876990u);r4=p;}
{u32 x=192u,p=r4-4;ST(u32,4,p,x,4876992u);r4=p;}
r0=(532u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4877003u);r4=p;}
{u32 t=7562639u,p=r4-4;ST(u32,4,p,4877009u,4877004u);r4=p;pc=t;goto out;}
L4a6ad1:steps+=16;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(924u+r4),4877009u)))<<0)&255u);
r2=LD(u32,4,(920u+r4),4877016u);
ST(u8,1,(908u+r4),5u,4877023u);
ST(u8,1,(1305u+r5),((r1>>0)&255u),4877031u);
ST(u32,4,(184u+r5),r2,4877037u);
{u32 x=230u,p=r4-4;ST(u32,4,p,x,4877043u);r4=p;}
r2=255u;
r1=25u;
r0=(56u+r4);
ST(u8,1,(1301u+r5),1u,4877062u);
ST(u8,1,(1302u+r5),0u,4877069u);
ST(u32,4,(1320u+r5),r6,4877076u);
ST(u8,1,(1300u+r5),0u,4877082u);
ST(u8,1,(1303u+r5),1u,4877089u);
ST(u8,1,(1304u+r5),1u,4877096u);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4877108u,4877103u);r4=p;pc=t;goto out;}
L4a6b34:steps+=24;
SAVE_REGS;SAVE_FLAGS;*X->eip=4877108u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4877108u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(0u+r0),4877110u);
ST(u32,4,(0u+r7),r1,4877112u);
r2=LD(u32,4,(4u+r0),4877114u);
ST(u32,4,(4u+r7),r2,4877117u);
r1=LD(u32,4,(8u+r0),4877120u);
ST(u32,4,(8u+r7),r1,4877123u);
r2=LD(u32,4,(12u+r0),4877126u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4877129u;if(X->exec(X->cpu,5,67422396613964ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4877129u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(12u+r7),r2,4877135u);
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4877138u);r4=p;}
r7=15u;
{u32 x=8071812u,p=r4-4;ST(u32,4,p,x,4877145u);r4=p;}
r1=(60u+r4);
ST(u32,4,(1336u+r5),r6,4877154u);
ST(u32,4,(1332u+r5),r6,4877160u);
ST(u32,4,(1328u+r5),r6,4877166u);
ST(u8,1,(1306u+r5),0u,4877172u);
ST(u32,4,(176u+r5),r6,4877179u);
ST(u8,1,(1360u+r5),0u,4877185u);
ST(u32,4,(84u+r4),r7,4877192u);
ST(u32,4,(80u+r4),r6,4877196u);
ST(u8,1,(64u+r4),0u,4877200u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4877210u,4877205u);r4=p;pc=t;goto out;}
L4a6b9a:steps+=8;
ST(u8,1,(908u+r4),6u,4877210u);
r0=LD(u32,4,(8546708u),4877218u);
r1=LD(u32,4,(1588u+r0),4877223u);
r2=LD(u32,4,(0u+r1),4877229u);
r2=LD(u32,4,(60u+r2),4877231u);
r0=(52u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4877238u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4877241u,4877239u);r4=p;pc=t;goto out;}
L4a6bb9:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(908u+r4),5u,4877246u);
{u32 x=LD(u32,4,(76u+r4),4877254u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a6bda;
L4a6bcd:steps+=3;
r0=LD(u32,4,(56u+r4),4877261u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4877265u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4877271u,4877266u);r4=p;pc=t;goto out;}
L4a6bd7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a6bda:steps+=5;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),r7,4877276u);
ST(u32,4,(72u+r4),r6,4877280u);
ST(u8,1,(56u+r4),0u,4877284u);
if(zf)goto L4a6bf7;
L4a6beb:steps+=3;
r1=LD(u32,4,(8546708u),4877291u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4877297u);r4=p;}
{u32 t=5548528u,p=r4-4;ST(u32,4,p,4877303u,4877298u);r4=p;pc=t;goto out;}
L4a6bf7:steps+=3;
r1=LD(u32,4,(8546708u),4877303u);
r1=LD(u32,4,(1588u+r1),4877309u);
{u32 t=4940672u,p=r4-4;ST(u32,4,p,4877320u,4877315u);r4=p;pc=t;goto out;}
L4a6c08:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a6c18;
L4a6c0c:steps+=3;
r1=LD(u32,4,(8546708u),4877324u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4877330u);r4=p;}
{u32 t=5548528u,p=r4-4;ST(u32,4,p,4877336u,4877331u);r4=p;pc=t;goto out;}
L4a6c18:steps+=14;
r2=LD(u32,4,(8540544u),4877336u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(180u+r5),r2,4877345u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r4;
ST(u32,4,(28u+r4),r4,4877355u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4877359u);r4=p;}
r1=4886208u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4877365u);r4=p;}
r2=r5;
r6=4886736u;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r3=4886224u;
{u32 t=4906672u,p=r4-4;ST(u32,4,p,4877385u,4877380u);r4=p;pc=t;goto out;}
L4a6c49:steps+=6;
r0=r4;
ST(u32,4,(36u+r4),r4,4877387u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4877391u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4877392u);r4=p;}
r2=r5;
{u32 t=4906640u,p=r4-4;ST(u32,4,p,4877400u,4877395u);r4=p;pc=t;goto out;}
L4a6c58:steps+=7;
r0=r4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r4,4877404u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4877408u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4877409u);r4=p;}
r2=r5;
{u32 t=4906608u,p=r4-4;ST(u32,4,p,4877417u,4877412u);r4=p;pc=t;goto out;}
L4a6c69:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=(140u+r5);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4877426u);r4=p;}
r1=r6;
{u32 t=7001264u,p=r4-4;ST(u32,4,p,4877434u,4877429u);r4=p;pc=t;goto out;}
L4a6c7a:steps+=11;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r4;
ST(u32,4,(28u+r4),r4,4877441u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4877445u);r4=p;}
r1=4887408u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4877451u);r4=p;}
r2=r5;
r7=4887664u;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=4906672u,p=r4-4;ST(u32,4,p,4877466u,4877461u);r4=p;pc=t;goto out;}
L4a6c9a:steps+=6;
r0=r4;
ST(u32,4,(36u+r4),r4,4877468u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4877472u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4877473u);r4=p;}
r2=r5;
{u32 t=4906640u,p=r4-4;ST(u32,4,p,4877481u,4877476u);r4=p;pc=t;goto out;}
L4a6ca9:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r4;
ST(u32,4,(44u+r4),r4,4877485u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4877489u);r4=p;}
r1=4887648u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4877495u);r4=p;}
r2=r5;
{u32 t=4906608u,p=r4-4;ST(u32,4,p,4877503u,4877498u);r4=p;pc=t;goto out;}
L4a6cbf:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4877506u);r4=p;}
r1=r6;
{u32 t=7001264u,p=r4-4;ST(u32,4,p,4877515u,4877510u);r4=p;pc=t;goto out;}
L4a6ccb:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r4;
ST(u32,4,(28u+r4),r4,4877522u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4877526u);r4=p;}
r1=4887680u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4877532u);r4=p;}
r2=r5;
r7=4887664u;
{u32 t=4906672u,p=r4-4;ST(u32,4,p,4877545u,4877540u);r4=p;pc=t;goto out;}
L4a6ce9:steps+=6;
r0=r4;
ST(u32,4,(36u+r4),r4,4877547u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4877551u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4877552u);r4=p;}
r2=r5;
{u32 t=4906640u,p=r4-4;ST(u32,4,p,4877560u,4877555u);r4=p;pc=t;goto out;}
L4a6cf8:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r4;
ST(u32,4,(44u+r4),r4,4877564u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4877568u);r4=p;}
r1=4887904u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4877574u);r4=p;}
r2=r5;
{u32 t=4906608u,p=r4-4;ST(u32,4,p,4877582u,4877577u);r4=p;pc=t;goto out;}
L4a6d0e:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4877585u);r4=p;}
r1=r6;
{u32 t=7001264u,p=r4-4;ST(u32,4,p,4877594u,4877589u);r4=p;pc=t;goto out;}
L4a6d1a:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r4;
ST(u32,4,(28u+r4),r4,4877601u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4877605u);r4=p;}
r1=4888000u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4877611u);r4=p;}
r2=r5;
r7=4888112u;
{u32 t=4906672u,p=r4-4;ST(u32,4,p,4877624u,4877619u);r4=p;pc=t;goto out;}
L4a6d38:steps+=6;
r0=r4;
ST(u32,4,(36u+r4),r4,4877626u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4877630u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4877631u);r4=p;}
r2=r5;
{u32 t=4906640u,p=r4-4;ST(u32,4,p,4877639u,4877634u);r4=p;pc=t;goto out;}
L4a6d47:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r4;
ST(u32,4,(44u+r4),r4,4877643u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4877647u);r4=p;}
r1=4888096u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4877653u);r4=p;}
r2=r5;
{u32 t=4906608u,p=r4-4;ST(u32,4,p,4877661u,4877656u);r4=p;pc=t;goto out;}
L4a6d5d:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4877664u);r4=p;}
r1=r6;
{u32 t=7001264u,p=r4-4;ST(u32,4,p,4877673u,4877668u);r4=p;pc=t;goto out;}
L4a6d69:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r4;
ST(u32,4,(28u+r4),r4,4877680u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4877684u);r4=p;}
r1=4888128u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4877690u);r4=p;}
r2=r5;
r7=4888832u;
{u32 t=4906672u,p=r4-4;ST(u32,4,p,4877703u,4877698u);r4=p;pc=t;goto out;}
L4a6d87:steps+=6;
r0=r4;
ST(u32,4,(36u+r4),r4,4877705u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4877709u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4877710u);r4=p;}
r2=r5;
{u32 t=4906640u,p=r4-4;ST(u32,4,p,4877718u,4877713u);r4=p;pc=t;goto out;}
L4a6d96:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r4;
ST(u32,4,(44u+r4),r4,4877722u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4877726u);r4=p;}
r1=4888464u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4877732u);r4=p;}
r2=r5;
{u32 t=4906608u,p=r4-4;ST(u32,4,p,4877740u,4877735u);r4=p;pc=t;goto out;}
L4a6dac:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4877743u);r4=p;}
r1=r6;
{u32 t=7001264u,p=r4-4;ST(u32,4,p,4877752u,4877747u);r4=p;pc=t;goto out;}
L4a6db8:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r4;
ST(u32,4,(28u+r4),r4,4877759u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4877763u);r4=p;}
r1=4889008u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4877769u);r4=p;}
r2=r5;
r7=4889120u;
{u32 t=4906672u,p=r4-4;ST(u32,4,p,4877782u,4877777u);r4=p;pc=t;goto out;}
L4a6dd6:steps+=6;
r0=r4;
ST(u32,4,(36u+r4),r4,4877784u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4877788u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4877789u);r4=p;}
r2=r5;
{u32 t=4906640u,p=r4-4;ST(u32,4,p,4877797u,4877792u);r4=p;pc=t;goto out;}
L4a6de5:steps+=8;
r0=r4;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(44u+r4),r4,4877801u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4877805u);r4=p;}
r1=4889104u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4877811u);r4=p;}
r2=r5;
{u32 t=4906608u,p=r4-4;ST(u32,4,p,4877819u,4877814u);r4=p;pc=t;goto out;}
L4a6dfb:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4877822u);r4=p;}
r1=r6;
{u32 t=7001264u,p=r4-4;ST(u32,4,p,4877831u,4877826u);r4=p;pc=t;goto out;}
L4a6e07:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r4;
ST(u32,4,(28u+r4),r4,4877838u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4877842u);r4=p;}
r1=4889136u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4877848u);r4=p;}
r2=r5;
r7=4889952u;
{u32 t=4906672u,p=r4-4;ST(u32,4,p,4877861u,4877856u);r4=p;pc=t;goto out;}
L4a6e25:steps+=6;
r0=r4;
ST(u32,4,(36u+r4),r4,4877863u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4877867u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4877868u);r4=p;}
r2=r5;
{u32 t=4906640u,p=r4-4;ST(u32,4,p,4877876u,4877871u);r4=p;pc=t;goto out;}
L4a6e34:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r4;
ST(u32,4,(44u+r4),r4,4877880u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4877884u);r4=p;}
r1=4889184u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4877890u);r4=p;}
r2=r5;
{u32 t=4906608u,p=r4-4;ST(u32,4,p,4877898u,4877893u);r4=p;pc=t;goto out;}
L4a6e4a:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4877901u);r4=p;}
r1=r6;
{u32 t=7001264u,p=r4-4;ST(u32,4,p,4877910u,4877905u);r4=p;pc=t;goto out;}
L4a6e56:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r4;
ST(u32,4,(28u+r4),r4,4877917u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4877921u);r4=p;}
r1=4890704u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4877927u);r4=p;}
r2=r5;
r7=4891504u;
{u32 t=4906672u,p=r4-4;ST(u32,4,p,4877940u,4877935u);r4=p;pc=t;goto out;}
L4a6e74:steps+=6;
r0=r4;
ST(u32,4,(36u+r4),r4,4877942u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4877946u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4877947u);r4=p;}
r2=r5;
{u32 t=4906640u,p=r4-4;ST(u32,4,p,4877955u,4877950u);r4=p;pc=t;goto out;}
L4a6e83:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r4;
ST(u32,4,(44u+r4),r4,4877959u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4877963u);r4=p;}
r1=4890784u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4877969u);r4=p;}
r2=r5;
{u32 t=4906608u,p=r4-4;ST(u32,4,p,4877977u,4877972u);r4=p;pc=t;goto out;}
L4a6e99:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4877980u);r4=p;}
r1=r6;
{u32 t=7001264u,p=r4-4;ST(u32,4,p,4877989u,4877984u);r4=p;pc=t;goto out;}
L4a6ea5:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r4;
ST(u32,4,(28u+r4),r4,4877996u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4878000u);r4=p;}
r1=4892032u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4878006u);r4=p;}
r2=r5;
r7=4892272u;
{u32 t=4906672u,p=r4-4;ST(u32,4,p,4878019u,4878014u);r4=p;pc=t;goto out;}
L4a6ec3:steps+=6;
r0=r4;
ST(u32,4,(36u+r4),r4,4878021u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4878025u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4878026u);r4=p;}
r2=r5;
{u32 t=4906640u,p=r4-4;ST(u32,4,p,4878034u,4878029u);r4=p;pc=t;goto out;}
L4a6ed2:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r4;
ST(u32,4,(44u+r4),r4,4878038u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4878042u);r4=p;}
r1=4892256u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4878048u);r4=p;}
r2=r5;
{u32 t=4906608u,p=r4-4;ST(u32,4,p,4878056u,4878051u);r4=p;pc=t;goto out;}
L4a6ee8:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4878059u);r4=p;}
r1=r6;
{u32 t=7001264u,p=r4-4;ST(u32,4,p,4878068u,4878063u);r4=p;pc=t;goto out;}
L4a6ef4:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r4;
ST(u32,4,(28u+r4),r4,4878075u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4878079u);r4=p;}
r1=4892288u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4878085u);r4=p;}
r2=r5;
r7=4894560u;
{u32 t=4906672u,p=r4-4;ST(u32,4,p,4878098u,4878093u);r4=p;pc=t;goto out;}
L4a6f12:steps+=6;
r0=r4;
ST(u32,4,(36u+r4),r4,4878100u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4878104u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4878105u);r4=p;}
r2=r5;
{u32 t=4906640u,p=r4-4;ST(u32,4,p,4878113u,4878108u);r4=p;pc=t;goto out;}
L4a6f21:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r4;
ST(u32,4,(44u+r4),r4,4878117u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4878121u);r4=p;}
r1=4893664u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4878127u);r4=p;}
r2=r5;
{u32 t=4906608u,p=r4-4;ST(u32,4,p,4878135u,4878130u);r4=p;pc=t;goto out;}
L4a6f37:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4878138u);r4=p;}
r1=r6;
{u32 t=7001264u,p=r4-4;ST(u32,4,p,4878147u,4878142u);r4=p;pc=t;goto out;}
L4a6f43:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r4;
ST(u32,4,(28u+r4),r4,4878154u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4878158u);r4=p;}
r1=4895456u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4878164u);r4=p;}
r2=r5;
r7=4895712u;
{u32 t=4906672u,p=r4-4;ST(u32,4,p,4878177u,4878172u);r4=p;pc=t;goto out;}
L4a6f61:steps+=6;
r0=r4;
ST(u32,4,(36u+r4),r4,4878179u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4878183u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4878184u);r4=p;}
r2=r5;
{u32 t=4906640u,p=r4-4;ST(u32,4,p,4878192u,4878187u);r4=p;pc=t;goto out;}
L4a6f70:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r4;
ST(u32,4,(44u+r4),r4,4878196u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4878200u);r4=p;}
r1=4895696u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4878206u);r4=p;}
r2=r5;
{u32 t=4906608u,p=r4-4;ST(u32,4,p,4878214u,4878209u);r4=p;pc=t;goto out;}
L4a6f86:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4878217u);r4=p;}
r1=r6;
{u32 t=7001264u,p=r4-4;ST(u32,4,p,4878226u,4878221u);r4=p;pc=t;goto out;}
L4a6f92:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r4;
ST(u32,4,(28u+r4),r4,4878233u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4878237u);r4=p;}
r1=4895728u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4878243u);r4=p;}
r2=r5;
r7=4896752u;
{u32 t=4906672u,p=r4-4;ST(u32,4,p,4878256u,4878251u);r4=p;pc=t;goto out;}
L4a6fb0:steps+=6;
r0=r4;
ST(u32,4,(36u+r4),r4,4878258u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4878262u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4878263u);r4=p;}
r2=r5;
{u32 t=4906640u,p=r4-4;ST(u32,4,p,4878271u,4878266u);r4=p;pc=t;goto out;}
L4a6fbf:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r4;
ST(u32,4,(44u+r4),r4,4878275u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4878279u);r4=p;}
r1=4895808u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4878285u);r4=p;}
r2=r5;
{u32 t=4906608u,p=r4-4;ST(u32,4,p,4878293u,4878288u);r4=p;pc=t;goto out;}
L4a6fd5:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4878296u);r4=p;}
r1=r6;
{u32 t=7001264u,p=r4-4;ST(u32,4,p,4878305u,4878300u);r4=p;pc=t;goto out;}
L4a6fe1:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r4;
ST(u32,4,(28u+r4),r4,4878312u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4878316u);r4=p;}
r1=4897408u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4878322u);r4=p;}
r2=r5;
r7=4897776u;
{u32 t=4906672u,p=r4-4;ST(u32,4,p,4878335u,4878330u);r4=p;pc=t;goto out;}
L4a6fff:steps+=6;
r0=r4;
ST(u32,4,(36u+r4),r4,4878337u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4878341u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4878342u);r4=p;}
r2=r5;
{u32 t=4906640u,p=r4-4;ST(u32,4,p,4878350u,4878345u);r4=p;pc=t;goto out;}
L4a700e:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r4;
ST(u32,4,(44u+r4),r4,4878354u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4878358u);r4=p;}
r1=4897424u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4878364u);r4=p;}
r2=r5;
{u32 t=4906608u,p=r4-4;ST(u32,4,p,4878372u,4878367u);r4=p;pc=t;goto out;}
L4a7024:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4878375u);r4=p;}
r1=r6;
{u32 t=7001264u,p=r4-4;ST(u32,4,p,4878384u,4878379u);r4=p;pc=t;goto out;}
L4a7030:steps+=10;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=r4;
ST(u32,4,(28u+r4),r4,4878391u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4878395u);r4=p;}
r1=4897888u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4878401u);r4=p;}
r2=r5;
r7=4898336u;
{u32 t=4906672u,p=r4-4;ST(u32,4,p,4878414u,4878409u);r4=p;pc=t;goto out;}
L4a704e:steps+=6;
r0=r4;
ST(u32,4,(36u+r4),r4,4878416u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4878420u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4878421u);r4=p;}
r2=r5;
{u32 t=4906640u,p=r4-4;ST(u32,4,p,4878429u,4878424u);r4=p;pc=t;goto out;}
L4a705d:steps+=8;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r4;
ST(u32,4,(44u+r4),r4,4878433u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4878437u);r4=p;}
r1=4898080u;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4878443u);r4=p;}
r2=r5;
{u32 t=4906608u,p=r4-4;ST(u32,4,p,4878451u,4878446u);r4=p;pc=t;goto out;}
L4a7073:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4878454u);r4=p;}
r1=r6;
{u32 t=7001264u,p=r4-4;ST(u32,4,p,4878463u,4878458u);r4=p;pc=t;goto out;}
L4a707f:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4878463u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4878465u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4878466u);r4=p;}
{u32 t=7002304u,p=r4-4;ST(u32,4,p,4878472u,4878467u);r4=p;pc=t;goto out;}
L4a7088:steps+=4;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4878472u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4878474u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4878476u);r4=p;}
{u32 t=7002304u,p=r4-4;ST(u32,4,p,4878482u,4878477u);r4=p;pc=t;goto out;}
L4a7092:steps+=4;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4878482u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4878484u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4878486u);r4=p;}
{u32 t=7002304u,p=r4-4;ST(u32,4,p,4878492u,4878487u);r4=p;pc=t;goto out;}
L4a709c:steps+=4;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4878492u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4878494u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4878496u);r4=p;}
{u32 t=7002304u,p=r4-4;ST(u32,4,p,4878502u,4878497u);r4=p;pc=t;goto out;}
L4a70a6:steps+=4;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4878502u);r4=p;}
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4878504u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4878506u);r4=p;}
{u32 t=7002304u,p=r4-4;ST(u32,4,p,4878512u,4878507u);r4=p;pc=t;goto out;}
L4a70b0:steps+=4;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4878512u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4878514u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4878516u);r4=p;}
{u32 t=7002304u,p=r4-4;ST(u32,4,p,4878522u,4878517u);r4=p;pc=t;goto out;}
L4a70ba:steps+=4;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4878522u);r4=p;}
{u32 x=11u,p=r4-4;ST(u32,4,p,x,4878524u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4878526u);r4=p;}
{u32 t=7002304u,p=r4-4;ST(u32,4,p,4878532u,4878527u);r4=p;pc=t;goto out;}
L4a70c4:steps+=4;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4878532u);r4=p;}
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4878534u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4878536u);r4=p;}
{u32 t=7002304u,p=r4-4;ST(u32,4,p,4878542u,4878537u);r4=p;pc=t;goto out;}
L4a70ce:steps+=4;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4878542u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,4878544u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4878546u);r4=p;}
{u32 t=7002304u,p=r4-4;ST(u32,4,p,4878552u,4878547u);r4=p;pc=t;goto out;}
L4a70d8:steps+=4;
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4878552u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4878554u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4878556u);r4=p;}
{u32 t=7002304u,p=r4-4;ST(u32,4,p,4878562u,4878557u);r4=p;pc=t;goto out;}
L4a70e2:steps+=4;
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4878562u);r4=p;}
{u32 x=5u,p=r4-4;ST(u32,4,p,x,4878564u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4878566u);r4=p;}
{u32 t=7002304u,p=r4-4;ST(u32,4,p,4878572u,4878567u);r4=p;pc=t;goto out;}
L4a70ec:steps+=4;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4878572u);r4=p;}
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4878574u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4878576u);r4=p;}
{u32 t=7002304u,p=r4-4;ST(u32,4,p,4878582u,4878577u);r4=p;pc=t;goto out;}
L4a70f6:steps+=4;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4878582u);r4=p;}
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4878584u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4878586u);r4=p;}
{u32 t=7002304u,p=r4-4;ST(u32,4,p,4878592u,4878587u);r4=p;pc=t;goto out;}
L4a7100:steps+=4;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4878592u);r4=p;}
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4878594u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4878596u);r4=p;}
{u32 t=7002304u,p=r4-4;ST(u32,4,p,4878602u,4878597u);r4=p;pc=t;goto out;}
L4a710a:steps+=2;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4878602u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4878612u,4878607u);r4=p;pc=t;goto out;}
L4a7114:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4878615u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(908u+r4),7u,4878621u);
if(zf)goto L4a7138;
L4a7127:steps+=5;
r1=(136u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4878637u);r4=p;}
{u32 x=4294967294u,p=r4-4;ST(u32,4,p,x,4878638u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4878640u);r4=p;}
{u32 t=5417984u,p=r4-4;ST(u32,4,p,4878646u,4878641u);r4=p;pc=t;goto out;}
L4a7136:steps+=1;
goto L4a713a;
L4a7138:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a713a:steps+=11;
ST(u8,1,(908u+r4),5u,4878650u);
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4878658u);r4=p;}
r6=15u;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=8048444u,p=r4-4;ST(u32,4,p,x,4878667u);r4=p;}
r1=(32u+r4);
ST(u32,4,(188u+r5),r0,4878676u);
ST(u32,4,(56u+r4),r6,4878682u);
ST(u32,4,(52u+r4),r7,4878686u);
ST(u8,1,(36u+r4),0u,4878690u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4878700u,4878695u);r4=p;pc=t;goto out;}
L4a716c:steps+=4;
ST(u8,1,(908u+r4),8u,4878700u);
r1=LD(u32,4,(188u+r5),4878708u);
r2=(24u+r4);
{u32 t=5428384u,p=r4-4;ST(u32,4,p,4878723u,4878718u);r4=p;pc=t;goto out;}
L4a7183:steps+=3;
ST(u8,1,(908u+r4),5u,4878723u);
{u32 x=LD(u32,4,(48u+r4),4878731u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a719f;
L4a7192:steps+=3;
r0=LD(u32,4,(28u+r4),4878738u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4878742u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4878748u,4878743u);r4=p;pc=t;goto out;}
L4a719c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a719f:steps+=7;
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4878751u);r4=p;}
{u32 x=8048420u,p=r4-4;ST(u32,4,p,x,4878753u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r6,4878762u);
ST(u32,4,(52u+r4),r7,4878766u);
ST(u8,1,(36u+r4),0u,4878770u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4878780u,4878775u);r4=p;pc=t;goto out;}
L4a71bc:steps+=4;
ST(u8,1,(908u+r4),9u,4878780u);
r6=LD(u32,4,(188u+r5),4878788u);
r3=(24u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4878803u,4878798u);r4=p;pc=t;goto out;}
L4a71d3:steps+=4;
r7=16u;
ST(u8,1,(908u+r4),5u,4878808u);
{u32 x=LD(u32,4,(48u+r4),4878816u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a71f3;
L4a71e6:steps+=3;
r1=LD(u32,4,(28u+r4),4878822u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4878826u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4878832u,4878827u);r4=p;pc=t;goto out;}
L4a71f0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a71f3:steps+=2;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4878835u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4878845u,4878840u);r4=p;pc=t;goto out;}
L4a71fd:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4878848u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(908u+r4),10u,4878856u);
if(zf)goto L4a7223;
L4a7212:steps+=5;
r1=(136u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4878872u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4878873u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4878875u);r4=p;}
{u32 t=5417984u,p=r4-4;ST(u32,4,p,4878881u,4878876u);r4=p;pc=t;goto out;}
L4a7221:steps+=1;
goto L4a7225;
L4a7223:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a7225:steps+=10;
ST(u8,1,(908u+r4),5u,4878885u);
{u32 x=29u,p=r4-4;ST(u32,4,p,x,4878893u);r4=p;}
r6=15u;
{u32 x=8071828u,p=r4-4;ST(u32,4,p,x,4878900u);r4=p;}
r1=(32u+r4);
ST(u32,4,(192u+r5),r0,4878909u);
ST(u32,4,(56u+r4),r6,4878915u);
ST(u32,4,(52u+r4),r3,4878919u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4878923u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4878932u,4878927u);r4=p;pc=t;goto out;}
L4a7254:steps+=4;
ST(u8,1,(908u+r4),11u,4878932u);
r1=LD(u32,4,(192u+r5),4878940u);
r2=(24u+r4);
{u32 t=5428384u,p=r4-4;ST(u32,4,p,4878955u,4878950u);r4=p;pc=t;goto out;}
L4a726b:steps+=3;
ST(u8,1,(908u+r4),5u,4878955u);
{u32 x=LD(u32,4,(48u+r4),4878963u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7286;
L4a7279:steps+=3;
r2=LD(u32,4,(28u+r4),4878969u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4878973u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4878979u,4878974u);r4=p;pc=t;goto out;}
L4a7283:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7286:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,4878982u);r4=p;}
{u32 x=8071860u,p=r4-4;ST(u32,4,p,x,4878984u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),r6,4878993u);
ST(u32,4,(52u+r4),r3,4878997u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4879001u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4879010u,4879005u);r4=p;pc=t;goto out;}
L4a72a2:steps+=4;
ST(u8,1,(908u+r4),12u,4879010u);
r6=LD(u32,4,(192u+r5),4879018u);
r3=(24u+r4);
{u32 t=5429280u,p=r4-4;ST(u32,4,p,4879033u,4879028u);r4=p;pc=t;goto out;}
L4a72b9:steps+=4;
r6=16u;
ST(u8,1,(908u+r4),5u,4879038u);
{u32 x=LD(u32,4,(48u+r4),4879046u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a72d9;
L4a72cc:steps+=3;
r0=LD(u32,4,(28u+r4),4879052u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4879056u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4879062u,4879057u);r4=p;pc=t;goto out;}
L4a72d6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a72d9:steps+=2;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4879065u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4879075u,4879070u);r4=p;pc=t;goto out;}
L4a72e3:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4879078u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(908u+r4),13u,4879086u);
if(zf)goto L4a7309;
L4a72f8:steps+=5;
r1=(136u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4879102u);r4=p;}
{u32 x=4294967293u,p=r4-4;ST(u32,4,p,x,4879103u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4879105u);r4=p;}
{u32 t=5417984u,p=r4-4;ST(u32,4,p,4879111u,4879106u);r4=p;pc=t;goto out;}
L4a7307:steps+=1;
goto L4a730b;
L4a7309:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a730b:steps+=9;
ST(u8,1,(908u+r4),5u,4879115u);
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4879123u);r4=p;}
{u32 x=8071872u,p=r4-4;ST(u32,4,p,x,4879125u);r4=p;}
r1=(32u+r4);
ST(u32,4,(216u+r5),r0,4879134u);
ST(u32,4,(56u+r4),15u,4879140u);
ST(u32,4,(52u+r4),r3,4879148u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4879152u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4879161u,4879156u);r4=p;pc=t;goto out;}
L4a7339:steps+=4;
ST(u8,1,(908u+r4),14u,4879161u);
r1=LD(u32,4,(216u+r5),4879169u);
r2=(24u+r4);
{u32 t=5428384u,p=r4-4;ST(u32,4,p,4879184u,4879179u);r4=p;pc=t;goto out;}
L4a7350:steps+=3;
ST(u8,1,(908u+r4),5u,4879184u);
{u32 x=LD(u32,4,(48u+r4),4879192u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a736b;
L4a735e:steps+=3;
r1=LD(u32,4,(28u+r4),4879198u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4879202u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4879208u,4879203u);r4=p;pc=t;goto out;}
L4a7368:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a736b:steps+=4;
r2=(220u+r5);
r6=4294967292u;
ST(u32,4,(20u+r4),r2,4879222u);
r3=(0u+r3);
L4a7380:steps+=2;
r7=LD(u32,4,(216u+r5),4879232u);
{u32 t=5419296u,p=r4-4;ST(u32,4,p,4879243u,4879238u);r4=p;pc=t;goto out;}
L4a738b:steps+=8;
r1=LD(u32,4,(20u+r4),4879243u);
ST(u32,4,(0u+r1),r0,4879247u);
ST(u32,4,(136u+r0),r6,4879249u);
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(4294967289u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r1,4879264u);
if(!((sf^of)|zf)){if(steps>=X->end){pc=4879232u;goto out_flags;}goto L4a7380;}
L4a73a6:steps+=2;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4879270u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4879280u,4879275u);r4=p;pc=t;goto out;}
L4a73b0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4879283u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(908u+r4),15u,4879289u);
if(zf)goto L4a73d4;
L4a73c3:steps+=5;
r1=(136u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4879305u);r4=p;}
{u32 x=4294967289u,p=r4-4;ST(u32,4,p,x,4879306u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4879308u);r4=p;}
{u32 t=5417984u,p=r4-4;ST(u32,4,p,4879314u,4879309u);r4=p;pc=t;goto out;}
L4a73d2:steps+=1;
goto L4a73d6;
L4a73d4:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a73d6:steps+=10;
ST(u8,1,(908u+r4),5u,4879318u);
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4879326u);r4=p;}
r6=15u;
{u32 x=8071900u,p=r4-4;ST(u32,4,p,x,4879333u);r4=p;}
r1=(32u+r4);
ST(u32,4,(204u+r5),r0,4879342u);
ST(u32,4,(56u+r4),r6,4879348u);
ST(u32,4,(52u+r4),r3,4879352u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4879356u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4879365u,4879360u);r4=p;pc=t;goto out;}
L4a7405:steps+=4;
ST(u8,1,(908u+r4),16u,4879365u);
r1=LD(u32,4,(204u+r5),4879373u);
r2=(24u+r4);
{u32 t=5428384u,p=r4-4;ST(u32,4,p,4879388u,4879383u);r4=p;pc=t;goto out;}
L4a741c:steps+=4;
r7=16u;
ST(u8,1,(908u+r4),5u,4879393u);
{u32 x=LD(u32,4,(48u+r4),4879401u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a743c;
L4a742f:steps+=3;
r0=LD(u32,4,(28u+r4),4879407u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4879411u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4879417u,4879412u);r4=p;pc=t;goto out;}
L4a7439:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a743c:steps+=2;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4879420u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4879430u,4879425u);r4=p;pc=t;goto out;}
L4a7446:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4879433u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(908u+r4),17u,4879439u);
if(zf)goto L4a746a;
L4a7459:steps+=5;
r1=(136u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4879455u);r4=p;}
{u32 x=4294967288u,p=r4-4;ST(u32,4,p,x,4879456u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4879458u);r4=p;}
{u32 t=5417984u,p=r4-4;ST(u32,4,p,4879464u,4879459u);r4=p;pc=t;goto out;}
L4a7468:steps+=1;
goto L4a746c;
L4a746a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a746c:steps+=9;
ST(u8,1,(908u+r4),5u,4879468u);
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4879476u);r4=p;}
{u32 x=8071924u,p=r4-4;ST(u32,4,p,x,4879478u);r4=p;}
r1=(32u+r4);
ST(u32,4,(208u+r5),r0,4879487u);
ST(u32,4,(56u+r4),r6,4879493u);
ST(u32,4,(52u+r4),r3,4879497u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4879501u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4879510u,4879505u);r4=p;pc=t;goto out;}
L4a7496:steps+=4;
ST(u8,1,(908u+r4),18u,4879510u);
r1=LD(u32,4,(208u+r5),4879518u);
r2=(24u+r4);
{u32 t=5428384u,p=r4-4;ST(u32,4,p,4879533u,4879528u);r4=p;pc=t;goto out;}
L4a74ad:steps+=3;
ST(u8,1,(908u+r4),5u,4879533u);
{u32 x=LD(u32,4,(48u+r4),4879541u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a74c8;
L4a74bb:steps+=3;
r1=LD(u32,4,(28u+r4),4879547u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4879551u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4879557u,4879552u);r4=p;pc=t;goto out;}
L4a74c5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a74c8:steps+=2;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4879560u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4879570u,4879565u);r4=p;pc=t;goto out;}
L4a74d2:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4879573u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(908u+r4),19u,4879579u);
if(zf)goto L4a74f6;
L4a74e5:steps+=5;
r1=(136u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4879595u);r4=p;}
{u32 x=4294967287u,p=r4-4;ST(u32,4,p,x,4879596u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4879598u);r4=p;}
{u32 t=5417984u,p=r4-4;ST(u32,4,p,4879604u,4879599u);r4=p;pc=t;goto out;}
L4a74f4:steps+=1;
goto L4a74f8;
L4a74f6:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a74f8:steps+=9;
ST(u8,1,(908u+r4),5u,4879608u);
{u32 x=25u,p=r4-4;ST(u32,4,p,x,4879616u);r4=p;}
{u32 x=8071952u,p=r4-4;ST(u32,4,p,x,4879618u);r4=p;}
r1=(32u+r4);
ST(u32,4,(212u+r5),r0,4879627u);
ST(u32,4,(56u+r4),r6,4879633u);
ST(u32,4,(52u+r4),r3,4879637u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4879641u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4879650u,4879645u);r4=p;pc=t;goto out;}
L4a7522:steps+=4;
ST(u8,1,(908u+r4),20u,4879650u);
r1=LD(u32,4,(212u+r5),4879658u);
r2=(24u+r4);
{u32 t=5428384u,p=r4-4;ST(u32,4,p,4879673u,4879668u);r4=p;pc=t;goto out;}
L4a7539:steps+=3;
ST(u8,1,(908u+r4),5u,4879673u);
{u32 x=LD(u32,4,(48u+r4),4879681u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7554;
L4a7547:steps+=3;
r2=LD(u32,4,(28u+r4),4879687u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4879691u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4879697u,4879692u);r4=p;pc=t;goto out;}
L4a7551:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7554:steps+=44;
r0=LD(u32,4,(8539744u),4879700u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4879705u;if(X->exec(X->cpu,4,70171183851988ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4879705u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4879711u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4879711u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(52u+r4),4879715u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4879719u;if(X->exec(X->cpu,4,70171183851764ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4879719u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(472u+r5),r6,4879725u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4879731u;if(X->exec(X->cpu,30,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4879731u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(56u+r4),4879735u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4879739u;if(X->exec(X->cpu,4,70171183851984ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4879739u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(476u+r5),r6,4879745u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4879751u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4879751u;}LOAD_REGS;LOAD_FLAGS;
r6=LD(u32,4,(52u+r4),4879755u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4879759u;if(X->exec(X->cpu,4,70171183851820ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4879759u;}LOAD_REGS;LOAD_FLAGS;
r1=605u;
r2=120u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4879775u;if(X->exec(X->cpu,5,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4879775u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=4879779u;if(X->exec(X->cpu,4,70171183851616ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4879779u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(480u+r5),r1,4879785u);
ST(u32,4,(484u+r5),r2,4879791u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4879797u;if(X->exec(X->cpu,5,67147518705716ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4879797u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(488u+r5),r0,4879801u);
r0=LD(u32,4,(8539068u),4879807u);
ST(u32,4,(492u+r5),r6,4879812u);
r6=LD(u32,4,(56u+r4),4879818u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4879822u;if(X->exec(X->cpu,5,67147518705720ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4879822u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(496u+r5),r6,4879826u);
r6=LD(u32,4,(52u+r4),4879832u);
ST(u32,4,(500u+r5),r1,4879836u);
ST(u32,4,(504u+r5),r2,4879842u);
ST(u32,4,(508u+r5),r0,4879848u);
r0=LD(u32,4,(8540480u),4879854u);
ST(u32,4,(512u+r5),r6,4879859u);
r6=LD(u32,4,(56u+r4),4879865u);
ST(u32,4,(516u+r5),r6,4879869u);
ST(u32,4,(520u+r5),r1,4879875u);
ST(u32,4,(524u+r5),r2,4879881u);
ST(u32,4,(528u+r5),r0,4879887u);
ST(u32,4,(196u+r5),r3,4879893u);
ST(u32,4,(52u+r4),8071980u,4879899u);
ST(u32,4,(56u+r4),8072012u,4879907u);
ST(u32,4,(60u+r4),8072036u,4879915u);
ST(u32,4,(64u+r4),8072060u,4879923u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r1=(0u+r1);
L4a7640:steps+=2;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4879936u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4879946u,4879941u);r4=p;pc=t;goto out;}
L4a764a:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4879949u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(908u+r4),21u,4879955u);
if(zf)goto L4a766f;
L4a765d:steps+=5;
r1=(136u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4879971u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4879972u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4879973u);r4=p;}
{u32 t=5417984u,p=r4-4;ST(u32,4,p,4879979u,4879974u);r4=p;pc=t;goto out;}
L4a766b:steps+=2;
r6=r0;
goto L4a7671;
L4a766f:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L4a7671:steps+=10;
ST(u8,1,(908u+r4),5u,4879985u);
r1=LD(u32,4,(52u+r4+(r7<<2)),4879993u);
r0=r1;
r2=(1u+r0);
ST(u32,4,(80u+r4),r6,4880002u);
ST(u32,4,(48u+r4),15u,4880006u);
ST(u32,4,(44u+r4),r3,4880014u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4880018u);
ST(u32,4,(20u+r4),r2,4880022u);
r3=(0u+r3);
L4a76a0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4880032u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4880032u;goto out_flags;}goto L4a76a0;}
L4a76a9:steps+=5;
{u32 x=r0,y=(LD(u32,4,(20u+r4),4880041u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4880045u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4880046u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4880056u,4880051u);r4=p;pc=t;goto out;}
L4a76b8:steps+=4;
r2=(24u+r4);
r1=r6;
ST(u8,1,(908u+r4),22u,4880062u);
{u32 t=5428384u,p=r4-4;ST(u32,4,p,4880075u,4880070u);r4=p;pc=t;goto out;}
L4a76cb:steps+=3;
ST(u8,1,(908u+r4),5u,4880075u);
{u32 x=LD(u32,4,(48u+r4),4880083u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a76e7;
L4a76da:steps+=3;
r0=LD(u32,4,(28u+r4),4880090u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4880094u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4880100u,4880095u);r4=p;pc=t;goto out;}
L4a76e4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a76e7:steps+=3;
r3=(80u+r4);
r6=(240u+r5);
{u32 t=4900816u,p=r4-4;ST(u32,4,p,4880118u,4880113u);r4=p;pc=t;goto out;}
L4a76f6:steps+=4;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=4879936u;goto out_flags;}goto L4a7640;}
L4a7704:steps+=8;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4880132u);r4=p;}
r6=15u;
{u32 x=8072092u,p=r4-4;ST(u32,4,p,x,4880139u);r4=p;}
r1=(60u+r4);
ST(u32,4,(84u+r4),r6,4880148u);
ST(u32,4,(80u+r4),r3,4880152u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4880156u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4880165u,4880160u);r4=p;pc=t;goto out;}
L4a7725:steps+=10;
ST(u32,4,(116u+r4),r6,4880165u);
ST(u32,4,(112u+r4),r3,4880169u);
ST(u8,1,(96u+r4),((r3>>0)&255u),4880173u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4880177u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4880179u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4880184u);r4=p;}
r1=(104u+r4);
ST(u8,1,(920u+r4),24u,4880189u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4880202u,4880197u);r4=p;pc=t;goto out;}
L4a774a:steps+=6;
ST(u32,4,(124u+r4),400u,4880202u);
ST(u32,4,(128u+r4),100u,4880210u);
r7=16u;
ST(u8,1,(908u+r4),26u,4880226u);
{u32 x=LD(u32,4,(76u+r4),4880234u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a777d;
L4a7770:steps+=3;
r2=LD(u32,4,(56u+r4),4880240u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4880244u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4880250u,4880245u);r4=p;pc=t;goto out;}
L4a777a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a777d:steps+=10;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4880253u);r4=p;}
{u32 x=8072108u,p=r4-4;ST(u32,4,p,x,4880255u);r4=p;}
r1=(32u+r4);
ST(u32,4,(84u+r4),r6,4880264u);
ST(u32,4,(80u+r4),r3,4880268u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4880272u);
ST(u32,4,(56u+r4),r6,4880276u);
ST(u32,4,(52u+r4),r3,4880280u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4880284u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4880293u,4880288u);r4=p;pc=t;goto out;}
L4a77a5:steps+=10;
ST(u32,4,(156u+r4),r6,4880293u);
ST(u32,4,(152u+r4),r3,4880300u);
ST(u8,1,(136u+r4),((r3>>0)&255u),4880307u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4880314u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4880316u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4880321u);r4=p;}
r1=(144u+r4);
ST(u8,1,(920u+r4),28u,4880329u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4880342u,4880337u);r4=p;pc=t;goto out;}
L4a77d6:steps+=5;
ST(u32,4,(164u+r4),400u,4880342u);
ST(u32,4,(168u+r4),70u,4880353u);
ST(u8,1,(908u+r4),30u,4880364u);
{u32 x=LD(u32,4,(48u+r4),4880372u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7807;
L4a77fa:steps+=3;
r1=LD(u32,4,(28u+r4),4880378u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4880382u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4880388u,4880383u);r4=p;pc=t;goto out;}
L4a7804:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7807:steps+=10;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4880391u);r4=p;}
{u32 x=8072124u,p=r4-4;ST(u32,4,p,x,4880393u);r4=p;}
r1=(60u+r4);
ST(u32,4,(56u+r4),r6,4880402u);
ST(u32,4,(52u+r4),r3,4880406u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4880410u);
ST(u32,4,(84u+r4),r6,4880414u);
ST(u32,4,(80u+r4),r3,4880418u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4880422u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4880431u,4880426u);r4=p;pc=t;goto out;}
L4a782f:steps+=8;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4880431u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,4880433u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4880442u);r4=p;}
r0=(184u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4880450u);r4=p;}
ST(u8,1,(924u+r4),31u,4880451u);
{u32 t=4876544u,p=r4-4;ST(u32,4,p,4880464u,4880459u);r4=p;pc=t;goto out;}
L4a7850:steps+=3;
ST(u8,1,(908u+r4),33u,4880464u);
{u32 x=LD(u32,4,(76u+r4),4880472u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a786b;
L4a785e:steps+=3;
r1=LD(u32,4,(56u+r4),4880478u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4880482u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4880488u,4880483u);r4=p;pc=t;goto out;}
L4a7868:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a786b:steps+=10;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4880491u);r4=p;}
{u32 x=8072144u,p=r4-4;ST(u32,4,p,x,4880493u);r4=p;}
r1=(32u+r4);
ST(u32,4,(84u+r4),r6,4880502u);
ST(u32,4,(80u+r4),r3,4880506u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4880510u);
ST(u32,4,(56u+r4),r6,4880514u);
ST(u32,4,(52u+r4),r3,4880518u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4880522u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4880531u,4880526u);r4=p;pc=t;goto out;}
L4a7893:steps+=8;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4880531u);r4=p;}
{u32 x=450u,p=r4-4;ST(u32,4,p,x,4880533u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4880542u);r4=p;}
r0=(224u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4880550u);r4=p;}
ST(u8,1,(924u+r4),34u,4880551u);
{u32 t=4876544u,p=r4-4;ST(u32,4,p,4880564u,4880559u);r4=p;pc=t;goto out;}
L4a78b4:steps+=3;
ST(u8,1,(908u+r4),36u,4880564u);
{u32 x=LD(u32,4,(48u+r4),4880572u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a78cf;
L4a78c2:steps+=3;
r1=LD(u32,4,(28u+r4),4880578u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4880582u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4880588u,4880583u);r4=p;pc=t;goto out;}
L4a78cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a78cf:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4880591u);r4=p;}
{u32 x=8072168u,p=r4-4;ST(u32,4,p,x,4880592u);r4=p;}
r1=(60u+r4);
ST(u32,4,(56u+r4),r6,4880601u);
ST(u32,4,(52u+r4),r3,4880605u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4880609u);
ST(u32,4,(84u+r4),r6,4880613u);
ST(u32,4,(80u+r4),r3,4880617u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4880621u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4880630u,4880625u);r4=p;pc=t;goto out;}
L4a78f6:steps+=8;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4880630u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,4880632u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4880641u);r4=p;}
r0=(264u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4880649u);r4=p;}
ST(u8,1,(924u+r4),37u,4880650u);
{u32 t=4876544u,p=r4-4;ST(u32,4,p,4880663u,4880658u);r4=p;pc=t;goto out;}
L4a7917:steps+=3;
ST(u8,1,(908u+r4),39u,4880663u);
{u32 x=LD(u32,4,(76u+r4),4880671u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7932;
L4a7925:steps+=3;
r1=LD(u32,4,(56u+r4),4880677u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4880681u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4880687u,4880682u);r4=p;pc=t;goto out;}
L4a792f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7932:steps+=10;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4880690u);r4=p;}
{u32 x=8072188u,p=r4-4;ST(u32,4,p,x,4880692u);r4=p;}
r1=(32u+r4);
ST(u32,4,(84u+r4),r6,4880701u);
ST(u32,4,(80u+r4),r3,4880705u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4880709u);
ST(u32,4,(56u+r4),r6,4880713u);
ST(u32,4,(52u+r4),r3,4880717u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4880721u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4880730u,4880725u);r4=p;pc=t;goto out;}
L4a795a:steps+=8;
{u32 x=80u,p=r4-4;ST(u32,4,p,x,4880730u);r4=p;}
{u32 x=350u,p=r4-4;ST(u32,4,p,x,4880732u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4880741u);r4=p;}
r0=(304u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4880749u);r4=p;}
ST(u8,1,(924u+r4),40u,4880750u);
{u32 t=4876544u,p=r4-4;ST(u32,4,p,4880763u,4880758u);r4=p;pc=t;goto out;}
L4a797b:steps+=3;
ST(u8,1,(908u+r4),42u,4880763u);
{u32 x=LD(u32,4,(48u+r4),4880771u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7996;
L4a7989:steps+=3;
r1=LD(u32,4,(28u+r4),4880777u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4880781u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4880787u,4880782u);r4=p;pc=t;goto out;}
L4a7993:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7996:steps+=10;
{u32 x=14u,p=r4-4;ST(u32,4,p,x,4880790u);r4=p;}
{u32 x=8072208u,p=r4-4;ST(u32,4,p,x,4880792u);r4=p;}
r1=(60u+r4);
ST(u32,4,(56u+r4),r6,4880801u);
ST(u32,4,(52u+r4),r3,4880805u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4880809u);
ST(u32,4,(84u+r4),r6,4880813u);
ST(u32,4,(80u+r4),r3,4880817u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4880821u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4880830u,4880825u);r4=p;pc=t;goto out;}
L4a79be:steps+=8;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4880830u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,4880832u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4880841u);r4=p;}
r0=(344u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4880849u);r4=p;}
ST(u8,1,(924u+r4),43u,4880850u);
{u32 t=4876544u,p=r4-4;ST(u32,4,p,4880863u,4880858u);r4=p;pc=t;goto out;}
L4a79df:steps+=3;
ST(u8,1,(908u+r4),45u,4880863u);
{u32 x=LD(u32,4,(76u+r4),4880871u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a79fa;
L4a79ed:steps+=3;
r1=LD(u32,4,(56u+r4),4880877u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4880881u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4880887u,4880882u);r4=p;pc=t;goto out;}
L4a79f7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a79fa:steps+=10;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4880890u);r4=p;}
{u32 x=8072224u,p=r4-4;ST(u32,4,p,x,4880892u);r4=p;}
r1=(32u+r4);
ST(u32,4,(84u+r4),r6,4880901u);
ST(u32,4,(80u+r4),r3,4880905u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4880909u);
ST(u32,4,(56u+r4),r6,4880913u);
ST(u32,4,(52u+r4),r3,4880917u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4880921u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4880930u,4880925u);r4=p;pc=t;goto out;}
L4a7a22:steps+=8;
{u32 x=80u,p=r4-4;ST(u32,4,p,x,4880930u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,4880932u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4880941u);r4=p;}
r0=(384u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4880949u);r4=p;}
ST(u8,1,(924u+r4),46u,4880950u);
{u32 t=4876544u,p=r4-4;ST(u32,4,p,4880963u,4880958u);r4=p;pc=t;goto out;}
L4a7a43:steps+=3;
ST(u8,1,(908u+r4),48u,4880963u);
{u32 x=LD(u32,4,(48u+r4),4880971u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7a5e;
L4a7a51:steps+=3;
r1=LD(u32,4,(28u+r4),4880977u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4880981u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4880987u,4880982u);r4=p;pc=t;goto out;}
L4a7a5b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7a5e:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4880990u);r4=p;}
{u32 x=8072240u,p=r4-4;ST(u32,4,p,x,4880991u);r4=p;}
r1=(60u+r4);
ST(u32,4,(56u+r4),r6,4881000u);
ST(u32,4,(52u+r4),r3,4881004u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4881008u);
ST(u32,4,(84u+r4),r6,4881012u);
ST(u32,4,(80u+r4),r3,4881016u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4881020u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4881029u,4881024u);r4=p;pc=t;goto out;}
L4a7a85:steps+=8;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4881029u);r4=p;}
{u32 x=200u,p=r4-4;ST(u32,4,p,x,4881031u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4881040u);r4=p;}
r0=(424u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4881048u);r4=p;}
ST(u8,1,(924u+r4),49u,4881049u);
{u32 t=4876544u,p=r4-4;ST(u32,4,p,4881062u,4881057u);r4=p;pc=t;goto out;}
L4a7aa6:steps+=3;
ST(u8,1,(908u+r4),51u,4881062u);
{u32 x=LD(u32,4,(76u+r4),4881070u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7ac1;
L4a7ab4:steps+=3;
r1=LD(u32,4,(56u+r4),4881076u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4881080u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4881086u,4881081u);r4=p;pc=t;goto out;}
L4a7abe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7ac1:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4881089u);r4=p;}
{u32 x=8072260u,p=r4-4;ST(u32,4,p,x,4881090u);r4=p;}
r1=(32u+r4);
ST(u32,4,(84u+r4),r6,4881099u);
ST(u32,4,(80u+r4),r3,4881103u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4881107u);
ST(u32,4,(56u+r4),r6,4881111u);
ST(u32,4,(52u+r4),r3,4881115u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4881119u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4881128u,4881123u);r4=p;pc=t;goto out;}
L4a7ae8:steps+=8;
{u32 x=130u,p=r4-4;ST(u32,4,p,x,4881128u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,4881133u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4881142u);r4=p;}
r0=(464u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4881150u);r4=p;}
ST(u8,1,(924u+r4),52u,4881151u);
{u32 t=4876544u,p=r4-4;ST(u32,4,p,4881164u,4881159u);r4=p;pc=t;goto out;}
L4a7b0c:steps+=3;
ST(u8,1,(908u+r4),54u,4881164u);
{u32 x=LD(u32,4,(48u+r4),4881172u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7b27;
L4a7b1a:steps+=3;
r1=LD(u32,4,(28u+r4),4881178u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4881182u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4881188u,4881183u);r4=p;pc=t;goto out;}
L4a7b24:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7b27:steps+=10;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4881191u);r4=p;}
{u32 x=8072280u,p=r4-4;ST(u32,4,p,x,4881193u);r4=p;}
r1=(60u+r4);
ST(u32,4,(56u+r4),r6,4881202u);
ST(u32,4,(52u+r4),r3,4881206u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4881210u);
ST(u32,4,(84u+r4),r6,4881214u);
ST(u32,4,(80u+r4),r3,4881218u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4881222u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4881231u,4881226u);r4=p;pc=t;goto out;}
L4a7b4f:steps+=8;
{u32 x=40u,p=r4-4;ST(u32,4,p,x,4881231u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,4881233u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4881242u);r4=p;}
r0=(504u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4881250u);r4=p;}
ST(u8,1,(924u+r4),55u,4881251u);
{u32 t=4876544u,p=r4-4;ST(u32,4,p,4881264u,4881259u);r4=p;pc=t;goto out;}
L4a7b70:steps+=3;
ST(u8,1,(908u+r4),57u,4881264u);
{u32 x=LD(u32,4,(76u+r4),4881272u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7b8b;
L4a7b7e:steps+=3;
r1=LD(u32,4,(56u+r4),4881278u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4881282u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4881288u,4881283u);r4=p;pc=t;goto out;}
L4a7b88:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7b8b:steps+=10;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4881291u);r4=p;}
{u32 x=8072300u,p=r4-4;ST(u32,4,p,x,4881293u);r4=p;}
r1=(32u+r4);
ST(u32,4,(84u+r4),r6,4881302u);
ST(u32,4,(80u+r4),r3,4881306u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4881310u);
ST(u32,4,(56u+r4),r6,4881314u);
ST(u32,4,(52u+r4),r3,4881318u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4881322u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4881331u,4881326u);r4=p;pc=t;goto out;}
L4a7bb3:steps+=8;
{u32 x=70u,p=r4-4;ST(u32,4,p,x,4881331u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,4881333u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4881342u);r4=p;}
r0=(544u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4881350u);r4=p;}
ST(u8,1,(924u+r4),58u,4881351u);
{u32 t=4876544u,p=r4-4;ST(u32,4,p,4881364u,4881359u);r4=p;pc=t;goto out;}
L4a7bd4:steps+=3;
ST(u8,1,(908u+r4),60u,4881364u);
{u32 x=LD(u32,4,(48u+r4),4881372u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7bef;
L4a7be2:steps+=3;
r1=LD(u32,4,(28u+r4),4881378u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4881382u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4881388u,4881383u);r4=p;pc=t;goto out;}
L4a7bec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7bef:steps+=10;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4881391u);r4=p;}
{u32 x=8072320u,p=r4-4;ST(u32,4,p,x,4881392u);r4=p;}
r1=(60u+r4);
ST(u32,4,(56u+r4),r6,4881401u);
ST(u32,4,(52u+r4),r3,4881405u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4881409u);
ST(u32,4,(84u+r4),r6,4881413u);
ST(u32,4,(80u+r4),r3,4881417u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4881421u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4881430u,4881425u);r4=p;pc=t;goto out;}
L4a7c16:steps+=8;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4881430u);r4=p;}
{u32 x=380u,p=r4-4;ST(u32,4,p,x,4881432u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4881441u);r4=p;}
r0=(584u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4881449u);r4=p;}
ST(u8,1,(924u+r4),61u,4881450u);
{u32 t=4876544u,p=r4-4;ST(u32,4,p,4881463u,4881458u);r4=p;pc=t;goto out;}
L4a7c37:steps+=3;
ST(u8,1,(908u+r4),63u,4881463u);
{u32 x=LD(u32,4,(76u+r4),4881471u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7c52;
L4a7c45:steps+=3;
r1=LD(u32,4,(56u+r4),4881477u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4881481u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4881487u,4881482u);r4=p;pc=t;goto out;}
L4a7c4f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7c52:steps+=10;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4881490u);r4=p;}
{u32 x=8072340u,p=r4-4;ST(u32,4,p,x,4881492u);r4=p;}
r1=(32u+r4);
ST(u32,4,(84u+r4),r6,4881501u);
ST(u32,4,(80u+r4),r3,4881505u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4881509u);
ST(u32,4,(56u+r4),r6,4881513u);
ST(u32,4,(52u+r4),r3,4881517u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4881521u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4881530u,4881525u);r4=p;pc=t;goto out;}
L4a7c7a:steps+=8;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4881530u);r4=p;}
{u32 x=200u,p=r4-4;ST(u32,4,p,x,4881532u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4881541u);r4=p;}
r0=(624u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4881549u);r4=p;}
ST(u8,1,(924u+r4),64u,4881550u);
{u32 t=4876544u,p=r4-4;ST(u32,4,p,4881563u,4881558u);r4=p;pc=t;goto out;}
L4a7c9b:steps+=3;
ST(u8,1,(908u+r4),66u,4881563u);
{u32 x=LD(u32,4,(48u+r4),4881571u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7cb6;
L4a7ca9:steps+=3;
r1=LD(u32,4,(28u+r4),4881577u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4881581u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4881587u,4881582u);r4=p;pc=t;goto out;}
L4a7cb3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7cb6:steps+=10;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,4881590u);r4=p;}
{u32 x=8072356u,p=r4-4;ST(u32,4,p,x,4881592u);r4=p;}
r1=(60u+r4);
ST(u32,4,(56u+r4),r6,4881601u);
ST(u32,4,(52u+r4),r3,4881605u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4881609u);
ST(u32,4,(84u+r4),r6,4881613u);
ST(u32,4,(80u+r4),r3,4881617u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4881621u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4881630u,4881625u);r4=p;pc=t;goto out;}
L4a7cde:steps+=8;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4881630u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,4881632u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4881641u);r4=p;}
r0=(664u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4881649u);r4=p;}
ST(u8,1,(924u+r4),67u,4881650u);
{u32 t=4876544u,p=r4-4;ST(u32,4,p,4881663u,4881658u);r4=p;pc=t;goto out;}
L4a7cff:steps+=3;
ST(u8,1,(908u+r4),69u,4881663u);
{u32 x=LD(u32,4,(76u+r4),4881671u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7d1a;
L4a7d0d:steps+=3;
r1=LD(u32,4,(56u+r4),4881677u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4881681u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4881687u,4881682u);r4=p;pc=t;goto out;}
L4a7d17:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7d1a:steps+=10;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4881690u);r4=p;}
{u32 x=8072384u,p=r4-4;ST(u32,4,p,x,4881692u);r4=p;}
r1=(32u+r4);
ST(u32,4,(84u+r4),r6,4881701u);
ST(u32,4,(80u+r4),r3,4881705u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4881709u);
ST(u32,4,(56u+r4),r6,4881713u);
ST(u32,4,(52u+r4),r3,4881717u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4881721u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4881730u,4881725u);r4=p;pc=t;goto out;}
L4a7d42:steps+=8;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4881730u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,4881732u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4881741u);r4=p;}
r0=(704u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4881749u);r4=p;}
ST(u8,1,(924u+r4),70u,4881750u);
{u32 t=4876544u,p=r4-4;ST(u32,4,p,4881763u,4881758u);r4=p;pc=t;goto out;}
L4a7d63:steps+=3;
ST(u8,1,(908u+r4),72u,4881763u);
{u32 x=LD(u32,4,(48u+r4),4881771u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7d7e;
L4a7d71:steps+=3;
r1=LD(u32,4,(28u+r4),4881777u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4881781u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4881787u,4881782u);r4=p;pc=t;goto out;}
L4a7d7b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7d7e:steps+=10;
{u32 x=12u,p=r4-4;ST(u32,4,p,x,4881790u);r4=p;}
{u32 x=8072396u,p=r4-4;ST(u32,4,p,x,4881792u);r4=p;}
r1=(60u+r4);
ST(u32,4,(56u+r4),r6,4881801u);
ST(u32,4,(52u+r4),r3,4881805u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4881809u);
ST(u32,4,(84u+r4),r6,4881813u);
ST(u32,4,(80u+r4),r3,4881817u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4881821u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4881830u,4881825u);r4=p;pc=t;goto out;}
L4a7da6:steps+=8;
{u32 x=120u,p=r4-4;ST(u32,4,p,x,4881830u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,4881832u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4881841u);r4=p;}
r0=(744u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4881849u);r4=p;}
ST(u8,1,(924u+r4),73u,4881850u);
{u32 t=4876544u,p=r4-4;ST(u32,4,p,4881863u,4881858u);r4=p;pc=t;goto out;}
L4a7dc7:steps+=3;
ST(u8,1,(908u+r4),75u,4881863u);
{u32 x=LD(u32,4,(76u+r4),4881871u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7de2;
L4a7dd5:steps+=3;
r1=LD(u32,4,(56u+r4),4881877u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4881881u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4881887u,4881882u);r4=p;pc=t;goto out;}
L4a7ddf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7de2:steps+=6;
{u32 x=8072412u,p=r4-4;ST(u32,4,p,x,4881890u);r4=p;}
r1=(28u+r4);
ST(u32,4,(80u+r4),r6,4881899u);
ST(u32,4,(76u+r4),r3,4881903u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4881907u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4881916u,4881911u);r4=p;pc=t;goto out;}
L4a7dfc:steps+=8;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4881916u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,4881918u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4881927u);r4=p;}
r0=(784u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4881935u);r4=p;}
ST(u8,1,(924u+r4),76u,4881936u);
{u32 t=4876544u,p=r4-4;ST(u32,4,p,4881949u,4881944u);r4=p;pc=t;goto out;}
L4a7e1d:steps+=3;
ST(u8,1,(908u+r4),78u,4881949u);
{u32 x=LD(u32,4,(48u+r4),4881957u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7e38;
L4a7e2b:steps+=3;
r1=LD(u32,4,(28u+r4),4881963u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4881967u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4881973u,4881968u);r4=p;pc=t;goto out;}
L4a7e35:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7e38:steps+=6;
{u32 x=8072428u,p=r4-4;ST(u32,4,p,x,4881976u);r4=p;}
r1=(56u+r4);
ST(u32,4,(52u+r4),r6,4881985u);
ST(u32,4,(48u+r4),r3,4881989u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4881993u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4882002u,4881997u);r4=p;pc=t;goto out;}
L4a7e52:steps+=8;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4882002u);r4=p;}
{u32 x=450u,p=r4-4;ST(u32,4,p,x,4882004u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4882013u);r4=p;}
r0=(824u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4882021u);r4=p;}
ST(u8,1,(924u+r4),79u,4882022u);
{u32 t=4876544u,p=r4-4;ST(u32,4,p,4882035u,4882030u);r4=p;pc=t;goto out;}
L4a7e73:steps+=3;
ST(u8,1,(908u+r4),81u,4882035u);
{u32 x=LD(u32,4,(76u+r4),4882043u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7e8e;
L4a7e81:steps+=3;
r1=LD(u32,4,(56u+r4),4882049u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4882053u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4882059u,4882054u);r4=p;pc=t;goto out;}
L4a7e8b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7e8e:steps+=6;
{u32 x=8072440u,p=r4-4;ST(u32,4,p,x,4882062u);r4=p;}
r1=(28u+r4);
ST(u32,4,(80u+r4),r6,4882071u);
ST(u32,4,(76u+r4),r3,4882075u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4882079u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4882088u,4882083u);r4=p;pc=t;goto out;}
L4a7ea8:steps+=8;
{u32 x=100u,p=r4-4;ST(u32,4,p,x,4882088u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,4882090u);r4=p;}
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4882099u);r4=p;}
r0=(864u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4882107u);r4=p;}
ST(u8,1,(924u+r4),82u,4882108u);
{u32 t=4876544u,p=r4-4;ST(u32,4,p,4882121u,4882116u);r4=p;pc=t;goto out;}
L4a7ec9:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4882121u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7edc;
L4a7ecf:steps+=3;
r1=LD(u32,4,(28u+r4),4882127u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4882131u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4882137u,4882132u);r4=p;pc=t;goto out;}
L4a7ed9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7edc:steps+=4;
r2=(92u+r4);
ST(u8,1,(908u+r4),83u,4882144u);
ST(u32,4,(20u+r4),r3,4882152u);
ST(u32,4,(84u+r4),r2,4882156u);
L4a7ef0:steps+=5;
r0=LD(u32,4,(84u+r4),4882160u);
r7=(256u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4882170u);r4=p;}
r6=r7;
{u32 t=4901072u,p=r4-4;ST(u32,4,p,4882178u,4882173u);r4=p;pc=t;goto out;}
L4a7f02:steps+=2;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4882178u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4882188u,4882183u);r4=p;pc=t;goto out;}
L4a7f0c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(80u+r4),r0,4882191u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(908u+r4),84u,4882197u);
if(zf)goto L4a7f3a;
L4a7f1f:steps+=7;
r1=(136u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4882213u);r4=p;}
r1=LD(u32,4,(24u+r4),4882214u);
{u32 x=r1,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4882221u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4882222u);r4=p;}
{u32 t=5417984u,p=r4-4;ST(u32,4,p,4882228u,4882223u);r4=p;pc=t;goto out;}
L4a7f34:steps+=2;
ST(u32,4,(80u+r4),r0,4882228u);
goto L4a7f3e;
L4a7f3a:steps+=1;
ST(u32,4,(80u+r4),r3,4882234u);
L4a7f3e:steps+=4;
{u32 x=8048268u,p=r4-4;ST(u32,4,p,x,4882238u);r4=p;}
r1=(56u+r4);
ST(u8,1,(912u+r4),83u,4882247u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4882260u,4882255u);r4=p;pc=t;goto out;}
L4a7f54:steps+=6;
r2=LD(u32,4,(84u+r4),4882260u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4882264u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4882265u);r4=p;}
r6=(32u+r4);
ST(u8,1,(916u+r4),85u,4882270u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4882283u,4882278u);r4=p;pc=t;goto out;}
L4a7f6b:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(908u+r4),86u,4882286u);
r1=LD(u32,4,(80u+r4),4882294u);
r2=r0;
{u32 t=5428384u,p=r4-4;ST(u32,4,p,4882305u,4882300u);r4=p;pc=t;goto out;}
L4a7f81:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4882305u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a7f95;
L4a7f88:steps+=3;
r0=LD(u32,4,(28u+r4),4882312u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4882316u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4882322u,4882317u);r4=p;pc=t;goto out;}
L4a7f92:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7f95:steps+=6;
ST(u8,1,(908u+r4),83u,4882325u);
{u32 x=LD(u32,4,(76u+r4),4882333u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),15u,4882338u);
ST(u32,4,(44u+r4),r3,4882346u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4882350u);
if(cf)goto L4a7fc1;
L4a7fb4:steps+=3;
r1=LD(u32,4,(56u+r4),4882356u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4882360u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4882366u,4882361u);r4=p;pc=t;goto out;}
L4a7fbe:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a7fc1:steps+=3;
r0=LD(u32,4,(4u+r7),4882369u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a7fcc;
L4a7fc8:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L4a7fe2;
L4a7fcc:steps+=8;
r1=LD(u32,4,(8u+r7),4882380u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4882390u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4882390u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a7fe2:steps+=4;
r6=(4294967295u+r0);
r0=LD(u32,4,(4u+r7),4882405u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8006;
L4a7fec:steps+=10;
r1=LD(u32,4,(8u+r7),4882412u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4882422u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4882422u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a800b;
L4a8006:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4882443u,4882438u);r4=p;pc=t;goto out;}
L4a800b:steps+=10;
r0=LD(u32,4,(4u+r7),4882443u);
r1=LD(u32,4,(80u+r4),4882446u);
{u32 x=LD(u32,4,(84u+r4),4882450u),y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(84u+r4),z,4882450u);}
r2=(0u+r6+(r6<<2));
ST(u32,4,(28u+r0+(r2<<3)),r1,4882458u);
r0=LD(u32,4,(20u+r4),4882462u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r0,4882472u);
if((sf^of)){if(steps>=X->end){pc=4882160u;goto out_flags;}goto L4a7ef0;}
L4a8032:steps+=2;
ST(u32,4,(1340u+r5),r3,4882482u);
r7=1u;
L4a803d:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4882493u);r4=p;}
{u32 x=8072456u,p=r4-4;ST(u32,4,p,x,4882494u);r4=p;}
r6=(32u+r4);
{u32 t=5696144u,p=r4-4;ST(u32,4,p,4882508u,4882503u);r4=p;pc=t;goto out;}
L4a804c:steps+=4;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(908u+r4),87u,4882511u);
{u32 x=LD(u32,4,(24u+r0),4882519u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8062;
L4a805d:steps+=2;
r0=LD(u32,4,(4u+r0),4882525u);
goto L4a8065;
L4a8062:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a8065:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4882533u);r4=p;}
{u32 t=4910112u,p=r4-4;ST(u32,4,p,4882539u,4882534u);r4=p;pc=t;goto out;}
L4a806b:steps+=7;
r2=LD(u32,4,(8490432u+(r0<<2)),4882539u);
r0=LD(u32,4,(0u+r2),4882546u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r3=(20u+r4);
r6=(272u+r5);
ST(u32,4,(20u+r4),r0,4882561u);
{u32 t=4901376u,p=r4-4;ST(u32,4,p,4882570u,4882565u);r4=p;pc=t;goto out;}
L4a808a:steps+=3;
ST(u8,1,(908u+r4),83u,4882570u);
{u32 x=LD(u32,4,(48u+r4),4882578u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a80a6;
L4a8099:steps+=3;
r1=LD(u32,4,(28u+r4),4882585u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4882589u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4882595u,4882590u);r4=p;pc=t;goto out;}
L4a80a3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a80a6:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(30u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=4882493u;goto out_flags;}goto L4a803d;}
L4a80ae:steps+=10;
r0=LD(u32,4,(184u+r5),4882606u);
r2=LD(u32,4,(196u+r0),4882612u);
r0=LD(u32,4,(192u+r0),4882618u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4882624u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4882625u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4882628u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4882629u);r4=p;}
r1=r5;
{u32 t=5356864u,p=r4-4;ST(u32,4,p,4882637u,4882632u);r4=p;pc=t;goto out;}
L4a80cd:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4882637u);r4=p;}
r7=(140u+r5);
{u32 t=7001552u,p=r4-4;ST(u32,4,p,4882649u,4882644u);r4=p;pc=t;goto out;}
L4a80d9:steps+=2;
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4882649u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4882659u,4882654u);r4=p;pc=t;goto out;}
L4a80e3:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4882662u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(908u+r4),88u,4882668u);
if(zf)goto L4a810a;
L4a80f6:steps+=5;
r1=(136u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4882684u);r4=p;}
{u32 x=1000u,p=r4-4;ST(u32,4,p,x,4882685u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4882690u);r4=p;}
{u32 t=5417984u,p=r4-4;ST(u32,4,p,4882696u,4882691u);r4=p;pc=t;goto out;}
L4a8108:steps+=1;
goto L4a810c;
L4a810a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a810c:steps+=4;
ST(u8,1,(908u+r4),83u,4882700u);
{u32 x=360u,p=r4-4;ST(u32,4,p,x,4882708u);r4=p;}
ST(u32,4,(232u+r5),r0,4882713u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4882724u,4882719u);r4=p;pc=t;goto out;}
L4a8124:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4882727u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(908u+r4),89u,4882733u);
if(zf)goto L4a814b;
L4a8137:steps+=5;
r1=(136u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4882749u);r4=p;}
{u32 x=1001u,p=r4-4;ST(u32,4,p,x,4882750u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4882755u);r4=p;}
{u32 t=5417984u,p=r4-4;ST(u32,4,p,4882761u,4882756u);r4=p;pc=t;goto out;}
L4a8149:steps+=1;
goto L4a814d;
L4a814b:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a814d:steps+=5;
ST(u8,1,(908u+r4),83u,4882765u);
{u32 x=8072476u,p=r4-4;ST(u32,4,p,x,4882773u);r4=p;}
r1=(28u+r4);
ST(u32,4,(236u+r5),r0,4882782u);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4882793u,4882788u);r4=p;pc=t;goto out;}
L4a8169:steps+=4;
ST(u8,1,(908u+r4),90u,4882793u);
r1=LD(u32,4,(232u+r5),4882801u);
r2=(24u+r4);
{u32 t=5428384u,p=r4-4;ST(u32,4,p,4882816u,4882811u);r4=p;pc=t;goto out;}
L4a8180:steps+=4;
r6=16u;
ST(u8,1,(908u+r4),83u,4882821u);
{u32 x=LD(u32,4,(48u+r4),4882829u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a81a0;
L4a8193:steps+=3;
r1=LD(u32,4,(28u+r4),4882835u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4882839u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4882845u,4882840u);r4=p;pc=t;goto out;}
L4a819d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a81a0:steps+=3;
{u32 x=8072504u,p=r4-4;ST(u32,4,p,x,4882848u);r4=p;}
r1=(28u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4882862u,4882857u);r4=p;pc=t;goto out;}
L4a81ae:steps+=4;
ST(u8,1,(908u+r4),91u,4882862u);
r1=LD(u32,4,(236u+r5),4882870u);
r2=(24u+r4);
{u32 t=5428384u,p=r4-4;ST(u32,4,p,4882885u,4882880u);r4=p;pc=t;goto out;}
L4a81c5:steps+=3;
ST(u8,1,(908u+r4),83u,4882885u);
{u32 x=LD(u32,4,(48u+r4),4882893u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a81e0;
L4a81d3:steps+=3;
r2=LD(u32,4,(28u+r4),4882899u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4882903u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4882909u,4882904u);r4=p;pc=t;goto out;}
L4a81dd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a81e0:steps+=4;
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4882912u);r4=p;}
ST(u32,4,(1308u+r5),r3,4882917u);
ST(u32,4,(1312u+r5),r3,4882923u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4882934u,4882929u);r4=p;pc=t;goto out;}
L4a81f6:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4882937u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(908u+r4),92u,4882943u);
if(zf)goto L4a821a;
L4a8209:steps+=5;
r1=(172u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4882959u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4882960u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4464096u,p=r4-4;ST(u32,4,p,4882968u,4882963u);r4=p;pc=t;goto out;}
L4a8218:steps+=1;
goto L4a821c;
L4a821a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a821c:steps+=9;
ST(u8,1,(908u+r4),83u,4882972u);
ST(u32,4,(288u+r5),r0,4882980u);
ST(u8,1,(385u+r0),1u,4882986u);
r1=LD(u32,4,(8540460u),4882993u);
r0=LD(u32,4,(288u+r5),4882999u);
ST(u32,4,(176u+r0),r1,4883005u);
r6=LD(u32,4,(288u+r5),4883011u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4973776u,p=r4-4;ST(u32,4,p,4883024u,4883019u);r4=p;pc=t;goto out;}
L4a8250:steps+=7;
r7=LD(u32,4,(288u+r5),4883024u);
r3=LD(u32,4,(0u+r7),4883030u);
r1=LD(u32,4,(176u+r7),4883032u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4883038u);r4=p;}
r6=(56u+r4);
{u32 x=r3,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5206032u,p=r4-4;ST(u32,4,p,4883055u,4883050u);r4=p;pc=t;goto out;}
L4a826f:steps+=4;
r2=LD(u32,4,(0u+r3),4883055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4883057u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4883062u,4883060u);r4=p;pc=t;goto out;}
L4a8276:steps+=5;
r6=LD(u32,4,(288u+r5),4883062u);
r1=LD(u32,4,(176u+r6),4883068u);
r7=LD(u32,4,(0u+r6),4883074u);
{u32 x=448u,p=r4-4;ST(u32,4,p,x,4883076u);r4=p;}
{u32 t=5206016u,p=r4-4;ST(u32,4,p,4883086u,4883081u);r4=p;pc=t;goto out;}
L4a828e:steps+=13;
r1=r0;
r0=LD(u32,4,(56u+r5),4883088u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r7),4883101u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4883109u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4883114u,4883112u);r4=p;pc=t;goto out;}
L4a82aa:steps+=4;
r0=LD(u32,4,(288u+r5),4883114u);
{u32 x=LD(u32,4,(72u+r0),4883120u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4883120u);}
{u32 x=424u,p=r4-4;ST(u32,4,p,x,4883124u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4883134u,4883129u);r4=p;pc=t;goto out;}
L4a82be:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4883137u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(908u+r4),93u,4883143u);
if(zf)goto L4a82e5;
L4a82d1:steps+=5;
r1=(172u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4883159u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4883160u);r4=p;}
r1=1u;
{u32 t=4464096u,p=r4-4;ST(u32,4,p,4883171u,4883166u);r4=p;pc=t;goto out;}
L4a82e3:steps+=1;
goto L4a82e7;
L4a82e5:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4a82e7:steps+=9;
ST(u8,1,(908u+r4),83u,4883175u);
ST(u32,4,(292u+r5),r0,4883183u);
ST(u8,1,(385u+r0),1u,4883189u);
r1=LD(u32,4,(8540208u),4883196u);
r0=LD(u32,4,(292u+r5),4883202u);
ST(u32,4,(176u+r0),r1,4883208u);
r6=LD(u32,4,(292u+r5),4883214u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=4973776u,p=r4-4;ST(u32,4,p,4883227u,4883222u);r4=p;pc=t;goto out;}
L4a831b:steps+=7;
r7=LD(u32,4,(292u+r5),4883227u);
r3=LD(u32,4,(0u+r7),4883233u);
r1=LD(u32,4,(176u+r7),4883235u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4883241u);r4=p;}
r6=(56u+r4);
{u32 x=r3,y=(156u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=5206032u,p=r4-4;ST(u32,4,p,4883258u,4883253u);r4=p;pc=t;goto out;}
L4a833a:steps+=4;
r2=LD(u32,4,(0u+r3),4883258u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4883260u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4883265u,4883263u);r4=p;pc=t;goto out;}
L4a8341:steps+=10;
r0=LD(u32,4,(56u+r5),4883265u);
r6=LD(u32,4,(292u+r5),4883268u);
r1=LD(u32,4,(176u+r6),4883274u);
r3=LD(u32,4,(0u+r6),4883280u);
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r7=r0;
{u32 x=448u,p=r4-4;ST(u32,4,p,x,4883287u);r4=p;}
{u32 k=(1u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 t=5206016u,p=r4-4;ST(u32,4,p,4883299u,4883294u);r4=p;pc=t;goto out;}
L4a8363:steps+=11;
r1=r7;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=LD(u32,4,(164u+r3),4883308u);
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4883318u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4883323u,4883321u);r4=p;pc=t;goto out;}
L4a837b:steps+=6;
r0=LD(u32,4,(292u+r5),4883323u);
{u32 x=LD(u32,4,(72u+r0),4883329u),y=(16u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4883329u);}
r0=LD(u32,4,(288u+r5),4883333u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4883339u);r4=p;}
r1=r5;
{u32 t=5345296u,p=r4-4;ST(u32,4,p,4883347u,4883342u);r4=p;pc=t;goto out;}
L4a8393:steps+=4;
r1=LD(u32,4,(292u+r5),4883347u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4883353u);r4=p;}
r1=r5;
{u32 t=5345296u,p=r4-4;ST(u32,4,p,4883361u,4883356u);r4=p;pc=t;goto out;}
L4a83a1:steps+=7;
{u32 x=4883632u,p=r4-4;ST(u32,4,p,x,4883361u);r4=p;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4883366u);r4=p;}
{u32 x=40u,p=r4-4;ST(u32,4,p,x,4883368u);r4=p;}
r2=(104u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4883374u);r4=p;}
ST(u8,1,(924u+r4),5u,4883375u);
{u32 t=7556845u,p=r4-4;ST(u32,4,p,4883388u,4883383u);r4=p;pc=t;goto out;}
L4a83bc:steps+=11;
r0=r5;
r1=LD(u32,4,(900u+r4),4883390u);
ST(u32,4,(0u+X->fs),r1,4883397u);
{u32 x=LD(u32,4,r4,4883404u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4883405u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4883406u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4883407u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4883408u);r4+=4;r3=x;}
r1=LD(u32,4,(872u+r4),4883409u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4883423u,4883418u);r4=p;pc=t;goto out;}
L4a83df:steps+=2;
{u32 x=r4,y=(892u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4883429u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a83f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4883440u:goto L4a83f0;
case 4883448u:goto L4a83f8;
case 4883455u:goto L4a83ff;
case 4883461u:goto L4a8405;
case 4883464u:goto L4a8408;
default:goto out_flags;}
L4a83f0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4883440u);r4=p;}
r6=r1;
{u32 t=4883680u,p=r4-4;ST(u32,4,p,4883448u,4883443u);r4=p;pc=t;goto out;}
L4a83f8:steps+=2;
{u32 x=LD(u8,1,(8u+r4),4883448u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8408;
L4a83ff:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4883455u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4883461u,4883456u);r4=p;pc=t;goto out;}
L4a8405:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a8408:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4883466u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4883467u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a8410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4883472u:goto L4a8410;
case 4883488u:goto L4a8420;
case 4883492u:goto L4a8424;
case 4883499u:goto L4a842b;
default:goto out_flags;}
L4a8410:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4883472u);r4=p;}
r5=LD(u32,4,(8u+r4),4883473u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4883477u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4883478u);r4=p;}
r7=r0;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r6=r1;
if(sf)goto L4a842b;
L4a8420:steps+=2;
r1=r6;
{u32 t=r3,p=r4-4;ST(u32,4,p,4883492u,4883490u);r4=p;pc=t;goto out;}
L4a8424:steps+=3;
{u32 x=r6,y=(r5)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!sf){if(steps>=X->end){pc=4883488u;goto out_flags;}goto L4a8420;}
L4a842b:steps+=4;
{u32 x=LD(u32,4,r4,4883499u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4883500u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4883501u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4883502u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a8440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4883520u:goto L4a8440;
case 4883532u:goto L4a844c;
default:goto out_flags;}
L4a8440:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4883520u);r4=p;}
r6=r1;
r0=(8u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4883526u);r4=p;}
{u32 t=7006368u,p=r4-4;ST(u32,4,p,4883532u,4883527u);r4=p;pc=t;goto out;}
L4a844c:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(184u+r6),r0,4883534u);
ST(u32,4,(188u+r6),15u,4883540u);
ST(u8,1,(168u+r6),((r0>>0)&255u),4883550u);
r0=r6;
{u32 x=LD(u32,4,r4,4883558u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4883559u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a8470(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4883568u:goto L4a8470;
case 4883580u:goto L4a847c;
case 4883592u:goto L4a8488;
case 4883595u:goto L4a848b;
default:goto out_flags;}
L4a8470:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4883568u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(188u+r6),4883571u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a848b;
L4a847c:steps+=3;
r0=LD(u32,4,(168u+r6),4883580u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4883586u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4883592u,4883587u);r4=p;pc=t;goto out;}
L4a8488:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a848b:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(188u+r6),15u,4883597u);
ST(u32,4,(184u+r6),r0,4883607u);
ST(u8,1,(168u+r6),((r0>>0)&255u),4883613u);
r1=(8u+r6);
{u32 x=LD(u32,4,r4,4883622u);r4+=4;r6=x;}
{pc=7006704u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a84b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4883632u:goto L4a84b0;
case 4883641u:goto L4a84b9;
case 4883650u:goto L4a84c2;
case 4883653u:goto L4a84c5;
default:goto out_flags;}
L4a84b0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4883632u);r4=p;}
r6=r1;
{u32 x=LD(u32,4,(24u+r6),4883635u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a84c5;
L4a84b9:steps+=3;
r0=LD(u32,4,(4u+r6),4883641u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4883644u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4883650u,4883645u);r4=p;pc=t;goto out;}
L4a84c2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a84c5:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),15u,4883655u);
ST(u32,4,(20u+r6),r0,4883662u);
ST(u8,1,(4u+r6),((r0>>0)&255u),4883665u);
{u32 x=LD(u32,4,r4,4883668u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4883669u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a84e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4883680u:goto L4a84e0;
case 4883781u:goto L4a8545;
case 4883789u:goto L4a854d;
case 4883799u:goto L4a8557;
case 4883807u:goto L4a855f;
case 4883817u:goto L4a8569;
case 4883825u:goto L4a8571;
case 4883835u:goto L4a857b;
case 4883843u:goto L4a8583;
case 4883853u:goto L4a858d;
case 4883861u:goto L4a8595;
case 4883872u:goto L4a85a0;
case 4883882u:goto L4a85aa;
case 4883897u:goto L4a85b9;
case 4883901u:goto L4a85bd;
case 4883916u:goto L4a85cc;
case 4883921u:goto L4a85d1;
case 4883934u:goto L4a85de;
case 4883942u:goto L4a85e6;
case 4883947u:goto L4a85eb;
case 4883958u:goto L4a85f6;
case 4883964u:goto L4a85fc;
case 4883972u:goto L4a8604;
case 4883980u:goto L4a860c;
case 4883984u:goto L4a8610;
case 4883994u:goto L4a861a;
case 4884023u:goto L4a8637;
case 4884033u:goto L4a8641;
case 4884062u:goto L4a865e;
case 4884067u:goto L4a8663;
case 4884081u:goto L4a8671;
case 4884089u:goto L4a8679;
case 4884097u:goto L4a8681;
case 4884107u:goto L4a868b;
case 4884115u:goto L4a8693;
case 4884125u:goto L4a869d;
case 4884133u:goto L4a86a5;
case 4884143u:goto L4a86af;
case 4884151u:goto L4a86b7;
case 4884161u:goto L4a86c1;
case 4884169u:goto L4a86c9;
case 4884180u:goto L4a86d4;
case 4884209u:goto L4a86f1;
case 4884219u:goto L4a86fb;
case 4884225u:goto L4a8701;
case 4884228u:goto L4a8704;
case 4884256u:goto L4a8720;
case 4884272u:goto L4a8730;
case 4884284u:goto L4a873c;
case 4884287u:goto L4a873f;
case 4884315u:goto L4a875b;
case 4884321u:goto L4a8761;
case 4884324u:goto L4a8764;
case 4884365u:goto L4a878d;
case 4884377u:goto L4a8799;
case 4884384u:goto L4a87a0;
default:goto out_flags;}
L4a84e0:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4883680u);r4=p;}
{u32 x=7862243u,p=r4-4;ST(u32,4,p,x,4883682u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4883687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4883693u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4883697u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4883698u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4883699u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4883700u);r4=p;}
r0=LD(u32,4,(8474856u),4883701u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4883708u);r4=p;}
r0=(28u+r4);
ST(u32,4,(0u+X->fs),r0,4883713u);
r6=r1;
ST(u32,4,(20u+r4),r6,4883721u);
ST(u32,4,(0u+r6),8073292u,4883725u);
ST(u32,4,(136u+r6),8073576u,4883731u);
ST(u32,4,(140u+r6),8073588u,4883741u);
ST(u32,4,(172u+r6),8073596u,4883751u);
ST(u32,4,(36u+r4),5u,4883761u);
r1=LD(u32,4,(188u+r6),4883769u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a854d;
L4a8545:steps+=4;
r0=LD(u32,4,(0u+r1),4883781u);
r2=LD(u32,4,(0u+r0),4883783u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4883785u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4883789u,4883787u);r4=p;pc=t;goto out;}
L4a854d:steps+=3;
r1=LD(u32,4,(192u+r6),4883789u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a855f;
L4a8557:steps+=4;
r0=LD(u32,4,(0u+r1),4883799u);
r2=LD(u32,4,(0u+r0),4883801u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4883803u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4883807u,4883805u);r4=p;pc=t;goto out;}
L4a855f:steps+=3;
r1=LD(u32,4,(232u+r6),4883807u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8571;
L4a8569:steps+=4;
r0=LD(u32,4,(0u+r1),4883817u);
r2=LD(u32,4,(0u+r0),4883819u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4883821u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4883825u,4883823u);r4=p;pc=t;goto out;}
L4a8571:steps+=3;
r1=LD(u32,4,(236u+r6),4883825u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8583;
L4a857b:steps+=4;
r0=LD(u32,4,(0u+r1),4883835u);
r2=LD(u32,4,(0u+r0),4883837u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4883839u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4883843u,4883841u);r4=p;pc=t;goto out;}
L4a8583:steps+=3;
r1=LD(u32,4,(196u+r6),4883843u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8595;
L4a858d:steps+=4;
r0=LD(u32,4,(0u+r1),4883853u);
r2=LD(u32,4,(0u+r0),4883855u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4883857u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4883861u,4883859u);r4=p;pc=t;goto out;}
L4a8595:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4a85a0;
L4a85a0:steps+=3;
r1=LD(u32,4,(244u+r6),4883872u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a85eb;
L4a85aa:steps+=5;
r0=LD(u32,4,(248u+r6),4883882u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a85eb;
L4a85b9:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a85cc;
L4a85bd:steps+=5;
r0=LD(u32,4,(248u+r6),4883901u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a85d1;
L4a85cc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4883921u,4883916u);r4=p;pc=t;goto out;}
L4a85d1:steps+=4;
r0=LD(u32,4,(244u+r6),4883921u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4883927u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a85e6;
L4a85de:steps+=4;
r2=LD(u32,4,(0u+r1),4883934u);
r0=LD(u32,4,(0u+r2),4883936u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4883938u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4883942u,4883940u);r4=p;pc=t;goto out;}
L4a85e6:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4883872u;goto out_flags;}goto L4a85a0;}
L4a85eb:steps+=2;
r7=(216u+r6);
r5=4u;
L4a85f6:steps+=3;
r1=LD(u32,4,(0u+r7),4883958u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8604;
L4a85fc:steps+=4;
r2=LD(u32,4,(0u+r1),4883964u);
r0=LD(u32,4,(0u+r2),4883966u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4883968u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4883972u,4883970u);r4=p;pc=t;goto out;}
L4a8604:steps+=3;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
if(!zf){if(steps>=X->end){pc=4883958u;goto out_flags;}goto L4a85f6;}
L4a860c:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
L4a8610:steps+=3;
r0=LD(u32,4,(260u+r6),4883984u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8681;
L4a861a:steps+=10;
r1=LD(u32,4,(264u+r6),4883994u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4884007u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4884007u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4a8681;
L4a8637:steps+=3;
r0=LD(u32,4,(260u+r6),4884023u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a865e;
L4a8641:steps+=10;
r1=LD(u32,4,(264u+r6),4884033u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4884046u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4884046u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8663;
L4a865e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4884067u,4884062u);r4=p;pc=t;goto out;}
L4a8663:steps+=4;
r1=LD(u32,4,(260u+r6),4884067u);
r1=LD(u32,4,(28u+r1+(r5<<0)),4884073u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8679;
L4a8671:steps+=4;
r2=LD(u32,4,(0u+r1),4884081u);
r0=LD(u32,4,(0u+r2),4884083u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4884085u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4884089u,4884087u);r4=p;pc=t;goto out;}
L4a8679:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r5,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4883984u;goto out_flags;}goto L4a8610;}
L4a8681:steps+=3;
r1=LD(u32,4,(204u+r6),4884097u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8693;
L4a868b:steps+=4;
r2=LD(u32,4,(0u+r1),4884107u);
r0=LD(u32,4,(0u+r2),4884109u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4884111u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4884115u,4884113u);r4=p;pc=t;goto out;}
L4a8693:steps+=3;
r1=LD(u32,4,(208u+r6),4884115u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a86a5;
L4a869d:steps+=4;
r2=LD(u32,4,(0u+r1),4884125u);
r0=LD(u32,4,(0u+r2),4884127u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4884129u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4884133u,4884131u);r4=p;pc=t;goto out;}
L4a86a5:steps+=3;
r1=LD(u32,4,(212u+r6),4884133u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a86b7;
L4a86af:steps+=4;
r2=LD(u32,4,(0u+r1),4884143u);
r0=LD(u32,4,(0u+r2),4884145u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4884147u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4884151u,4884149u);r4=p;pc=t;goto out;}
L4a86b7:steps+=3;
r1=LD(u32,4,(176u+r6),4884151u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a86c9;
L4a86c1:steps+=4;
r2=LD(u32,4,(0u+r1),4884161u);
r0=LD(u32,4,(0u+r2),4884163u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4884165u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4884169u,4884167u);r4=p;pc=t;goto out;}
L4a86c9:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4884169u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4884171u);r4=p;}
r1=r6;
{u32 t=5345056u,p=r4-4;ST(u32,4,p,4884180u,4884175u);r4=p;pc=t;goto out;}
L4a86d4:steps+=7;
{u32 x=4883568u,p=r4-4;ST(u32,4,p,x,4884180u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4884185u);r4=p;}
{u32 x=192u,p=r4-4;ST(u32,4,p,x,4884187u);r4=p;}
r1=(532u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4884198u);r4=p;}
ST(u8,1,(52u+r4),4u,4884199u);
{u32 t=7556845u,p=r4-4;ST(u32,4,p,4884209u,4884204u);r4=p;pc=t;goto out;}
L4a86f1:steps+=3;
r0=LD(u32,4,(276u+r6),4884209u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8704;
L4a86fb:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4884219u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4884225u,4884220u);r4=p;pc=t;goto out;}
L4a8701:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a8704:steps+=6;
ST(u32,4,(276u+r6),r3,4884228u);
ST(u32,4,(280u+r6),r3,4884234u);
ST(u32,4,(284u+r6),r3,4884240u);
r0=LD(u32,4,(260u+r6),4884246u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a873f;
L4a8720:steps+=4;
r2=LD(u32,4,(20u+r4),4884256u);
r7=LD(u32,4,(264u+r6),4884260u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4884266u);r4=p;}
{u32 t=4907984u,p=r4-4;ST(u32,4,p,4884272u,4884267u);r4=p;pc=t;goto out;}
L4a8730:steps+=3;
r0=LD(u32,4,(260u+r6),4884272u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4884278u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4884284u,4884279u);r4=p;pc=t;goto out;}
L4a873c:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a873f:steps+=6;
ST(u32,4,(260u+r6),r3,4884287u);
ST(u32,4,(264u+r6),r3,4884293u);
ST(u32,4,(268u+r6),r3,4884299u);
r0=LD(u32,4,(244u+r6),4884305u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8764;
L4a875b:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4884315u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4884321u,4884316u);r4=p;pc=t;goto out;}
L4a8761:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a8764:steps+=8;
r7=(140u+r6);
ST(u32,4,(244u+r6),r3,4884330u);
ST(u32,4,(248u+r6),r3,4884336u);
ST(u32,4,(252u+r6),r3,4884342u);
ST(u32,4,(24u+r4),r7,4884348u);
r0=(16u+r7);
ST(u8,1,(36u+r4),6u,4884355u);
{u32 t=4218096u,p=r4-4;ST(u32,4,p,4884365u,4884360u);r4=p;pc=t;goto out;}
L4a878d:steps+=3;
r0=(4u+r7);
ST(u8,1,(36u+r4),((r3>>0)&255u),4884368u);
{u32 t=4217968u,p=r4-4;ST(u32,4,p,4884377u,4884372u);r4=p;pc=t;goto out;}
L4a8799:steps+=2;
r1=r6;
{u32 t=5355728u,p=r4-4;ST(u32,4,p,4884384u,4884379u);r4=p;pc=t;goto out;}
L4a87a0:steps+=9;
r1=LD(u32,4,(28u+r4),4884384u);
ST(u32,4,(0u+X->fs),r1,4884388u);
{u32 x=LD(u32,4,r4,4884395u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4884396u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4884397u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4884398u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4884399u);r4+=4;r3=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4884403u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a87e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4884448u:goto L4a87e0;
default:goto out_flags;}
L4a87e0:steps+=12;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(304u+r1),r0,4884450u);
ST(u32,4,(300u+r1),r0,4884456u);
ST(u32,4,(312u+r1),r0,4884462u);
ST(u32,4,(308u+r1),r0,4884468u);
ST(u8,1,(1162u+r1),((r0>>0)&255u),4884474u);
ST(u32,4,(1196u+r1),r0,4884480u);
ST(u32,4,(1192u+r1),r0,4884486u);
ST(u32,4,(1188u+r1),r0,4884492u);
ST(u32,4,(1204u+r1),r0,4884498u);
ST(u32,4,(1208u+r1),4294967295u,4884504u);
{pc=LD(u32,4,r4,4884514u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a8830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4884528u:goto L4a8830;
case 4884537u:goto L4a8839;
case 4884552u:goto L4a8848;
case 4884574u:goto L4a885e;
case 4884578u:goto L4a8862;
case 4884596u:goto L4a8874;
case 4884605u:goto L4a887d;
case 4884618u:goto L4a888a;
case 4884622u:goto L4a888e;
case 4884636u:goto L4a889c;
case 4884651u:goto L4a88ab;
case 4884661u:goto L4a88b5;
case 4884680u:goto L4a88c8;
case 4884723u:goto L4a88f3;
case 4884735u:goto L4a88ff;
case 4884741u:goto L4a8905;
case 4884749u:goto L4a890d;
default:goto out_flags;}
L4a8830:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4884528u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4884529u);r4=p;}
r6=r1;
{u32 t=5357216u,p=r4-4;ST(u32,4,p,4884537u,4884532u);r4=p;pc=t;goto out;}
L4a8839:steps+=6;
r0=LD(u32,4,(40u+r6),4884537u);
r2=(u32)((i32)r0>>31);
r1=100u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4884546u;if(X->exec(X->cpu,31,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4884546u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r2)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a888e;
L4a8848:steps+=5;
r2=LD(u32,4,(184u+r6),4884552u);
r7=LD(u32,4,(2408u+r2),4884558u);
r0=LD(u32,4,(4u+r7),4884564u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4884567u);r4=p;}
{u32 t=LD(u32,4,(7963784u),4884568u),p=r4-4;ST(u32,4,p,4884574u,4884568u);r4=p;pc=t;goto out;}
L4a885e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a888a;
L4a8862:steps+=7;
r1=LD(u32,4,(44u+r7),4884578u);
r2=LD(u32,4,(4u+r7),4884581u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4884584u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4884586u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4884588u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4884589u);r4=p;}
{u32 t=LD(u32,4,(7963812u),4884590u),p=r4-4;ST(u32,4,p,4884596u,4884590u);r4=p;pc=t;goto out;}
L4a8874:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a888e;
L4a887d:steps+=4;
r0=LD(u32,4,(184u+r6),4884605u);
{u32 x=LD(u32,4,r4,4884611u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4884612u);r4+=4;r6=x;}
{pc=4528272u;goto out_flags;}
L4a888a:steps+=1;
ST(u8,1,(16u+r7),0u,4884618u);
L4a888e:steps+=3;
r0=LD(u32,4,(8546708u),4884622u);
{u32 x=LD(u8,1,(1464u+r0),4884627u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a88ab;
L4a889c:steps+=7;
r2=LD(u32,4,(0u+r6),4884636u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4884638u;if(X->exec(X->cpu,16,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4884638u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(96u+r2),4884640u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4884643u);r4=p;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=4884646u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4884646u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4884651u,4884649u);r4=p;pc=t;goto out;}
L4a88ab:steps+=3;
r0=LD(u32,4,(1312u+r6),4884651u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4a88f3;
L4a88b5:steps+=4;
{u32 x=LD(u32,4,(1308u+r6),4884661u),y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(1308u+r6),z,4884661u);}
r0=LD(u32,4,(1308u+r6),4884667u);
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L4a88f3;
L4a88c8:steps+=7;
r0=LD(u32,4,(288u+r6),4884680u);
r1=4294967279u;
ST(u32,4,(1308u+r6),255u,4884691u);
ST(u32,4,(1312u+r6),0u,4884701u);
{u32 x=LD(u32,4,(72u+r0),4884711u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4884711u);}
r0=LD(u32,4,(292u+r6),4884714u);
{u32 x=LD(u32,4,(72u+r0),4884720u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4884720u);}
L4a88f3:steps+=3;
r0=LD(u32,4,(168u+r6),4884723u);
{u32 x=LD(u32,4,(8u+r0),4884729u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a8905;
L4a88ff:steps+=2;
{u32 x=LD(u32,4,(12u+r0),4884735u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a890d;
L4a8905:steps+=3;
r1=LD(u32,4,(8u+r0),4884741u);
r2=LD(u32,4,(12u+r0),4884744u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4884749u,4884747u);r4=p;pc=t;goto out;}
L4a890d:steps+=6;
r0=LD(u32,4,(0u+r6),4884749u);
r2=LD(u32,4,(68u+r0),4884751u);
{u32 x=LD(u32,4,r4,4884754u);r4+=4;r7=x;}
r1=r6;
{u32 x=LD(u32,4,r4,4884757u);r4+=4;r6=x;}
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a8920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4884768u:goto L4a8920;
case 4884792u:goto L4a8938;
case 4884801u:goto L4a8941;
case 4884822u:goto L4a8956;
case 4884831u:goto L4a895f;
case 4884840u:goto L4a8968;
case 4884861u:goto L4a897d;
case 4884880u:goto L4a8990;
case 4884897u:goto L4a89a1;
case 4884905u:goto L4a89a9;
case 4884919u:goto L4a89b7;
case 4884936u:goto L4a89c8;
case 4884948u:goto L4a89d4;
case 4884963u:goto L4a89e3;
default:goto out_flags;}
L4a8920:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=4884768u;if(X->exec(X->cpu,4,67147518705668ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4884768u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4884772u);r4=p;}
r7=r1;
r1=LD(u32,4,(188u+r7),4884775u);
r0=LD(u32,4,(0u+r1),4884781u);
r2=LD(u32,4,(96u+r0),4884783u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4884786u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4884787u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4884787u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4884792u,4884790u);r4=p;pc=t;goto out;}
L4a8938:steps+=2;
{u32 x=LD(u32,4,(196u+r7),4884792u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8956;
L4a8941:steps+=7;
r1=LD(u32,4,(196u+r7),4884801u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4884807u;if(X->exec(X->cpu,4,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4884807u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),4884811u);
r2=LD(u32,4,(96u+r0),4884813u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4884816u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4884817u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4884817u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4884822u,4884820u);r4=p;pc=t;goto out;}
L4a8956:steps+=2;
{u32 x=LD(u32,4,(192u+r7),4884822u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a897d;
L4a895f:steps+=2;
{u32 x=LD(u8,1,(1304u+r7),4884831u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a897d;
L4a8968:steps+=7;
r1=LD(u32,4,(192u+r7),4884840u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4884846u;if(X->exec(X->cpu,4,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4884846u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),4884850u);
r2=LD(u32,4,(96u+r0),4884852u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4884855u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4884856u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4884856u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4884861u,4884859u);r4=p;pc=t;goto out;}
L4a897d:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4884861u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4884862u);r4=p;}
r6=(216u+r7);
r3=4u;
r3=(0u+r3);
L4a8990:steps+=7;
r1=LD(u32,4,(0u+r6),4884880u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4884882u;if(X->exec(X->cpu,4,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4884882u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(0u+r1),4884886u);
r2=LD(u32,4,(96u+r0),4884888u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4884891u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4884892u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4884892u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r2,p=r4-4;ST(u32,4,p,4884897u,4884895u);r4=p;pc=t;goto out;}
L4a89a1:steps+=3;
{u32 x=r6,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
if(!zf){if(steps>=X->end){pc=4884880u;goto out_flags;}goto L4a8990;}
L4a89a9:steps+=5;
r0=LD(u32,4,(232u+r7),4884905u);
{u32 x=LD(u8,1,(86u+r0),4884911u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,4884915u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4884916u);r4+=4;r3=x;}
if(!zf)goto L4a89c8;
L4a89b7:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=4884919u;if(X->exec(X->cpu,4,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4884919u;}LOAD_REGS;LOAD_FLAGS;
r1=r0;
r2=LD(u32,4,(0u+r1),4884925u);
r0=LD(u32,4,(96u+r2),4884927u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4884930u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4884931u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4884931u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4884936u,4884934u);r4=p;pc=t;goto out;}
L4a89c8:steps+=3;
r1=LD(u32,4,(236u+r7),4884936u);
{u32 x=LD(u8,1,(86u+r1),4884942u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a89e3;
L4a89d4:steps+=6;
r2=LD(u32,4,(0u+r1),4884948u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4884950u;if(X->exec(X->cpu,4,67147518705672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4884950u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(96u+r2),4884954u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4884957u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4884958u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4884958u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,4884963u,4884961u);r4=p;pc=t;goto out;}
L4a89e3:steps+=2;
{u32 x=LD(u32,4,r4,4884963u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,4884964u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a89f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4884976u:goto L4a89f0;
case 4885052u:goto L4a8a3c;
case 4885071u:goto L4a8a4f;
case 4885098u:goto L4a8a6a;
case 4885111u:goto L4a8a77;
case 4885132u:goto L4a8a8c;
case 4885139u:goto L4a8a93;
case 4885176u:goto L4a8ab8;
case 4885238u:goto L4a8af6;
case 4885253u:goto L4a8b05;
case 4885263u:goto L4a8b0f;
case 4885266u:goto L4a8b12;
case 4885273u:goto L4a8b19;
case 4885280u:goto L4a8b20;
case 4885316u:goto L4a8b44;
case 4885324u:goto L4a8b4c;
case 4885333u:goto L4a8b55;
case 4885346u:goto L4a8b62;
case 4885353u:goto L4a8b69;
case 4885367u:goto L4a8b77;
case 4885375u:goto L4a8b7f;
case 4885386u:goto L4a8b8a;
case 4885388u:goto L4a8b8c;
case 4885402u:goto L4a8b9a;
case 4885404u:goto L4a8b9c;
case 4885412u:goto L4a8ba4;
case 4885419u:goto L4a8bab;
case 4885429u:goto L4a8bb5;
case 4885443u:goto L4a8bc3;
case 4885458u:goto L4a8bd2;
case 4885472u:goto L4a8be0;
case 4885486u:goto L4a8bee;
case 4885493u:goto L4a8bf5;
case 4885502u:goto L4a8bfe;
case 4885511u:goto L4a8c07;
case 4885520u:goto L4a8c10;
case 4885527u:goto L4a8c17;
case 4885549u:goto L4a8c2d;
case 4885563u:goto L4a8c3b;
case 4885570u:goto L4a8c42;
case 4885579u:goto L4a8c4b;
case 4885588u:goto L4a8c54;
case 4885595u:goto L4a8c5b;
case 4885612u:goto L4a8c6c;
case 4885626u:goto L4a8c7a;
case 4885633u:goto L4a8c81;
case 4885645u:goto L4a8c8d;
case 4885651u:goto L4a8c93;
case 4885662u:goto L4a8c9e;
case 4885669u:goto L4a8ca5;
case 4885676u:goto L4a8cac;
case 4885689u:goto L4a8cb9;
case 4885693u:goto L4a8cbd;
case 4885702u:goto L4a8cc6;
case 4885730u:goto L4a8ce2;
case 4885737u:goto L4a8ce9;
case 4885750u:goto L4a8cf6;
case 4885763u:goto L4a8d03;
case 4885780u:goto L4a8d14;
case 4885793u:goto L4a8d21;
case 4885815u:goto L4a8d37;
case 4885822u:goto L4a8d3e;
case 4885855u:goto L4a8d5f;
case 4885908u:goto L4a8d94;
case 4885915u:goto L4a8d9b;
case 4885925u:goto L4a8da5;
case 4885928u:goto L4a8da8;
case 4885948u:goto L4a8dbc;
case 4885955u:goto L4a8dc3;
case 4885999u:goto L4a8def;
case 4886008u:goto L4a8df8;
case 4886015u:goto L4a8dff;
case 4886020u:goto L4a8e04;
case 4886065u:goto L4a8e31;
case 4886072u:goto L4a8e38;
case 4886082u:goto L4a8e42;
case 4886085u:goto L4a8e45;
case 4886092u:goto L4a8e4c;
case 4886118u:goto L4a8e66;
default:goto out_flags;}
L4a89f0:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4884976u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4884982u);r4=p;}
{u32 x=7862072u,p=r4-4;ST(u32,4,p,x,4884984u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4884989u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4884995u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4884999u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(80u+r4),r0,4885006u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4885010u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4885011u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4885012u);r4=p;}
r0=LD(u32,4,(8474856u),4885013u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4885020u);r4=p;}
r0=(104u+r4);
ST(u32,4,(0u+X->fs),r0,4885025u);
r6=LD(u32,4,(8u+r5),4885031u);
r7=r1;
r0=8548032u;
r1=r6;
ST(u32,4,(64u+r4),r7,4885043u);
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4885052u,4885047u);r4=p;pc=t;goto out;}
L4a8a3c:steps+=8;
r0=LD(u32,4,(60u+r7),4885052u);
r1=LD(u32,4,(56u+r7),4885055u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4885058u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4885059u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4885060u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4885062u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4885071u,4885066u);r4=p;pc=t;goto out;}
L4a8a4f:steps+=10;
r0=LD(u32,4,(56u+r7),4885071u);
r3=LD(u32,4,(8540668u),4885074u);
{u32 x=r0,y=(LD(u32,4,(36u+r3),4885080u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4885083u);r4=p;}
r2=(u32)((i32)r0>>31);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(1u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4885090u);r4=p;}
r0=r6;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4885098u,4885093u);r4=p;pc=t;goto out;}
L4a8a6a:steps+=3;
r1=LD(u32,4,(8538940u),4885098u);
r0=r6;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4885111u,4885106u);r4=p;pc=t;goto out;}
L4a8a77:steps+=5;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4885111u);r4=p;}
r2=146u;
r1=215u;
r0=(24u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4885132u,4885127u);r4=p;pc=t;goto out;}
L4a8a8c:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4885139u,4885134u);r4=p;pc=t;goto out;}
L4a8a93:steps+=8;
{u32 x=226u,p=r4-4;ST(u32,4,p,x,4885139u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8072536u,p=r4-4;ST(u32,4,p,x,4885146u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,4885155u);
ST(u32,4,(64u+r4),r3,4885163u);
ST(u8,1,(48u+r4),((r3>>0)&255u),4885167u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4885176u,4885171u);r4=p;pc=t;goto out;}
L4a8ab8:steps+=21;
ST(u32,4,(112u+r4),r3,4885176u);
r1=LD(u32,4,(60u+r7),4885180u);
r2=LD(u32,4,(56u+r7),4885183u);
r0=LD(u32,4,(8540668u),4885186u);
r0=LD(u32,4,(40u+r0),4885191u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4885194u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4885196u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4885197u);r4=p;}
ST(u32,4,(44u+r4),r1,4885198u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4885202u);r4=p;}
ST(u32,4,(44u+r4),r2,4885204u);
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4885212u);r4=p;}
r2=(40u+r4);
{u32 x=r0,y=(30u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4885220u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r6;
ST(u32,4,(44u+r4),r3,4885225u);
ST(u32,4,(48u+r4),r0,4885229u);
{u32 t=5203840u,p=r4-4;ST(u32,4,p,4885238u,4885233u);r4=p;pc=t;goto out;}
L4a8af6:steps+=3;
ST(u32,4,(112u+r4),4294967295u,4885238u);
{u32 x=LD(u32,4,(60u+r4),4885246u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8b12;
L4a8b05:steps+=3;
r0=LD(u32,4,(40u+r4),4885253u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4885257u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4885263u,4885258u);r4=p;pc=t;goto out;}
L4a8b0f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a8b12:steps+=2;
r1=r6;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,4885273u,4885268u);r4=p;pc=t;goto out;}
L4a8b19:steps+=2;
r1=r6;
{u32 t=5200592u,p=r4-4;ST(u32,4,p,4885280u,4885275u);r4=p;pc=t;goto out;}
L4a8b20:steps+=7;
r0=LD(u32,4,(56u+r7),4885280u);
ST(u32,4,(28u+r4),r0,4885283u);
r0=(20u+r4);
ST(u32,4,(20u+r4),r3,4885291u);
ST(u32,4,(24u+r4),195u,4885295u);
ST(u32,4,(32u+r4),215u,4885303u);
{u32 t=5200784u,p=r4-4;ST(u32,4,p,4885316u,4885311u);r4=p;pc=t;goto out;}
L4a8b44:steps+=2;
{u32 x=LD(u32,4,(180u+r7),4885316u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8b9c;
L4a8b4c:steps+=2;
{u32 x=LD(u8,1,(1300u+r7),4885324u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8b69;
L4a8b55:steps+=3;
r0=(456u+r7);
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4885346u,4885341u);r4=p;pc=t;goto out;}
L4a8b62:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4885346u);r4=p;}
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4885353u,4885348u);r4=p;pc=t;goto out;}
L4a8b69:steps+=3;
r3=LD(u32,4,(180u+r7),4885353u);
{u32 x=r3,y=(LD(u32,4,(8540544u),4885359u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8b8c;
L4a8b77:steps+=2;
{u32 x=r3,y=(LD(u32,4,(8539196u),4885367u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8b8c;
L4a8b7f:steps+=4;
{u32 x=105u,p=r4-4;ST(u32,4,p,x,4885375u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4885377u);r4=p;}
r0=r6;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4885386u,4885381u);r4=p;pc=t;goto out;}
L4a8b8a:steps+=1;
goto L4a8bf5;
L4a8b8c:steps+=4;
{u32 x=195u,p=r4-4;ST(u32,4,p,x,4885388u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4885393u);r4=p;}
r0=r6;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4885402u,4885397u);r4=p;pc=t;goto out;}
L4a8b9a:steps+=1;
goto L4a8bf5;
L4a8b9c:steps+=2;
{u32 x=LD(u32,4,(200u+r7),4885404u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8bf5;
L4a8ba4:steps+=2;
r1=r6;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,4885419u,4885414u);r4=p;pc=t;goto out;}
L4a8bab:steps+=4;
{u32 x=120u,p=r4-4;ST(u32,4,p,x,4885419u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4885421u);r4=p;}
r1=r6;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4885429u,4885424u);r4=p;pc=t;goto out;}
L4a8bb5:steps+=3;
r1=LD(u32,4,(200u+r7),4885429u);
{u32 x=r1,y=(LD(u32,4,(212u+r7),4885435u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a8be0;
L4a8bc3:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4885443u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4885444u);r4=p;}
r3=LD(u32,4,(8539052u),4885445u);
r0=r6;
{u32 t=5196704u,p=r4-4;ST(u32,4,p,4885458u,4885453u);r4=p;pc=t;goto out;}
L4a8bd2:steps+=5;
r1=LD(u32,4,(208u+r7),4885458u);
r2=LD(u32,4,(0u+r1),4885464u);
r0=LD(u32,4,(104u+r2),4885466u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4885469u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4885472u,4885470u);r4=p;pc=t;goto out;}
L4a8be0:steps+=5;
r1=LD(u32,4,(200u+r7),4885472u);
r2=LD(u32,4,(0u+r1),4885478u);
r0=LD(u32,4,(104u+r2),4885480u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4885483u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4885486u,4885484u);r4=p;pc=t;goto out;}
L4a8bee:steps+=2;
r1=r6;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,4885493u,4885488u);r4=p;pc=t;goto out;}
L4a8bf5:steps+=2;
{u32 x=LD(u8,1,(1300u+r7),4885493u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8c07;
L4a8bfe:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4885502u);r4=p;}
r1=r6;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4885511u,4885506u);r4=p;pc=t;goto out;}
L4a8c07:steps+=2;
{u32 x=LD(u8,1,(1303u+r7),4885511u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8c42;
L4a8c10:steps+=2;
r1=r6;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,4885527u,4885522u);r4=p;pc=t;goto out;}
L4a8c17:steps+=6;
r1=LD(u32,4,(1328u+r7),4885527u);
{u32 x=40u,p=r4-4;ST(u32,4,p,x,4885533u);r4=p;}
{u32 x=r1,y=(150u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4885541u);r4=p;}
r1=r6;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4885549u,4885544u);r4=p;pc=t;goto out;}
L4a8c2d:steps+=5;
r1=LD(u32,4,(188u+r7),4885549u);
r2=LD(u32,4,(0u+r1),4885555u);
r0=LD(u32,4,(104u+r2),4885557u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4885560u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4885563u,4885561u);r4=p;pc=t;goto out;}
L4a8c3b:steps+=2;
r1=r6;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,4885570u,4885565u);r4=p;pc=t;goto out;}
L4a8c42:steps+=2;
{u32 x=LD(u32,4,(192u+r7),4885570u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8c81;
L4a8c4b:steps+=2;
{u32 x=LD(u8,1,(1304u+r7),4885579u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8c81;
L4a8c54:steps+=2;
r1=r6;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,4885595u,4885590u);r4=p;pc=t;goto out;}
L4a8c5b:steps+=4;
{u32 x=170u,p=r4-4;ST(u32,4,p,x,4885595u);r4=p;}
{u32 x=600u,p=r4-4;ST(u32,4,p,x,4885600u);r4=p;}
r1=r6;
{u32 t=5200960u,p=r4-4;ST(u32,4,p,4885612u,4885607u);r4=p;pc=t;goto out;}
L4a8c6c:steps+=5;
r1=LD(u32,4,(192u+r7),4885612u);
r2=LD(u32,4,(0u+r1),4885618u);
r0=LD(u32,4,(104u+r2),4885620u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4885623u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4885626u,4885624u);r4=p;pc=t;goto out;}
L4a8c7a:steps+=2;
r1=r6;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,4885633u,4885628u);r4=p;pc=t;goto out;}
L4a8c81:steps+=3;
r0=LD(u32,4,(168u+r7),4885633u);
{u32 x=LD(u32,4,(16u+r0),4885639u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4a8c93;
L4a8c8d:steps+=2;
{u32 x=LD(u32,4,(20u+r0),4885645u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8c9e;
L4a8c93:steps+=5;
r2=LD(u32,4,(20u+r0),4885651u);
r0=LD(u32,4,(16u+r0),4885654u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4885657u);r4=p;}
r1=r0;
{u32 t=r2,p=r4-4;ST(u32,4,p,4885662u,4885660u);r4=p;pc=t;goto out;}
L4a8c9e:steps+=2;
r1=r6;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,4885669u,4885664u);r4=p;pc=t;goto out;}
L4a8ca5:steps+=2;
r1=r6;
{u32 t=5191568u,p=r4-4;ST(u32,4,p,4885676u,4885671u);r4=p;pc=t;goto out;}
L4a8cac:steps+=3;
r0=LD(u32,4,(1308u+r7),4885676u);
{u32 x=r0,y=(255u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8ce9;
L4a8cb9:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L4a8ce9;
L4a8cbd:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4885693u);r4=p;}
r1=r6;
{u32 t=5192000u,p=r4-4;ST(u32,4,p,4885702u,4885697u);r4=p;pc=t;goto out;}
L4a8cc6:steps+=7;
r1=LD(u32,4,(1308u+r7),4885702u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4885708u);r4=p;}
r2=255u;
{u32 x=255u,p=r4-4;ST(u32,4,p,x,4885714u);r4=p;}
r1=r2;
r0=(28u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4885730u,4885725u);r4=p;pc=t;goto out;}
L4a8ce2:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4885737u,4885732u);r4=p;pc=t;goto out;}
L4a8ce9:steps+=2;
{u32 x=LD(u32,4,(1308u+r7),4885737u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4a8e45;
L4a8cf6:steps+=3;
r7=LD(u32,4,(288u+r7),4885750u);
r1=r6;
{u32 t=4465456u,p=r4-4;ST(u32,4,p,4885763u,4885758u);r4=p;pc=t;goto out;}
L4a8d03:steps+=4;
r3=LD(u32,4,(64u+r4),4885763u);
r7=LD(u32,4,(292u+r3),4885767u);
r1=r6;
{u32 t=4465456u,p=r4-4;ST(u32,4,p,4885780u,4885775u);r4=p;pc=t;goto out;}
L4a8d14:steps+=3;
r1=LD(u32,4,(8538940u),4885780u);
r0=r6;
{u32 t=5191904u,p=r4-4;ST(u32,4,p,4885793u,4885788u);r4=p;pc=t;goto out;}
L4a8d21:steps+=6;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4885795u);r4=p;}
r2=149u;
r1=29u;
r0=(24u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4885815u,4885810u);r4=p;pc=t;goto out;}
L4a8d37:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4885822u,4885817u);r4=p;pc=t;goto out;}
L4a8d3e:steps+=7;
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4885822u);r4=p;}
{u32 x=8072764u,p=r4-4;ST(u32,4,p,x,4885824u);r4=p;}
r1=(44u+r4);
ST(u32,4,(68u+r4),15u,4885833u);
ST(u32,4,(64u+r4),r7,4885841u);
ST(u8,1,(48u+r4),0u,4885845u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4885855u,4885850u);r4=p;pc=t;goto out;}
L4a8d5f:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4885855u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4885857u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4885859u);r4=p;}
ST(u32,4,(124u+r4),1u,4885860u);
r0=LD(u32,4,(288u+r3),4885868u);
r2=LD(u32,4,(56u+r0),4885874u);
r1=LD(u32,4,(60u+r0),4885877u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4885880u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4885882u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4885883u);r4=p;}
r2=LD(u32,4,(52u+r0),4885884u);
r1=(15u+r1+(r2<<0));
r2=LD(u32,4,(48u+r0),4885891u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4885894u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4885895u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4885900u);r4=p;}
r1=r6;
{u32 t=5202784u,p=r4-4;ST(u32,4,p,4885908u,4885903u);r4=p;pc=t;goto out;}
L4a8d94:steps+=2;
{u32 x=LD(u32,4,(60u+r4),4885908u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8da8;
L4a8d9b:steps+=3;
r1=LD(u32,4,(40u+r4),4885915u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4885919u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4885925u,4885920u);r4=p;pc=t;goto out;}
L4a8da5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a8da8:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4885928u);r4=p;}
r2=83u;
r1=148u;
r0=(24u+r4);
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4885948u,4885943u);r4=p;pc=t;goto out;}
L4a8dbc:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4885955u,4885950u);r4=p;pc=t;goto out;}
L4a8dc3:steps+=8;
ST(u32,4,(92u+r4),15u,4885955u);
ST(u32,4,(88u+r4),r7,4885963u);
ST(u8,1,(72u+r4),0u,4885967u);
ST(u32,4,(112u+r4),2u,4885972u);
r2=LD(u32,4,(184u+r3),4885980u);
{u32 x=LD(u32,4,(2432u+r2),4885986u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(68u+r4);
if(!zf)goto L4a8df8;
L4a8def:steps+=3;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4885999u);r4=p;}
{u32 x=8072788u,p=r4-4;ST(u32,4,p,x,4886001u);r4=p;}
goto L4a8dff;
L4a8df8:steps+=2;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,4886008u);r4=p;}
{u32 x=8072812u,p=r4-4;ST(u32,4,p,x,4886010u);r4=p;}
L4a8dff:steps+=1;
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4886020u,4886015u);r4=p;pc=t;goto out;}
L4a8e04:steps+=18;
r0=LD(u32,4,(292u+r3),4886020u);
r1=LD(u32,4,(56u+r0),4886026u);
r2=LD(u32,4,(60u+r0),4886029u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4886032u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4886034u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4886036u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4886037u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4886039u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4886040u);r4=p;}
r1=LD(u32,4,(52u+r0),4886041u);
r0=LD(u32,4,(48u+r0),4886044u);
r2=(15u+r2+(r1<<0));
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4886051u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4886052u);r4=p;}
r1=(100u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4886057u);r4=p;}
r1=r6;
{u32 t=5202784u,p=r4-4;ST(u32,4,p,4886065u,4886060u);r4=p;pc=t;goto out;}
L4a8e31:steps+=2;
{u32 x=LD(u32,4,(92u+r4),4886065u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4a8e45;
L4a8e38:steps+=3;
r2=LD(u32,4,(72u+r4),4886072u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4886076u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4886082u,4886077u);r4=p;pc=t;goto out;}
L4a8e42:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4a8e45:steps+=2;
r1=r6;
{u32 t=5191712u,p=r4-4;ST(u32,4,p,4886092u,4886087u);r4=p;pc=t;goto out;}
L4a8e4c:steps+=9;
r1=LD(u32,4,(104u+r4),4886092u);
ST(u32,4,(0u+X->fs),r1,4886096u);
{u32 x=LD(u32,4,r4,4886103u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4886104u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4886105u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4886106u);r4+=4;r3=x;}
r1=LD(u32,4,(80u+r4),4886107u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4886118u,4886113u);r4=p;pc=t;goto out;}
L4a8e66:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4886120u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4886121u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4a8e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4886128u:goto L4a8e70;
case 4886157u:goto L4a8e8d;
case 4886164u:goto L4a8e94;
case 4886184u:goto L4a8ea8;
case 4886204u:goto L4a8ebc;
default:goto out_flags;}
L4a8e70:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4886128u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=128u,p=r4-4;ST(u32,4,p,x,4886137u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4886142u);r4=p;}
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(8u+r4);
{u32 t=5049440u,p=r4-4;ST(u32,4,p,4886157u,4886152u);r4=p;pc=t;goto out;}
L4a8e8d:steps+=2;
r1=r6;
{u32 t=5191920u,p=r4-4;ST(u32,4,p,4886164u,4886159u);r4=p;pc=t;goto out;}
L4a8e94:steps+=7;
r0=LD(u32,4,(56u+r7),4886164u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4886167u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4886169u);r4=p;}
{u32 x=195u,p=r4-4;ST(u32,4,p,x,4886170u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4886175u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4886184u,4886179u);r4=p;pc=t;goto out;}
L4a8ea8:steps+=7;
r1=LD(u32,4,(56u+r7),4886184u);
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4886187u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4886189u);r4=p;}
{u32 x=400u,p=r4-4;ST(u32,4,p,x,4886190u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4886195u);r4=p;}
r0=r6;
{u32 t=5192224u,p=r4-4;ST(u32,4,p,4886204u,4886199u);r4=p;pc=t;goto out;}
L4a8ebc:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4886206u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4886207u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
