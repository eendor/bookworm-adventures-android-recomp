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
u32 a1_f44fc10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4520976u:goto L44fc10;
case 4520982u:goto L44fc16;
case 4520992u:goto L44fc20;
case 4521007u:goto L44fc2f;
case 4521011u:goto L44fc33;
case 4521026u:goto L44fc42;
case 4521031u:goto L44fc47;
case 4521045u:goto L44fc55;
case 4521050u:goto L44fc5a;
default:goto out_flags;}
L44fc10:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4520976u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4520977u);r4=p;}
r6=r1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L44fc16:steps+=3;
r1=LD(u32,4,(2356u+r6),4520982u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fc5a;
L44fc20:steps+=5;
r0=LD(u32,4,(2360u+r6),4520992u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44fc5a;
L44fc2f:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fc42;
L44fc33:steps+=5;
r0=LD(u32,4,(2360u+r6),4521011u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44fc47;
L44fc42:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4521031u,4521026u);r4=p;pc=t;goto out;}
L44fc47:steps+=3;
r0=LD(u32,4,(2356u+r6),4521031u);
r1=LD(u32,4,(0u+r0+(r7<<2)),4521037u);
{u32 t=7099184u,p=r4-4;ST(u32,4,p,4521045u,4521040u);r4=p;pc=t;goto out;}
L44fc55:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4520982u;goto out_flags;}goto L44fc16;}
L44fc5a:steps+=3;
{u32 x=LD(u32,4,r4,4521050u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4521051u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4521052u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44fc60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4521056u:goto L44fc60;
case 4521131u:goto L44fcab;
case 4521144u:goto L44fcb8;
case 4521157u:goto L44fcc5;
case 4521161u:goto L44fcc9;
case 4521176u:goto L44fcd8;
case 4521180u:goto L44fcdc;
case 4521184u:goto L44fce0;
case 4521190u:goto L44fce6;
case 4521194u:goto L44fcea;
case 4521201u:goto L44fcf1;
case 4521216u:goto L44fd00;
case 4521226u:goto L44fd0a;
case 4521229u:goto L44fd0d;
case 4521254u:goto L44fd26;
default:goto out_flags;}
L44fc60:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4521056u);r4=p;}
{u32 x=7882744u,p=r4-4;ST(u32,4,p,x,4521058u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4521063u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4521069u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4521073u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4521074u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4521075u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4521076u);r4=p;}
r0=LD(u32,4,(8474856u),4521077u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4521084u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4521089u);
r5=r1;
{u32 x=13u,p=r4-4;ST(u32,4,p,x,4521097u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8039512u,p=r4-4;ST(u32,4,p,x,4521101u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4521110u);
ST(u32,4,(48u+r4),r3,4521118u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4521122u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4521131u,4521126u);r4=p;pc=t;goto out;}
L44fcab:steps+=3;
ST(u32,4,(56u+r4),r3,4521131u);
r6=LD(u32,4,(64u+r4),4521135u);
{u32 t=7145600u,p=r4-4;ST(u32,4,p,4521144u,4521139u);r4=p;pc=t;goto out;}
L44fcb8:steps+=4;
{u32 x=LD(u32,4,(44u+r4),4521144u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(24u+r4),4521149u);
r1=r0;
if(!cf)goto L44fcc9;
L44fcc5:steps+=1;
r7=(24u+r4);
L44fcc9:steps+=4;
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4521165u);r4=p;}
r0=1u;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,4521176u,4521171u);r4=p;pc=t;goto out;}
L44fcd8:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44fce0;
L44fcdc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44fcf1;
L44fce0:steps+=3;
r0=LD(u32,4,(0u+r0),4521184u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L44fcea;
L44fce6:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L44fcf1;
L44fcea:steps+=2;
r1=LD(u32,4,(64u+r4),4521194u);
r6=(0u+r0+(r1<<0));
L44fcf1:steps+=3;
ST(u32,4,(56u+r4),4294967295u,4521201u);
{u32 x=LD(u32,4,(44u+r4),4521209u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44fd0d;
L44fd00:steps+=3;
r2=LD(u32,4,(24u+r4),4521216u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4521220u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4521226u,4521221u);r4=p;pc=t;goto out;}
L44fd0a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44fd0d:steps+=6;
r0=r6;
r6=r5;
ST(u32,4,(44u+r4),15u,4521233u);
ST(u32,4,(40u+r4),r3,4521241u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4521245u);
{u32 t=4520880u,p=r4-4;ST(u32,4,p,4521254u,4521249u);r4=p;pc=t;goto out;}
L44fd26:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(48u+r4),4521256u);
ST(u32,4,(0u+X->fs),r1,4521260u);
{u32 x=LD(u32,4,r4,4521267u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4521268u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4521269u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4521270u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4521271u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4521275u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44fd40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4521280u:goto L44fd40;
case 4521296u:goto L44fd50;
case 4521303u:goto L44fd57;
case 4521315u:goto L44fd63;
case 4521319u:goto L44fd67;
case 4521331u:goto L44fd73;
case 4521336u:goto L44fd78;
case 4521346u:goto L44fd82;
case 4521352u:goto L44fd88;
case 4521361u:goto L44fd91;
case 4521364u:goto L44fd94;
case 4521383u:goto L44fda7;
case 4521386u:goto L44fdaa;
case 4521391u:goto L44fdaf;
case 4521426u:goto L44fdd2;
case 4521447u:goto L44fde7;
default:goto out_flags;}
L44fd40:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4521280u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4521281u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4521282u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4521283u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r7=(2352u+r1);
r7=r7;
L44fd50:steps+=3;
r1=LD(u32,4,(4u+r7),4521296u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fdaf;
L44fd57:steps+=5;
r0=LD(u32,4,(8u+r7),4521303u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L44fdaf;
L44fd63:steps+=2;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fd73;
L44fd67:steps+=5;
r0=LD(u32,4,(8u+r7),4521319u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44fd78;
L44fd73:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4521336u,4521331u);r4=p;pc=t;goto out;}
L44fd78:steps+=4;
r0=LD(u32,4,(4u+r7),4521336u);
r6=LD(u32,4,(0u+r0+(r5<<2)),4521339u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fdaa;
L44fd82:steps+=2;
{u32 x=LD(u32,4,(56u+r6),4521346u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44fd94;
L44fd88:steps+=3;
r1=LD(u32,4,(36u+r6),4521352u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4521355u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4521361u,4521356u);r4=p;pc=t;goto out;}
L44fd91:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44fd94:steps+=5;
ST(u32,4,(56u+r6),15u,4521364u);
ST(u32,4,(52u+r6),r3,4521371u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4521374u);r4=p;}
ST(u8,1,(36u+r6),((r3>>0)&255u),4521375u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4521383u,4521378u);r4=p;pc=t;goto out;}
L44fda7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44fdaa:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=4521296u;goto out_flags;}goto L44fd50;}
L44fdaf:steps+=6;
r0=r7;
{u32 x=LD(u32,4,r4,4521393u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4521394u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4521395u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4521396u);r4+=4;r3=x;}
{pc=4532800u;goto out_flags;}
L44fdd2:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r6),15u,4521428u);
ST(u32,4,(52u+r6),r0,4521435u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4521438u);r4=p;}
ST(u8,1,(36u+r6),((r0>>0)&255u),4521439u);
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4521447u,4521442u);r4=p;pc=t;goto out;}
L44fde7:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{pc=LD(u32,4,r4,4521452u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44fdf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4521456u:goto L44fdf0;
case 4521467u:goto L44fdfb;
case 4521476u:goto L44fe04;
case 4521486u:goto L44fe0e;
case 4521490u:goto L44fe12;
case 4521508u:goto L44fe24;
case 4521515u:goto L44fe2b;
case 4521519u:goto L44fe2f;
default:goto out_flags;}
L44fdf0:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4521456u);r4=p;}
r6=LD(u32,4,(2408u+r0),4521457u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fe2f;
L44fdfb:steps+=2;
{u32 x=LD(u32,4,(2432u+r0),4521467u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fe2f;
L44fe04:steps+=3;
r0=LD(u32,4,(4u+r6),4521476u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4521479u);r4=p;}
{u32 t=LD(u32,4,(7963784u),4521480u),p=r4-4;ST(u32,4,p,4521486u,4521480u);r4=p;pc=t;goto out;}
L44fe0e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L44fe2b;
L44fe12:steps+=7;
r1=LD(u32,4,(44u+r6),4521490u);
r2=LD(u32,4,(4u+r6),4521493u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4521496u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4521498u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4521500u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4521501u);r4=p;}
{u32 t=LD(u32,4,(7963812u),4521502u),p=r4-4;ST(u32,4,p,4521508u,4521502u);r4=p;pc=t;goto out;}
L44fe24:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=LD(u32,4,r4,4521513u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4521514u);r4+=4;goto out;}
L44fe2b:steps+=1;
ST(u8,1,(16u+r6),0u,4521515u);
L44fe2f:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4521521u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4521522u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44fe40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4521536u:goto L44fe40;
case 4521591u:goto L44fe77;
case 4521602u:goto L44fe82;
case 4521637u:goto L44fea5;
case 4521658u:goto L44feba;
case 4521673u:goto L44fec9;
case 4521683u:goto L44fed3;
case 4521686u:goto L44fed6;
case 4521714u:goto L44fef2;
default:goto out_flags;}
L44fe40:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4521536u);r4=p;}
{u32 x=7812584u,p=r4-4;ST(u32,4,p,x,4521538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4521543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4521549u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4521553u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4521554u);r4=p;}
r0=LD(u32,4,(8474856u),4521555u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4521562u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4521567u);
r6=LD(u32,4,(8546708u),4521573u);
r2=LD(u32,4,(0u+r6),4521579u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4521583u);r4=p;}
r1=r6;
{u32 t=5563376u,p=r4-4;ST(u32,4,p,4521591u,4521586u);r4=p;pc=t;goto out;}
L44fe77:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4521591u);r4=p;}
r0=LD(u32,4,(272u+r2),4521592u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4521598u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4521602u,4521600u);r4=p;pc=t;goto out;}
L44fe82:steps+=7;
{u32 x=132u,p=r4-4;ST(u32,4,p,x,4521602u);r4=p;}
{u32 x=8055440u,p=r4-4;ST(u32,4,p,x,4521607u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,4521616u);
ST(u32,4,(40u+r4),r3,4521624u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4521628u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4521637u,4521632u);r4=p;pc=t;goto out;}
L44fea5:steps+=7;
ST(u32,4,(48u+r4),r3,4521637u);
r2=LD(u32,4,(0u+r6),4521641u);
r2=LD(u32,4,(128u+r2),4521643u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4521653u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4521658u,4521656u);r4=p;pc=t;goto out;}
L44feba:steps+=3;
ST(u32,4,(48u+r4),4294967295u,4521658u);
{u32 x=LD(u32,4,(36u+r4),4521666u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L44fed6;
L44fec9:steps+=3;
r0=LD(u32,4,(16u+r4),4521673u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4521677u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4521683u,4521678u);r4=p;pc=t;goto out;}
L44fed3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L44fed6:steps+=7;
r2=LD(u32,4,(0u+r6),4521686u);
r0=LD(u32,4,(168u+r2),4521688u);
r1=r6;
ST(u32,4,(36u+r4),15u,4521696u);
ST(u32,4,(32u+r4),r3,4521704u);
ST(u8,1,(16u+r4),((r3>>0)&255u),4521708u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4521714u,4521712u);r4=p;pc=t;goto out;}
L44fef2:steps+=7;
r1=LD(u32,4,(40u+r4),4521714u);
ST(u32,4,(0u+X->fs),r1,4521718u);
{u32 x=LD(u32,4,r4,4521725u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4521726u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4521727u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4521731u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f44ff10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4521744u:goto L44ff10;
case 4521775u:goto L44ff2f;
case 4521839u:goto L44ff6f;
case 4521865u:goto L44ff89;
case 4521874u:goto L44ff92;
case 4521888u:goto L44ffa0;
case 4521896u:goto L44ffa8;
case 4521912u:goto L44ffb8;
case 4521923u:goto L44ffc3;
case 4521977u:goto L44fff9;
case 4521997u:goto L45000d;
case 4522021u:goto L450025;
case 4522039u:goto L450037;
case 4522049u:goto L450041;
case 4522052u:goto L450044;
case 4522060u:goto L45004c;
case 4522067u:goto L450053;
case 4522106u:goto L45007a;
case 4522126u:goto L45008e;
case 4522150u:goto L4500a6;
case 4522163u:goto L4500b3;
case 4522173u:goto L4500bd;
case 4522176u:goto L4500c0;
case 4522191u:goto L4500cf;
case 4522200u:goto L4500d8;
case 4522231u:goto L4500f7;
case 4522243u:goto L450103;
case 4522248u:goto L450108;
case 4522254u:goto L45010e;
case 4522265u:goto L450119;
case 4522272u:goto L450120;
case 4522291u:goto L450133;
case 4522336u:goto L450160;
case 4522368u:goto L450180;
case 4522377u:goto L450189;
case 4522397u:goto L45019d;
case 4522424u:goto L4501b8;
case 4522451u:goto L4501d3;
case 4522462u:goto L4501de;
case 4522472u:goto L4501e8;
case 4522475u:goto L4501eb;
case 4522497u:goto L450201;
case 4522507u:goto L45020b;
case 4522510u:goto L45020e;
case 4522534u:goto L450226;
case 4522542u:goto L45022e;
case 4522552u:goto L450238;
case 4522555u:goto L45023b;
case 4522561u:goto L450241;
case 4522572u:goto L45024c;
case 4522576u:goto L450250;
case 4522582u:goto L450256;
case 4522585u:goto L450259;
case 4522616u:goto L450278;
case 4522626u:goto L450282;
case 4522639u:goto L45028f;
case 4522642u:goto L450292;
case 4522676u:goto L4502b4;
default:goto out_flags;}
L44ff10:steps+=10;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4521744u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4521750u);r4=p;}
{u32 x=7852290u,p=r4-4;ST(u32,4,p,x,4521752u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4521757u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4521763u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4521764u);r4=p;}
r0=9700u;
{u32 t=7739328u,p=r4-4;ST(u32,4,p,4521775u,4521770u);r4=p;pc=t;goto out;}
L44ff2f:steps+=18;
r0=LD(u32,4,(8474856u),4521775u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(9696u+r4),r0,4521782u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4521789u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4521790u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4521791u);r4=p;}
r0=LD(u32,4,(8474856u),4521792u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4521799u);r4=p;}
r0=(9720u+r4);
ST(u32,4,(0u+X->fs),r0,4521807u);
r6=LD(u32,4,(8u+r5),4521813u);
r0=(144u+r4);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4521825u);r4=p;}
ST(u32,4,(20u+r4),r6,4521826u);
ST(u32,4,(84u+r4),r3,4521830u);
{u32 t=5327824u,p=r4-4;ST(u32,4,p,4521839u,4521834u);r4=p;pc=t;goto out;}
L44ff6f:steps+=5;
r1=(172u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4521846u);r4=p;}
{u32 x=8055576u,p=r4-4;ST(u32,4,p,x,4521847u);r4=p;}
ST(u32,4,(9736u+r4),r3,4521852u);
{u32 t=LD(u32,4,(7962844u),4521859u),p=r4-4;ST(u32,4,p,4521865u,4521859u);r4=p;pc=t;goto out;}
L44ff89:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450259;
L44ff92:steps+=6;
r2=(80u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4521878u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4521879u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4521880u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4521881u);r4=p;}
{u32 t=LD(u32,4,(7962836u),4521882u),p=r4-4;ST(u32,4,p,4521888u,4521882u);r4=p;pc=t;goto out;}
L44ffa0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450259;
L44ffa8:steps+=5;
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4521900u);r4=p;}
r1=(84u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4521905u);r4=p;}
{u32 t=LD(u32,4,(7962856u),4521906u),p=r4-4;ST(u32,4,p,4521912u,4521906u);r4=p;pc=t;goto out;}
L44ffb8:steps+=3;
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4521916u);r4=p;}
{u32 t=LD(u32,4,(7962832u),4521917u),p=r4-4;ST(u32,4,p,4521923u,4521917u);r4=p;pc=t;goto out;}
L44ffc3:steps+=16;
r0=LD(u16,2,(48u+r4),4521923u);
r1=LD(u16,2,(46u+r4),4521928u);
r2=LD(u16,2,(44u+r4),4521933u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4521938u);r4=p;}
r0=LD(u16,2,(40u+r4),4521939u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4521944u);r4=p;}
r1=LD(u16,2,(46u+r4),4521945u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4521950u);r4=p;}
r2=LD(u16,2,(54u+r4),4521951u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4521956u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4521957u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4521958u);r4=p;}
r0=(516u+r4);
{u32 x=8055584u,p=r4-4;ST(u32,4,p,x,4521966u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4521971u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,4521977u,4521972u);r4=p;pc=t;goto out;}
L44fff9:steps+=5;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(492u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4521987u);r4=p;}
r1=(56u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4521997u,4521992u);r4=p;pc=t;goto out;}
L45000d:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4521997u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4521999u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4522000u);r4=p;}
r1=(156u+r4);
ST(u8,1,(9740u+r4),1u,4522008u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,4522021u,4522016u);r4=p;pc=t;goto out;}
L450025:steps+=4;
r7=16u;
ST(u8,1,(9728u+r4),((r3>>0)&255u),4522026u);
{u32 x=LD(u32,4,(76u+r4),4522033u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L450044;
L450037:steps+=3;
r2=LD(u32,4,(56u+r4),4522039u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4522043u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4522049u,4522044u);r4=p;pc=t;goto out;}
L450041:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L450044:steps+=3;
r0=LD(u16,2,(32u+r4),4522052u);
r1=LD(u16,2,(30u+r4),4522057u);
r2=LD(u16,2,(28u+r4),4522062u);
goto L450053;
L45004c:steps+=2;
{u32 x=((r0>>0)&255u),y=(30u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r2=LD(u16,2,(28u+r4),4522062u);
L450053:steps+=13;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4522067u);r4=p;}
r0=LD(u16,2,(24u+r4),4522068u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4522073u);r4=p;}
r1=LD(u16,2,(30u+r4),4522074u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4522079u);r4=p;}
r2=LD(u16,2,(38u+r4),4522080u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4522085u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4522086u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4522087u);r4=p;}
r0=(516u+r4);
{u32 x=8055620u,p=r4-4;ST(u32,4,p,x,4522095u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4522100u);r4=p;}
{u32 t=7557568u,p=r4-4;ST(u32,4,p,4522106u,4522101u);r4=p;pc=t;goto out;}
L45007a:steps+=5;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(492u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4522116u);r4=p;}
r1=(56u+r4);
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4522126u,4522121u);r4=p;pc=t;goto out;}
L45008e:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4522126u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4522128u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4522129u);r4=p;}
r1=(156u+r4);
ST(u8,1,(9740u+r4),2u,4522137u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,4522150u,4522145u);r4=p;pc=t;goto out;}
L4500a6:steps+=3;
ST(u8,1,(9728u+r4),((r3>>0)&255u),4522150u);
{u32 x=LD(u32,4,(76u+r4),4522157u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4500c0;
L4500b3:steps+=3;
r2=LD(u32,4,(56u+r4),4522163u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4522167u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4522173u,4522168u);r4=p;pc=t;goto out;}
L4500bd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4500c0:steps+=3;
{u32 x=8055652u,p=r4-4;ST(u32,4,p,x,4522176u);r4=p;}
{u32 x=8055576u,p=r4-4;ST(u32,4,p,x,4522181u);r4=p;}
{u32 t=7560181u,p=r4-4;ST(u32,4,p,4522191u,4522186u);r4=p;pc=t;goto out;}
L4500cf:steps+=4;
r7=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L450108;
L4500d8:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4522200u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4522202u);r4=p;}
r0=(152u+r4);
ST(u32,4,(24u+r6),15u,4522210u);
ST(u32,4,(20u+r6),r3,4522217u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4522220u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4522223u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4522231u,4522226u);r4=p;pc=t;goto out;}
L4500f7:steps+=2;
r1=(144u+r4);
{u32 t=4201216u,p=r4-4;ST(u32,4,p,4522243u,4522238u);r4=p;pc=t;goto out;}
L450103:steps+=1;
goto L450292;
L450108:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4522248u);r4=p;}
{u32 t=7557972u,p=r4-4;ST(u32,4,p,4522254u,4522249u);r4=p;pc=t;goto out;}
L45010e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L450250;
L450119:steps+=1;
r4=(0u+r4);
L450120:steps+=5;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4522272u);r4=p;}
r1=(1520u+r4);
{u32 x=8192u,p=r4-4;ST(u32,4,p,x,4522280u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4522285u);r4=p;}
{u32 t=7559594u,p=r4-4;ST(u32,4,p,4522291u,4522286u);r4=p;pc=t;goto out;}
L450133:steps+=9;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4522294u);r4=p;}
r6=15u;
{u32 x=8055656u,p=r4-4;ST(u32,4,p,x,4522301u);r4=p;}
r1=(124u+r4);
ST(u32,4,(148u+r4),r6,4522310u);
ST(u32,4,(144u+r4),r3,4522317u);
ST(u8,1,(128u+r4),((r3>>0)&255u),4522324u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4522336u,4522331u);r4=p;pc=t;goto out;}
L450160:steps+=7;
ST(u8,1,(9728u+r4),3u,4522336u);
r0=(1516u+r4);
ST(u32,4,(112u+r4),r6,4522351u);
ST(u32,4,(108u+r4),r3,4522355u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4522359u);
r6=(1u+r0);
r7=r7;
L450180:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4522368u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4522368u;goto out_flags;}goto L450180;}
L450189:steps+=6;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4522379u);r4=p;}
r2=(1520u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4522387u);r4=p;}
r1=(96u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4522397u,4522392u);r4=p;pc=t;goto out;}
L45019d:steps+=7;
r0=(116u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4522401u);r4=p;}
r1=(92u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4522406u);r4=p;}
r6=(60u+r4);
ST(u8,1,(9736u+r4),4u,4522411u);
{u32 t=4202864u,p=r4-4;ST(u32,4,p,4522424u,4522419u);r4=p;pc=t;goto out;}
L4501b8:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4522427u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4522429u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4522430u);r4=p;}
r1=(156u+r4);
ST(u8,1,(9740u+r4),5u,4522438u);
{u32 t=4203312u,p=r4-4;ST(u32,4,p,4522451u,4522446u);r4=p;pc=t;goto out;}
L4501d3:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(76u+r4),4522456u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4501eb;
L4501de:steps+=3;
r2=LD(u32,4,(56u+r4),4522462u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4522466u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4522472u,4522467u);r4=p;pc=t;goto out;}
L4501e8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4501eb:steps+=5;
{u32 x=LD(u32,4,(112u+r4),4522475u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(76u+r4),15u,4522479u);
ST(u32,4,(72u+r4),r3,4522487u);
ST(u8,1,(56u+r4),((r3>>0)&255u),4522491u);
if(cf)goto L45020e;
L450201:steps+=3;
r0=LD(u32,4,(92u+r4),4522497u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4522501u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4522507u,4522502u);r4=p;pc=t;goto out;}
L45020b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45020e:steps+=6;
ST(u8,1,(9728u+r4),((r3>>0)&255u),4522510u);
{u32 x=LD(u32,4,(140u+r4),4522517u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(112u+r4),15u,4522524u);
ST(u32,4,(108u+r4),r3,4522532u);
ST(u8,1,(92u+r4),((r3>>0)&255u),4522536u);
if(cf)goto L45023b;
goto L45022e;
L450226:steps+=3;
{u32 x=((r0>>0)&255u),y=(108u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(92u+r4),((r3>>0)&255u),4522536u);
if(cf)goto L45023b;
L45022e:steps+=3;
r1=LD(u32,4,(120u+r4),4522542u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4522546u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4522552u,4522547u);r4=p;pc=t;goto out;}
L450238:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45023b:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4522555u);r4=p;}
{u32 t=7557972u,p=r4-4;ST(u32,4,p,4522561u,4522556u);r4=p;pc=t;goto out;}
L450241:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4522272u;goto out_flags;}goto L450120;}
L45024c:steps+=1;
r6=LD(u32,4,(16u+r4),4522572u);
L450250:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4522576u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,4522582u,4522577u);r4=p;pc=t;goto out;}
L450256:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L450259:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4522585u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4522587u);r4=p;}
r2=(152u+r4);
ST(u32,4,(24u+r6),15u,4522595u);
ST(u32,4,(20u+r6),r3,4522602u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4522605u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4522608u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4522616u,4522611u);r4=p;pc=t;goto out;}
L450278:steps+=2;
{u32 x=LD(u32,4,(168u+r4),4522616u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L450292;
L450282:steps+=3;
r0=LD(u32,4,(148u+r4),4522626u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4522633u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4522639u,4522634u);r4=p;pc=t;goto out;}
L45028f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L450292:steps+=10;
r0=r6;
r1=LD(u32,4,(9720u+r4),4522644u);
ST(u32,4,(0u+X->fs),r1,4522651u);
{u32 x=LD(u32,4,r4,4522658u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4522659u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4522660u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4522661u);r4+=4;r3=x;}
r1=LD(u32,4,(9696u+r4),4522662u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4522676u,4522671u);r4=p;pc=t;goto out;}
L4502b4:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4522678u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4522679u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4502c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4522688u:goto L4502c0;
case 4522792u:goto L450328;
case 4522799u:goto L45032f;
case 4522807u:goto L450337;
case 4522857u:goto L450369;
case 4522876u:goto L45037c;
case 4522881u:goto L450381;
case 4522889u:goto L450389;
case 4522894u:goto L45038e;
case 4522898u:goto L450392;
case 4522906u:goto L45039a;
case 4522908u:goto L45039c;
case 4522919u:goto L4503a7;
case 4522926u:goto L4503ae;
case 4522931u:goto L4503b3;
case 4522935u:goto L4503b7;
case 4522944u:goto L4503c0;
case 4522953u:goto L4503c9;
case 4522966u:goto L4503d6;
case 4522996u:goto L4503f4;
case 4523011u:goto L450403;
case 4523035u:goto L45041b;
case 4523048u:goto L450428;
case 4523052u:goto L45042c;
case 4523064u:goto L450438;
case 4523070u:goto L45043e;
case 4523079u:goto L450447;
case 4523089u:goto L450451;
case 4523092u:goto L450454;
case 4523119u:goto L45046f;
default:goto out_flags;}
L4502c0:steps+=32;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4522688u);r4=p;}
{u32 x=7908744u,p=r4-4;ST(u32,4,p,x,4522690u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4522695u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4522701u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4522705u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,4522712u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4522716u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4522717u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4522718u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4522719u);r4=p;}
r0=LD(u32,4,(8474856u),4522720u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4522727u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,4522732u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(20u+r4),r1,4522740u);
ST(u32,4,(48u+r4),15u,4522744u);
ST(u32,4,(44u+r4),r0,4522752u);
ST(u8,1,(28u+r4),((r0>>0)&255u),4522756u);
ST(u32,4,(64u+r4),r0,4522760u);
r0=LD(u32,4,(8547524u),4522764u);
r6=LD(u32,4,(120u+r0),4522769u);
r5=LD(u32,4,(8u+r6),4522772u);
{u32 x=r5,y=(LD(u32,4,(12u+r6),4522775u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
r0=LD(u32,4,(16u+r6),4522778u);
r1=LD(u32,4,(60u+r0),4522781u);
{u32 k=(4u)&31;if(k){u32 x=r5;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}}
{u32 x=r1,y=(LD(u32,4,(56u+r0),4522787u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45032f;
L450328:steps+=2;
r3=r6;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4522799u,4522794u);r4=p;pc=t;goto out;}
L45032f:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4522799u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 t=7446240u,p=r4-4;ST(u32,4,p,4522807u,4522802u);r4=p;pc=t;goto out;}
L450337:steps+=14;
r2=LD(u32,4,(8547524u),4522807u);
ST(u32,4,(12u+r0),4517440u,4522813u);
r1=LD(u32,4,(8u+r6),4522820u);
ST(u32,4,(0u+r1),7u,4522823u);
ST(u32,4,(8u+r1),r0,4522829u);
r3=16u;
{u32 x=LD(u32,4,(8u+r6),4522837u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4522837u);}
r0=LD(u32,4,(120u+r2),4522840u);
r1=LD(u32,4,(8u+r0),4522843u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4522846u);r4=p;}
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4522850u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4522851u);r4=p;}
{u32 t=7380736u,p=r4-4;ST(u32,4,p,4522857u,4522852u);r4=p;pc=t;goto out;}
L450369:steps+=6;
r2=LD(u32,4,(8547524u),4522857u);
r7=LD(u32,4,(120u+r2),4522863u);
r6=LD(u32,4,(8u+r7),4522866u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
if(zf)goto L4503d6;
L45037c:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4522876u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L450389;
L450381:steps+=3;
r6=LD(u32,4,(8u+r6),4522881u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4503b3;
L450389:steps+=1;
{u32 t=7433040u,p=r4-4;ST(u32,4,p,4522894u,4522889u);r4=p;pc=t;goto out;}
L45038e:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45039a;
L450392:steps+=3;
r6=LD(u32,4,(8u+r6),4522898u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L45039c;
L45039a:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L45039c:steps+=4;
r0=LD(u32,4,(16u+r7),4522908u);
r1=LD(u32,4,(60u+r0),4522911u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),4522914u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4503b3;
L4503a7:steps+=2;
r3=r7;
{u32 t=7336480u,p=r4-4;ST(u32,4,p,4522926u,4522921u);r4=p;pc=t;goto out;}
L4503ae:steps+=1;
r3=16u;
L4503b3:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4503d6;
L4503b7:steps+=3;
r0=r6;
r2=(1u+r0);
r4=(0u+r4);
L4503c0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4522944u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4522944u;goto out_flags;}goto L4503c0;}
L4503c9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4522955u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4522956u);r4=p;}
r1=(32u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4522966u,4522961u);r4=p;pc=t;goto out;}
L4503d6:steps+=9;
r2=LD(u32,4,(8547524u),4522966u);
r0=LD(u32,4,(120u+r2),4522972u);
r2=LD(u32,4,(8u+r0),4522975u);
{u32 x=r2,y=(LD(u32,4,(12u+r0),4522978u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r1=r5;
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7270768u,p=r4-4;ST(u32,4,p,4522996u,4522991u);r4=p;pc=t;goto out;}
L4503f4:steps+=3;
{u32 x=8055660u,p=r4-4;ST(u32,4,p,x,4522996u);r4=p;}
{u32 x=8055664u,p=r4-4;ST(u32,4,p,x,4523001u);r4=p;}
{u32 t=7560181u,p=r4-4;ST(u32,4,p,4523011u,4523006u);r4=p;pc=t;goto out;}
L450403:steps+=7;
r6=r0;
r0=LD(u32,4,(28u+r4),4523013u);
r1=LD(u32,4,(1156u+r0),4523017u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4523023u);r4=p;}
{u32 x=8055684u,p=r4-4;ST(u32,4,p,x,4523024u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4523029u);r4=p;}
{u32 t=7560280u,p=r4-4;ST(u32,4,p,4523035u,4523030u);r4=p;pc=t;goto out;}
L45041b:steps+=4;
r0=LD(u32,4,(48u+r4),4523035u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(48u+r4),4523042u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45042c;
L450428:steps+=1;
r0=(28u+r4);
L45042c:steps+=4;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523052u);r4=p;}
{u32 x=8055724u,p=r4-4;ST(u32,4,p,x,4523053u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4523058u);r4=p;}
{u32 t=7560280u,p=r4-4;ST(u32,4,p,4523064u,4523059u);r4=p;pc=t;goto out;}
L450438:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4523064u);r4=p;}
{u32 t=7560856u,p=r4-4;ST(u32,4,p,4523070u,4523065u);r4=p;pc=t;goto out;}
L45043e:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(48u+r4),4523073u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L450454;
L450447:steps+=3;
r2=LD(u32,4,(28u+r4),4523079u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4523083u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4523089u,4523084u);r4=p;pc=t;goto out;}
L450451:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L450454:steps+=10;
r1=LD(u32,4,(56u+r4),4523092u);
ST(u32,4,(0u+X->fs),r1,4523096u);
{u32 x=LD(u32,4,r4,4523103u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4523104u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4523105u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4523106u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4523107u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),4523108u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4523119u,4523114u);r4=p;pc=t;goto out;}
L45046f:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4523122u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f450480(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4523136u:goto L450480;
case 4523156u:goto L450494;
default:goto out_flags;}
L450480:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4523136u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4523137u);r4=p;}
r6=LD(u32,4,(12u+r4),4523138u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4523142u);r4=p;}
ST(u32,4,(8u+r4),0u,4523143u);
{u32 t=5540480u,p=r4-4;ST(u32,4,p,4523156u,4523151u);r4=p;pc=t;goto out;}
L450494:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,4523158u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4523159u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4523160u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4504a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4523168u:goto L4504a0;
case 4523177u:goto L4504a9;
case 4523193u:goto L4504b9;
case 4523197u:goto L4504bd;
case 4523203u:goto L4504c3;
default:goto out_flags;}
L4504a0:steps+=2;
{u32 x=LD(u32,4,(2372u+r1),4523168u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4504c3;
L4504a9:steps+=4;
r1=LD(u32,4,(2372u+r1),4523177u);
r0=LD(u32,4,(0u+r1),4523183u);
r2=LD(u32,4,(368u+r0),4523185u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4523193u,4523191u);r4=p;pc=t;goto out;}
L4504b9:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4504c3;
L4504bd:steps+=2;
r0=1u;
{pc=LD(u32,4,r4,4523202u);r4+=4;goto out;}
L4504c3:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4523205u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f450500(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4523264u:goto L450500;
case 4523303u:goto L450527;
case 4523323u:goto L45053b;
case 4523342u:goto L45054e;
case 4523370u:goto L45056a;
case 4523379u:goto L450573;
case 4523388u:goto L45057c;
case 4523398u:goto L450586;
case 4523417u:goto L450599;
case 4523423u:goto L45059f;
case 4523425u:goto L4505a1;
case 4523427u:goto L4505a3;
case 4523455u:goto L4505bf;
case 4523471u:goto L4505cf;
case 4523545u:goto L450619;
default:goto out_flags;}
L450500:steps+=11;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4523264u);r4=p;}
{u32 x=7872219u,p=r4-4;ST(u32,4,p,x,4523266u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4523271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523277u);r4=p;}
r0=LD(u32,4,(8474856u),4523278u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523285u);r4=p;}
r0=(4u+r4);
ST(u32,4,(0u+X->fs),r0,4523290u);
{u32 x=LD(u8,1,(20u+r4),4523296u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45056a;
L450527:steps+=6;
r1=LD(u32,4,(800u+r6),4523303u);
r0=LD(u32,4,(0u+r1),4523309u);
r2=LD(u32,4,(2276u+r6),4523311u);
r0=LD(u32,4,(16u+r0),4523317u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4523320u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4523323u,4523321u);r4=p;pc=t;goto out;}
L45053b:steps+=6;
r2=LD(u32,4,(0u+r6),4523323u);
r0=LD(u32,4,(2276u+r6),4523325u);
r2=LD(u32,4,(136u+r2),4523331u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523337u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4523342u,4523340u);r4=p;pc=t;goto out;}
L45054e:steps+=6;
ST(u32,4,(2276u+r6),0u,4523342u);
r1=LD(u32,4,(4u+r4),4523352u);
ST(u32,4,(0u+X->fs),r1,4523356u);
{u32 x=LD(u32,4,r4,4523363u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4523367u);r4+=8;goto out;}
L45056a:steps+=2;
{u32 x=LD(u32,4,(2276u+r6),4523370u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4505cf;
L450573:steps+=2;
{u32 x=LD(u32,4,(2384u+r6),4523379u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4505cf;
L45057c:steps+=2;
{u32 x=384u,p=r4-4;ST(u32,4,p,x,4523388u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4523398u,4523393u);r4=p;pc=t;goto out;}
L450586:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(20u+r4),r0,4523401u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),0u,4523407u);
if(zf)goto L4505a1;
L450599:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523417u);r4=p;}
{u32 t=7078416u,p=r4-4;ST(u32,4,p,4523423u,4523418u);r4=p;pc=t;goto out;}
L45059f:steps+=1;
goto L4505a3;
L4505a1:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L4505a3:steps+=7;
ST(u32,4,(12u+r4),4294967295u,4523427u);
r1=LD(u32,4,(800u+r6),4523435u);
ST(u32,4,(2276u+r6),r0,4523441u);
r2=LD(u32,4,(0u+r1),4523447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523449u);r4=p;}
r0=LD(u32,4,(12u+r2),4523450u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4523455u,4523453u);r4=p;pc=t;goto out;}
L4505bf:steps+=4;
r1=LD(u32,4,(2276u+r6),4523455u);
r2=LD(u32,4,(0u+r1),4523461u);
r0=LD(u32,4,(348u+r2),4523463u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4523471u,4523469u);r4=p;pc=t;goto out;}
L4505cf:steps+=5;
r1=LD(u32,4,(4u+r4),4523471u);
ST(u32,4,(0u+X->fs),r1,4523475u);
{u32 x=LD(u32,4,r4,4523482u);r4+=4;r1=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4523486u);r4+=8;goto out;}
L450619:steps+=1;
{pc=LD(u32,4,r4,4523545u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f450620(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4523552u:goto L450620;
case 4523569u:goto L450631;
case 4523577u:goto L450639;
case 4523591u:goto L450647;
case 4523612u:goto L45065c;
case 4523626u:goto L45066a;
case 4523639u:goto L450677;
default:goto out_flags;}
L450620:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4523552u);r4=p;}
r6=r1;
r0=LD(u32,4,(2272u+r6),4523555u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r4),4523563u);
if(zf)goto L45066a;
L450631:steps+=2;
{u32 x=r1,y=(1000001u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45066a;
L450639:steps+=5;
r1=LD(u32,4,(796u+r6),4523577u);
r2=LD(u32,4,(0u+r1),4523583u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523585u);r4=p;}
r0=LD(u32,4,(16u+r2),4523586u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4523591u,4523589u);r4=p;pc=t;goto out;}
L450647:steps+=6;
r2=LD(u32,4,(4294967292u+r6),4523591u);
r0=LD(u32,4,(2272u+r6),4523594u);
r2=LD(u32,4,(136u+r2),4523600u);
r1=(4294967292u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523609u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4523612u,4523610u);r4=p;pc=t;goto out;}
L45065c:steps+=3;
ST(u32,4,(2272u+r6),0u,4523612u);
{u32 x=LD(u32,4,r4,4523622u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4523623u);r4+=12;goto out;}
L45066a:steps+=5;
r0=LD(u32,4,(8u+r4),4523626u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4523630u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523631u);r4=p;}
r1=r6;
{u32 t=5496672u,p=r4-4;ST(u32,4,p,4523639u,4523634u);r4=p;pc=t;goto out;}
L450677:steps+=2;
{u32 x=LD(u32,4,r4,4523639u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4523640u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f450680(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4523648u:goto L450680;
case 4523691u:goto L4506ab;
case 4523710u:goto L4506be;
case 4523714u:goto L4506c2;
case 4523729u:goto L4506d1;
case 4523733u:goto L4506d5;
case 4523737u:goto L4506d9;
case 4523743u:goto L4506df;
case 4523747u:goto L4506e3;
case 4523754u:goto L4506ea;
case 4523759u:goto L4506ef;
case 4523769u:goto L4506f9;
case 4523772u:goto L4506fc;
case 4523792u:goto L450710;
case 4523806u:goto L45071e;
case 4523814u:goto L450726;
case 4523821u:goto L45072d;
case 4523828u:goto L450734;
case 4523835u:goto L45073b;
case 4523842u:goto L450742;
default:goto out_flags;}
L450680:steps+=14;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4523651u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4523652u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4523653u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4523654u);r4=p;}
{u32 x=8u,p=r4-4;ST(u32,4,p,x,4523655u);r4=p;}
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=8042756u,p=r4-4;ST(u32,4,p,x,4523661u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4523670u);
ST(u32,4,(48u+r4),r3,4523678u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4523682u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4523691u,4523686u);r4=p;pc=t;goto out;}
L4506ab:steps+=5;
r5=LD(u32,4,(44u+r4),4523691u);
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(1880u+r6),4523698u);
r7=LD(u32,4,(24u+r4),4523704u);
if(!cf)goto L4506c2;
L4506be:steps+=1;
r7=(24u+r4);
L4506c2:steps+=4;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523718u);r4=p;}
r0=1u;
{u32 t=7157344u,p=r4-4;ST(u32,4,p,4523729u,4523724u);r4=p;pc=t;goto out;}
L4506d1:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4506d9;
L4506d5:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4506ea;
L4506d9:steps+=3;
r0=LD(u32,4,(0u+r0),4523737u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4506e3;
L4506df:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L4506ea;
L4506e3:steps+=2;
r1=LD(u32,4,(16u+r4),4523747u);
r6=(0u+r0+(r1<<0));
L4506ea:steps+=2;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4506fc;
L4506ef:steps+=3;
r2=LD(u32,4,(24u+r4),4523759u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4523763u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4523769u,4523764u);r4=p;pc=t;goto out;}
L4506f9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4506fc:steps+=5;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),15u,4523774u);
ST(u32,4,(40u+r4),r3,4523782u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4523786u);
if(!zf)goto L45071e;
L450710:steps+=3;
r0=LD(u32,4,(52u+r4),4523792u);
{u32 x=8055732u,p=r4-4;ST(u32,4,p,x,4523796u);r4=p;}
{u32 t=7284480u,p=r4-4;ST(u32,4,p,4523806u,4523801u);r4=p;pc=t;goto out;}
L45071e:steps+=2;
r1=(40u+r6);
{u32 t=5277056u,p=r4-4;ST(u32,4,p,4523814u,4523809u);r4=p;pc=t;goto out;}
L450726:steps+=2;
r6=r0;
{u32 t=7095568u,p=r4-4;ST(u32,4,p,4523821u,4523816u);r4=p;pc=t;goto out;}
L45072d:steps+=2;
r0=r6;
{u32 t=7096288u,p=r4-4;ST(u32,4,p,4523828u,4523823u);r4=p;pc=t;goto out;}
L450734:steps+=2;
r0=r6;
{u32 t=7097024u,p=r4-4;ST(u32,4,p,4523835u,4523830u);r4=p;pc=t;goto out;}
L45073b:steps+=2;
r0=r6;
{u32 t=7097776u,p=r4-4;ST(u32,4,p,4523842u,4523837u);r4=p;pc=t;goto out;}
L450742:steps+=7;
{u32 x=LD(u32,4,r4,4523842u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4523843u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4523844u);r4+=4;r5=x;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4523847u);r4+=4;r3=x;}
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4523851u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f450750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4523856u:goto L450750;
case 4523876u:goto L450764;
case 4523910u:goto L450786;
case 4523920u:goto L450790;
case 4523934u:goto L45079e;
default:goto out_flags;}
L450750:steps+=6;
r1=LD(u32,4,(800u+r6),4523856u);
r0=LD(u32,4,(0u+r1),4523862u);
r2=LD(u32,4,(2204u+r6),4523864u);
r0=LD(u32,4,(12u+r0),4523870u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4523873u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4523876u,4523874u);r4=p;pc=t;goto out;}
L450764:steps+=10;
r0=LD(u32,4,(196u+r6),4523876u);
r1=LD(u32,4,(2204u+r6),4523882u);
r2=LD(u32,4,(0u+r1),4523888u);
r2=LD(u32,4,(160u+r2),4523890u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523896u);r4=p;}
r0=LD(u32,4,(192u+r6),4523897u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523903u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4523904u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4523906u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4523910u,4523908u);r4=p;pc=t;goto out;}
L450786:steps+=3;
r0=LD(u32,4,(2088u+r6),4523910u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45079e;
L450790:steps+=5;
r1=LD(u32,4,(800u+r6),4523920u);
r2=LD(u32,4,(0u+r1),4523926u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523928u);r4=p;}
r0=LD(u32,4,(44u+r2),4523929u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4523934u,4523932u);r4=p;pc=t;goto out;}
L45079e:steps+=1;
{pc=LD(u32,4,r4,4523934u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4507a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4523936u:goto L4507a0;
case 4523992u:goto L4507d8;
case 4524009u:goto L4507e9;
case 4524040u:goto L450808;
case 4524074u:goto L45082a;
case 4524076u:goto L45082c;
case 4524078u:goto L45082e;
case 4524097u:goto L450841;
case 4524104u:goto L450848;
case 4524114u:goto L450852;
case 4524117u:goto L450855;
case 4524138u:goto L45086a;
case 4524143u:goto L45086f;
case 4524152u:goto L450878;
default:goto out_flags;}
L4507a0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4523936u);r4=p;}
{u32 x=7946564u,p=r4-4;ST(u32,4,p,x,4523938u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4523943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523949u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4523953u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4523954u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4523955u);r4=p;}
r0=LD(u32,4,(8474856u),4523956u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4523963u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,4523968u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=332u,p=r4-4;ST(u32,4,p,x,4523978u);r4=p;}
ST(u32,4,(24u+r4),r3,4523983u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4523992u,4523987u);r4=p;pc=t;goto out;}
L4507d8:steps+=6;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r7,4523997u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r3,4524003u);
if(zf)goto L45082c;
L4507e9:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4524009u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4524010u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4524019u);
ST(u32,4,(56u+r4),r3,4524027u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4524031u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4524040u,4524035u);r4=p;pc=t;goto out;}
L450808:steps+=12;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4524040u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524046u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4524047u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4524049u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4524051u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4524053u);r4=p;}
ST(u8,1,(88u+r4),1u,4524054u);
r3=1u;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4524064u);r4=p;}
ST(u32,4,(48u+r4),r3,4524065u);
{u32 t=4581504u,p=r4-4;ST(u32,4,p,4524074u,4524069u);r4=p;pc=t;goto out;}
L45082a:steps+=1;
goto L45082e;
L45082c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L45082e:steps+=4;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(2204u+r6),r0,4524081u);
ST(u32,4,(64u+r4),4294967295u,4524087u);
if(zf)goto L45086a;
L450841:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4524097u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L450855;
L450848:steps+=3;
r1=LD(u32,4,(32u+r4),4524104u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4524108u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4524114u,4524109u);r4=p;pc=t;goto out;}
L450852:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L450855:steps+=3;
ST(u32,4,(52u+r4),15u,4524117u);
ST(u32,4,(48u+r4),0u,4524125u);
ST(u8,1,(32u+r4),0u,4524133u);
L45086a:steps+=1;
{u32 t=4523856u,p=r4-4;ST(u32,4,p,4524143u,4524138u);r4=p;pc=t;goto out;}
L45086f:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4524143u);r4=p;}
r1=r6;
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4524152u,4524147u);r4=p;pc=t;goto out;}
L450878:steps+=8;
r1=LD(u32,4,(56u+r4),4524152u);
ST(u32,4,(0u+X->fs),r1,4524156u);
{u32 x=LD(u32,4,r4,4524163u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4524164u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4524165u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4524166u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4524170u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f450890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4524176u:goto L450890;
case 4524246u:goto L4508d6;
case 4524260u:goto L4508e4;
case 4524280u:goto L4508f8;
case 4524290u:goto L450902;
case 4524304u:goto L450910;
case 4524323u:goto L450923;
case 4524331u:goto L45092b;
case 4524336u:goto L450930;
case 4524341u:goto L450935;
case 4524357u:goto L450945;
case 4524371u:goto L450953;
case 4524390u:goto L450966;
case 4524396u:goto L45096c;
case 4524408u:goto L450978;
case 4524446u:goto L45099e;
case 4524498u:goto L4509d2;
case 4524510u:goto L4509de;
case 4524527u:goto L4509ef;
case 4524537u:goto L4509f9;
case 4524540u:goto L4509fc;
case 4524547u:goto L450a03;
case 4524557u:goto L450a0d;
case 4524581u:goto L450a25;
case 4524612u:goto L450a44;
case 4524647u:goto L450a67;
case 4524649u:goto L450a69;
case 4524651u:goto L450a6b;
case 4524675u:goto L450a83;
case 4524682u:goto L450a8a;
case 4524692u:goto L450a94;
case 4524695u:goto L450a97;
case 4524711u:goto L450aa7;
case 4524729u:goto L450ab9;
case 4524737u:goto L450ac1;
default:goto out_flags;}
L450890:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4524176u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4524182u);r4=p;}
{u32 x=7946491u,p=r4-4;ST(u32,4,p,x,4524184u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4524189u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524195u);r4=p;}
{u32 x=r4,y=(208u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4524202u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4524203u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4524204u);r4=p;}
r0=LD(u32,4,(8474856u),4524205u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524212u);r4=p;}
r0=(224u+r4);
ST(u32,4,(0u+X->fs),r0,4524220u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(20u+r4),r3,4524230u);
r0=LD(u32,4,(0u+r6),4524234u);
r2=LD(u32,4,(308u+r0),4524236u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4524242u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4524246u,4524244u);r4=p;pc=t;goto out;}
L4508d6:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4524246u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4524248u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4524250u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4524252u);r4=p;}
r1=r6;
{u32 t=4504528u,p=r4-4;ST(u32,4,p,4524260u,4524255u);r4=p;pc=t;goto out;}
L4508e4:steps+=6;
r1=LD(u32,4,(800u+r6),4524260u);
r0=LD(u32,4,(0u+r1),4524266u);
r2=LD(u32,4,(1980u+r6),4524268u);
r0=LD(u32,4,(16u+r0),4524274u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4524277u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4524280u,4524278u);r4=p;pc=t;goto out;}
L4508f8:steps+=3;
r0=LD(u32,4,(1984u+r6),4524280u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450910;
L450902:steps+=5;
r1=LD(u32,4,(800u+r6),4524290u);
r2=LD(u32,4,(0u+r1),4524296u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524298u);r4=p;}
r0=LD(u32,4,(16u+r2),4524299u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4524304u,4524302u);r4=p;pc=t;goto out;}
L450910:steps+=6;
r2=LD(u32,4,(0u+r6),4524304u);
r0=LD(u32,4,(1984u+r6),4524306u);
r2=LD(u32,4,(136u+r2),4524312u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524318u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4524323u,4524321u);r4=p;pc=t;goto out;}
L450923:steps+=2;
{u32 x=LD(u32,4,(2092u+r6),4524323u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450930;
L45092b:steps+=1;
{u32 t=4473952u,p=r4-4;ST(u32,4,p,4524336u,4524331u);r4=p;pc=t;goto out;}
L450930:steps+=1;
{u32 t=4494208u,p=r4-4;ST(u32,4,p,4524341u,4524336u);r4=p;pc=t;goto out;}
L450935:steps+=4;
r0=LD(u32,4,(2376u+r6),4524341u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(1984u+r6),r3,4524349u);
if(zf)goto L45096c;
L450945:steps+=5;
r1=LD(u32,4,(800u+r6),4524357u);
r2=LD(u32,4,(0u+r1),4524363u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524365u);r4=p;}
r0=LD(u32,4,(16u+r2),4524366u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4524371u,4524369u);r4=p;pc=t;goto out;}
L450953:steps+=6;
r2=LD(u32,4,(0u+r6),4524371u);
r0=LD(u32,4,(2376u+r6),4524373u);
r2=LD(u32,4,(136u+r2),4524379u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524385u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4524390u,4524388u);r4=p;pc=t;goto out;}
L450966:steps+=1;
ST(u32,4,(2376u+r6),r3,4524390u);
L45096c:steps+=2;
{u32 x=LD(u8,1,(2414u+r6),4524396u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4509fc;
L450978:steps+=8;
{u32 x=17u,p=r4-4;ST(u32,4,p,x,4524408u);r4=p;}
{u32 x=8054984u,p=r4-4;ST(u32,4,p,x,4524410u);r4=p;}
r1=(60u+r4);
ST(u8,1,(2414u+r6),((r3>>0)&255u),4524419u);
ST(u32,4,(84u+r4),15u,4524425u);
ST(u32,4,(80u+r4),r3,4524433u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4524437u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4524446u,4524441u);r4=p;pc=t;goto out;}
L45099e:steps+=15;
ST(u32,4,(232u+r4),r3,4524446u);
r1=LD(u32,4,(8547524u),4524453u);
r0=LD(u32,4,(120u+r1),4524459u);
r2=LD(u32,4,(8u+r0),4524462u);
ST(u32,4,(0u+r2),1u,4524465u);
ST(u32,4,(8u+r2),r3,4524471u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4524474u);r4=p;}
r7=16u;
{u32 x=LD(u32,4,(8u+r0),4524481u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,4524481u);}
r0=LD(u32,4,(0u+r1),4524484u);
r0=LD(u32,4,(32u+r0),4524486u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4524489u);r4=p;}
r2=(60u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4524495u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4524498u,4524496u);r4=p;pc=t;goto out;}
L4509d2:steps+=4;
r1=(84u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4524502u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4524510u,4524505u);r4=p;pc=t;goto out;}
L4509de:steps+=3;
ST(u32,4,(232u+r4),4294967295u,4524510u);
{u32 x=LD(u32,4,(76u+r4),4524521u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4509fc;
L4509ef:steps+=3;
r2=LD(u32,4,(56u+r4),4524527u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4524531u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4524537u,4524532u);r4=p;pc=t;goto out;}
L4509f9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4509fc:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4524540u);r4=p;}
{u32 t=5491904u,p=r4-4;ST(u32,4,p,4524547u,4524542u);r4=p;pc=t;goto out;}
L450a03:steps+=2;
{u32 x=332u,p=r4-4;ST(u32,4,p,x,4524547u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4524557u,4524552u);r4=p;pc=t;goto out;}
L450a0d:steps+=6;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(80u+r4),r7,4524562u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(232u+r4),1u,4524568u);
if(zf)goto L450a69;
L450a25:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4524581u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4524582u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,4524591u);
ST(u32,4,(52u+r4),r3,4524599u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4524603u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4524612u,4524607u);r4=p;pc=t;goto out;}
L450a44:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4524612u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524617u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4524618u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4524620u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4524622u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4524624u);r4=p;}
ST(u8,1,(256u+r4),2u,4524625u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4524633u);r4=p;}
ST(u32,4,(48u+r4),1u,4524634u);
{u32 t=4581504u,p=r4-4;ST(u32,4,p,4524647u,4524642u);r4=p;pc=t;goto out;}
L450a67:steps+=1;
goto L450a6b;
L450a69:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L450a6b:steps+=4;
ST(u32,4,(232u+r4),4294967295u,4524651u);
{u32 x=LD(u8,1,(20u+r4),4524662u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(2204u+r6),r0,4524667u);
if(zf)goto L450aa7;
L450a83:steps+=2;
{u32 x=LD(u32,4,(48u+r4),4524675u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L450a97;
L450a8a:steps+=3;
r1=LD(u32,4,(28u+r4),4524682u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4524686u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4524692u,4524687u);r4=p;pc=t;goto out;}
L450a94:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L450a97:steps+=3;
ST(u32,4,(48u+r4),15u,4524695u);
ST(u32,4,(44u+r4),r3,4524703u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4524707u);
L450aa7:steps+=3;
r2=LD(u32,4,(2204u+r6),4524711u);
ST(u8,1,(331u+r2),1u,4524717u);
{u32 t=4523856u,p=r4-4;ST(u32,4,p,4524729u,4524724u);r4=p;pc=t;goto out;}
L450ab9:steps+=3;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4524729u);r4=p;}
r1=r6;
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4524737u,4524732u);r4=p;pc=t;goto out;}
L450ac1:steps+=9;
r1=LD(u32,4,(224u+r4),4524737u);
ST(u32,4,(0u+X->fs),r1,4524744u);
{u32 x=LD(u32,4,r4,4524751u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4524752u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4524753u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4524754u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4524757u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4524758u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f450ae0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4524768u:goto L450ae0;
case 4524822u:goto L450b16;
case 4524838u:goto L450b26;
case 4524858u:goto L450b3a;
case 4524860u:goto L450b3c;
case 4524862u:goto L450b3e;
case 4524878u:goto L450b4e;
case 4524888u:goto L450b58;
case 4524902u:goto L450b66;
case 4524921u:goto L450b79;
case 4524939u:goto L450b8b;
case 4524954u:goto L450b9a;
case 4524978u:goto L450bb2;
case 4524987u:goto L450bbb;
case 4524994u:goto L450bc2;
case 4525004u:goto L450bcc;
case 4525007u:goto L450bcf;
default:goto out_flags;}
L450ae0:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4524768u);r4=p;}
{u32 x=7946403u,p=r4-4;ST(u32,4,p,x,4524770u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4524775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524781u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4524782u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4524783u);r4=p;}
r0=LD(u32,4,(8474856u),4524784u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524791u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4524796u);
r6=r1;
{u32 x=332u,p=r4-4;ST(u32,4,p,x,4524804u);r4=p;}
ST(u32,4,(24u+r4),0u,4524809u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4524822u,4524817u);r4=p;pc=t;goto out;}
L450b16:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8u+r4),r0,4524825u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(20u+r4),1u,4524831u);
if(zf)goto L450b3c;
L450b26:steps+=9;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4524838u);r4=p;}
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4524844u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4524845u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4524847u);r4=p;}
{u32 x=2u,p=r4-4;ST(u32,4,p,x,4524849u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4524851u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524852u);r4=p;}
{u32 t=4581504u,p=r4-4;ST(u32,4,p,4524858u,4524853u);r4=p;pc=t;goto out;}
L450b3a:steps+=1;
goto L450b3e;
L450b3c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L450b3e:steps+=3;
ST(u8,1,(20u+r4),0u,4524862u);
ST(u32,4,(2204u+r6),r0,4524867u);
{u32 t=4523856u,p=r4-4;ST(u32,4,p,4524878u,4524873u);r4=p;pc=t;goto out;}
L450b4e:steps+=3;
r0=LD(u32,4,(2376u+r6),4524878u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450bb2;
L450b58:steps+=5;
r1=LD(u32,4,(800u+r6),4524888u);
r2=LD(u32,4,(0u+r1),4524894u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524896u);r4=p;}
r0=LD(u32,4,(16u+r2),4524897u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4524902u,4524900u);r4=p;pc=t;goto out;}
L450b66:steps+=6;
r2=LD(u32,4,(0u+r6),4524902u);
r0=LD(u32,4,(2376u+r6),4524904u);
r2=LD(u32,4,(136u+r2),4524910u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524916u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4524921u,4524919u);r4=p;pc=t;goto out;}
L450b79:steps+=5;
r1=LD(u32,4,(2376u+r6),4524921u);
r0=LD(u32,4,(0u+r1),4524927u);
r2=LD(u32,4,(148u+r0),4524929u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4524935u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4524939u,4524937u);r4=p;pc=t;goto out;}
L450b8b:steps+=5;
r1=LD(u32,4,(2376u+r6),4524939u);
r0=LD(u32,4,(0u+r1),4524945u);
r2=LD(u32,4,(124u+r0),4524947u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4524950u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4524954u,4524952u);r4=p;pc=t;goto out;}
L450b9a:steps+=6;
r0=LD(u32,4,(0u+r6),4524954u);
r2=LD(u32,4,(252u+r0),4524956u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4524962u);r4=p;}
r1=r6;
ST(u32,4,(2376u+r6),0u,4524966u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4524978u,4524976u);r4=p;pc=t;goto out;}
L450bb2:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4524978u);r4=p;}
r1=r6;
{u32 t=5557600u,p=r4-4;ST(u32,4,p,4524987u,4524982u);r4=p;pc=t;goto out;}
L450bbb:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4524987u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L450bcf;
L450bc2:steps+=3;
r0=LD(u32,4,(32u+r4),4524994u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4524998u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4525004u,4524999u);r4=p;pc=t;goto out;}
L450bcc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L450bcf:steps+=6;
r1=LD(u32,4,(12u+r4),4525007u);
ST(u32,4,(0u+X->fs),r1,4525011u);
{u32 x=LD(u32,4,r4,4525018u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4525019u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4525023u);r4+=32;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f450bf0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4525040u:goto L450bf0;
case 4525059u:goto L450c03;
case 4525079u:goto L450c17;
case 4525099u:goto L450c2b;
case 4525113u:goto L450c39;
default:goto out_flags;}
L450bf0:steps+=6;
r1=LD(u32,4,(2204u+r6),4525040u);
r0=LD(u32,4,(0u+r6),4525046u);
r2=LD(u32,4,(136u+r0),4525048u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4525054u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4525059u,4525057u);r4=p;pc=t;goto out;}
L450c03:steps+=6;
r1=LD(u32,4,(800u+r6),4525059u);
r0=LD(u32,4,(0u+r1),4525065u);
r2=LD(u32,4,(2204u+r6),4525067u);
r0=LD(u32,4,(16u+r0),4525073u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4525076u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4525079u,4525077u);r4=p;pc=t;goto out;}
L450c17:steps+=4;
r0=LD(u32,4,(2088u+r6),4525079u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(2204u+r6),0u,4525087u);
if(zf)goto L450c39;
L450c2b:steps+=5;
r1=LD(u32,4,(800u+r6),4525099u);
r2=LD(u32,4,(0u+r1),4525105u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4525107u);r4=p;}
r0=LD(u32,4,(44u+r2),4525108u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4525113u,4525111u);r4=p;pc=t;goto out;}
L450c39:steps+=1;
{pc=LD(u32,4,r4,4525113u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f450c40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4525120u:goto L450c40;
case 4525142u:goto L450c56;
default:goto out_flags;}
L450c40:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4525120u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4525126u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4525127u);r4=p;}
r6=r1;
ST(u8,1,(2330u+r6),1u,4525130u);
{u32 t=4513616u,p=r4-4;ST(u32,4,p,4525142u,4525137u);r4=p;pc=t;goto out;}
L450c56:steps+=6;
ST(u32,4,(2200u+r6),4525168u,4525142u);
ST(u32,4,(2196u+r6),r6,4525152u);
{u32 x=LD(u32,4,r4,4525158u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4525161u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4525162u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f450c70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4525168u:goto L450c70;
case 4525224u:goto L450ca8;
case 4525241u:goto L450cb9;
case 4525272u:goto L450cd8;
case 4525305u:goto L450cf9;
case 4525307u:goto L450cfb;
case 4525309u:goto L450cfd;
case 4525328u:goto L450d10;
case 4525335u:goto L450d17;
case 4525345u:goto L450d21;
case 4525348u:goto L450d24;
case 4525369u:goto L450d39;
case 4525374u:goto L450d3e;
default:goto out_flags;}
L450c70:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4525168u);r4=p;}
{u32 x=7946356u,p=r4-4;ST(u32,4,p,x,4525170u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4525175u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4525181u);r4=p;}
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4525185u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4525186u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4525187u);r4=p;}
r0=LD(u32,4,(8474856u),4525188u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4525195u);r4=p;}
r0=(56u+r4);
ST(u32,4,(0u+X->fs),r0,4525200u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=332u,p=r4-4;ST(u32,4,p,x,4525210u);r4=p;}
ST(u32,4,(24u+r4),r3,4525215u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4525224u,4525219u);r4=p;pc=t;goto out;}
L450ca8:steps+=6;
r7=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r7,4525229u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(64u+r4),r3,4525235u);
if(zf)goto L450cfb;
L450cb9:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4525241u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4525242u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,4525251u);
ST(u32,4,(56u+r4),r3,4525259u);
ST(u8,1,(40u+r4),((r3>>0)&255u),4525263u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4525272u,4525267u);r4=p;pc=t;goto out;}
L450cd8:steps+=12;
r3=1u;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4525277u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4525282u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4525283u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4525285u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4525287u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4525289u);r4=p;}
ST(u8,1,(88u+r4),1u,4525290u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4525295u);r4=p;}
ST(u32,4,(48u+r4),r3,4525296u);
{u32 t=4581504u,p=r4-4;ST(u32,4,p,4525305u,4525300u);r4=p;pc=t;goto out;}
L450cf9:steps+=1;
goto L450cfd;
L450cfb:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L450cfd:steps+=4;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(2204u+r6),r0,4525312u);
ST(u32,4,(64u+r4),4294967295u,4525318u);
if(zf)goto L450d39;
L450d10:steps+=2;
{u32 x=LD(u32,4,(52u+r4),4525328u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L450d24;
L450d17:steps+=3;
r1=LD(u32,4,(32u+r4),4525335u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4525339u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4525345u,4525340u);r4=p;pc=t;goto out;}
L450d21:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L450d24:steps+=3;
ST(u32,4,(52u+r4),15u,4525348u);
ST(u32,4,(48u+r4),0u,4525356u);
ST(u8,1,(32u+r4),0u,4525364u);
L450d39:steps+=1;
{u32 t=4523856u,p=r4-4;ST(u32,4,p,4525374u,4525369u);r4=p;pc=t;goto out;}
L450d3e:steps+=8;
r1=LD(u32,4,(56u+r4),4525374u);
ST(u32,4,(0u+X->fs),r1,4525378u);
{u32 x=LD(u32,4,r4,4525385u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4525386u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4525387u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4525388u);r4+=4;r3=x;}
{u32 x=r4,y=(52u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4525392u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f450d60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4525408u:goto L450d60;
case 4525425u:goto L450d71;
case 4525439u:goto L450d7f;
case 4525448u:goto L450d88;
case 4525464u:goto L450d98;
case 4525468u:goto L450d9c;
case 4525488u:goto L450db0;
case 4525494u:goto L450db6;
default:goto out_flags;}
L450d60:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4525408u);r4=p;}
r6=LD(u32,4,(8546708u),4525409u);
r0=LD(u32,4,(2088u+r6),4525415u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450db6;
L450d71:steps+=5;
r1=LD(u32,4,(800u+r6),4525425u);
r2=LD(u32,4,(0u+r1),4525431u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4525433u);r4=p;}
r0=LD(u32,4,(44u+r2),4525434u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4525439u,4525437u);r4=p;pc=t;goto out;}
L450d7f:steps+=2;
{u32 x=LD(u32,4,(2372u+r6),4525439u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450db6;
L450d88:steps+=4;
r1=LD(u32,4,(2372u+r6),4525448u);
r2=LD(u32,4,(0u+r1),4525454u);
r0=LD(u32,4,(368u+r2),4525456u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4525464u,4525462u);r4=p;pc=t;goto out;}
L450d98:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450db6;
L450d9c:steps+=5;
r1=LD(u32,4,(2088u+r6),4525468u);
r2=LD(u32,4,(2372u+r6),4525474u);
r0=LD(u32,4,(76u+r1),4525480u);
{u32 x=r0,y=(LD(u32,4,(76u+r2),4525483u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L450db6;
L450db0:steps+=2;
r6=r1;
{u32 x=LD(u32,4,(76u+r6),4525490u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(76u+r6),z,4525490u);}
L450db6:steps+=2;
{u32 x=LD(u32,4,r4,4525494u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4525495u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f450dc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4525504u:goto L450dc0;
case 4525554u:goto L450df2;
case 4525558u:goto L450df6;
case 4525572u:goto L450e04;
case 4525582u:goto L450e0e;
case 4525591u:goto L450e17;
case 4525601u:goto L450e21;
case 4525620u:goto L450e34;
case 4525626u:goto L450e3a;
case 4525628u:goto L450e3c;
case 4525630u:goto L450e3e;
case 4525648u:goto L450e50;
case 4525653u:goto L450e55;
case 4525655u:goto L450e57;
case 4525669u:goto L450e65;
case 4525691u:goto L450e7b;
case 4525694u:goto L450e7e;
case 4525704u:goto L450e88;
case 4525707u:goto L450e8b;
case 4525717u:goto L450e95;
case 4525720u:goto L450e98;
case 4525730u:goto L450ea2;
case 4525744u:goto L450eb0;
default:goto out_flags;}
L450dc0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4525504u);r4=p;}
{u32 x=7906667u,p=r4-4;ST(u32,4,p,x,4525506u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4525511u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4525517u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4525521u);r4=p;}
r0=LD(u32,4,(8474856u),4525522u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4525529u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4525534u);
r6=r1;
r0=LD(u32,4,(0u+r6),4525542u);
r2=LD(u32,4,(292u+r0),4525544u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4525550u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4525554u,4525552u);r4=p;pc=t;goto out;}
L450df2:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450e17;
L450df6:steps+=5;
r0=LD(u32,4,(0u+r6),4525558u);
r2=LD(u32,4,(308u+r0),4525560u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4525566u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4525572u,4525570u);r4=p;pc=t;goto out;}
L450e04:steps+=3;
r1=LD(u32,4,(2376u+r6),4525572u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450e17;
L450e0e:steps+=3;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4525582u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4525584u);r4=p;}
{u32 t=4302576u,p=r4-4;ST(u32,4,p,4525591u,4525586u);r4=p;pc=t;goto out;}
L450e17:steps+=2;
{u32 x=344u,p=r4-4;ST(u32,4,p,x,4525591u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4525601u,4525596u);r4=p;pc=t;goto out;}
L450e21:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,4525604u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,4525610u);
if(zf)goto L450e3c;
L450e34:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4525620u);r4=p;}
{u32 t=4411104u,p=r4-4;ST(u32,4,p,4525626u,4525621u);r4=p;pc=t;goto out;}
L450e3a:steps+=1;
goto L450e3e;
L450e3c:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L450e3e:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),4294967295u,4525632u);
ST(u32,4,(2208u+r6),r0,4525640u);
if(zf)goto L450e55;
L450e50:steps+=2;
{u32 x=r0,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L450e57;
L450e55:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L450e57:steps+=5;
r1=LD(u32,4,(800u+r6),4525655u);
r2=LD(u32,4,(0u+r1),4525661u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4525663u);r4=p;}
r0=LD(u32,4,(12u+r2),4525664u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4525669u,4525667u);r4=p;pc=t;goto out;}
L450e65:steps+=5;
r0=LD(u32,4,(2376u+r6),4525669u);
{u32 x=LD(u32,4,(2280u+r6),4525675u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2280u+r6),z,4525675u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=21u;
if(zf)goto L450e7e;
L450e7b:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4525691u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4525691u);}
L450e7e:steps+=3;
r0=LD(u32,4,(1980u+r6),4525694u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450e8b;
L450e88:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4525704u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4525704u);}
L450e8b:steps+=3;
r0=LD(u32,4,(1984u+r6),4525707u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450e98;
L450e95:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4525717u),y=(r1)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4525717u);}
L450e98:steps+=3;
r0=LD(u32,4,(2088u+r6),4525720u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450eb0;
L450ea2:steps+=5;
r1=LD(u32,4,(800u+r6),4525730u);
r2=LD(u32,4,(0u+r1),4525736u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4525738u);r4=p;}
r0=LD(u32,4,(44u+r2),4525739u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4525744u,4525742u);r4=p;pc=t;goto out;}
L450eb0:steps+=6;
r1=LD(u32,4,(16u+r4),4525744u);
ST(u32,4,(0u+X->fs),r1,4525748u);
{u32 x=LD(u32,4,r4,4525755u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4525756u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4525760u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f450ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4525776u:goto L450ed0;
case 4525796u:goto L450ee4;
case 4525801u:goto L450ee9;
case 4525803u:goto L450eeb;
case 4525814u:goto L450ef6;
case 4525824u:goto L450f00;
case 4525829u:goto L450f05;
case 4525831u:goto L450f07;
case 4525845u:goto L450f15;
case 4525860u:goto L450f24;
case 4525871u:goto L450f2f;
case 4525896u:goto L450f48;
case 4525899u:goto L450f4b;
case 4525909u:goto L450f55;
case 4525912u:goto L450f58;
case 4525922u:goto L450f62;
case 4525925u:goto L450f65;
case 4525934u:goto L450f6e;
case 4525944u:goto L450f78;
case 4525963u:goto L450f8b;
case 4525990u:goto L450fa6;
case 4526020u:goto L450fc4;
case 4526030u:goto L450fce;
case 4526044u:goto L450fdc;
case 4526046u:goto L450fde;
case 4526075u:goto L450ffb;
case 4526085u:goto L451005;
case 4526096u:goto L451010;
default:goto out_flags;}
L450ed0:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4525776u);r4=p;}
r6=r1;
r0=LD(u32,4,(2208u+r6),4525779u);
{u32 x=LD(u32,4,(2280u+r6),4525785u),y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(2280u+r6),z,4525785u);}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450ee9;
L450ee4:steps+=2;
{u32 x=r0,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L450eeb;
L450ee9:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L450eeb:steps+=4;
r2=LD(u32,4,(0u+r6),4525803u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4525805u);r4=p;}
r0=LD(u32,4,(136u+r2),4525806u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4525814u,4525812u);r4=p;pc=t;goto out;}
L450ef6:steps+=3;
r0=LD(u32,4,(2208u+r6),4525814u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450f05;
L450f00:steps+=2;
{u32 x=r0,y=(96u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L450f07;
L450f05:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L450f07:steps+=5;
r1=LD(u32,4,(800u+r6),4525831u);
r2=LD(u32,4,(0u+r1),4525837u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4525839u);r4=p;}
r0=LD(u32,4,(16u+r2),4525840u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4525845u,4525843u);r4=p;pc=t;goto out;}
L450f15:steps+=3;
r1=LD(u32,4,(2208u+r6),4525845u);
{u32 x=LD(u8,1,(343u+r1),4525851u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450f2f;
L450f24:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4525860u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4525862u);r4=p;}
r1=r6;
{u32 t=4494640u,p=r4-4;ST(u32,4,p,4525871u,4525866u);r4=p;pc=t;goto out;}
L450f2f:steps+=5;
r0=LD(u32,4,(2376u+r6),4525871u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(2208u+r6),0u,4525879u);
r1=4294967274u;
if(zf)goto L450f4b;
L450f48:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4525896u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4525896u);}
L450f4b:steps+=3;
r0=LD(u32,4,(1980u+r6),4525899u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450f58;
L450f55:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4525909u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4525909u);}
L450f58:steps+=3;
r0=LD(u32,4,(1984u+r6),4525912u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450f65;
L450f62:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4525922u),y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4525922u);}
L450f65:steps+=2;
{u32 x=LD(u8,1,(2330u+r6),4525925u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450fde;
L450f6e:steps+=3;
r1=LD(u32,4,(2372u+r6),4525934u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450fde;
L450f78:steps+=5;
ST(u8,1,(2330u+r6),0u,4525944u);
r2=LD(u32,4,(0u+r1),4525951u);
r0=LD(u32,4,(372u+r2),4525953u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4525959u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4525963u,4525961u);r4=p;pc=t;goto out;}
L450f8b:steps+=8;
r0=LD(u32,4,(1988u+r6),4525963u);
r1=LD(u32,4,(800u+r6),4525969u);
r2=LD(u32,4,(0u+r1),4525975u);
r2=LD(u32,4,(56u+r2),4525977u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4525980u);r4=p;}
r0=LD(u32,4,(2372u+r6),4525981u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4525987u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4525990u,4525988u);r4=p;pc=t;goto out;}
L450fa6:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=4525990u;if(X->exec(X->cpu,4,70171183665020ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4525990u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(884u+r6),4525996u);
r0=LD(u32,4,(0u+r1),4526002u);
r2=LD(u32,4,(84u+r0),4526004u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4526007u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4526009u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4526010u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4526010u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=140u,p=r4-4;ST(u32,4,p,x,4526013u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4526020u,4526018u);r4=p;pc=t;goto out;}
L450fc4:steps+=3;
r0=LD(u32,4,(2088u+r6),4526020u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L450ffb;
L450fce:steps+=5;
r1=LD(u32,4,(800u+r6),4526030u);
r2=LD(u32,4,(0u+r1),4526036u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4526038u);r4=p;}
r0=LD(u32,4,(44u+r2),4526039u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4526044u,4526042u);r4=p;pc=t;goto out;}
L450fdc:steps+=1;
goto L450ffb;
L450fde:steps+=10;
r1=LD(u32,4,(884u+r6),4526046u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4526052u;if(X->exec(X->cpu,4,70171183665020ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4526052u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r1),4526058u);
r0=LD(u32,4,(40u+r1),4526060u);
r2=LD(u32,4,(84u+r2),4526063u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4526066u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4526068u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4526069u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4526069u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4526072u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4526075u,4526073u);r4=p;pc=t;goto out;}
L450ffb:steps+=3;
r1=LD(u32,4,(1996u+r6),4526075u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451010;
L451005:steps+=4;
r0=LD(u32,4,(0u+r1),4526085u);
r2=LD(u32,4,(204u+r0),4526087u);
{u32 x=LD(u32,4,r4,4526093u);r4+=4;r6=x;}
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
L451010:steps+=2;
{u32 x=LD(u32,4,r4,4526096u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4526097u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f451020(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4526112u:goto L451020;
case 4526190u:goto L45106e;
case 4526206u:goto L45107e;
case 4526213u:goto L451085;
case 4526223u:goto L45108f;
case 4526226u:goto L451092;
case 4526252u:goto L4510ac;
case 4526258u:goto L4510b2;
default:goto out_flags;}
L451020:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4526112u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4526118u);r4=p;}
{u32 x=7906904u,p=r4-4;ST(u32,4,p,x,4526120u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4526125u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4526131u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4526135u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4526136u);r4=p;}
r0=LD(u32,4,(8474856u),4526137u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4526144u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,4526149u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4526159u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4526160u);r4=p;}
r1=(24u+r4);
ST(u32,4,(48u+r4),15u,4526169u);
ST(u32,4,(44u+r4),r3,4526177u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4526181u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4526190u,4526185u);r4=p;pc=t;goto out;}
L45106e:steps+=5;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4526194u);r4=p;}
r1=r6;
ST(u32,4,(60u+r4),r3,4526197u);
{u32 t=4509888u,p=r4-4;ST(u32,4,p,4526206u,4526201u);r4=p;pc=t;goto out;}
L45107e:steps+=2;
{u32 x=LD(u32,4,(40u+r4),4526206u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L451092;
L451085:steps+=3;
r1=LD(u32,4,(20u+r4),4526213u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4526217u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4526223u,4526218u);r4=p;pc=t;goto out;}
L45108f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L451092:steps+=5;
ST(u32,4,(2200u+r6),4525504u,4526226u);
ST(u32,4,(2196u+r6),r6,4526236u);
r6=LD(u32,4,(1988u+r6),4526242u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4510b2;
L4510ac:steps+=1;
ST(u8,1,(296u+r6),((r3>>0)&255u),4526252u);
L4510b2:steps+=8;
r1=LD(u32,4,(48u+r4),4526258u);
ST(u32,4,(0u+X->fs),r1,4526262u);
{u32 x=LD(u32,4,r4,4526269u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4526270u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4526271u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4526274u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4526275u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4510d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4526288u:goto L4510d0;
case 4526366u:goto L45111e;
case 4526386u:goto L451132;
case 4526393u:goto L451139;
case 4526403u:goto L451143;
case 4526406u:goto L451146;
default:goto out_flags;}
L4510d0:steps+=20;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4526288u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4526294u);r4=p;}
{u32 x=7906856u,p=r4-4;ST(u32,4,p,x,4526296u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4526301u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4526307u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4526311u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4526318u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4526323u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4526329u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4526331u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4526340u);
ST(u32,4,(36u+r4),0u,4526348u);
ST(u8,1,(20u+r4),0u,4526356u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4526366u,4526361u);r4=p;pc=t;goto out;}
L45111e:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4526370u);r4=p;}
r1=r6;
ST(u32,4,(52u+r4),0u,4526373u);
{u32 t=4509888u,p=r4-4;ST(u32,4,p,4526386u,4526381u);r4=p;pc=t;goto out;}
L451132:steps+=2;
{u32 x=LD(u32,4,(32u+r4),4526386u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L451146;
L451139:steps+=3;
r1=LD(u32,4,(12u+r4),4526393u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4526397u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4526403u,4526398u);r4=p;pc=t;goto out;}
L451143:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L451146:steps+=8;
ST(u32,4,(2200u+r6),4526448u,4526406u);
ST(u32,4,(2196u+r6),r6,4526416u);
r1=LD(u32,4,(40u+r4),4526422u);
ST(u32,4,(0u+X->fs),r1,4526426u);
{u32 x=LD(u32,4,r4,4526433u);r4+=4;r1=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4526436u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4526437u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f451170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4526448u:goto L451170;
case 4526456u:goto L451178;
case 4526478u:goto L45118e;
case 4526483u:goto L451193;
default:goto out_flags;}
L451170:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4526448u);r4=p;}
r6=r1;
{u32 t=4525504u,p=r4-4;ST(u32,4,p,4526456u,4526451u);r4=p;pc=t;goto out;}
L451178:steps+=4;
r0=LD(u32,4,(2208u+r6),4526456u);
ST(u8,1,(343u+r0),1u,4526462u);
{u32 x=LD(u32,4,(2204u+r6),4526469u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451193;
L45118e:steps+=1;
{u32 t=4525040u,p=r4-4;ST(u32,4,p,4526483u,4526478u);r4=p;pc=t;goto out;}
L451193:steps+=2;
{u32 x=LD(u32,4,r4,4526483u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4526484u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4511a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4526496u:goto L4511a0;
case 4526522u:goto L4511ba;
case 4526528u:goto L4511c0;
case 4526538u:goto L4511ca;
case 4526544u:goto L4511d0;
case 4526554u:goto L4511da;
case 4526563u:goto L4511e3;
case 4526573u:goto L4511ed;
case 4526578u:goto L4511f2;
case 4526588u:goto L4511fc;
case 4526591u:goto L4511ff;
case 4526600u:goto L451208;
case 4526610u:goto L451212;
case 4526613u:goto L451215;
case 4526623u:goto L45121f;
case 4526626u:goto L451222;
case 4526636u:goto L45122c;
case 4526639u:goto L45122f;
case 4526649u:goto L451239;
case 4526658u:goto L451242;
case 4526661u:goto L451245;
case 4526671u:goto L45124f;
case 4526674u:goto L451252;
case 4526684u:goto L45125c;
case 4526687u:goto L45125f;
default:goto out_flags;}
L4511a0:steps+=8;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4526496u);r4=p;}
r6=r1;
r0=LD(u32,4,(2208u+r6),4526499u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4526507u);r4=p;}
ST(u8,1,(2324u+r6),0u,4526508u);
r7=1u;
if(zf)goto L4511c0;
L4511ba:steps+=1;
{u32 x=LD(u32,4,(168u+r0),4526522u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(168u+r0),z,4526522u);}
L4511c0:steps+=3;
r0=LD(u32,4,(1988u+r6),4526528u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4511d0;
L4511ca:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4526538u);r4=p;}
{u32 t=4708736u,p=r4-4;ST(u32,4,p,4526544u,4526539u);r4=p;pc=t;goto out;}
L4511d0:steps+=3;
r0=LD(u32,4,(2092u+r6),4526544u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4511f2;
L4511da:steps+=2;
{u32 x=LD(u8,1,(231u+r0),4526554u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4511f2;
L4511e3:steps+=3;
r0=LD(u32,4,(216u+r0),4526563u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4511f2;
L4511ed:steps+=1;
{u32 t=5407696u,p=r4-4;ST(u32,4,p,4526578u,4526573u);r4=p;pc=t;goto out;}
L4511f2:steps+=3;
r0=LD(u32,4,(2212u+r6),4526578u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4511ff;
L4511fc:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4526588u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4526588u);}
L4511ff:steps+=2;
{u32 x=LD(u32,4,(2280u+r6),4526591u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45125f;
L451208:steps+=3;
r0=LD(u32,4,(2376u+r6),4526600u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451215;
L451212:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4526610u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4526610u);}
L451215:steps+=3;
r0=LD(u32,4,(1980u+r6),4526613u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451222;
L45121f:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4526623u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4526623u);}
L451222:steps+=3;
r0=LD(u32,4,(1984u+r6),4526626u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45122f;
L45122c:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4526636u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4526636u);}
L45122f:steps+=3;
r0=LD(u32,4,(1988u+r6),4526639u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451245;
L451239:steps+=2;
{u32 x=LD(u32,4,(284u+r0),4526649u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L451245;
L451242:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4526658u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4526658u);}
L451245:steps+=3;
r0=LD(u32,4,(2204u+r6),4526661u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451252;
L45124f:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4526671u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4526671u);}
L451252:steps+=3;
r6=LD(u32,4,(2100u+r6),4526674u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45125f;
L45125c:steps+=1;
{u32 x=LD(u32,4,(72u+r6),4526684u),y=(r7)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r6),z,4526684u);}
L45125f:steps+=3;
{u32 x=LD(u32,4,r4,4526687u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4526688u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4526689u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f451270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4526704u:goto L451270;
case 4526731u:goto L45128b;
case 4526737u:goto L451291;
case 4526747u:goto L45129b;
case 4526756u:goto L4512a4;
case 4526766u:goto L4512ae;
case 4526773u:goto L4512b5;
case 4526783u:goto L4512bf;
case 4526805u:goto L4512d5;
case 4526821u:goto L4512e5;
case 4526832u:goto L4512f0;
case 4526836u:goto L4512f4;
case 4526843u:goto L4512fb;
case 4526848u:goto L451300;
case 4526855u:goto L451307;
case 4526857u:goto L451309;
case 4526864u:goto L451310;
case 4526875u:goto L45131b;
case 4526879u:goto L45131f;
case 4526894u:goto L45132e;
case 4526905u:goto L451339;
case 4526914u:goto L451342;
case 4526932u:goto L451354;
case 4526936u:goto L451358;
case 4526943u:goto L45135f;
case 4526945u:goto L451361;
case 4526949u:goto L451365;
case 4526957u:goto L45136d;
case 4526968u:goto L451378;
case 4526972u:goto L45137c;
case 4526979u:goto L451383;
case 4526988u:goto L45138c;
case 4526998u:goto L451396;
case 4527007u:goto L45139f;
case 4527010u:goto L4513a2;
case 4527020u:goto L4513ac;
case 4527023u:goto L4513af;
case 4527033u:goto L4513b9;
case 4527036u:goto L4513bc;
case 4527046u:goto L4513c6;
case 4527049u:goto L4513c9;
case 4527059u:goto L4513d3;
case 4527062u:goto L4513d6;
case 4527072u:goto L4513e0;
case 4527075u:goto L4513e3;
default:goto out_flags;}
L451270:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4526704u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4526705u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4526706u);r4=p;}
r7=r1;
r0=LD(u32,4,(2208u+r7),4526709u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(2324u+r7),1u,4526717u);
r5=4294967294u;
if(zf)goto L451291;
L45128b:steps+=1;
{u32 x=LD(u32,4,(168u+r0),4526731u),y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(168u+r0),z,4526731u);}
L451291:steps+=3;
r0=LD(u32,4,(2092u+r7),4526737u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4512b5;
L45129b:steps+=2;
{u32 x=LD(u8,1,(231u+r0),4526747u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4512b5;
L4512a4:steps+=3;
r0=LD(u32,4,(216u+r0),4526756u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4512b5;
L4512ae:steps+=2;
r1=r0;
{u32 t=5407776u,p=r4-4;ST(u32,4,p,4526773u,4526768u);r4=p;pc=t;goto out;}
L4512b5:steps+=3;
r0=LD(u32,4,(2212u+r7),4526773u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45132e;
L4512bf:steps+=4;
{u32 x=LD(u32,4,(72u+r0),4526783u),y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4526783u);}
r0=LD(u32,4,(2212u+r7),4526786u);
{u32 x=LD(u8,1,(1360u+r0),4526792u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451383;
L4512d5:steps+=3;
{u32 x=LD(u32,4,(2432u+r7),4526805u),y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(2332u+r7),0u,4526812u);
if(!zf)goto L451309;
L4512e5:steps+=2;
r6=LD(u32,4,(2408u+r7),4526821u);
{u32 t=4979280u,p=r4-4;ST(u32,4,p,4526832u,4526827u);r4=p;pc=t;goto out;}
L4512f0:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L451300;
L4512f4:steps+=2;
r6=r7;
{u32 t=4528480u,p=r4-4;ST(u32,4,p,4526843u,4526838u);r4=p;pc=t;goto out;}
L4512fb:steps+=1;
goto L451383;
L451300:steps+=2;
r0=r7;
{u32 t=4528272u,p=r4-4;ST(u32,4,p,4526855u,4526850u);r4=p;pc=t;goto out;}
L451307:steps+=1;
goto L451383;
L451309:steps+=2;
r0=r7;
{u32 t=4528272u,p=r4-4;ST(u32,4,p,4526864u,4526859u);r4=p;pc=t;goto out;}
L451310:steps+=2;
r6=LD(u32,4,(2408u+r7),4526864u);
{u32 t=4979280u,p=r4-4;ST(u32,4,p,4526875u,4526870u);r4=p;pc=t;goto out;}
L45131b:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L451383;
L45131f:steps+=7;
r2=LD(u32,4,(0u+r7),4526879u);
r0=LD(u32,4,(168u+r2),4526881u);
r1=r7;
{u32 x=LD(u32,4,r4,4526889u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4526890u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4526891u);r4+=4;r5=x;}
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
L45132e:steps+=3;
r0=LD(u32,4,(2432u+r7),4526894u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L451361;
L451339:steps+=2;
{u32 x=LD(u8,1,(2332u+r7),4526905u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451361;
L451342:steps+=3;
r6=LD(u32,4,(2408u+r7),4526914u);
ST(u8,1,(2332u+r7),0u,4526920u);
{u32 t=4979280u,p=r4-4;ST(u32,4,p,4526932u,4526927u);r4=p;pc=t;goto out;}
L451354:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L451383;
L451358:steps+=2;
r1=r7;
{u32 t=4513616u,p=r4-4;ST(u32,4,p,4526943u,4526938u);r4=p;pc=t;goto out;}
L45135f:steps+=1;
goto L451383;
L451361:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L451383;
L451365:steps+=2;
{u32 x=LD(u8,1,(2332u+r7),4526949u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451383;
L45136d:steps+=2;
r6=LD(u32,4,(2408u+r7),4526957u);
{u32 t=4979280u,p=r4-4;ST(u32,4,p,4526968u,4526963u);r4=p;pc=t;goto out;}
L451378:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451383;
L45137c:steps+=1;
ST(u8,1,(2332u+r7),0u,4526972u);
L451383:steps+=2;
{u32 x=LD(u32,4,(2280u+r7),4526979u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4513e3;
L45138c:steps+=3;
r0=LD(u32,4,(2376u+r7),4526988u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4513a2;
L451396:steps+=2;
{u32 x=LD(u32,4,(2212u+r7),4526998u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4513a2;
L45139f:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4527007u),y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4527007u);}
L4513a2:steps+=3;
r0=LD(u32,4,(1980u+r7),4527010u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4513af;
L4513ac:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4527020u),y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4527020u);}
L4513af:steps+=3;
r0=LD(u32,4,(1984u+r7),4527023u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4513bc;
L4513b9:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4527033u),y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4527033u);}
L4513bc:steps+=3;
r0=LD(u32,4,(1988u+r7),4527036u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4513c9;
L4513c6:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4527046u),y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4527046u);}
L4513c9:steps+=3;
r0=LD(u32,4,(2204u+r7),4527049u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4513d6;
L4513d3:steps+=1;
{u32 x=LD(u32,4,(72u+r0),4527059u),y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r0),z,4527059u);}
L4513d6:steps+=3;
r7=LD(u32,4,(2100u+r7),4527062u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4513e3;
L4513e0:steps+=1;
{u32 x=LD(u32,4,(72u+r7),4527072u),y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r7),z,4527072u);}
L4513e3:steps+=4;
{u32 x=LD(u32,4,r4,4527075u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4527076u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4527077u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4527078u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4513f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4527088u:goto L4513f0;
case 4527169u:goto L451441;
case 4527189u:goto L451455;
case 4527196u:goto L45145c;
case 4527206u:goto L451466;
case 4527209u:goto L451469;
default:goto out_flags;}
L4513f0:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4527088u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4527094u);r4=p;}
{u32 x=7903688u,p=r4-4;ST(u32,4,p,x,4527096u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4527101u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4527107u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4527111u);r4=p;}
r0=LD(u32,4,(8474856u),4527112u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4527119u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4527124u);
r6=r1;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4527132u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4527134u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,4527143u);
ST(u32,4,(36u+r4),0u,4527151u);
ST(u8,1,(20u+r4),0u,4527159u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4527169u,4527164u);r4=p;pc=t;goto out;}
L451441:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4527173u);r4=p;}
r1=r6;
ST(u32,4,(52u+r4),0u,4527176u);
{u32 t=4509888u,p=r4-4;ST(u32,4,p,4527189u,4527184u);r4=p;pc=t;goto out;}
L451455:steps+=2;
{u32 x=LD(u32,4,(32u+r4),4527189u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L451469;
L45145c:steps+=3;
r1=LD(u32,4,(12u+r4),4527196u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4527200u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4527206u,4527201u);r4=p;pc=t;goto out;}
L451466:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L451469:steps+=9;
ST(u32,4,(2200u+r6),4527248u,4527209u);
ST(u32,4,(2196u+r6),r6,4527219u);
r1=LD(u32,4,(40u+r4),4527225u);
ST(u32,4,(0u+X->fs),r1,4527229u);
{u32 x=LD(u32,4,r4,4527236u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4527237u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4527240u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4527241u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f451490(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4527248u:goto L451490;
case 4527315u:goto L4514d3;
case 4527334u:goto L4514e6;
case 4527361u:goto L451501;
case 4527412u:goto L451534;
case 4527440u:goto L451550;
case 4527452u:goto L45155c;
case 4527470u:goto L45156e;
case 4527480u:goto L451578;
case 4527483u:goto L45157b;
case 4527494u:goto L451586;
case 4527528u:goto L4515a8;
case 4527548u:goto L4515bc;
case 4527562u:goto L4515ca;
default:goto out_flags;}
L451490:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4527248u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4527254u);r4=p;}
{u32 x=7882699u,p=r4-4;ST(u32,4,p,x,4527256u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4527261u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4527267u);r4=p;}
{u32 x=r4,y=(168u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4527274u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4527275u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4527276u);r4=p;}
r0=LD(u32,4,(8474856u),4527277u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4527284u);r4=p;}
r0=(184u+r4);
ST(u32,4,(0u+X->fs),r0,4527292u);
r6=r1;
r1=LD(u32,4,(1984u+r6),4527300u);
r0=LD(u32,4,(0u+r1),4527306u);
r2=LD(u32,4,(124u+r0),4527308u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4527311u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4527315u,4527313u);r4=p;pc=t;goto out;}
L4514d3:steps+=6;
r1=LD(u32,4,(1984u+r6),4527315u);
r0=LD(u32,4,(0u+r1),4527321u);
r2=LD(u32,4,(148u+r0),4527323u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4527331u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4527334u,4527332u);r4=p;pc=t;goto out;}
L4514e6:steps+=8;
r2=LD(u32,4,(2088u+r6),4527334u);
r1=LD(u32,4,(800u+r6),4527340u);
r0=LD(u32,4,(0u+r1),4527346u);
r0=LD(u32,4,(52u+r0),4527348u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4527351u);r4=p;}
r2=LD(u32,4,(1984u+r6),4527352u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4527358u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4527361u,4527359u);r4=p;pc=t;goto out;}
L451501:steps+=11;
r1=LD(u32,4,(2376u+r6),4527361u);
ST(u8,1,(84u+r1),((r3>>0)&255u),4527367u);
r2=LD(u32,4,(2376u+r6),4527370u);
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4527376u);r4=p;}
{u32 x=8055780u,p=r4-4;ST(u32,4,p,x,4527378u);r4=p;}
r1=(24u+r4);
ST(u8,1,(86u+r2),1u,4527387u);
ST(u32,4,(48u+r4),15u,4527391u);
ST(u32,4,(44u+r4),r3,4527399u);
ST(u8,1,(28u+r4),((r3>>0)&255u),4527403u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4527412u,4527407u);r4=p;pc=t;goto out;}
L451534:steps+=9;
ST(u32,4,(192u+r4),r3,4527412u);
r1=LD(u32,4,(8547524u),4527419u);
r0=LD(u32,4,(0u+r1),4527425u);
r0=LD(u32,4,(32u+r0),4527427u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4527430u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4527432u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4527437u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4527440u,4527438u);r4=p;pc=t;goto out;}
L451550:steps+=4;
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4527444u);r4=p;}
r1=r0;
{u32 t=7117200u,p=r4-4;ST(u32,4,p,4527452u,4527447u);r4=p;pc=t;goto out;}
L45155c:steps+=3;
ST(u32,4,(192u+r4),4294967295u,4527452u);
{u32 x=LD(u32,4,(40u+r4),4527463u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45157b;
L45156e:steps+=3;
r2=LD(u32,4,(20u+r4),4527470u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4527474u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4527480u,4527475u);r4=p;pc=t;goto out;}
L451578:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45157b:steps+=2;
r7=LD(u32,4,(1984u+r6),4527483u);
{u32 t=4870832u,p=r4-4;ST(u32,4,p,4527494u,4527489u);r4=p;pc=t;goto out;}
L451586:steps+=9;
r1=LD(u32,4,(1984u+r6),4527494u);
r0=LD(u32,4,(136u+r1),4527500u);
r0=LD(u32,4,(32u+r0),4527506u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4527509u);r4=p;}
{u32 x=r1,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=8054740u,p=r4-4;ST(u32,4,p,x,4527516u);r4=p;}
r2=(52u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4527525u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4527528u,4527526u);r4=p;pc=t;goto out;}
L4515a8:steps+=6;
r1=LD(u32,4,(800u+r6),4527528u);
r2=LD(u32,4,(0u+r1),4527534u);
r0=LD(u32,4,(1984u+r6),4527536u);
r2=LD(u32,4,(32u+r2),4527542u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4527545u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4527548u,4527546u);r4=p;pc=t;goto out;}
L4515bc:steps+=5;
r0=LD(u32,4,(0u+r6),4527548u);
r2=LD(u32,4,(252u+r0),4527550u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4527556u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4527562u,4527560u);r4=p;pc=t;goto out;}
L4515ca:steps+=9;
r1=LD(u32,4,(184u+r4),4527562u);
ST(u32,4,(0u+X->fs),r1,4527569u);
{u32 x=LD(u32,4,r4,4527576u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4527577u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4527578u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4527579u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4527582u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4527583u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4515e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4527584u:goto L4515e0;
case 4527627u:goto L45160b;
case 4527647u:goto L45161f;
case 4527667u:goto L451633;
default:goto out_flags;}
L4515e0:steps+=12;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4527584u);r4=p;}
r6=r1;
r0=LD(u32,4,(2376u+r6),4527587u);
ST(u8,1,(84u+r0),1u,4527593u);
r1=LD(u32,4,(2376u+r6),4527597u);
ST(u8,1,(86u+r1),0u,4527603u);
r1=LD(u32,4,(800u+r6),4527607u);
r2=LD(u32,4,(0u+r1),4527613u);
r0=LD(u32,4,(2376u+r6),4527615u);
r2=LD(u32,4,(44u+r2),4527621u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4527624u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4527627u,4527625u);r4=p;pc=t;goto out;}
L45160b:steps+=6;
r1=LD(u32,4,(800u+r6),4527627u);
r0=LD(u32,4,(0u+r1),4527633u);
r2=LD(u32,4,(2088u+r6),4527635u);
r0=LD(u32,4,(44u+r0),4527641u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4527644u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4527647u,4527645u);r4=p;pc=t;goto out;}
L45161f:steps+=6;
r1=LD(u32,4,(800u+r6),4527647u);
r2=LD(u32,4,(0u+r1),4527653u);
r0=LD(u32,4,(2376u+r6),4527655u);
r2=LD(u32,4,(32u+r2),4527661u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4527664u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4527667u,4527665u);r4=p;pc=t;goto out;}
L451633:steps+=2;
{u32 x=LD(u32,4,r4,4527667u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4527668u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f451640(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4527680u:goto L451640;
default:goto out_flags;}
L451640:steps+=5;
r1=LD(u32,4,(8u+r4),4527680u);
r2=LD(u32,4,(4u+r4),4527684u);
ST(u32,4,(2200u+r0),r1,4527688u);
ST(u32,4,(2196u+r0),r2,4527694u);
{pc=LD(u32,4,r4,4527700u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f451660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4527712u:goto L451660;
case 4527728u:goto L451670;
case 4527732u:goto L451674;
case 4527747u:goto L451683;
case 4527763u:goto L451693;
case 4527768u:goto L451698;
case 4527807u:goto L4516bf;
case 4527816u:goto L4516c8;
case 4527821u:goto L4516cd;
case 4527836u:goto L4516dc;
case 4527851u:goto L4516eb;
case 4527864u:goto L4516f8;
case 4527877u:goto L451705;
default:goto out_flags;}
L451660:steps+=6;
r0=LD(u32,4,(0u+r6),4527712u);
r2=LD(u32,4,(360u+r0),4527714u);
{u32 x=r4,y=(40u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4527723u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4527728u,4527726u);r4=p;pc=t;goto out;}
L451670:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451683;
L451674:steps+=5;
{u32 x=10u,p=r4-4;ST(u32,4,p,x,4527732u);r4=p;}
r2=75u;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(12u+r4);
goto L451693;
L451683:steps+=4;
{u32 x=62u,p=r4-4;ST(u32,4,p,x,4527747u);r4=p;}
r2=25u;
r1=105u;
r0=(28u+r4);
L451693:steps+=1;
{u32 t=5049408u,p=r4-4;ST(u32,4,p,4527768u,4527763u);r4=p;pc=t;goto out;}
L451698:steps+=14;
r5=LD(u32,4,(0u+r0),4527768u);
r2=LD(u32,4,(0u+r6),4527770u);
r2=LD(u32,4,(320u+r2),4527772u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(0u+r1),r5,4527783u);
r5=LD(u32,4,(4u+r0),4527785u);
ST(u32,4,(4u+r1),r5,4527788u);
r5=LD(u32,4,(8u+r0),4527791u);
r0=LD(u32,4,(12u+r0),4527794u);
ST(u32,4,(8u+r1),r5,4527797u);
ST(u32,4,(12u+r1),r0,4527800u);
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,4527807u,4527805u);r4=p;pc=t;goto out;}
L4516bf:steps+=3;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(8538884u),4527809u);
if(!zf)goto L4516cd;
L4516c8:steps+=1;
r0=LD(u32,4,(8540736u),4527816u);
L4516cd:steps+=6;
r2=LD(u32,4,(0u+r6),4527821u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4527823u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4527825u);r4=p;}
r0=LD(u32,4,(336u+r2),4527826u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4527836u,4527834u);r4=p;pc=t;goto out;}
L4516dc:steps+=6;
r2=LD(u32,4,(0u+r6),4527836u);
r0=LD(u32,4,(344u+r2),4527838u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4527844u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4527846u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4527851u,4527849u);r4=p;pc=t;goto out;}
L4516eb:steps+=5;
r2=LD(u32,4,(0u+r6),4527851u);
r0=LD(u32,4,(284u+r2),4527853u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4527859u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4527864u,4527862u);r4=p;pc=t;goto out;}
L4516f8:steps+=5;
r2=LD(u32,4,(0u+r6),4527864u);
r0=LD(u32,4,(300u+r2),4527866u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4527872u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4527877u,4527875u);r4=p;pc=t;goto out;}
L451705:steps+=3;
{u32 x=LD(u32,4,r4,4527877u);r4+=4;r5=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4527881u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f451710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4527888u:goto L451710;
case 4527942u:goto L451746;
case 4527948u:goto L45174c;
case 4527985u:goto L451771;
case 4528001u:goto L451781;
case 4528008u:goto L451788;
case 4528018u:goto L451792;
case 4528021u:goto L451795;
default:goto out_flags;}
L451710:steps+=18;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4527888u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4527894u);r4=p;}
{u32 x=7946280u,p=r4-4;ST(u32,4,p,x,4527896u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4527901u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4527907u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4527911u);r4=p;}
r0=LD(u32,4,(8474856u),4527912u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4527919u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4527924u);
r0=LD(u32,4,(1988u+r6),4527930u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45174c;
L451746:steps+=1;
ST(u8,1,(296u+r0),((r3>>0)&255u),4527942u);
L45174c:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4527948u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4527949u);r4=p;}
r1=(16u+r4);
ST(u8,1,(2416u+r6),((r3>>0)&255u),4527958u);
ST(u32,4,(40u+r4),15u,4527964u);
ST(u32,4,(36u+r4),r3,4527972u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4527976u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4527985u,4527980u);r4=p;pc=t;goto out;}
L451771:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4527989u);r4=p;}
r1=r6;
ST(u32,4,(52u+r4),r3,4527992u);
{u32 t=4509888u,p=r4-4;ST(u32,4,p,4528001u,4527996u);r4=p;pc=t;goto out;}
L451781:steps+=2;
{u32 x=LD(u32,4,(32u+r4),4528001u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L451795;
L451788:steps+=3;
r1=LD(u32,4,(12u+r4),4528008u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4528012u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4528018u,4528013u);r4=p;pc=t;goto out;}
L451792:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L451795:steps+=9;
ST(u32,4,(2200u+r6),4528064u,4528021u);
ST(u32,4,(2196u+r6),r6,4528031u);
r1=LD(u32,4,(40u+r4),4528037u);
ST(u32,4,(0u+X->fs),r1,4528041u);
{u32 x=LD(u32,4,r4,4528048u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4528049u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4528052u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4528053u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4517c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4528064u:goto L4517c0;
case 4528112u:goto L4517f0;
case 4528131u:goto L451803;
case 4528146u:goto L451812;
case 4528148u:goto L451814;
case 4528150u:goto L451816;
case 4528178u:goto L451832;
case 4528198u:goto L451846;
case 4528228u:goto L451864;
case 4528238u:goto L45186e;
case 4528242u:goto L451872;
default:goto out_flags;}
L4517c0:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4528064u);r4=p;}
{u32 x=7946235u,p=r4-4;ST(u32,4,p,x,4528066u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4528071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528077u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4528081u);r4=p;}
r0=LD(u32,4,(8474856u),4528082u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528089u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4528094u);
r6=r1;
{u32 x=1364u,p=r4-4;ST(u32,4,p,x,4528102u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4528112u,4528107u);r4=p;pc=t;goto out;}
L4517f0:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,4528115u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,4528121u);
if(zf)goto L451814;
L451803:steps+=5;
r1=LD(u8,1,(2416u+r6),4528131u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4528138u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4528139u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528140u);r4=p;}
{u32 t=4876672u,p=r4-4;ST(u32,4,p,4528146u,4528141u);r4=p;pc=t;goto out;}
L451812:steps+=1;
goto L451816;
L451814:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L451816:steps+=7;
ST(u32,4,(24u+r4),4294967295u,4528150u);
r1=LD(u32,4,(800u+r6),4528158u);
ST(u32,4,(2212u+r6),r0,4528164u);
r2=LD(u32,4,(0u+r1),4528170u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528172u);r4=p;}
r0=LD(u32,4,(12u+r2),4528173u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4528178u,4528176u);r4=p;pc=t;goto out;}
L451832:steps+=6;
r1=LD(u32,4,(800u+r6),4528178u);
r2=LD(u32,4,(0u+r1),4528184u);
r0=LD(u32,4,(2088u+r6),4528186u);
r2=LD(u32,4,(44u+r2),4528192u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528195u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4528198u,4528196u);r4=p;pc=t;goto out;}
L451846:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=4528198u;if(X->exec(X->cpu,4,70171183665020ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4528198u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(884u+r6),4528204u);
r0=LD(u32,4,(0u+r1),4528210u);
r2=LD(u32,4,(84u+r0),4528212u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4528215u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4528217u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4528218u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4528218u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=133u,p=r4-4;ST(u32,4,p,x,4528221u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4528228u,4528226u);r4=p;pc=t;goto out;}
L451864:steps+=3;
r6=LD(u32,4,(2376u+r6),4528228u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451872;
L45186e:steps+=1;
{u32 x=LD(u32,4,(72u+r6),4528238u),y=(1u)&4294967295u,z=(x|y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r6),z,4528238u);}
L451872:steps+=6;
r1=LD(u32,4,(16u+r4),4528242u);
ST(u32,4,(0u+X->fs),r1,4528246u);
{u32 x=LD(u32,4,r4,4528253u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4528254u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4528258u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f451890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4528272u:goto L451890;
case 4528289u:goto L4518a1;
case 4528303u:goto L4518af;
case 4528322u:goto L4518c2;
case 4528344u:goto L4518d8;
case 4528348u:goto L4518dc;
case 4528359u:goto L4518e7;
case 4528394u:goto L45190a;
case 4528410u:goto L45191a;
case 4528414u:goto L45191e;
case 4528431u:goto L45192f;
case 4528440u:goto L451938;
case 4528446u:goto L45193e;
case 4528456u:goto L451948;
case 4528460u:goto L45194c;
case 4528464u:goto L451950;
default:goto out_flags;}
L451890:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4528272u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4528273u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4528274u);r4=p;}
r7=r0;
r0=LD(u32,4,(2212u+r7),4528277u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4518c2;
L4518a1:steps+=5;
r1=LD(u32,4,(800u+r7),4528289u);
r2=LD(u32,4,(0u+r1),4528295u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528297u);r4=p;}
r0=LD(u32,4,(16u+r2),4528298u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4528303u,4528301u);r4=p;pc=t;goto out;}
L4518af:steps+=6;
r2=LD(u32,4,(0u+r7),4528303u);
r0=LD(u32,4,(2212u+r7),4528305u);
r2=LD(u32,4,(136u+r2),4528311u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528317u);r4=p;}
r1=r7;
{u32 t=r2,p=r4-4;ST(u32,4,p,4528322u,4528320u);r4=p;pc=t;goto out;}
L4518c2:steps+=5;
r1=LD(u32,4,(2372u+r7),4528322u);
ST(u32,4,(2212u+r7),r3,4528328u);
r0=LD(u32,4,(0u+r1),4528334u);
r2=LD(u32,4,(368u+r0),4528336u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4528344u,4528342u);r4=p;pc=t;goto out;}
L4518d8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4518e7;
L4518dc:steps+=2;
r6=LD(u32,4,(2372u+r7),4528348u);
{u32 t=4399264u,p=r4-4;ST(u32,4,p,4528359u,4528354u);r4=p;pc=t;goto out;}
L4518e7:steps+=11;
r1=LD(u32,4,(884u+r7),4528359u);
SAVE_REGS;SAVE_FLAGS;*X->eip=4528365u;if(X->exec(X->cpu,4,70171183665020ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4528365u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4528371u);r4=p;}
ST(u8,1,(2332u+r7),((r3>>0)&255u),4528373u);
r0=LD(u32,4,(0u+r1),4528379u);
r2=LD(u32,4,(40u+r1),4528381u);
r0=LD(u32,4,(84u+r0),4528384u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4528387u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=4528388u;if(X->exec(X->cpu,5,67147518705664ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4528388u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4528391u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4528394u,4528392u);r4=p;pc=t;goto out;}
L45190a:steps+=4;
r6=LD(u32,4,(2408u+r7),4528394u);
r1=LD(u32,4,(4u+r6),4528400u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4528403u);r4=p;}
{u32 t=LD(u32,4,(7963784u),4528404u),p=r4-4;ST(u32,4,p,4528410u,4528404u);r4=p;pc=t;goto out;}
L45191a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451950;
L45191e:steps+=7;
r2=LD(u32,4,(44u+r6),4528414u);
r0=LD(u32,4,(4u+r6),4528417u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4528420u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,4528421u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4528423u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528424u);r4=p;}
{u32 t=LD(u32,4,(7963812u),4528425u),p=r4-4;ST(u32,4,p,4528431u,4528425u);r4=p;pc=t;goto out;}
L45192f:steps+=4;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45193e;
L451938:steps+=1;
ST(u8,1,(2333u+r7),((r3>>0)&255u),4528440u);
L45193e:steps+=3;
r7=LD(u32,4,(2376u+r7),4528446u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45194c;
L451948:steps+=1;
{u32 x=LD(u32,4,(72u+r7),4528456u),y=(4294967294u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(72u+r7),z,4528456u);}
L45194c:steps+=4;
{u32 x=LD(u32,4,r4,4528460u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4528461u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4528462u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4528463u);r4+=4;goto out;}
L451950:steps+=2;
ST(u8,1,(16u+r6),((r3>>0)&255u),4528464u);
{if(steps>=X->end){pc=4528446u;goto out_flags;}goto L45193e;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f451960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4528480u:goto L451960;
case 4528567u:goto L4519b7;
case 4528583u:goto L4519c7;
case 4528590u:goto L4519ce;
case 4528600u:goto L4519d8;
case 4528603u:goto L4519db;
case 4528640u:goto L451a00;
case 4528650u:goto L451a0a;
case 4528661u:goto L451a15;
default:goto out_flags;}
L451960:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4528480u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4528486u);r4=p;}
{u32 x=7906808u,p=r4-4;ST(u32,4,p,x,4528488u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4528493u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528499u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4528503u);r4=p;}
r0=LD(u32,4,(8474856u),4528504u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528511u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,4528516u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4528524u);r4=p;}
{u32 x=8037897u,p=r4-4;ST(u32,4,p,x,4528525u);r4=p;}
r1=(16u+r4);
ST(u8,1,(2333u+r6),((r3>>0)&255u),4528534u);
ST(u8,1,(2332u+r6),((r3>>0)&255u),4528540u);
ST(u32,4,(40u+r4),15u,4528546u);
ST(u32,4,(36u+r4),r3,4528554u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4528558u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4528567u,4528562u);r4=p;pc=t;goto out;}
L4519b7:steps+=5;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528571u);r4=p;}
r1=r6;
ST(u32,4,(52u+r4),r3,4528574u);
{u32 t=4509888u,p=r4-4;ST(u32,4,p,4528583u,4528578u);r4=p;pc=t;goto out;}
L4519c7:steps+=2;
{u32 x=LD(u32,4,(32u+r4),4528583u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4519db;
L4519ce:steps+=3;
r1=LD(u32,4,(12u+r4),4528590u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4528594u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4528600u,4528595u);r4=p;pc=t;goto out;}
L4519d8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L4519db:steps+=9;
ST(u32,4,(2200u+r6),4528640u,4528603u);
ST(u32,4,(2196u+r6),r6,4528613u);
r1=LD(u32,4,(40u+r4),4528619u);
ST(u32,4,(0u+X->fs),r1,4528623u);
{u32 x=LD(u32,4,r4,4528630u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4528631u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4528634u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4528635u);r4+=4;goto out;}
L451a00:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4528640u);r4=p;}
r6=r1;
r0=r6;
{u32 t=4528272u,p=r4-4;ST(u32,4,p,4528650u,4528645u);r4=p;pc=t;goto out;}
L451a0a:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4528650u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4528652u);r4=p;}
r1=r6;
{u32 t=4494640u,p=r4-4;ST(u32,4,p,4528661u,4528656u);r4=p;pc=t;goto out;}
L451a15:steps+=2;
{u32 x=LD(u32,4,r4,4528661u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4528662u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f451a20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4528672u:goto L451a20;
case 4528728u:goto L451a58;
case 4528744u:goto L451a68;
case 4528760u:goto L451a78;
case 4528762u:goto L451a7a;
case 4528764u:goto L451a7c;
case 4528782u:goto L451a8e;
case 4528789u:goto L451a95;
case 4528799u:goto L451a9f;
case 4528802u:goto L451aa2;
default:goto out_flags;}
L451a20:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4528672u);r4=p;}
{u32 x=7948531u,p=r4-4;ST(u32,4,p,x,4528674u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4528679u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528685u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4528689u);r4=p;}
r0=LD(u32,4,(8474856u),4528690u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528697u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,4528702u);
r6=r1;
{u32 x=532u,p=r4-4;ST(u32,4,p,x,4528710u);r4=p;}
ST(u32,4,(28u+r4),0u,4528715u);
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4528728u,4528723u);r4=p;pc=t;goto out;}
L451a58:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(12u+r4),r0,4528731u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(24u+r4),1u,4528737u);
if(zf)goto L451a7a;
L451a68:steps+=6;
r2=LD(u32,4,(32u+r4),4528744u);
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4528752u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4528753u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528754u);r4=p;}
{u32 t=4198784u,p=r4-4;ST(u32,4,p,4528760u,4528755u);r4=p;pc=t;goto out;}
L451a78:steps+=1;
goto L451a7c;
L451a7a:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L451a7c:steps+=6;
ST(u8,1,(24u+r4),0u,4528764u);
r2=LD(u32,4,(0u+r6),4528769u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528771u);r4=p;}
r0=LD(u32,4,(296u+r2),4528772u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4528782u,4528780u);r4=p;pc=t;goto out;}
L451a8e:steps+=2;
{u32 x=LD(u32,4,(60u+r4),4528782u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L451aa2;
L451a95:steps+=3;
r1=LD(u32,4,(40u+r4),4528789u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4528793u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4528799u,4528794u);r4=p;pc=t;goto out;}
L451a9f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L451aa2:steps+=6;
r1=LD(u32,4,(16u+r4),4528802u);
ST(u32,4,(0u+X->fs),r1,4528806u);
{u32 x=LD(u32,4,r4,4528813u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4528814u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4528818u);r4+=36;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f451ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4528832u:goto L451ac0;
case 4528845u:goto L451acd;
case 4528865u:goto L451ae1;
case 4528899u:goto L451b03;
default:goto out_flags;}
L451ac0:steps+=5;
r0=LD(u32,4,(0u+r1),4528832u);
r2=LD(u32,4,(292u+r0),4528834u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4528840u);r4=p;}
{u32 x=21u,p=r4-4;ST(u32,4,p,x,4528841u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4528845u,4528843u);r4=p;pc=t;goto out;}
L451acd:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4528845u);r4=p;}
{u32 x=8479392u,p=r4-4;ST(u32,4,p,x,4528847u);r4=p;}
{u32 x=8479332u,p=r4-4;ST(u32,4,p,x,4528852u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4528857u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528859u);r4=p;}
{u32 t=7559055u,p=r4-4;ST(u32,4,p,4528865u,4528860u);r4=p;pc=t;goto out;}
L451ae1:steps+=12;
r1=LD(u32,4,(40u+r4),4528865u);
r2=LD(u32,4,(36u+r4),4528869u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r0;
r0=LD(u32,4,(24u+r4),4528878u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528882u);r4=p;}
r0=LD(u32,4,(16u+r4),4528883u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4528887u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4528888u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4528889u);r4=p;}
r0=LD(u32,4,(24u+r4),4528890u);
{u32 t=4469136u,p=r4-4;ST(u32,4,p,4528899u,4528894u);r4=p;pc=t;goto out;}
L451b03:steps+=2;
{u32 x=LD(u32,4,r4,4528899u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4528900u);r4+=24;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f451b10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4528912u:goto L451b10;
case 4528927u:goto L451b1f;
case 4528940u:goto L451b2c;
case 4528949u:goto L451b35;
case 4528965u:goto L451b45;
case 4528973u:goto L451b4d;
case 4528983u:goto L451b57;
case 4528993u:goto L451b61;
case 4529010u:goto L451b72;
case 4529017u:goto L451b79;
case 4529025u:goto L451b81;
case 4529038u:goto L451b8e;
case 4529048u:goto L451b98;
case 4529061u:goto L451ba5;
case 4529074u:goto L451bb2;
case 4529087u:goto L451bbf;
case 4529100u:goto L451bcc;
case 4529110u:goto L451bd6;
case 4529129u:goto L451be9;
case 4529139u:goto L451bf3;
case 4529143u:goto L451bf7;
case 4529153u:goto L451c01;
case 4529182u:goto L451c1e;
case 4529192u:goto L451c28;
case 4529196u:goto L451c2c;
case 4529206u:goto L451c36;
case 4529215u:goto L451c3f;
case 4529220u:goto L451c44;
case 4529224u:goto L451c48;
case 4529233u:goto L451c51;
default:goto out_flags;}
L451b10:steps+=3;
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(1273u+r6),4528918u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451b2c;
L451b1f:steps+=2;
{u32 x=LD(u8,1,(1274u+r6),4528927u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451c51;
L451b2c:steps+=2;
{u32 x=LD(u32,4,(2372u+r6),4528940u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451b4d;
L451b35:steps+=4;
r1=LD(u32,4,(2372u+r6),4528949u);
r0=LD(u32,4,(0u+r1),4528955u);
r2=LD(u32,4,(368u+r0),4528957u);
{u32 t=r2,p=r4-4;ST(u32,4,p,4528965u,4528963u);r4=p;pc=t;goto out;}
L451b45:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L451c51;
L451b4d:steps+=3;
r0=LD(u32,4,(2404u+r6),4528973u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451b72;
L451b57:steps+=3;
r1=LD(u32,4,(208u+r0),4528983u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451b72;
L451b61:steps+=4;
r0=LD(u32,4,(212u+r0),4528993u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
if(!zf)goto L451c51;
L451b72:steps+=2;
r1=r6;
{u32 t=4519296u,p=r4-4;ST(u32,4,p,4529017u,4529012u);r4=p;pc=t;goto out;}
L451b79:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L451c51;
L451b81:steps+=2;
{u32 x=LD(u32,4,(812u+r6),4529025u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L451c51;
L451b8e:steps+=3;
r0=LD(u32,4,(2000u+r6),4529038u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451ba5;
L451b98:steps+=2;
{u32 x=LD(u8,1,(209u+r0),4529048u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451c51;
L451ba5:steps+=2;
{u32 x=LD(u32,4,(1976u+r6),4529061u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L451c51;
L451bb2:steps+=2;
{u32 x=LD(u8,1,(833u+r6),4529074u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L451c51;
L451bbf:steps+=2;
{u32 x=LD(u8,1,(2332u+r6),4529087u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L451c51;
L451bcc:steps+=3;
r1=LD(u32,4,(8546544u),4529100u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451bf7;
L451bd6:steps+=7;
r2=LD(u32,4,(0u+r1),4529110u);
r2=LD(u32,4,(32u+r2),4529112u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4529115u);r4=p;}
{u32 x=8055804u,p=r4-4;ST(u32,4,p,x,4529117u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529126u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4529129u,4529127u);r4=p;pc=t;goto out;}
L451be9:steps+=3;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529133u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4529139u,4529134u);r4=p;pc=t;goto out;}
L451bf3:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451c51;
L451bf7:steps+=3;
r0=LD(u32,4,(1980u+r6),4529143u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451c2c;
L451c01:steps+=8;
r2=LD(u32,4,(136u+r0),4529153u);
r2=LD(u32,4,(32u+r2),4529159u);
r1=(136u+r0);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4529168u);r4=p;}
{u32 x=8055824u,p=r4-4;ST(u32,4,p,x,4529170u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529179u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4529182u,4529180u);r4=p;pc=t;goto out;}
L451c1e:steps+=3;
r0=(8u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529186u);r4=p;}
{u32 t=7117808u,p=r4-4;ST(u32,4,p,4529192u,4529187u);r4=p;pc=t;goto out;}
L451c28:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L451c51;
L451c2c:steps+=3;
r1=LD(u32,4,(2376u+r6),4529196u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451c48;
L451c36:steps+=2;
{u32 x=LD(u8,1,(231u+r1),4529206u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L451c51;
L451c3f:steps+=1;
{u32 t=4285024u,p=r4-4;ST(u32,4,p,4529220u,4529215u);r4=p;pc=t;goto out;}
L451c44:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L451c51;
L451c48:steps+=3;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=r4,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4529232u);r4+=4;goto out;}
L451c51:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r4,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4529241u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f451c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4529248u:goto L451c60;
case 4529268u:goto L451c74;
case 4529274u:goto L451c7a;
case 4529284u:goto L451c84;
case 4529296u:goto L451c90;
case 4529298u:goto L451c92;
case 4529303u:goto L451c97;
case 4529318u:goto L451ca6;
case 4529330u:goto L451cb2;
case 4529342u:goto L451cbe;
default:goto out_flags;}
L451c60:steps+=6;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4529248u);r4=p;}
r6=r0;
r0=LD(u32,4,(2384u+r6),4529251u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(2332u+r6),1u,4529259u);
if(zf)goto L451c7a;
L451c74:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529268u);r4=p;}
{u32 t=4759376u,p=r4-4;ST(u32,4,p,4529274u,4529269u);r4=p;pc=t;goto out;}
L451c7a:steps+=3;
r0=LD(u32,4,(2432u+r6),4529274u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L451c92;
L451c84:steps+=3;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529284u);r4=p;}
r0=LD(u32,4,(2408u+r6),4529285u);
{u32 t=4979328u,p=r4-4;ST(u32,4,p,4529296u,4529291u);r4=p;pc=t;goto out;}
L451c90:steps+=2;
{u32 x=LD(u32,4,r4,4529296u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4529297u);r4+=4;goto out;}
L451c92:steps+=2;
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L451cb2;
L451c97:steps+=4;
r0=LD(u32,4,(848u+r6),4529303u);
{u32 x=6u,p=r4-4;ST(u32,4,p,x,4529309u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529311u);r4=p;}
{u32 t=LD(u32,4,(7963764u),4529312u),p=r4-4;ST(u32,4,p,4529318u,4529312u);r4=p;pc=t;goto out;}
L451ca6:steps+=3;
r0=LD(u32,4,(2408u+r6),4529318u);
{u32 x=LD(u32,4,r4,4529324u);r4+=4;r6=x;}
{pc=4979488u;goto out_flags;}
L451cb2:steps+=2;
ST(u8,1,(2416u+r6),0u,4529330u);
{u32 t=4527888u,p=r4-4;ST(u32,4,p,4529342u,4529337u);r4=p;pc=t;goto out;}
L451cbe:steps+=2;
{u32 x=LD(u32,4,r4,4529342u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4529343u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f451cc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4529344u:goto L451cc0;
case 4529373u:goto L451cdd;
case 4529382u:goto L451ce6;
case 4529391u:goto L451cef;
case 4529398u:goto L451cf6;
case 4529406u:goto L451cfe;
case 4529427u:goto L451d13;
case 4529438u:goto L451d1e;
case 4529442u:goto L451d22;
case 4529465u:goto L451d39;
case 4529476u:goto L451d44;
case 4529480u:goto L451d48;
case 4529485u:goto L451d4d;
case 4529506u:goto L451d62;
case 4529517u:goto L451d6d;
case 4529521u:goto L451d71;
case 4529544u:goto L451d88;
case 4529555u:goto L451d93;
case 4529559u:goto L451d97;
case 4529564u:goto L451d9c;
case 4529585u:goto L451db1;
case 4529596u:goto L451dbc;
case 4529600u:goto L451dc0;
case 4529621u:goto L451dd5;
case 4529635u:goto L451de3;
case 4529656u:goto L451df8;
case 4529667u:goto L451e03;
case 4529671u:goto L451e07;
case 4529692u:goto L451e1c;
case 4529706u:goto L451e2a;
case 4529708u:goto L451e2c;
case 4529710u:goto L451e2e;
case 4529715u:goto L451e33;
case 4529720u:goto L451e38;
case 4529725u:goto L451e3d;
case 4529730u:goto L451e42;
case 4529735u:goto L451e47;
case 4529739u:goto L451e4b;
case 4529749u:goto L451e55;
case 4529762u:goto L451e62;
default:goto out_flags;}
L451cc0:steps+=12;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4529344u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4529353u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4529354u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4529355u);r4=p;}
r6=r1;
r0=LD(u32,4,(2432u+r6),4529358u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4529366u);r4=p;}
if(zf)goto L451e62;
L451cdd:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451e62;
L451ce6:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451e62;
L451cef:steps+=2;
r0=r6;
{u32 t=4521456u,p=r4-4;ST(u32,4,p,4529398u,4529393u);r4=p;pc=t;goto out;}
L451cf6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L451e62;
L451cfe:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4529406u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4529413u);
{u32 x=8044804u,p=r4-4;ST(u32,4,p,x,4529417u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4529427u,4529422u);r4=p;pc=t;goto out;}
L451d13:steps+=2;
r1=LD(u32,4,(2384u+r6),4529427u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4529438u,4529433u);r4=p;pc=t;goto out;}
L451d1e:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451d48;
L451d22:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4529442u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4529444u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4529451u);
{u32 x=8044804u,p=r4-4;ST(u32,4,p,x,4529455u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4529465u,4529460u);r4=p;pc=t;goto out;}
L451d39:steps+=2;
r1=LD(u32,4,(2384u+r6),4529465u);
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4529476u,4529471u);r4=p;pc=t;goto out;}
L451d44:steps+=2;
r5=r0;
goto L451d4d;
L451d48:steps+=1;
r5=1u;
L451d4d:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4529485u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4529492u);
{u32 x=8044772u,p=r4-4;ST(u32,4,p,x,4529496u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4529506u,4529501u);r4=p;pc=t;goto out;}
L451d62:steps+=2;
r1=LD(u32,4,(2384u+r6),4529506u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4529517u,4529512u);r4=p;pc=t;goto out;}
L451d6d:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451d97;
L451d71:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4529521u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4529523u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(56u+r4),r4,4529530u);
{u32 x=8044772u,p=r4-4;ST(u32,4,p,x,4529534u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4529544u,4529539u);r4=p;pc=t;goto out;}
L451d88:steps+=2;
r1=LD(u32,4,(2384u+r6),4529544u);
{u32 t=4764384u,p=r4-4;ST(u32,4,p,4529555u,4529550u);r4=p;pc=t;goto out;}
L451d93:steps+=2;
r7=r0;
goto L451d9c;
L451d97:steps+=1;
r7=1u;
L451d9c:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4529564u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4529571u);
{u32 x=8043528u,p=r4-4;ST(u32,4,p,x,4529575u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4529585u,4529580u);r4=p;pc=t;goto out;}
L451db1:steps+=2;
r1=LD(u32,4,(2384u+r6),4529585u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4529596u,4529591u);r4=p;pc=t;goto out;}
L451dbc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451de3;
L451dc0:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4529605u);
{u32 x=8043528u,p=r4-4;ST(u32,4,p,x,4529609u);r4=p;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4529621u,4529616u);r4=p;pc=t;goto out;}
L451dd5:steps+=4;
r0=LD(u32,4,(2384u+r6),4529621u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529627u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4529635u,4529630u);r4=p;pc=t;goto out;}
L451de3:steps+=6;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4529635u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(52u+r4),r4,4529642u);
{u32 x=8055840u,p=r4-4;ST(u32,4,p,x,4529646u);r4=p;}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4529656u,4529651u);r4=p;pc=t;goto out;}
L451df8:steps+=2;
r1=LD(u32,4,(2384u+r6),4529656u);
{u32 t=4758160u,p=r4-4;ST(u32,4,p,4529667u,4529662u);r4=p;pc=t;goto out;}
L451e03:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451e2c;
L451e07:steps+=6;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(48u+r4),r4,4529676u);
{u32 x=8055840u,p=r4-4;ST(u32,4,p,x,4529680u);r4=p;}
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=4201152u,p=r4-4;ST(u32,4,p,4529692u,4529687u);r4=p;pc=t;goto out;}
L451e1c:steps+=4;
r1=LD(u32,4,(2384u+r6),4529692u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4529698u);r4=p;}
r1=(r1&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 t=4764240u,p=r4-4;ST(u32,4,p,4529706u,4529701u);r4=p;pc=t;goto out;}
L451e2a:steps+=1;
goto L451e2e;
L451e2c:steps+=1;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
L451e2e:steps+=2;
{u32 x=r7,y=(100u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L451e62;
L451e33:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L451e55;
L451e38:steps+=2;
{u32 x=r7,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L451e55;
L451e3d:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L451e4b;
L451e42:steps+=2;
{u32 x=r7,y=(7u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L451e4b;
L451e47:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L451e55;
L451e4b:steps+=8;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,r4,4529741u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4529742u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4529743u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4529744u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4529747u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4529748u);r4+=4;goto out;}
L451e55:steps+=8;
r0=1u;
{u32 x=LD(u32,4,r4,4529754u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4529755u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4529756u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4529757u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4529760u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4529761u);r4+=4;goto out;}
L451e62:steps+=8;
{u32 x=LD(u32,4,r4,4529762u);r4+=4;r7=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,4529765u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4529766u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4529767u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4529770u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4529771u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f451e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4529776u:goto L451e70;
case 4529804u:goto L451e8c;
case 4529811u:goto L451e93;
case 4529815u:goto L451e97;
case 4529840u:goto L451eb0;
case 4529876u:goto L451ed4;
case 4529888u:goto L451ee0;
default:goto out_flags;}
L451e70:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4529776u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4529782u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4529783u);r4=p;}
r6=r1;
r1=LD(u32,4,(2372u+r6),4529786u);
r0=LD(u32,4,(0u+r1),4529792u);
r2=LD(u32,4,(372u+r0),4529794u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4529800u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,4529804u,4529802u);r4=p;pc=t;goto out;}
L451e8c:steps+=2;
r1=r6;
{u32 t=4529344u,p=r4-4;ST(u32,4,p,4529811u,4529806u);r4=p;pc=t;goto out;}
L451e93:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L451eb0;
L451e97:steps+=8;
r0=LD(u32,4,(2372u+r6),4529815u);
{u32 x=r0,y=(432u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r0),4529904u,4529826u);
ST(u32,4,(0u+r0),r6,4529833u);
{u32 x=LD(u32,4,r4,4529835u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4529838u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4529839u);r4+=4;goto out;}
L451eb0:steps+=10;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r4;
ST(u32,4,(32u+r4),r4,4529845u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=20u,p=r4-4;ST(u32,4,p,x,4529851u);r4=p;}
ST(u32,4,(24u+r1),15u,4529853u);
ST(u32,4,(20u+r1),r0,4529860u);
{u32 x=8055852u,p=r4-4;ST(u32,4,p,x,4529863u);r4=p;}
ST(u8,1,(4u+r1),((r0>>0)&255u),4529868u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4529876u,4529871u);r4=p;pc=t;goto out;}
L451ed4:steps+=3;
r0=LD(u32,4,(2372u+r6),4529876u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529882u);r4=p;}
{u32 t=4468496u,p=r4-4;ST(u32,4,p,4529888u,4529883u);r4=p;pc=t;goto out;}
L451ee0:steps+=4;
{u32 x=LD(u32,4,r4,4529888u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4529891u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4529892u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f451ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4529904u:goto L451ef0;
default:goto out_flags;}
L451ef0:steps+=2;
ST(u8,1,(2333u+r1),1u,4529904u);
{pc=LD(u32,4,r4,4529911u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f451f00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4529920u:goto L451f00;
case 4529960u:goto L451f28;
case 4529970u:goto L451f32;
case 4529978u:goto L451f3a;
case 4529997u:goto L451f4d;
case 4530020u:goto L451f64;
case 4530096u:goto L451fb0;
case 4530098u:goto L451fb2;
case 4530141u:goto L451fdd;
default:goto out_flags;}
L451f00:steps+=16;
r0=LD(u32,4,(24u+r4),4529920u);
r2=LD(u32,4,(20u+r4),4529924u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4529931u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4529932u);r4=p;}
r7=LD(u32,4,(28u+r4),4529933u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529937u);r4=p;}
r0=LD(u32,4,(44u+r4),4529938u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4529942u);r4=p;}
r2=LD(u32,4,(44u+r4),4529943u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529947u);r4=p;}
r0=LD(u32,4,(44u+r4),4529948u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4529952u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4529953u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4529954u);r4=p;}
{u32 t=5495632u,p=r4-4;ST(u32,4,p,4529960u,4529955u);r4=p;pc=t;goto out;}
L451f28:steps+=3;
{u32 x=r7,y=(20025u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(zf)goto L451f3a;
L451f32:steps+=2;
{u32 x=r7,y=(10025u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L451fb2;
L451f3a:steps+=6;
r2=LD(u32,4,(0u+r6),4529978u);
r0=LD(u32,4,(136u+r2),4529980u);
{u32 x=8548016u,p=r4-4;ST(u32,4,p,x,4529986u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4529991u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,4529997u,4529995u);r4=p;pc=t;goto out;}
L451f4d:steps+=6;
{u32 x=42u,p=r4-4;ST(u32,4,p,x,4529997u);r4=p;}
{u32 x=42u,p=r4-4;ST(u32,4,p,x,4529999u);r4=p;}
r2=28u;
r1=42u;
r0=(16u+r4);
{u32 t=5382304u,p=r4-4;ST(u32,4,p,4530020u,4530015u);r4=p;pc=t;goto out;}
L451f64:steps+=22;
r1=LD(u32,4,(0u+r0),4530020u);
ST(u32,4,(284u+r6),r1,4530022u);
r2=LD(u32,4,(4u+r0),4530028u);
ST(u32,4,(288u+r6),r2,4530031u);
r1=LD(u32,4,(8u+r0),4530037u);
ST(u32,4,(292u+r6),r1,4530040u);
r2=LD(u32,4,(12u+r0),4530046u);
r1=LD(u32,4,(60u+r6),4530049u);
r0=LD(u32,4,(0u+r6),4530052u);
r0=LD(u32,4,(160u+r0),4530054u);
{u32 x=r1,y=(50u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4530063u);r4=p;}
r1=LD(u32,4,(52u+r6),4530064u);
ST(u32,4,(296u+r6),r2,4530067u);
r2=LD(u32,4,(56u+r6),4530073u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4530076u);r4=p;}
r2=LD(u32,4,(48u+r6),4530077u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4530080u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4530081u);r4=p;}
r1=r6;
ST(u32,4,(300u+r6),25u,4530084u);
{u32 t=r0,p=r4-4;ST(u32,4,p,4530096u,4530094u);r4=p;pc=t;goto out;}
L451fb0:steps+=1;
r0=r6;
L451fb2:steps+=4;
{u32 x=LD(u32,4,r4,4530098u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4530099u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4530103u);r4+=28;goto out;}
L451fdd:steps+=1;
{pc=LD(u32,4,r4,4530141u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f451fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4530144u:goto L451fe0;
default:goto out_flags;}
L451fe0:steps+=5;
r2=LD(u32,4,(4u+r1),4530144u);
r2=LD(u32,4,(0u+r2),4530147u);
ST(u32,4,(4u+r0),r2,4530149u);
ST(u32,4,(0u+r0),r1,4530152u);
{pc=LD(u32,4,r4,4530154u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f451ff0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4530160u:goto L451ff0;
default:goto out_flags;}
L451ff0:steps+=4;
r2=LD(u32,4,(4u+r1),4530160u);
ST(u32,4,(4u+r0),r2,4530163u);
ST(u32,4,(0u+r0),r1,4530166u);
{pc=LD(u32,4,r4,4530168u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f452030(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4530224u:goto L452030;
case 4530240u:goto L452040;
case 4530248u:goto L452048;
case 4530261u:goto L452055;
case 4530270u:goto L45205e;
case 4530273u:goto L452061;
case 4530314u:goto L45208a;
case 4530355u:goto L4520b3;
case 4530360u:goto L4520b8;
default:goto out_flags;}
L452030:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4530226u);
ST(u32,4,(8u+r0),r1,4530229u);
ST(u32,4,(12u+r0),r1,4530232u);
{pc=LD(u32,4,r4,4530235u);r4+=4;goto out;}
L452040:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4530240u);r4=p;}
r0=LD(u32,4,(4u+r6),4530241u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L452061;
L452048:steps+=5;
r1=LD(u32,4,(0u+r4),4530248u);
r2=LD(u32,4,(8u+r6),4530251u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4530254u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4530255u);r4=p;}
{u32 t=4564176u,p=r4-4;ST(u32,4,p,4530261u,4530256u);r4=p;pc=t;goto out;}
L452055:steps+=3;
r0=LD(u32,4,(4u+r6),4530261u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4530264u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4530270u,4530265u);r4=p;pc=t;goto out;}
L45205e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L452061:steps+=5;
ST(u32,4,(4u+r6),0u,4530273u);
ST(u32,4,(8u+r6),0u,4530280u);
ST(u32,4,(12u+r6),0u,4530287u);
{u32 x=LD(u32,4,r4,4530294u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4530295u);r4+=4;goto out;}
L45208a:steps+=4;
r0=LD(u32,4,(8u+r0),4530314u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4530322u);r4+=4;goto out;}
L4520b3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4530360u,4530355u);r4=p;pc=t;goto out;}
L4520b8:steps+=4;
r0=r7;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4530365u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4530368u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4520d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4530384u:goto L4520d0;
case 4530395u:goto L4520db;
case 4530399u:goto L4520df;
case 4530407u:goto L4520e7;
case 4530411u:goto L4520eb;
case 4530423u:goto L4520f7;
case 4530454u:goto L452116;
case 4530468u:goto L452124;
case 4530475u:goto L45212b;
case 4530480u:goto L452130;
case 4530495u:goto L45213f;
default:goto out_flags;}
L4520d0:steps+=5;
r1=LD(u32,4,(4u+r6),4530384u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4530392u);r4=p;}
if(!zf)goto L4520df;
L4520db:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4520e7;
L4520df:steps+=3;
r2=LD(u32,4,(8u+r6),4530399u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(6u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L4520e7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L452124;
L4520eb:steps+=5;
r0=LD(u32,4,(12u+r6),4530411u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L452124;
L4520f7:steps+=10;
r7=LD(u32,4,(8u+r6),4530423u);
ST(u8,1,(8u+r4),0u,4530426u);
r0=LD(u32,4,(8u+r4),4530431u);
r1=LD(u32,4,(8u+r4),4530435u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4530439u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4530440u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4530441u);r4=p;}
r1=r3;
r2=1u;
{u32 t=4563616u,p=r4-4;ST(u32,4,p,4530454u,4530449u);r4=p;pc=t;goto out;}
L452116:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4530460u);
{u32 x=LD(u32,4,r4,4530463u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4530467u);r4+=4;goto out;}
L452124:steps+=3;
r7=LD(u32,4,(8u+r6),4530468u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L452130;
L45212b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4530480u,4530475u);r4=p;pc=t;goto out;}
L452130:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4530480u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4530481u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4530482u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4530487u);r4=p;}
r0=r6;
{u32 t=4534096u,p=r4-4;ST(u32,4,p,4530495u,4530490u);r4=p;pc=t;goto out;}
L45213f:steps+=3;
{u32 x=LD(u32,4,r4,4530495u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4530499u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f452150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4530512u:goto L452150;
case 4530525u:goto L45215d;
case 4530530u:goto L452162;
case 4530538u:goto L45216a;
case 4530543u:goto L45216f;
case 4530558u:goto L45217e;
case 4530595u:goto L4521a3;
case 4530600u:goto L4521a8;
default:goto out_flags;}
L452150:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4530515u);r4=p;}
r3=LD(u32,4,(8u+r6),4530516u);
{u32 x=LD(u32,4,(4u+r6),4530519u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4530522u);r4=p;}
if((cf|zf))goto L452162;
L45215d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4530530u,4530525u);r4=p;pc=t;goto out;}
L452162:steps+=3;
r7=LD(u32,4,(4u+r6),4530530u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4530533u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45216f;
L45216a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4530543u,4530538u);r4=p;pc=t;goto out;}
L45216f:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4530543u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4530544u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4530545u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4530546u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4530551u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4530552u);r4=p;}
{u32 t=4534240u,p=r4-4;ST(u32,4,p,4530558u,4530553u);r4=p;pc=t;goto out;}
L45217e:steps+=4;
{u32 x=LD(u32,4,r4,4530558u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4530559u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4530563u);r4+=4;goto out;}
L4521a3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4530600u,4530595u);r4=p;pc=t;goto out;}
L4521a8:steps+=3;
r0=LD(u32,4,(4u+r6),4530600u);
r0=(0u+r0+(r7<<2));
{pc=LD(u32,4,r4,4530606u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4521b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4530608u:goto L4521b0;
case 4530627u:goto L4521c3;
case 4530635u:goto L4521cb;
case 4530640u:goto L4521d0;
case 4530648u:goto L4521d8;
case 4530652u:goto L4521dc;
case 4530657u:goto L4521e1;
case 4530665u:goto L4521e9;
case 4530683u:goto L4521fb;
case 4530698u:goto L45220a;
case 4530711u:goto L452217;
case 4530714u:goto L45221a;
default:goto out_flags;}
L4521b0:steps+=9;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4530611u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4530612u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4530613u);r4=p;}
r6=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4530616u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4530621u);r4=p;}
{u32 t=4534608u,p=r4-4;ST(u32,4,p,4530627u,4530622u);r4=p;pc=t;goto out;}
L4521c3:steps+=3;
r5=LD(u32,4,(8u+r6),4530627u);
{u32 x=LD(u32,4,(4u+r6),4530630u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4521d0;
L4521cb:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4530640u,4530635u);r4=p;pc=t;goto out;}
L4521d0:steps+=3;
r0=LD(u32,4,(16u+r4),4530640u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4521dc;
L4521d8:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4521e1;
L4521dc:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4530657u,4530652u);r4=p;pc=t;goto out;}
L4521e1:steps+=3;
r7=LD(u32,4,(20u+r4),4530657u);
{u32 x=r7,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4521fb;
L4521e9:steps+=9;
r2=LD(u32,4,(16u+r4),4530665u);
ST(u32,4,(0u+r3),r2,4530669u);
r0=r3;
ST(u32,4,(4u+r3),r7,4530673u);
{u32 x=LD(u32,4,r4,4530676u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4530677u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4530678u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4530682u);r4+=4;goto out;}
L4521fb:steps+=6;
r0=LD(u32,4,(8u+r6),4530683u);
r1=(4u+r7);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L45221a;
L45220a:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4530702u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4530703u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4530704u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4530705u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4530711u,4530706u);r4=p;pc=t;goto out;}
L452217:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45221a:steps+=10;
r0=LD(u32,4,(16u+r4),4530714u);
{u32 x=LD(u32,4,(8u+r6),4530718u),y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,4530718u);}
ST(u32,4,(4u+r3),r7,4530722u);
{u32 x=LD(u32,4,r4,4530725u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4530726u);r4+=4;r6=x;}
ST(u32,4,(0u+r3),r0,4530727u);
r0=r3;
{u32 x=LD(u32,4,r4,4530731u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4530735u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f452230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4530736u:goto L452230;
case 4530768u:goto L452250;
default:goto out_flags;}
L452230:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4530738u);
ST(u32,4,(8u+r0),r1,4530741u);
ST(u32,4,(12u+r0),r1,4530744u);
{pc=LD(u32,4,r4,4530747u);r4+=4;goto out;}
L452250:steps+=4;
ST(u32,4,(4u+r6),0u,4530768u);
ST(u32,4,(8u+r6),0u,4530775u);
ST(u32,4,(12u+r6),0u,4530782u);
{pc=LD(u32,4,r4,4530789u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f452270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4530800u:goto L452270;
case 4530815u:goto L45227f;
case 4530820u:goto L452284;
default:goto out_flags;}
L452270:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4530800u);r4=p;}
r3=LD(u32,4,(4u+r7),4530801u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4530804u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4530807u);
if((cf|zf))goto L452284;
L45227f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4530820u,4530815u);r4=p;pc=t;goto out;}
L452284:steps+=5;
ST(u32,4,(4u+r6),r3,4530820u);
ST(u32,4,(0u+r6),r7,4530823u);
r0=r6;
{u32 x=LD(u32,4,r4,4530827u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4530828u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f452290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4530832u:goto L452290;
case 4530847u:goto L45229f;
case 4530852u:goto L4522a4;
case 4530874u:goto L4522ba;
default:goto out_flags;}
L452290:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4530832u);r4=p;}
r3=LD(u32,4,(8u+r7),4530833u);
{u32 x=LD(u32,4,(4u+r7),4530836u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4530839u);
if((cf|zf))goto L4522a4;
L45229f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4530852u,4530847u);r4=p;pc=t;goto out;}
L4522a4:steps+=5;
ST(u32,4,(4u+r6),r3,4530852u);
ST(u32,4,(0u+r6),r7,4530855u);
r0=r6;
{u32 x=LD(u32,4,r4,4530859u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4530860u);r4+=4;goto out;}
L4522ba:steps+=4;
r0=LD(u32,4,(8u+r0),4530874u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4530882u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4522d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4530896u:goto L4522d0;
case 4530907u:goto L4522db;
case 4530911u:goto L4522df;
case 4530919u:goto L4522e7;
case 4530923u:goto L4522eb;
case 4530935u:goto L4522f7;
case 4530953u:goto L452309;
case 4530960u:goto L452310;
case 4530965u:goto L452315;
case 4530980u:goto L452324;
default:goto out_flags;}
L4522d0:steps+=5;
r1=LD(u32,4,(4u+r6),4530896u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4530904u);r4=p;}
if(!zf)goto L4522df;
L4522db:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4522e7;
L4522df:steps+=3;
r2=LD(u32,4,(8u+r6),4530911u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L4522e7:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L452309;
L4522eb:steps+=5;
r0=LD(u32,4,(12u+r6),4530923u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L452309;
L4522f7:steps+=8;
r0=LD(u32,4,(8u+r6),4530935u);
r1=LD(u32,4,(0u+r3),4530938u);
ST(u32,4,(0u+r0),r1,4530940u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4530945u);
{u32 x=LD(u32,4,r4,4530948u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4530952u);r4+=4;goto out;}
L452309:steps+=3;
r7=LD(u32,4,(8u+r6),4530953u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L452315;
L452310:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4530965u,4530960u);r4=p;pc=t;goto out;}
L452315:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4530965u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4530966u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4530967u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4530972u);r4=p;}
r0=r6;
{u32 t=4534784u,p=r4-4;ST(u32,4,p,4530980u,4530975u);r4=p;pc=t;goto out;}
L452324:steps+=3;
{u32 x=LD(u32,4,r4,4530980u);r4+=4;r7=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4530984u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f452330(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4530992u:goto L452330;
case 4531008u:goto L452340;
case 4531013u:goto L452345;
case 4531021u:goto L45234d;
case 4531026u:goto L452352;
case 4531040u:goto L452360;
default:goto out_flags;}
L452330:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4530995u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4530996u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4530999u);r4=p;}
r7=LD(u32,4,(8u+r3),4531000u);
{u32 x=LD(u32,4,(4u+r3),4531003u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L452345;
L452340:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4531013u,4531008u);r4=p;pc=t;goto out;}
L452345:steps+=3;
r6=LD(u32,4,(4u+r3),4531013u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),4531016u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L452352;
L45234d:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4531026u,4531021u);r4=p;pc=t;goto out;}
L452352:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4531026u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4531027u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4531028u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4531029u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4531034u);r4=p;}
{u32 t=4534992u,p=r4-4;ST(u32,4,p,4531040u,4531035u);r4=p;pc=t;goto out;}
L452360:steps+=5;
{u32 x=LD(u32,4,r4,4531040u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4531041u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4531042u);r4+=4;r3=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4531046u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4523a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4531104u:goto L4523a0;
default:goto out_flags;}
L4523a0:steps+=1;
{pc=4536256u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4523b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4531120u:goto L4523b0;
default:goto out_flags;}
L4523b0:steps+=5;
r2=LD(u32,4,(4u+r1),4531120u);
r2=LD(u32,4,(0u+r2),4531123u);
ST(u32,4,(4u+r0),r2,4531125u);
ST(u32,4,(0u+r0),r1,4531128u);
{pc=LD(u32,4,r4,4531130u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4523c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4531136u:goto L4523c0;
default:goto out_flags;}
L4523c0:steps+=4;
r2=LD(u32,4,(4u+r1),4531136u);
ST(u32,4,(4u+r0),r2,4531139u);
ST(u32,4,(0u+r0),r1,4531142u);
{pc=LD(u32,4,r4,4531144u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4523d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4531152u:goto L4523d0;
case 4531184u:goto L4523f0;
case 4531186u:goto L4523f2;
case 4531202u:goto L452402;
case 4531206u:goto L452406;
case 4531209u:goto L452409;
case 4531215u:goto L45240f;
case 4531229u:goto L45241d;
case 4531236u:goto L452424;
case 4531253u:goto L452435;
case 4531279u:goto L45244f;
case 4531288u:goto L452458;
case 4531296u:goto L452460;
case 4531303u:goto L452467;
case 4531323u:goto L45247b;
case 4531349u:goto L452495;
default:goto out_flags;}
L4523d0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4531155u);r4=p;}
r5=LD(u32,4,(24u+r4),4531156u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4531160u);r4=p;}
r6=LD(u32,4,(32u+r4),4531161u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4531165u);r4=p;}
r7=LD(u32,4,(4u+r3),4531166u);
r0=LD(u32,4,(4u+r7),4531169u);
{u32 x=LD(u8,1,(17u+r0),4531172u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(32u+r4),((r1>>0)&255u),4531178u);
if(!zf)goto L45240f;
L4523f0:steps+=1;
r2=LD(u32,4,(0u+r6),4531184u);
L4523f2:steps+=6;
{u32 x=r2,y=(LD(u32,4,(12u+r0),4531186u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r0;
r1=(r1&4294967040u)|((((u32)(cf))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(32u+r4),((r1>>0)&255u),4531196u);
if(zf)goto L452406;
L452402:steps+=2;
r0=LD(u32,4,(0u+r0),4531202u);
goto L452409;
L452406:steps+=1;
r0=LD(u32,4,(8u+r0),4531206u);
L452409:steps+=2;
{u32 x=LD(u8,1,(17u+r0),4531209u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4531186u;goto out_flags;}goto L4523f2;}
L45240f:steps+=5;
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=r7;
ST(u32,4,(20u+r4),r0,4531219u);
ST(u32,4,(16u+r4),r3,4531223u);
if(zf)goto L452460;
L45241d:steps+=3;
r0=LD(u32,4,(4u+r3),4531229u);
{u32 x=r7,y=(LD(u32,4,(0u+r0),4531232u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45244f;
L452424:steps+=7;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4531236u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,4531237u);r4=p;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4531243u);r4=p;}
r1=r7;
r7=r3;
{u32 t=4535536u,p=r4-4;ST(u32,4,p,4531253u,4531248u);r4=p;pc=t;goto out;}
L452435:steps+=11;
r2=LD(u32,4,(0u+r0),4531253u);
r0=LD(u32,4,(4u+r0),4531255u);
ST(u32,4,(4u+r5),r0,4531258u);
ST(u32,4,(0u+r5),r2,4531261u);
ST(u8,1,(8u+r5),1u,4531264u);
r0=r5;
{u32 x=LD(u32,4,r4,4531270u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4531271u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4531272u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4531276u);r4+=12;goto out;}
L45244f:steps+=2;
r6=(16u+r4);
{u32 t=4545488u,p=r4-4;ST(u32,4,p,4531288u,4531283u);r4=p;pc=t;goto out;}
L452458:steps+=2;
r0=LD(u32,4,(20u+r4),4531288u);
r6=LD(u32,4,(36u+r4),4531292u);
L452460:steps+=3;
r1=LD(u32,4,(12u+r0),4531296u);
{u32 x=r1,y=(LD(u32,4,(0u+r6),4531299u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L452495;
L452467:steps+=8;
r2=LD(u32,4,(32u+r4),4531303u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4531307u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4531308u);r4=p;}
r0=(24u+r4);
r1=r7;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4531315u);r4=p;}
r7=r3;
{u32 t=4535536u,p=r4-4;ST(u32,4,p,4531323u,4531318u);r4=p;pc=t;goto out;}
L45247b:steps+=11;
r1=LD(u32,4,(0u+r0),4531323u);
r2=LD(u32,4,(4u+r0),4531325u);
ST(u32,4,(0u+r5),r1,4531328u);
ST(u32,4,(4u+r5),r2,4531331u);
ST(u8,1,(8u+r5),1u,4531334u);
r0=r5;
{u32 x=LD(u32,4,r4,4531340u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4531341u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4531342u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4531346u);r4+=12;goto out;}
L452495:steps+=10;
r1=LD(u32,4,(16u+r4),4531349u);
{u32 x=LD(u32,4,r4,4531353u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r0,4531354u);
{u32 x=LD(u32,4,r4,4531357u);r4+=4;r6=x;}
ST(u32,4,(0u+r5),r1,4531358u);
ST(u8,1,(8u+r5),0u,4531361u);
r0=r5;
{u32 x=LD(u32,4,r4,4531367u);r4+=4;r5=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4531371u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4524b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4531376u:goto L4524b0;
case 4531429u:goto L4524e5;
case 4531464u:goto L452508;
case 4531482u:goto L45251a;
case 4531505u:goto L452531;
case 4531520u:goto L452540;
case 4531528u:goto L452548;
case 4531533u:goto L45254d;
case 4531542u:goto L452556;
case 4531546u:goto L45255a;
case 4531557u:goto L452565;
case 4531566u:goto L45256e;
case 4531569u:goto L452571;
case 4531577u:goto L452579;
case 4531582u:goto L45257e;
case 4531586u:goto L452582;
case 4531590u:goto L452586;
case 4531593u:goto L452589;
case 4531604u:goto L452594;
case 4531610u:goto L45259a;
case 4531614u:goto L45259e;
case 4531621u:goto L4525a5;
case 4531623u:goto L4525a7;
case 4531635u:goto L4525b3;
case 4531641u:goto L4525b9;
case 4531648u:goto L4525c0;
case 4531655u:goto L4525c7;
case 4531660u:goto L4525cc;
case 4531672u:goto L4525d8;
case 4531676u:goto L4525dc;
case 4531685u:goto L4525e5;
case 4531688u:goto L4525e8;
case 4531702u:goto L4525f6;
case 4531710u:goto L4525fe;
case 4531715u:goto L452603;
case 4531722u:goto L45260a;
case 4531726u:goto L45260e;
case 4531729u:goto L452611;
case 4531747u:goto L452623;
case 4531762u:goto L452632;
case 4531774u:goto L45263e;
case 4531776u:goto L452640;
case 4531785u:goto L452649;
case 4531791u:goto L45264f;
case 4531800u:goto L452658;
case 4531815u:goto L452667;
case 4531818u:goto L45266a;
case 4531824u:goto L452670;
case 4531831u:goto L452677;
case 4531839u:goto L45267f;
case 4531847u:goto L452687;
case 4531862u:goto L452696;
case 4531865u:goto L452699;
case 4531888u:goto L4526b0;
case 4531890u:goto L4526b2;
case 4531896u:goto L4526b8;
case 4531911u:goto L4526c7;
case 4531913u:goto L4526c9;
case 4531919u:goto L4526cf;
case 4531927u:goto L4526d7;
case 4531934u:goto L4526de;
case 4531938u:goto L4526e2;
case 4531955u:goto L4526f3;
case 4531957u:goto L4526f5;
case 4531964u:goto L4526fc;
case 4531980u:goto L45270c;
case 4531982u:goto L45270e;
case 4532004u:goto L452724;
case 4532007u:goto L452727;
case 4532017u:goto L452731;
case 4532027u:goto L45273b;
case 4532033u:goto L452741;
default:goto out_flags;}
L4524b0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4531376u);r4=p;}
{u32 x=7836712u,p=r4-4;ST(u32,4,p,x,4531378u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4531383u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4531389u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4531393u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4531394u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4531395u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4531396u);r4=p;}
r0=LD(u32,4,(8474856u),4531397u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4531404u);r4=p;}
r0=(88u+r4);
ST(u32,4,(0u+X->fs),r0,4531409u);
r5=LD(u32,4,(104u+r4),4531415u);
r0=LD(u32,4,(116u+r4),4531419u);
{u32 x=LD(u8,1,(17u+r0),4531423u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L452531;
L4524e5:steps+=8;
{u32 x=27u,p=r4-4;ST(u32,4,p,x,4531429u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039036u,p=r4-4;ST(u32,4,p,x,4531433u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4531442u);
ST(u32,4,(48u+r4),r6,4531450u);
ST(u8,1,(32u+r4),0u,4531454u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4531464u,4531459u);r4=p;pc=t;goto out;}
L452508:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4531468u);r4=p;}
r1=(52u+r4);
ST(u32,4,(100u+r4),r6,4531473u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4531482u,4531477u);r4=p;pc=t;goto out;}
L45251a:steps+=5;
{u32 x=8299288u,p=r4-4;ST(u32,4,p,x,4531482u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4531491u);r4=p;}
ST(u32,4,(56u+r4),7964384u,4531492u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4531505u,4531500u);r4=p;pc=t;goto out;}
L452531:steps+=4;
r3=r0;
r6=(112u+r4);
ST(u32,4,(104u+r4),r3,4531511u);
{u32 t=4543312u,p=r4-4;ST(u32,4,p,4531520u,4531515u);r4=p;pc=t;goto out;}
L452540:steps+=3;
r0=LD(u32,4,(0u+r3),4531520u);
{u32 x=LD(u8,1,(17u+r0),4531522u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45254d;
L452548:steps+=2;
r7=LD(u32,4,(8u+r3),4531528u);
goto L452565;
L45254d:steps+=3;
r2=LD(u32,4,(8u+r3),4531533u);
{u32 x=LD(u8,1,(17u+r2),4531536u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45255a;
L452556:steps+=2;
r7=r0;
goto L452565;
L45255a:steps+=4;
r1=LD(u32,4,(116u+r4),4531546u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(8u+r1),4531552u);
if(!zf)goto L4525cc;
L452565:steps+=3;
{u32 x=LD(u8,1,(17u+r7),4531557u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r3),4531561u);
if(!zf)goto L452571;
L45256e:steps+=1;
ST(u32,4,(4u+r7),r6,4531566u);
L452571:steps+=3;
r0=LD(u32,4,(4u+r5),4531569u);
{u32 x=LD(u32,4,(4u+r0),4531572u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45257e;
L452579:steps+=2;
ST(u32,4,(4u+r0),r7,4531577u);
goto L452589;
L45257e:steps+=2;
{u32 x=LD(u32,4,(0u+r6),4531582u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L452586;
L452582:steps+=2;
ST(u32,4,(0u+r6),r7,4531586u);
goto L452589;
L452586:steps+=1;
ST(u32,4,(8u+r6),r7,4531590u);
L452589:steps+=4;
r3=LD(u32,4,(4u+r5),4531593u);
r0=LD(u32,4,(0u+r3),4531596u);
{u32 x=r0,y=(LD(u32,4,(104u+r4),4531598u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4525a7;
L452594:steps+=2;
{u32 x=LD(u8,1,(17u+r7),4531604u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45259e;
L45259a:steps+=2;
r0=r6;
goto L4525a5;
L45259e:steps+=2;
r0=r7;
{u32 t=4536112u,p=r4-4;ST(u32,4,p,4531621u,4531616u);r4=p;pc=t;goto out;}
L4525a5:steps+=1;
ST(u32,4,(0u+r3),r0,4531621u);
L4525a7:steps+=4;
r3=LD(u32,4,(4u+r5),4531623u);
r1=LD(u32,4,(104u+r4),4531626u);
{u32 x=LD(u32,4,(8u+r3),4531630u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L452623;
L4525b3:steps+=2;
{u32 x=LD(u8,1,(17u+r7),4531635u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4525c0;
L4525b9:steps+=3;
r0=r6;
ST(u32,4,(8u+r3),r0,4531643u);
goto L452623;
L4525c0:steps+=2;
r0=r7;
{u32 t=4536080u,p=r4-4;ST(u32,4,p,4531655u,4531650u);r4=p;pc=t;goto out;}
L4525c7:steps+=2;
ST(u32,4,(8u+r3),r0,4531655u);
goto L452623;
L4525cc:steps+=5;
ST(u32,4,(4u+r0),r1,4531660u);
r2=LD(u32,4,(0u+r3),4531663u);
ST(u32,4,(0u+r1),r2,4531665u);
{u32 x=r1,y=(LD(u32,4,(8u+r3),4531667u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4525dc;
L4525d8:steps+=2;
r6=r1;
goto L4525f6;
L4525dc:steps+=3;
{u32 x=LD(u8,1,(17u+r7),4531676u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r1),4531680u);
if(!zf)goto L4525e8;
L4525e5:steps+=1;
ST(u32,4,(4u+r7),r6,4531685u);
L4525e8:steps+=5;
ST(u32,4,(0u+r6),r7,4531688u);
r0=LD(u32,4,(8u+r3),4531690u);
ST(u32,4,(8u+r1),r0,4531693u);
r2=LD(u32,4,(8u+r3),4531696u);
ST(u32,4,(4u+r2),r1,4531699u);
L4525f6:steps+=3;
r0=LD(u32,4,(4u+r5),4531702u);
{u32 x=LD(u32,4,(4u+r0),4531705u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L452603;
L4525fe:steps+=2;
ST(u32,4,(4u+r0),r1,4531710u);
goto L452611;
L452603:steps+=3;
r0=LD(u32,4,(4u+r3),4531715u);
{u32 x=LD(u32,4,(0u+r0),4531718u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45260e;
L45260a:steps+=2;
ST(u32,4,(0u+r0),r1,4531722u);
goto L452611;
L45260e:steps+=1;
ST(u32,4,(8u+r0),r1,4531726u);
L452611:steps+=6;
r0=LD(u32,4,(4u+r3),4531729u);
ST(u32,4,(4u+r1),r0,4531732u);
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r3),4531735u)))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(16u+r1),4531738u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),4531741u);
ST(u8,1,(16u+r3),((r0>>0)&255u),4531744u);
L452623:steps+=4;
r0=LD(u32,4,(104u+r4),4531747u);
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u8,1,(16u+r0),4531753u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L452727;
L452632:steps+=3;
r1=LD(u32,4,(4u+r5),4531762u);
{u32 x=r7,y=(LD(u32,4,(4u+r1),4531765u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L452724;
L45263e:steps+=1;
r7=r7;
L452640:steps+=2;
{u32 x=LD(u8,1,(16u+r7),4531776u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L452724;
L452649:steps+=3;
r1=LD(u32,4,(0u+r6),4531785u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4526b2;
L45264f:steps+=3;
r1=LD(u32,4,(8u+r6),4531791u);
{u32 x=LD(u8,1,(16u+r1),4531794u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45266a;
L452658:steps+=5;
ST(u8,1,(16u+r1),((r3>>0)&255u),4531800u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4531803u);r4=p;}
r1=r6;
ST(u8,1,(16u+r6),0u,4531806u);
{u32 t=4536000u,p=r4-4;ST(u32,4,p,4531815u,4531810u);r4=p;pc=t;goto out;}
L452667:steps+=1;
r1=LD(u32,4,(8u+r6),4531815u);
L45266a:steps+=2;
{u32 x=LD(u8,1,(17u+r1),4531818u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4526e2;
L452670:steps+=3;
r2=LD(u32,4,(0u+r1),4531824u);
{u32 x=LD(u8,1,(16u+r2),4531826u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45267f;
L452677:steps+=3;
r0=LD(u32,4,(8u+r1),4531831u);
{u32 x=LD(u8,1,(16u+r0),4531834u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4526de;
L45267f:steps+=3;
r2=LD(u32,4,(8u+r1),4531839u);
{u32 x=LD(u8,1,(16u+r2),4531842u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L452699;
L452687:steps+=5;
r0=LD(u32,4,(0u+r1),4531847u);
ST(u8,1,(16u+r0),((r3>>0)&255u),4531849u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4531852u);r4=p;}
ST(u8,1,(16u+r1),0u,4531853u);
{u32 t=4536176u,p=r4-4;ST(u32,4,p,4531862u,4531857u);r4=p;pc=t;goto out;}
L452696:steps+=1;
r1=LD(u32,4,(8u+r6),4531862u);
L452699:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),4531865u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),4531868u);
ST(u8,1,(16u+r6),((r3>>0)&255u),4531871u);
r0=LD(u32,4,(8u+r1),4531874u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4531877u);r4=p;}
r1=r6;
ST(u8,1,(16u+r0),((r3>>0)&255u),4531880u);
{u32 t=4536000u,p=r4-4;ST(u32,4,p,4531888u,4531883u);r4=p;pc=t;goto out;}
L4526b0:steps+=1;
goto L452724;
L4526b2:steps+=2;
{u32 x=LD(u8,1,(16u+r1),4531890u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4526c9;
L4526b8:steps+=5;
ST(u8,1,(16u+r1),((r3>>0)&255u),4531896u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4531899u);r4=p;}
r1=r6;
ST(u8,1,(16u+r6),0u,4531902u);
{u32 t=4536176u,p=r4-4;ST(u32,4,p,4531911u,4531906u);r4=p;pc=t;goto out;}
L4526c7:steps+=1;
r1=LD(u32,4,(0u+r6),4531911u);
L4526c9:steps+=2;
{u32 x=LD(u8,1,(17u+r1),4531913u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4526e2;
L4526cf:steps+=3;
r2=LD(u32,4,(8u+r1),4531919u);
{u32 x=LD(u8,1,(16u+r2),4531922u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4526f5;
L4526d7:steps+=3;
r0=LD(u32,4,(0u+r1),4531927u);
{u32 x=LD(u8,1,(16u+r0),4531929u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4526f5;
L4526de:steps+=1;
ST(u8,1,(16u+r1),0u,4531934u);
L4526e2:steps+=5;
r1=LD(u32,4,(4u+r5),4531938u);
r7=r6;
{u32 x=r7,y=(LD(u32,4,(4u+r1),4531943u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(4u+r6),4531946u);
if(!zf){if(steps>=X->end){pc=4531776u;goto out_flags;}goto L452640;}
L4526f3:steps+=1;
goto L452724;
L4526f5:steps+=3;
r2=LD(u32,4,(0u+r1),4531957u);
{u32 x=LD(u8,1,(16u+r2),4531959u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45270e;
L4526fc:steps+=5;
r0=LD(u32,4,(8u+r1),4531964u);
ST(u8,1,(16u+r0),((r3>>0)&255u),4531967u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4531970u);r4=p;}
ST(u8,1,(16u+r1),0u,4531971u);
{u32 t=4536000u,p=r4-4;ST(u32,4,p,4531980u,4531975u);r4=p;pc=t;goto out;}
L45270c:steps+=1;
r1=LD(u32,4,(0u+r6),4531980u);
L45270e:steps+=8;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(16u+r6),4531982u)))<<0)&255u);
ST(u8,1,(16u+r1),((r2>>0)&255u),4531985u);
ST(u8,1,(16u+r6),((r3>>0)&255u),4531988u);
r0=LD(u32,4,(0u+r1),4531991u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4531993u);r4=p;}
r1=r6;
ST(u8,1,(16u+r0),((r3>>0)&255u),4531996u);
{u32 t=4536176u,p=r4-4;ST(u32,4,p,4532004u,4531999u);r4=p;pc=t;goto out;}
L452724:steps+=1;
ST(u8,1,(16u+r7),((r3>>0)&255u),4532004u);
L452727:steps+=3;
r1=LD(u32,4,(104u+r4),4532007u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4532011u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4532017u,4532012u);r4=p;pc=t;goto out;}
L452731:steps+=4;
r0=LD(u32,4,(8u+r5),4532017u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L452741;
L45273b:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r5),r0,4532030u);
L452741:steps+=14;
r0=LD(u32,4,(108u+r4),4532033u);
r2=LD(u32,4,(112u+r4),4532037u);
r1=LD(u32,4,(116u+r4),4532041u);
ST(u32,4,(0u+r0),r2,4532045u);
ST(u32,4,(4u+r0),r1,4532047u);
r1=LD(u32,4,(88u+r4),4532050u);
ST(u32,4,(0u+X->fs),r1,4532054u);
{u32 x=LD(u32,4,r4,4532061u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4532062u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4532063u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4532064u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4532065u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4532069u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4527a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4532128u:goto L4527a0;
case 4532144u:goto L4527b0;
case 4532146u:goto L4527b2;
case 4532151u:goto L4527b7;
case 4532156u:goto L4527bc;
case 4532160u:goto L4527c0;
case 4532166u:goto L4527c6;
case 4532181u:goto L4527d5;
case 4532188u:goto L4527dc;
case 4532207u:goto L4527ef;
default:goto out_flags;}
L4527a0:steps+=6;
r2=LD(u32,4,(4u+r6),4532128u);
r1=LD(u32,4,(4u+r2),4532131u);
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(17u+r1),4532137u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4532141u);r4=p;}
if(!zf)goto L4527c6;
L4527b0:steps+=1;
r7=LD(u32,4,(0u+r3),4532144u);
L4527b2:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4532146u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L4527bc;
L4527b7:steps+=2;
r1=LD(u32,4,(8u+r1),4532151u);
goto L4527c0;
L4527bc:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),4532158u);
L4527c0:steps+=2;
{u32 x=LD(u8,1,(17u+r1),4532160u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4532146u;goto out_flags;}goto L4527b2;}
L4527c6:steps+=5;
r1=LD(u32,4,(4u+r6),4532166u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),r2,4532171u);
ST(u32,4,(8u+r4),r6,4532175u);
if(zf)goto L4527ef;
L4527d5:steps+=3;
r7=LD(u32,4,(0u+r3),4532181u);
{u32 x=r7,y=(LD(u32,4,(12u+r2),4532183u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L4527ef;
L4527dc:steps+=8;
r1=(8u+r4);
r2=LD(u32,4,(0u+r1),4532192u);
r1=LD(u32,4,(4u+r1),4532194u);
ST(u32,4,(0u+r0),r2,4532197u);
ST(u32,4,(4u+r0),r1,4532199u);
{u32 x=LD(u32,4,r4,4532202u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4532206u);r4+=4;goto out;}
L4527ef:steps+=10;
ST(u32,4,(20u+r4),r1,4532207u);
r1=(16u+r4);
ST(u32,4,(16u+r4),r6,4532215u);
r2=LD(u32,4,(0u+r1),4532219u);
r1=LD(u32,4,(4u+r1),4532221u);
ST(u32,4,(0u+r0),r2,4532224u);
ST(u32,4,(4u+r0),r1,4532226u);
{u32 x=LD(u32,4,r4,4532229u);r4+=4;r7=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4532233u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f452810(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4532240u:goto L452810;
default:goto out_flags;}
L452810:steps+=5;
r2=LD(u32,4,(4u+r0),4532240u);
ST(u32,4,(4u+r1),r2,4532243u);
r0=LD(u32,4,(0u+r0),4532246u);
ST(u32,4,(0u+r1),r0,4532248u);
{pc=LD(u32,4,r4,4532250u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f452820(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4532256u:goto L452820;
default:goto out_flags;}
L452820:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4532258u);
ST(u32,4,(8u+r0),r1,4532261u);
ST(u32,4,(12u+r0),r1,4532264u);
{pc=LD(u32,4,r4,4532267u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f452830(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4532272u:goto L452830;
case 4532280u:goto L452838;
case 4532293u:goto L452845;
case 4532302u:goto L45284e;
case 4532305u:goto L452851;
default:goto out_flags;}
L452830:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4532272u);r4=p;}
r0=LD(u32,4,(4u+r6),4532273u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L452851;
L452838:steps+=5;
r1=LD(u32,4,(0u+r4),4532280u);
r2=LD(u32,4,(8u+r6),4532283u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4532286u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4532287u);r4=p;}
{u32 t=4564608u,p=r4-4;ST(u32,4,p,4532293u,4532288u);r4=p;pc=t;goto out;}
L452845:steps+=3;
r0=LD(u32,4,(4u+r6),4532293u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4532296u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4532302u,4532297u);r4=p;pc=t;goto out;}
L45284e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L452851:steps+=5;
ST(u32,4,(4u+r6),0u,4532305u);
ST(u32,4,(8u+r6),0u,4532312u);
ST(u32,4,(12u+r6),0u,4532319u);
{u32 x=LD(u32,4,r4,4532326u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4532327u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f452870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4532336u:goto L452870;
case 4532343u:goto L452877;
case 4532371u:goto L452893;
case 4532376u:goto L452898;
default:goto out_flags;}
L452870:steps+=3;
r0=LD(u32,4,(4u+r6),4532336u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L452893;
L452877:steps+=11;
r1=LD(u32,4,(8u+r6),4532343u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4532353u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4532353u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L452898;
L452893:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4532376u,4532371u);r4=p;pc=t;goto out;}
L452898:steps+=5;
r1=LD(u32,4,(4u+r6),4532376u);
r0=(0u+(r7<<3));
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r1+(r0<<3));
{pc=LD(u32,4,r4,4532391u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4528b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4532400u:goto L4528b0;
case 4532418u:goto L4528c2;
case 4532422u:goto L4528c6;
case 4532446u:goto L4528de;
case 4532450u:goto L4528e2;
case 4532478u:goto L4528fe;
case 4532511u:goto L45291f;
case 4532528u:goto L452930;
case 4532535u:goto L452937;
case 4532540u:goto L45293c;
case 4532558u:goto L45294e;
default:goto out_flags;}
L4528b0:steps+=9;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4532400u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4532409u);r4=p;}
r3=LD(u32,4,(4u+r6),4532410u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4532415u);r4=p;}
if(!zf)goto L4528c6;
L4528c2:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4528de;
L4528c6:steps+=9;
r1=LD(u32,4,(8u+r6),4532422u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4532432u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4532432u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4528de:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L452930;
L4528e2:steps+=11;
r1=LD(u32,4,(12u+r6),4532450u);
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4532460u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4532460u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L452930;
L4528fe:steps+=11;
r2=LD(u32,4,(8u+r5),4532478u);
r7=LD(u32,4,(8u+r6),4532481u);
ST(u8,1,(8u+r4),0u,4532484u);
r0=LD(u32,4,(8u+r4),4532489u);
r1=LD(u32,4,(8u+r4),4532493u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4532497u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4532498u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4532499u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4532500u);r4=p;}
r1=1u;
{u32 t=4563904u,p=r4-4;ST(u32,4,p,4532511u,4532506u);r4=p;pc=t;goto out;}
L45291f:steps+=8;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(56u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(8u+r6),r7,4532517u);
{u32 x=LD(u32,4,r4,4532520u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4532521u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4532524u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4532525u);r4+=8;goto out;}
L452930:steps+=3;
r7=LD(u32,4,(8u+r6),4532528u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45293c;
L452937:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4532540u,4532535u);r4=p;pc=t;goto out;}
L45293c:steps+=8;
r0=LD(u32,4,(8u+r5),4532540u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4532543u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4532544u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4532545u);r4=p;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4532550u);r4=p;}
r0=r6;
{u32 t=4536464u,p=r4-4;ST(u32,4,p,4532558u,4532553u);r4=p;pc=t;goto out;}
L45294e:steps+=5;
{u32 x=LD(u32,4,r4,4532558u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4532559u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4532562u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4532563u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f452960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4532576u:goto L452960;
case 4532592u:goto L452970;
case 4532599u:goto L452977;
case 4532605u:goto L45297d;
case 4532608u:goto L452980;
case 4532650u:goto L4529aa;
case 4532691u:goto L4529d3;
case 4532696u:goto L4529d8;
default:goto out_flags;}
L452960:steps+=5;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(4u+r0),r1,4532578u);
ST(u32,4,(8u+r0),r1,4532581u);
ST(u32,4,(12u+r0),r1,4532584u);
{pc=LD(u32,4,r4,4532587u);r4+=4;goto out;}
L452970:steps+=3;
r0=LD(u32,4,(4u+r6),4532592u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L452980;
L452977:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4532599u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4532605u,4532600u);r4=p;pc=t;goto out;}
L45297d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L452980:steps+=4;
ST(u32,4,(4u+r6),0u,4532608u);
ST(u32,4,(8u+r6),0u,4532615u);
ST(u32,4,(12u+r6),0u,4532622u);
{pc=LD(u32,4,r4,4532629u);r4+=4;goto out;}
L4529aa:steps+=4;
r0=LD(u32,4,(8u+r0),4532650u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4532658u);r4+=4;goto out;}
L4529d3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4532696u,4532691u);r4=p;pc=t;goto out;}
L4529d8:steps+=3;
r0=LD(u32,4,(4u+r6),4532696u);
r0=(0u+r0+(r7<<2));
{pc=LD(u32,4,r4,4532702u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4529e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4532704u:goto L4529e0;
case 4532721u:goto L4529f1;
case 4532725u:goto L4529f5;
case 4532733u:goto L4529fd;
case 4532737u:goto L452a01;
case 4532749u:goto L452a0d;
case 4532767u:goto L452a1f;
case 4532774u:goto L452a26;
case 4532779u:goto L452a2b;
case 4532794u:goto L452a3a;
default:goto out_flags;}
L4529e0:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4532704u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=LD(u32,4,(4u+r6),4532710u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4532718u);r4=p;}
if(!zf)goto L4529f5;
L4529f1:steps+=2;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
goto L4529fd;
L4529f5:steps+=3;
r2=LD(u32,4,(8u+r6),4532725u);
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
L4529fd:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L452a1f;
L452a01:steps+=5;
r0=LD(u32,4,(12u+r6),4532737u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L452a1f;
L452a0d:steps+=9;
r0=LD(u32,4,(8u+r6),4532749u);
r1=LD(u32,4,(0u+r3),4532752u);
ST(u32,4,(0u+r0),r1,4532754u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8u+r6),r0,4532759u);
{u32 x=LD(u32,4,r4,4532762u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4532765u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4532766u);r4+=4;goto out;}
L452a1f:steps+=3;
r7=LD(u32,4,(8u+r6),4532767u);
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L452a2b;
L452a26:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4532779u,4532774u);r4=p;pc=t;goto out;}
L452a2b:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4532779u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4532780u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4532781u);r4=p;}
r2=(20u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4532786u);r4=p;}
r0=r6;
{u32 t=4536944u,p=r4-4;ST(u32,4,p,4532794u,4532789u);r4=p;pc=t;goto out;}
L452a3a:steps+=4;
{u32 x=LD(u32,4,r4,4532794u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4532797u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4532798u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f452a40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4532800u:goto L452a40;
case 4532822u:goto L452a56;
case 4532827u:goto L452a5b;
case 4532835u:goto L452a63;
case 4532840u:goto L452a68;
case 4532854u:goto L452a76;
default:goto out_flags;}
L452a40:steps+=11;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4532800u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4532809u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4532810u);r4=p;}
r3=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4532813u);r4=p;}
r7=LD(u32,4,(8u+r3),4532814u);
{u32 x=LD(u32,4,(4u+r3),4532817u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L452a5b;
L452a56:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4532827u,4532822u);r4=p;pc=t;goto out;}
L452a5b:steps+=3;
r6=LD(u32,4,(4u+r3),4532827u);
{u32 x=r6,y=(LD(u32,4,(8u+r3),4532830u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L452a68;
L452a63:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4532840u,4532835u);r4=p;pc=t;goto out;}
L452a68:steps+=7;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4532840u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4532841u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4532842u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4532843u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4532848u);r4=p;}
{u32 t=4537088u,p=r4-4;ST(u32,4,p,4532854u,4532849u);r4=p;pc=t;goto out;}
L452a76:steps+=6;
{u32 x=LD(u32,4,r4,4532854u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4532855u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4532856u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4532859u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4532860u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f452a80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4532864u:goto L452a80;
default:goto out_flags;}
L452a80:steps+=2;
r0=LD(u32,4,(8u+r0),4532864u);
{pc=LD(u32,4,r4,4532867u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f452ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4532928u:goto L452ac0;
case 4532954u:goto L452ada;
case 4532964u:goto L452ae4;
case 4532969u:goto L452ae9;
case 4533002u:goto L452b0a;
case 4533007u:goto L452b0f;
default:goto out_flags;}
L452ac0:steps+=1;
{pc=4537424u;goto out_flags;}
L452ada:steps+=4;
r0=LD(u32,4,(0u+r6),4532954u);
r1=LD(u32,4,(4u+r6),4532956u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4532959u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L452ae9;
L452ae4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4532969u,4532964u);r4=p;pc=t;goto out;}
L452ae9:steps+=3;
r0=LD(u32,4,(4u+r6),4532969u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4532975u);r4+=4;goto out;}
L452b0a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4533007u,4533002u);r4=p;pc=t;goto out;}
L452b0f:steps+=6;
r0=LD(u32,4,(4u+r7),4533007u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4533012u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4533020u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f452b20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4533024u:goto L452b20;
case 4533071u:goto L452b4f;
case 4533082u:goto L452b5a;
case 4533106u:goto L452b72;
case 4533115u:goto L452b7b;
case 4533132u:goto L452b8c;
case 4533168u:goto L452bb0;
case 4533195u:goto L452bcb;
case 4533202u:goto L452bd2;
case 4533212u:goto L452bdc;
case 4533215u:goto L452bdf;
case 4533238u:goto L452bf6;
case 4533248u:goto L452c00;
case 4533251u:goto L452c03;
default:goto out_flags;}
L452b20:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4533024u);r4=p;}
{u32 x=7897840u,p=r4-4;ST(u32,4,p,x,4533026u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4533031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4533037u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4533041u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4533042u);r4=p;}
r0=LD(u32,4,(8474856u),4533043u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4533050u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,4533055u);
r5=LD(u32,4,(84u+r4),4533061u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4533065u);r4=p;}
{u32 t=4537616u,p=r4-4;ST(u32,4,p,4533071u,4533066u);r4=p;pc=t;goto out;}
L452b4f:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4533073u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L452c03;
L452b5a:steps+=5;
r0=8049980u;
ST(u32,4,(64u+r4),15u,4533087u);
ST(u32,4,(60u+r4),r3,4533095u);
ST(u8,1,(44u+r4),((r3>>0)&255u),4533099u);
r2=(1u+r0);
L452b72:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4533106u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4533106u;goto out_flags;}goto L452b72;}
L452b7b:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4533117u);r4=p;}
{u32 x=8049980u,p=r4-4;ST(u32,4,p,x,4533118u);r4=p;}
r1=(48u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4533132u,4533127u);r4=p;pc=t;goto out;}
L452b8c:steps+=8;
ST(u32,4,(76u+r4),r3,4533132u);
{u32 x=7u,p=r4-4;ST(u32,4,p,x,4533136u);r4=p;}
{u32 x=8049988u,p=r4-4;ST(u32,4,p,x,4533138u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,4533147u);
ST(u32,4,(40u+r4),r3,4533155u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4533159u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4533168u,4533163u);r4=p;pc=t;goto out;}
L452bb0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4533168u);r4=p;}
r0=(44u+r4);
ST(u8,1,(80u+r4),1u,4533173u);
r1=LD(u32,4,(8547524u),4533178u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4533184u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4533185u);r4=p;}
r1=(24u+r4);
{u32 t=7153152u,p=r4-4;ST(u32,4,p,4533195u,4533190u);r4=p;pc=t;goto out;}
L452bcb:steps+=2;
{u32 x=LD(u32,4,(36u+r4),4533195u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L452bdf;
L452bd2:steps+=3;
r2=LD(u32,4,(16u+r4),4533202u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4533206u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4533212u,4533207u);r4=p;pc=t;goto out;}
L452bdc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L452bdf:steps+=5;
{u32 x=LD(u32,4,(64u+r4),4533215u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),15u,4533220u);
ST(u32,4,(32u+r4),r3,4533228u);
ST(u8,1,(16u+r4),((r3>>0)&255u),4533232u);
if(cf)goto L452c03;
L452bf6:steps+=3;
r0=LD(u32,4,(44u+r4),4533238u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4533242u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4533248u,4533243u);r4=p;pc=t;goto out;}
L452c00:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L452c03:steps+=8;
r0=r5;
r1=LD(u32,4,(68u+r4),4533253u);
ST(u32,4,(0u+X->fs),r1,4533257u);
{u32 x=LD(u32,4,r4,4533264u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4533265u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4533266u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4533270u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f452c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4533280u:goto L452c20;
case 4533336u:goto L452c58;
case 4533343u:goto L452c5f;
case 4533360u:goto L452c70;
case 4533379u:goto L452c83;
case 4533405u:goto L452c9d;
case 4533409u:goto L452ca1;
case 4533440u:goto L452cc0;
case 4533449u:goto L452cc9;
case 4533462u:goto L452cd6;
case 4533490u:goto L452cf2;
case 4533499u:goto L452cfb;
case 4533512u:goto L452d08;
case 4533549u:goto L452d2d;
case 4533560u:goto L452d38;
case 4533570u:goto L452d42;
case 4533573u:goto L452d45;
case 4533591u:goto L452d57;
case 4533601u:goto L452d61;
case 4533604u:goto L452d64;
default:goto out_flags;}
L452c20:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4533280u);r4=p;}
{u32 x=7933963u,p=r4-4;ST(u32,4,p,x,4533282u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4533287u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4533293u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4533297u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4533298u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4533299u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4533300u);r4=p;}
r0=LD(u32,4,(8474856u),4533301u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4533308u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,4533313u);
r7=r1;
r5=LD(u32,4,(100u+r4),4533321u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),4533327u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L452d64;
L452c58:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,4533336u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4533343u,4533338u);r4=p;pc=t;goto out;}
L452c5f:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,4533348u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,4533354u);
if(zf)goto L452c9d;
L452c70:steps+=4;
r1=(100u+r4);
ST(u32,4,(0u+r6),8039068u,4533364u);
ST(u32,4,(100u+r4),r6,4533370u);
{u32 t=7125504u,p=r4-4;ST(u32,4,p,4533379u,4533374u);r4=p;pc=t;goto out;}
L452c83:steps+=7;
r0=LD(u32,4,(104u+r4),4533379u);
r1=LD(u32,4,(108u+r4),4533383u);
ST(u32,4,(0u+r6),8056720u,4533387u);
ST(u32,4,(8u+r6),r0,4533393u);
ST(u32,4,(12u+r6),r1,4533396u);
ST(u32,4,(100u+r4),r6,4533399u);
goto L452ca1;
L452c9d:steps+=1;
ST(u32,4,(100u+r4),r3,4533405u);
L452ca1:steps+=8;
ST(u32,4,(92u+r4),4294967295u,4533409u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,4533424u);
ST(u32,4,(76u+r4),r3,4533428u);
ST(u8,1,(60u+r4),((r3>>0)&255u),4533432u);
r2=(1u+r0);

L452cc0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4533440u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4533440u;goto out_flags;}goto L452cc0;}
L452cc9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4533451u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4533452u);r4=p;}
r1=(64u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4533462u,4533457u);r4=p;pc=t;goto out;}
L452cd6:steps+=7;
ST(u32,4,(92u+r4),1u,4533462u);
r1=LD(u32,4,(0u+r5),4533470u);
r0=r1;
ST(u32,4,(52u+r4),r6,4533475u);
ST(u32,4,(48u+r4),r3,4533479u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4533483u);
r7=(1u+r0);
L452cf2:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4533490u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4533490u;goto out_flags;}goto L452cf2;}
L452cfb:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4533501u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4533502u);r4=p;}
r1=(36u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4533512u,4533507u);r4=p;pc=t;goto out;}
L452d08:steps+=11;
ST(u8,1,(92u+r4),2u,4533512u);
r2=LD(u32,4,(100u+r4),4533517u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4533521u);r4=p;}
r2=LD(u32,4,(8547524u),4533522u);
{u32 x=7125072u,p=r4-4;ST(u32,4,p,x,4533528u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4533537u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4533542u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4533543u);r4=p;}
{u32 t=7154992u,p=r4-4;ST(u32,4,p,4533549u,4533544u);r4=p;pc=t;goto out;}
L452d2d:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(52u+r4),4533554u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L452d45;
L452d38:steps+=3;
r0=LD(u32,4,(32u+r4),4533560u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4533564u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4533570u,4533565u);r4=p;pc=t;goto out;}
L452d42:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L452d45:steps+=5;
{u32 x=LD(u32,4,(80u+r4),4533573u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r6,4533577u);
ST(u32,4,(48u+r4),r3,4533581u);
ST(u8,1,(32u+r4),((r3>>0)&255u),4533585u);
if(cf)goto L452d64;
L452d57:steps+=3;
r1=LD(u32,4,(60u+r4),4533591u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4533595u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4533601u,4533596u);r4=p;pc=t;goto out;}
L452d61:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L452d64:steps+=10;
r0=r5;
r1=LD(u32,4,(84u+r4),4533606u);
ST(u32,4,(0u+X->fs),r1,4533610u);
{u32 x=LD(u32,4,r4,4533617u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4533618u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4533619u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4533620u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4533621u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4533625u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f452d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4533632u:goto L452d80;
case 4533700u:goto L452dc4;
case 4533733u:goto L452de5;
case 4533770u:goto L452e0a;
case 4533775u:goto L452e0f;
case 4533802u:goto L452e2a;
case 4533812u:goto L452e34;
case 4533817u:goto L452e39;
case 4533850u:goto L452e5a;
case 4533855u:goto L452e5f;
default:goto out_flags;}
L452d80:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4533632u);r4=p;}
{u32 x=7797304u,p=r4-4;ST(u32,4,p,x,4533634u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4533639u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4533645u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4533646u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4533647u);r4=p;}
r0=LD(u32,4,(8474856u),4533648u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4533655u);r4=p;}
r0=(12u+r4);
ST(u32,4,(0u+X->fs),r0,4533660u);
r6=LD(u32,4,(28u+r4),4533666u);
r0=LD(u32,4,(32u+r4),4533670u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4533676u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4533678u);r4=p;}
ST(u32,4,(24u+r6),15u,4533679u);
ST(u32,4,(20u+r6),r3,4533686u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4533689u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),4533692u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4533700u,4533695u);r4=p;pc=t;goto out;}
L452dc4:steps+=10;
r2=LD(u32,4,(36u+r4),4533700u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4533704u);r4=p;}
r1=(28u+r6);
ST(u32,4,(24u+r4),r3,4533709u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4533713u);r4=p;}
ST(u32,4,(24u+r1),15u,4533714u);
ST(u32,4,(20u+r1),r3,4533721u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4533724u);r4=p;}
ST(u8,1,(4u+r1),((r3>>0)&255u),4533725u);
{u32 t=4201520u,p=r4-4;ST(u32,4,p,4533733u,4533728u);r4=p;pc=t;goto out;}
L452de5:steps+=8;
r0=r6;
r1=LD(u32,4,(12u+r4),4533735u);
ST(u32,4,(0u+X->fs),r1,4533739u);
{u32 x=LD(u32,4,r4,4533746u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4533747u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4533748u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4533752u);r4+=16;goto out;}
L452e0a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4533775u,4533770u);r4=p;pc=t;goto out;}
L452e0f:steps+=6;
r0=LD(u32,4,(4u+r7),4533775u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4533780u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4533788u);r4+=4;goto out;}
L452e2a:steps+=4;
r0=LD(u32,4,(0u+r6),4533802u);
r1=LD(u32,4,(4u+r6),4533804u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4533807u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L452e39;
L452e34:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4533817u,4533812u);r4=p;pc=t;goto out;}
L452e39:steps+=3;
r0=LD(u32,4,(4u+r6),4533817u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4533823u);r4+=4;goto out;}
L452e5a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4533855u,4533850u);r4=p;pc=t;goto out;}
L452e5f:steps+=6;
r0=LD(u32,4,(4u+r7),4533855u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4533860u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(!zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4533868u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f452e70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4533872u:goto L452e70;
case 4533889u:goto L452e81;
case 4533900u:goto L452e8c;
case 4533908u:goto L452e94;
case 4533919u:goto L452e9f;
default:goto out_flags;}
L452e70:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4533872u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4533873u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4533874u);r4=p;}
r7=LD(u32,4,(16u+r4),4533875u);
{u32 x=LD(u8,1,(21u+r7),4533879u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L452e9f;
L452e81:steps+=4;
r0=LD(u32,4,(8u+r6),4533889u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4533892u);r4=p;}
r1=r3;
{u32 t=4533872u,p=r4-4;ST(u32,4,p,4533900u,4533895u);r4=p;pc=t;goto out;}
L452e8c:steps+=3;
r6=LD(u32,4,(0u+r6),4533900u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4533902u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4533908u,4533903u);r4=p;pc=t;goto out;}
L452e94:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(21u+r6),4533911u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=4533889u;goto out_flags;}goto L452e81;}
L452e9f:steps+=4;
{u32 x=LD(u32,4,r4,4533919u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4533920u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4533921u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4533922u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f452eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4533936u:goto L452eb0;
default:goto out_flags;}
L452eb0:steps+=2;
r0=LD(u32,4,(4u+r0),4533936u);
{pc=LD(u32,4,r4,4533939u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f452ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4533952u:goto L452ec0;
default:goto out_flags;}
L452ec0:steps+=3;
r0=LD(u32,4,(4u+r0),4533952u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4533958u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f452ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4533968u:goto L452ed0;
case 4534010u:goto L452efa;
default:goto out_flags;}
L452ed0:steps+=3;
r0=LD(u32,4,(4u+r0),4533968u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4533974u);r4+=4;goto out;}
L452efa:steps+=4;
r0=LD(u32,4,(12u+r0),4534010u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4534018u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f452f10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4534032u:goto L452f10;
case 4534047u:goto L452f1f;
case 4534052u:goto L452f24;
default:goto out_flags;}
L452f10:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4534032u);r4=p;}
r3=LD(u32,4,(4u+r7),4534033u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4534036u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4534039u);
if((cf|zf))goto L452f24;
L452f1f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4534052u,4534047u);r4=p;pc=t;goto out;}
L452f24:steps+=5;
ST(u32,4,(4u+r6),r3,4534052u);
ST(u32,4,(0u+r6),r7,4534055u);
r0=r6;
{u32 x=LD(u32,4,r4,4534059u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4534060u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f452f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4534064u:goto L452f30;
case 4534079u:goto L452f3f;
case 4534084u:goto L452f44;
default:goto out_flags;}
L452f30:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4534064u);r4=p;}
r3=LD(u32,4,(8u+r7),4534065u);
{u32 x=LD(u32,4,(4u+r7),4534068u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4534071u);
if((cf|zf))goto L452f44;
L452f3f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4534084u,4534079u);r4=p;pc=t;goto out;}
L452f44:steps+=5;
ST(u32,4,(4u+r6),r3,4534084u);
ST(u32,4,(0u+r6),r7,4534087u);
r0=r6;
{u32 x=LD(u32,4,r4,4534091u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4534092u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f452f50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4534096u:goto L452f50;
case 4534114u:goto L452f62;
case 4534126u:goto L452f6e;
case 4534130u:goto L452f72;
case 4534134u:goto L452f76;
case 4534139u:goto L452f7b;
case 4534143u:goto L452f7f;
case 4534147u:goto L452f83;
case 4534152u:goto L452f88;
case 4534161u:goto L452f91;
case 4534178u:goto L452fa2;
case 4534186u:goto L452faa;
case 4534191u:goto L452faf;
case 4534205u:goto L452fbd;
case 4534210u:goto L452fc2;
case 4534215u:goto L452fc7;
default:goto out_flags;}
L452f50:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4534096u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4534097u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4534098u);r4=p;}
r5=LD(u32,4,(24u+r4),4534099u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4534103u);r4=p;}
r6=r0;
r3=LD(u32,4,(4u+r6),4534106u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4534111u);r4=p;}
if(zf)goto L452f6e;
L452f62:steps+=5;
r0=LD(u32,4,(8u+r6),4534114u);
r1=r0;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L452f72;
L452f6e:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L452f91;
L452f72:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L452f7b;
L452f76:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4534139u,4534134u);r4=p;pc=t;goto out;}
L452f7b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L452f83;
L452f7f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L452f88;
L452f83:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4534152u,4534147u);r4=p;pc=t;goto out;}
L452f88:steps+=3;
r7=LD(u32,4,(36u+r4),4534152u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L452f91:steps+=6;
r2=LD(u32,4,(36u+r4),4534161u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4534165u);r4=p;}
r2=LD(u32,4,(32u+r4),4534166u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4534170u);r4=p;}
r1=r6;
{u32 t=4538544u,p=r4-4;ST(u32,4,p,4534178u,4534173u);r4=p;pc=t;goto out;}
L452fa2:steps+=3;
r3=LD(u32,4,(4u+r6),4534178u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4534181u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L452faf;
L452faa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4534191u,4534186u);r4=p;pc=t;goto out;}
L452faf:steps+=5;
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(LD(u32,4,(8u+r6),4534196u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4534199u);
if(!(cf|zf))goto L452fc2;
L452fbd:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4534205u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L452fc7;
L452fc2:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4534215u,4534210u);r4=p;pc=t;goto out;}
L452fc7:steps+=9;
r0=LD(u32,4,(24u+r4),4534215u);
ST(u32,4,(4u+r0),r7,4534219u);
{u32 x=LD(u32,4,r4,4534222u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4534223u);
{u32 x=LD(u32,4,r4,4534225u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4534226u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4534227u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4534228u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4534229u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f452fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4534240u:goto L452fe0;
case 4534259u:goto L452ff3;
case 4534265u:goto L452ff9;
case 4534270u:goto L452ffe;
case 4534282u:goto L45300a;
case 4534317u:goto L45302d;
case 4534345u:goto L453049;
case 4534355u:goto L453053;
case 4534400u:goto L453080;
case 4534404u:goto L453084;
case 4534411u:goto L45308b;
case 4534432u:goto L4530a0;
case 4534439u:goto L4530a7;
case 4534497u:goto L4530e1;
default:goto out_flags;}
L452fe0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4534240u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4534241u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4534242u);r4=p;}
r5=LD(u32,4,(16u+r4),4534243u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4534247u);r4=p;}
r6=LD(u32,4,(28u+r4),4534248u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4534256u);r4=p;}
if(zf)goto L452ff9;
L452ff3:steps+=2;
{u32 x=r6,y=(LD(u32,4,(40u+r4),4534259u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L452ffe;
L452ff9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4534270u,4534265u);r4=p;pc=t;goto out;}
L452ffe:steps+=4;
r7=LD(u32,4,(36u+r4),4534270u);
r1=LD(u32,4,(44u+r4),4534274u);
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L453053;
L45300a:steps+=12;
r6=LD(u32,4,(8u+r5),4534282u);
ST(u8,1,(24u+r4),((r3>>0)&255u),4534285u);
r0=LD(u32,4,(24u+r4),4534289u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4534293u);r4=p;}
r0=LD(u32,4,(28u+r4),4534294u);
ST(u8,1,(20u+r4),((r3>>0)&255u),4534298u);
r2=LD(u32,4,(20u+r4),4534302u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4534306u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4534307u);r4=p;}
r0=r7;
r3=r6;
{u32 t=4566256u,p=r4-4;ST(u32,4,p,4534317u,4534312u);r4=p;pc=t;goto out;}
L45302d:steps+=10;
{u32 x=r6,y=(LD(u32,4,(56u+r4),4534317u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=LD(u32,4,(36u+r4),4534321u);
r2=LD(u32,4,(8u+r5),4534325u);
{u32 k=(6u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4534334u);r4=p;}
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4534337u);r4=p;}
r0=r6;
{u32 t=4564176u,p=r4-4;ST(u32,4,p,4534345u,4534340u);r4=p;pc=t;goto out;}
L453049:steps+=3;
ST(u32,4,(8u+r5),r6,4534345u);
r6=LD(u32,4,(52u+r4),4534348u);
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L453053:steps+=9;
r0=LD(u32,4,(28u+r4),4534355u);
ST(u32,4,(4u+r0),r7,4534359u);
{u32 x=LD(u32,4,r4,4534362u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4534363u);
{u32 x=LD(u32,4,r4,4534365u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4534366u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4534367u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4534368u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4534369u);r4+=28;goto out;}
L453080:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L4530a0;
L453084:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4534404u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4534411u,4534406u);r4=p;pc=t;goto out;}
L45308b:steps+=9;
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4534419u);
ST(u32,4,(8u+r7),r0,4534422u);
ST(u32,4,(12u+r7),r6,4534425u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4534430u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4534431u);r4+=4;goto out;}
L4530a0:steps+=2;
r1=r6;
{u32 t=4558000u,p=r4-4;ST(u32,4,p,4534439u,4534434u);r4=p;pc=t;goto out;}
L4530a7:steps+=8;
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(4u+r7),r0,4534444u);
ST(u32,4,(8u+r7),r0,4534447u);
ST(u32,4,(12u+r7),r6,4534450u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,4534455u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4534456u);r4+=4;goto out;}
L4530e1:steps+=5;
ST(u32,4,(4u+r6),0u,4534497u);
ST(u32,4,(8u+r6),0u,4534504u);
ST(u32,4,(12u+r6),0u,4534511u);
{u32 x=LD(u32,4,r4,4534518u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4534519u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f453100(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4534528u:goto L453100;
case 4534554u:goto L45311a;
default:goto out_flags;}
L453100:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4534528u);r4=p;}
r1=LD(u32,4,(8u+r4),4534529u);
ST(u8,1,(0u+r4),0u,4534533u);
r0=LD(u32,4,(0u+r4),4534537u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4534540u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4534541u);r4=p;}
r1=LD(u32,4,(16u+r4),4534542u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4534546u);r4=p;}
r2=r6;
{u32 t=4563616u,p=r4-4;ST(u32,4,p,4534554u,4534549u);r4=p;pc=t;goto out;}
L45311a:steps+=5;
r0=r6;
{u32 k=(6u)&31;if(k){u32 x=r0;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4534564u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f453150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4534608u:goto L453150;
case 4534623u:goto L45315f;
case 4534628u:goto L453164;
case 4534636u:goto L45316c;
case 4534641u:goto L453171;
case 4534645u:goto L453175;
case 4534650u:goto L45317a;
case 4534655u:goto L45317f;
case 4534665u:goto L453189;
case 4534670u:goto L45318e;
case 4534675u:goto L453193;
case 4534680u:goto L453198;
case 4534695u:goto L4531a7;
case 4534700u:goto L4531ac;
case 4534730u:goto L4531ca;
case 4534771u:goto L4531f3;
case 4534776u:goto L4531f8;
default:goto out_flags;}
L453150:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4534608u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4534609u);r4=p;}
r5=LD(u32,4,(12u+r4),4534610u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4534614u);r4=p;}
r7=LD(u32,4,(4u+r6),4534615u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4534618u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L453164;
L45315f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4534628u,4534623u);r4=p;pc=t;goto out;}
L453164:steps+=3;
r3=LD(u32,4,(8u+r6),4534628u);
{u32 x=LD(u32,4,(4u+r6),4534631u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L453171;
L45316c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4534641u,4534636u);r4=p;pc=t;goto out;}
L453171:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L453198;
L453175:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r6),4534645u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45317f;
L45317a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4534655u,4534650u);r4=p;pc=t;goto out;}
L45317f:steps+=4;
r0=LD(u32,4,(0u+r7),4534655u);
r1=LD(u32,4,(20u+r4),4534657u);
{u32 x=r0,y=(LD(u32,4,(0u+r1),4534661u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4531ac;
L453189:steps+=2;
{u32 x=r7,y=(LD(u32,4,(8u+r6),4534665u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L453193;
L45318e:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4534675u,4534670u);r4=p;pc=t;goto out;}
L453193:steps+=2;
{u32 x=r7,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{if(steps>=X->end){pc=4534628u;goto out_flags;}goto L453164;}
L453198:steps+=4;
r7=LD(u32,4,(8u+r6),4534680u);
{u32 x=LD(u32,4,(4u+r6),4534683u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r5),0u,4534686u);
if((cf|zf))goto L4531ac;
L4531a7:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4534700u,4534695u);r4=p;pc=t;goto out;}
L4531ac:steps+=7;
ST(u32,4,(4u+r5),r7,4534700u);
{u32 x=LD(u32,4,r4,4534703u);r4+=4;r7=x;}
r0=r5;
ST(u32,4,(0u+r5),r6,4534706u);
{u32 x=LD(u32,4,r4,4534709u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4534710u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4534711u);r4+=12;goto out;}
L4531ca:steps+=4;
r0=LD(u32,4,(12u+r0),4534730u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4534738u);r4+=4;goto out;}
L4531f3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4534776u,4534771u);r4=p;pc=t;goto out;}
L4531f8:steps+=3;
r0=LD(u32,4,(4u+r6),4534776u);
r0=(0u+r0+(r7<<2));
{pc=LD(u32,4,r4,4534782u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f453200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4534784u:goto L453200;
case 4534802u:goto L453212;
case 4534814u:goto L45321e;
case 4534818u:goto L453222;
case 4534822u:goto L453226;
case 4534827u:goto L45322b;
case 4534831u:goto L45322f;
case 4534835u:goto L453233;
case 4534840u:goto L453238;
case 4534849u:goto L453241;
case 4534865u:goto L453251;
case 4534873u:goto L453259;
case 4534878u:goto L45325e;
case 4534890u:goto L45326a;
case 4534895u:goto L45326f;
case 4534900u:goto L453274;
case 4534964u:goto L4532b4;
default:goto out_flags;}
L453200:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4534784u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4534785u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4534786u);r4=p;}
r5=LD(u32,4,(24u+r4),4534787u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4534791u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4534794u);r4=p;}
r7=LD(u32,4,(4u+r6),4534795u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45321e;
L453212:steps+=5;
r0=LD(u32,4,(8u+r6),4534802u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L453222;
L45321e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L453241;
L453222:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45322b;
L453226:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4534827u,4534822u);r4=p;pc=t;goto out;}
L45322b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L453233;
L45322f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L453238;
L453233:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4534840u,4534835u);r4=p;pc=t;goto out;}
L453238:steps+=3;
r3=LD(u32,4,(36u+r4),4534840u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L453241:steps+=6;
r2=LD(u32,4,(36u+r4),4534849u);
r0=LD(u32,4,(28u+r4),4534853u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4534857u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4534858u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4534859u);r4=p;}
{u32 t=4539472u,p=r4-4;ST(u32,4,p,4534865u,4534860u);r4=p;pc=t;goto out;}
L453251:steps+=3;
r7=LD(u32,4,(4u+r6),4534865u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4534868u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L45325e;
L453259:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4534878u,4534873u);r4=p;pc=t;goto out;}
L45325e:steps+=4;
ST(u32,4,(36u+r4),r7,4534878u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4534885u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L45326f;
L45326a:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4534890u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L453274;
L45326f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4534900u,4534895u);r4=p;pc=t;goto out;}
L453274:steps+=9;
r0=LD(u32,4,(24u+r4),4534900u);
ST(u32,4,(4u+r0),r7,4534904u);
{u32 x=LD(u32,4,r4,4534907u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4534908u);
{u32 x=LD(u32,4,r4,4534910u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4534911u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4534912u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4534913u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4534914u);r4+=20;goto out;}
L4532b4:steps+=7;
r0=LD(u32,4,(8u+r4),4534964u);
{u32 x=LD(u32,4,(8u+r7),4534968u),y=(4294967292u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4534968u);}
ST(u32,4,(0u+r3),r0,4534972u);
ST(u32,4,(4u+r3),r6,4534974u);
r0=r3;
{u32 x=LD(u32,4,r4,4534979u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4534980u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4532d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4534992u:goto L4532d0;
case 4535007u:goto L4532df;
case 4535013u:goto L4532e5;
case 4535018u:goto L4532ea;
case 4535030u:goto L4532f6;
case 4535052u:goto L45330c;
case 4535061u:goto L453315;
case 4535064u:goto L453318;
case 4535071u:goto L45331f;
case 4535101u:goto L45333d;
case 4535105u:goto L453341;
case 4535112u:goto L453348;
case 4535130u:goto L45335a;
case 4535137u:goto L453361;
case 4535168u:goto L453380;
default:goto out_flags;}
L4532d0:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4534992u);r4=p;}
r5=LD(u32,4,(8u+r4),4534993u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4534997u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4534998u);r4=p;}
r7=LD(u32,4,(20u+r4),4534999u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4532e5;
L4532df:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),4535007u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4532ea;
L4532e5:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4535018u,4535013u);r4=p;pc=t;goto out;}
L4532ea:steps+=4;
r6=LD(u32,4,(24u+r4),4535018u);
r2=LD(u32,4,(32u+r4),4535022u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45331f;
L4532f6:steps+=7;
r0=LD(u32,4,(8u+r3),4535030u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<2));
r7=(0u+r1+(r6<<0));
if(((sf^of)|zf))goto L453318;
L45330c:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4535052u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4535053u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4535054u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4535055u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4535061u,4535056u);r4=p;pc=t;goto out;}
L453315:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L453318:steps+=2;
ST(u32,4,(8u+r3),r7,4535064u);
r7=LD(u32,4,(20u+r4),4535067u);
L45331f:steps+=7;
ST(u32,4,(0u+r5),r7,4535071u);
{u32 x=LD(u32,4,r4,4535074u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,4535075u);
{u32 x=LD(u32,4,r4,4535078u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4535081u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4535082u);r4+=24;goto out;}
L45333d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L45335a;
L453341:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4535105u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4535112u,4535107u);r4=p;pc=t;goto out;}
L453348:steps+=7;
ST(u32,4,(4u+r7),r0,4535112u);
ST(u32,4,(8u+r7),r0,4535115u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4535121u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4535129u);r4+=4;goto out;}
L45335a:steps+=2;
r1=r6;
{u32 t=4558208u,p=r4-4;ST(u32,4,p,4535137u,4535132u);r4=p;pc=t;goto out;}
L453361:steps+=6;
ST(u32,4,(4u+r7),r0,4535137u);
ST(u32,4,(8u+r7),r0,4535140u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4535146u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4535151u);r4+=4;goto out;}
L453380:steps+=4;
ST(u32,4,(4u+r6),0u,4535168u);
ST(u32,4,(8u+r6),0u,4535175u);
ST(u32,4,(12u+r6),0u,4535182u);
{pc=LD(u32,4,r4,4535189u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4533a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4535200u:goto L4533a0;
case 4535208u:goto L4533a8;
case 4535216u:goto L4533b0;
case 4535230u:goto L4533be;
case 4535231u:goto L4533bf;
default:goto out_flags;}
L4533a0:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r7;
if((cf|zf))goto L4533bf;
L4533a8:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4535208u);r4=p;}
r4=(0u+r4);
L4533b0:steps+=6;
r3=LD(u32,4,(0u+r2),4535216u);
ST(u32,4,(0u+r1),r3,4535218u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4535216u;goto out_flags;}goto L4533b0;}
L4533be:steps+=1;
{u32 x=LD(u32,4,r4,4535230u);r4+=4;r3=x;}
L4533bf:steps+=2;
r0=(0u+r7+(r6<<2));
{pc=LD(u32,4,r4,4535234u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4533f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4535280u:goto L4533f0;
default:goto out_flags;}
L4533f0:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4535283u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f453400(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4535296u:goto L453400;
default:goto out_flags;}
L453400:steps+=2;
{u32 x=r0,y=(17u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4535299u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f453410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4535312u:goto L453410;
default:goto out_flags;}
L453410:steps+=2;
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4535315u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f453430(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4535344u:goto L453430;
default:goto out_flags;}
L453430:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4535347u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f453440(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4535360u:goto L453440;
case 4535443u:goto L453493;
case 4535448u:goto L453498;
case 4535453u:goto L45349d;
case 4535457u:goto L4534a1;
case 4535463u:goto L4534a7;
case 4535464u:goto L4534a8;
default:goto out_flags;}
L453440:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4535363u);r4+=4;goto out;}
L453493:steps+=2;
{u32 x=LD(u32,4,(12u+r1),4535443u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L45349d;
L453498:steps+=2;
r1=LD(u32,4,(8u+r1),4535448u);
goto L4534a1;
L45349d:steps+=2;
r2=r1;
r1=LD(u32,4,(0u+r1),4535455u);
L4534a1:steps+=2;
{u32 x=LD(u8,1,(17u+r1),4535457u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4535443u;goto out_flags;}goto L453493;}
L4534a7:steps+=1;
{u32 x=LD(u32,4,r4,4535463u);r4+=4;r7=x;}
L4534a8:steps+=3;
ST(u32,4,(4u+r0),r2,4535464u);
ST(u32,4,(0u+r0),r6,4535467u);
{pc=LD(u32,4,r4,4535469u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4534b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4535472u:goto L4534b0;
case 4535489u:goto L4534c1;
case 4535500u:goto L4534cc;
case 4535508u:goto L4534d4;
case 4535519u:goto L4534df;
default:goto out_flags;}
L4534b0:steps+=8;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4535472u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4535473u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4535474u);r4=p;}
r7=LD(u32,4,(16u+r4),4535475u);
{u32 x=LD(u8,1,(17u+r7),4535479u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=r1;
r6=r7;
if(!zf)goto L4534df;
L4534c1:steps+=4;
r0=LD(u32,4,(8u+r6),4535489u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4535492u);r4=p;}
r1=r3;
{u32 t=4535472u,p=r4-4;ST(u32,4,p,4535500u,4535495u);r4=p;pc=t;goto out;}
L4534cc:steps+=3;
r6=LD(u32,4,(0u+r6),4535500u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4535502u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4535508u,4535503u);r4=p;pc=t;goto out;}
L4534d4:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u8,1,(17u+r6),4535511u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r7=r6;
if(zf){if(steps>=X->end){pc=4535489u;goto out_flags;}goto L4534c1;}
L4534df:steps+=4;
{u32 x=LD(u32,4,r4,4535519u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4535520u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4535521u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4535522u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4534f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4535536u:goto L4534f0;
case 4535585u:goto L453521;
case 4535620u:goto L453544;
case 4535638u:goto L453556;
case 4535661u:goto L45356d;
case 4535677u:goto L45357d;
case 4535694u:goto L45358e;
case 4535710u:goto L45359e;
case 4535717u:goto L4535a5;
case 4535726u:goto L4535ae;
case 4535730u:goto L4535b2;
case 4535741u:goto L4535bd;
case 4535744u:goto L4535c0;
case 4535762u:goto L4535d2;
case 4535771u:goto L4535db;
case 4535780u:goto L4535e4;
case 4535802u:goto L4535fa;
case 4535807u:goto L4535ff;
case 4535815u:goto L453607;
case 4535843u:goto L453623;
case 4535845u:goto L453625;
case 4535853u:goto L45362d;
case 4535875u:goto L453643;
case 4535879u:goto L453647;
case 4535887u:goto L45364f;
case 4535915u:goto L45366b;
case 4535931u:goto L45367b;
default:goto out_flags;}
L4534f0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4535536u);r4=p;}
{u32 x=7836664u,p=r4-4;ST(u32,4,p,x,4535538u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4535543u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4535549u);r4=p;}
{u32 x=r4,y=(76u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4535553u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4535554u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4535555u);r4=p;}
r0=LD(u32,4,(8474856u),4535556u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4535563u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4535568u);
r6=r1;
{u32 x=LD(u32,4,(8u+r7),4535576u),y=(1073741822u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L45356d;
L453521:steps+=8;
{u32 x=19u,p=r4-4;ST(u32,4,p,x,4535585u);r4=p;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=8039016u,p=r4-4;ST(u32,4,p,x,4535589u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,4535598u);
ST(u32,4,(48u+r4),r6,4535606u);
ST(u8,1,(32u+r4),0u,4535610u);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4535620u,4535615u);r4=p;pc=t;goto out;}
L453544:steps+=5;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4535624u);r4=p;}
r1=(52u+r4);
ST(u32,4,(104u+r4),r6,4535629u);
{u32 t=4203872u,p=r4-4;ST(u32,4,p,4535638u,4535633u);r4=p;pc=t;goto out;}
L453556:steps+=5;
{u32 x=8299348u,p=r4-4;ST(u32,4,p,x,4535638u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4535647u);r4=p;}
ST(u32,4,(56u+r4),7964372u,4535648u);
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4535661u,4535656u);r4=p;pc=t;goto out;}
L45356d:steps+=7;
r2=LD(u32,4,(116u+r4),4535661u);
r0=LD(u32,4,(4u+r7),4535665u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4535668u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4535669u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4535670u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4535671u);r4=p;}
{u32 t=4540528u,p=r4-4;ST(u32,4,p,4535677u,4535672u);r4=p;pc=t;goto out;}
L45357d:steps+=6;
r5=r0;
r0=LD(u32,4,(4u+r7),4535679u);
r3=1u;
{u32 x=LD(u32,4,(8u+r7),4535687u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r7),z,4535687u);}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45359e;
L45358e:steps+=6;
ST(u32,4,(4u+r0),r5,4535694u);
r0=LD(u32,4,(4u+r7),4535697u);
ST(u32,4,(0u+r0),r5,4535700u);
r1=LD(u32,4,(4u+r7),4535702u);
ST(u32,4,(8u+r1),r5,4535705u);
goto L4535c0;
L45359e:steps+=2;
{u32 x=LD(u8,1,(112u+r4),4535710u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4535b2;
L4535a5:steps+=4;
ST(u32,4,(0u+r6),r5,4535717u);
r0=LD(u32,4,(4u+r7),4535719u);
{u32 x=r6,y=(LD(u32,4,(0u+r0),4535722u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4535c0;
L4535ae:steps+=2;
ST(u32,4,(0u+r0),r5,4535726u);
goto L4535c0;
L4535b2:steps+=4;
ST(u32,4,(8u+r6),r5,4535730u);
r0=LD(u32,4,(4u+r7),4535733u);
{u32 x=r6,y=(LD(u32,4,(8u+r0),4535736u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4535c0;
L4535bd:steps+=1;
ST(u32,4,(8u+r0),r5,4535741u);
L4535c0:steps+=5;
r2=LD(u32,4,(4u+r5),4535744u);
{u32 x=LD(u8,1,(16u+r2),4535747u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
r6=r5;
if(!zf)goto L45367b;
L4535d2:steps+=4;
r1=LD(u32,4,(0u+r0),4535762u);
r2=LD(u32,4,(4u+r1),4535764u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4535767u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L453625;
L4535db:steps+=3;
r2=LD(u32,4,(8u+r2),4535771u);
{u32 x=LD(u8,1,(16u+r2),4535774u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4535fa;
L4535e4:steps+=8;
ST(u8,1,(16u+r1),((r3>>0)&255u),4535780u);
ST(u8,1,(16u+r2),((r3>>0)&255u),4535783u);
r2=LD(u32,4,(0u+r0),4535786u);
r1=LD(u32,4,(4u+r2),4535788u);
ST(u8,1,(16u+r1),0u,4535791u);
r2=LD(u32,4,(0u+r0),4535795u);
r6=LD(u32,4,(4u+r2),4535797u);
goto L45366b;
L4535fa:steps+=2;
{u32 x=r6,y=(LD(u32,4,(8u+r1),4535802u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L453607;
L4535ff:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4535807u);r4=p;}
r6=r1;
{u32 t=4536000u,p=r4-4;ST(u32,4,p,4535815u,4535810u);r4=p;pc=t;goto out;}
L453607:steps+=9;
r0=LD(u32,4,(4u+r6),4535815u);
ST(u8,1,(16u+r0),((r3>>0)&255u),4535818u);
r1=LD(u32,4,(4u+r6),4535821u);
r2=LD(u32,4,(4u+r1),4535824u);
ST(u8,1,(16u+r2),0u,4535827u);
r0=LD(u32,4,(4u+r6),4535831u);
r1=LD(u32,4,(4u+r0),4535834u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4535837u);r4=p;}
{u32 t=4536176u,p=r4-4;ST(u32,4,p,4535843u,4535838u);r4=p;pc=t;goto out;}
L453623:steps+=1;
goto L45366b;
L453625:steps+=3;
r2=LD(u32,4,(0u+r2),4535845u);
{u32 x=LD(u8,1,(16u+r2),4535847u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L453643;
L45362d:steps+=8;
ST(u8,1,(16u+r1),((r3>>0)&255u),4535853u);
ST(u8,1,(16u+r2),((r3>>0)&255u),4535856u);
r2=LD(u32,4,(0u+r0),4535859u);
r1=LD(u32,4,(4u+r2),4535861u);
ST(u8,1,(16u+r1),0u,4535864u);
r2=LD(u32,4,(0u+r0),4535868u);
r6=LD(u32,4,(4u+r2),4535870u);
goto L45366b;
L453643:steps+=2;
{u32 x=r6,y=(LD(u32,4,(0u+r1),4535875u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45364f;
L453647:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4535879u);r4=p;}
r6=r1;
{u32 t=4536176u,p=r4-4;ST(u32,4,p,4535887u,4535882u);r4=p;pc=t;goto out;}
L45364f:steps+=9;
r0=LD(u32,4,(4u+r6),4535887u);
ST(u8,1,(16u+r0),((r3>>0)&255u),4535890u);
r1=LD(u32,4,(4u+r6),4535893u);
r2=LD(u32,4,(4u+r1),4535896u);
ST(u8,1,(16u+r2),0u,4535899u);
r0=LD(u32,4,(4u+r6),4535903u);
r1=LD(u32,4,(4u+r0),4535906u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4535909u);r4=p;}
{u32 t=4536000u,p=r4-4;ST(u32,4,p,4535915u,4535910u);r4=p;pc=t;goto out;}
L45366b:steps+=4;
r1=LD(u32,4,(4u+r6),4535915u);
{u32 x=LD(u8,1,(16u+r1),4535918u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r6);
if(zf){if(steps>=X->end){pc=4535762u;goto out_flags;}goto L4535d2;}
L45367b:steps+=14;
r2=LD(u32,4,(4u+r7),4535931u);
r0=LD(u32,4,(4u+r2),4535934u);
ST(u8,1,(16u+r0),((r3>>0)&255u),4535937u);
r0=LD(u32,4,(108u+r4),4535940u);
ST(u32,4,(4u+r0),r5,4535944u);
ST(u32,4,(0u+r0),r7,4535947u);
r1=LD(u32,4,(92u+r4),4535949u);
ST(u32,4,(0u+X->fs),r1,4535953u);
{u32 x=LD(u32,4,r4,4535960u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4535961u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4535962u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4535963u);r4+=4;r3=x;}
{u32 x=r4,y=(88u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4535967u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4536b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4535984u:goto L4536b0;
default:goto out_flags;}
L4536b0:steps+=2;
r0=LD(u32,4,(4u+r0),4535984u);
{pc=LD(u32,4,r4,4535987u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4536c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4536000u:goto L4536c0;
case 4536016u:goto L4536d0;
case 4536019u:goto L4536d3;
case 4536037u:goto L4536e5;
case 4536048u:goto L4536f0;
case 4536055u:goto L4536f7;
case 4536065u:goto L453701;
default:goto out_flags;}
L4536c0:steps+=6;
r0=LD(u32,4,(8u+r1),4536000u);
r2=LD(u32,4,(0u+r0),4536003u);
ST(u32,4,(8u+r1),r2,4536005u);
r2=LD(u32,4,(0u+r0),4536008u);
{u32 x=LD(u8,1,(17u+r2),4536010u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4536d3;
L4536d0:steps+=1;
ST(u32,4,(4u+r2),r1,4536016u);
L4536d3:steps+=6;
r2=LD(u32,4,(4u+r1),4536019u);
ST(u32,4,(4u+r0),r2,4536022u);
r2=LD(u32,4,(4u+r4),4536025u);
r2=LD(u32,4,(4u+r2),4536029u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4536032u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4536f0;
L4536e5:steps+=4;
ST(u32,4,(4u+r2),r0,4536037u);
ST(u32,4,(0u+r0),r1,4536040u);
ST(u32,4,(4u+r1),r0,4536042u);
{pc=LD(u32,4,r4,4536045u);r4+=8;goto out;}
L4536f0:steps+=3;
r2=LD(u32,4,(4u+r1),4536048u);
{u32 x=r1,y=(LD(u32,4,(0u+r2),4536051u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L453701;
L4536f7:steps+=4;
ST(u32,4,(0u+r2),r0,4536055u);
ST(u32,4,(0u+r0),r1,4536057u);
ST(u32,4,(4u+r1),r0,4536059u);
{pc=LD(u32,4,r4,4536062u);r4+=8;goto out;}
L453701:steps+=4;
ST(u32,4,(8u+r2),r0,4536065u);
ST(u32,4,(0u+r0),r1,4536068u);
ST(u32,4,(4u+r1),r0,4536070u);
{pc=LD(u32,4,r4,4536073u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f453710(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4536080u:goto L453710;
case 4536089u:goto L453719;
case 4536096u:goto L453720;
case 4536107u:goto L45372b;
default:goto out_flags;}
L453710:steps+=3;
r1=LD(u32,4,(8u+r0),4536080u);
{u32 x=LD(u8,1,(17u+r1),4536083u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L45372b;
L453719:steps+=1;
r4=(0u+r4);
L453720:steps+=4;
r0=r1;
r1=LD(u32,4,(8u+r0),4536098u);
{u32 x=LD(u8,1,(17u+r1),4536101u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4536096u;goto out_flags;}goto L453720;}
L45372b:steps+=1;
{pc=LD(u32,4,r4,4536107u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f453730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4536112u:goto L453730;
case 4536120u:goto L453738;
case 4536130u:goto L453742;
default:goto out_flags;}
L453730:steps+=3;
r1=LD(u32,4,(0u+r0),4536112u);
{u32 x=LD(u8,1,(17u+r1),4536114u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L453742;
L453738:steps+=4;
r0=r1;
r1=LD(u32,4,(0u+r0),4536122u);
{u32 x=LD(u8,1,(17u+r1),4536124u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=4536120u;goto out_flags;}goto L453738;}
L453742:steps+=1;
{pc=LD(u32,4,r4,4536130u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f453750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4536144u:goto L453750;
default:goto out_flags;}
L453750:steps+=3;
r0=LD(u32,4,(4u+r0),4536144u);
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4536150u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f453760(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4536160u:goto L453760;
default:goto out_flags;}
L453760:steps+=3;
r0=LD(u32,4,(4u+r0),4536160u);
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4536166u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f453770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4536176u:goto L453770;
case 4536192u:goto L453780;
case 4536195u:goto L453783;
case 4536213u:goto L453795;
case 4536225u:goto L4537a1;
case 4536233u:goto L4537a9;
case 4536245u:goto L4537b5;
default:goto out_flags;}
L453770:steps+=6;
r0=LD(u32,4,(0u+r1),4536176u);
r2=LD(u32,4,(8u+r0),4536178u);
ST(u32,4,(0u+r1),r2,4536181u);
r2=LD(u32,4,(8u+r0),4536183u);
{u32 x=LD(u8,1,(17u+r2),4536186u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L453783;
L453780:steps+=1;
ST(u32,4,(4u+r2),r1,4536192u);
L453783:steps+=6;
r2=LD(u32,4,(4u+r1),4536195u);
ST(u32,4,(4u+r0),r2,4536198u);
r2=LD(u32,4,(4u+r4),4536201u);
r2=LD(u32,4,(4u+r2),4536205u);
{u32 x=r1,y=(LD(u32,4,(4u+r2),4536208u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4537a1;
L453795:steps+=4;
ST(u32,4,(4u+r2),r0,4536213u);
ST(u32,4,(8u+r0),r1,4536216u);
ST(u32,4,(4u+r1),r0,4536219u);
{pc=LD(u32,4,r4,4536222u);r4+=8;goto out;}
L4537a1:steps+=3;
r2=LD(u32,4,(4u+r1),4536225u);
{u32 x=r1,y=(LD(u32,4,(8u+r2),4536228u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L4537b5;
L4537a9:steps+=4;
ST(u32,4,(8u+r2),r0,4536233u);
ST(u32,4,(8u+r0),r1,4536236u);
ST(u32,4,(4u+r1),r0,4536239u);
{pc=LD(u32,4,r4,4536242u);r4+=8;goto out;}
L4537b5:steps+=4;
ST(u32,4,(0u+r2),r0,4536245u);
ST(u32,4,(8u+r0),r1,4536247u);
ST(u32,4,(4u+r1),r0,4536250u);
{pc=LD(u32,4,r4,4536253u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4537c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4536256u:goto L4537c0;
case 4536287u:goto L4537df;
case 4536296u:goto L4537e8;
case 4536392u:goto L453848;
default:goto out_flags;}
L4537c0:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4536256u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4536265u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4536268u);
r1=LD(u32,4,(0u+r0),4536271u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4536273u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4536274u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4536275u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4536276u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4536281u);r4=p;}
{u32 t=4540224u,p=r4-4;ST(u32,4,p,4536287u,4536282u);r4=p;pc=t;goto out;}
L4537df:steps+=3;
r1=LD(u32,4,(4u+r7),4536287u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4536290u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4536296u,4536291u);r4=p;pc=t;goto out;}
L4537e8:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4536301u);
ST(u32,4,(8u+r7),r0,4536304u);
{u32 x=LD(u32,4,r4,4536307u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4536310u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4536311u);r4+=4;goto out;}
L453848:steps+=10;
r1=LD(u32,4,(12u+r1),4536392u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4536402u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4536402u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4536416u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f453870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4536432u:goto L453870;
case 4536447u:goto L45387f;
case 4536452u:goto L453884;
default:goto out_flags;}
L453870:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4536432u);r4=p;}
r3=LD(u32,4,(8u+r7),4536433u);
{u32 x=LD(u32,4,(4u+r7),4536436u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4536439u);
if((cf|zf))goto L453884;
L45387f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4536452u,4536447u);r4=p;pc=t;goto out;}
L453884:steps+=5;
ST(u32,4,(4u+r6),r3,4536452u);
ST(u32,4,(0u+r6),r7,4536455u);
r0=r6;
{u32 x=LD(u32,4,r4,4536459u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4536460u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f453890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4536464u:goto L453890;
case 4536482u:goto L4538a2;
case 4536510u:goto L4538be;
case 4536518u:goto L4538c6;
case 4536522u:goto L4538ca;
case 4536527u:goto L4538cf;
case 4536535u:goto L4538d7;
case 4536539u:goto L4538db;
case 4536544u:goto L4538e0;
case 4536567u:goto L4538f7;
case 4536580u:goto L453904;
case 4536588u:goto L45390c;
case 4536593u:goto L453911;
case 4536614u:goto L453926;
case 4536619u:goto L45392b;
case 4536624u:goto L453930;
case 4536669u:goto L45395d;
case 4536673u:goto L453961;
case 4536680u:goto L453968;
case 4536685u:goto L45396d;
case 4536692u:goto L453974;
case 4536753u:goto L4539b1;
default:goto out_flags;}
L453890:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4536464u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4536465u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4536466u);r4=p;}
r5=LD(u32,4,(28u+r4),4536467u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4536471u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4536474u);r4=p;}
r7=LD(u32,4,(4u+r6),4536475u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4538be;
L4538a2:steps+=11;
r3=LD(u32,4,(8u+r6),4536482u);
r1=r3;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4536494u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4536494u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(!zf)goto L4538c6;
L4538be:steps+=3;
r3=LD(u32,4,(32u+r4),4536510u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L4538f7;
L4538c6:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L4538cf;
L4538ca:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4536527u,4536522u);r4=p;pc=t;goto out;}
L4538cf:steps+=3;
r3=LD(u32,4,(32u+r4),4536527u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4538db;
L4538d7:steps+=2;
{u32 x=r3,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L4538e0;
L4538db:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4536544u,4536539u);r4=p;pc=t;goto out;}
L4538e0:steps+=9;
r1=r5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=4536553u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 4536553u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(5u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r7=r2;
{u32 k=(31u)&31;if(k){u32 x=r7;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L4538f7:steps+=5;
r1=LD(u32,4,(28u+r4),4536567u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4536571u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4536572u);r4=p;}
r2=r6;
{u32 t=4540672u,p=r4-4;ST(u32,4,p,4536580u,4536575u);r4=p;pc=t;goto out;}
L453904:steps+=3;
r3=LD(u32,4,(4u+r6),4536580u);
{u32 x=r3,y=(LD(u32,4,(8u+r6),4536583u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L453911;
L45390c:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4536593u,4536588u);r4=p;pc=t;goto out;}
L453911:steps+=6;
r1=(0u+(r7<<3));
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(0u+r3+(r1<<3));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4536605u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r3,4536608u);
if(!(cf|zf))goto L45392b;
L453926:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4536614u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L453930;
L45392b:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4536624u,4536619u);r4=p;pc=t;goto out;}
L453930:steps+=9;
r0=LD(u32,4,(24u+r4),4536624u);
ST(u32,4,(4u+r0),r7,4536628u);
{u32 x=LD(u32,4,r4,4536631u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4536632u);
{u32 x=LD(u32,4,r4,4536634u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4536635u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4536636u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4536637u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4536638u);r4+=20;goto out;}
L45395d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L45396d;
L453961:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4536673u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4536680u,4536675u);r4=p;pc=t;goto out;}
L453968:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L453974;
L45396d:steps+=2;
r1=r6;
{u32 t=4557744u,p=r4-4;ST(u32,4,p,4536692u,4536687u);r4=p;pc=t;goto out;}
L453974:steps+=8;
r1=(0u+(r6<<3));
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=(0u+r0+(r1<<3));
ST(u32,4,(4u+r7),r0,4536704u);
ST(u32,4,(8u+r7),r0,4536707u);
ST(u32,4,(12u+r7),r2,4536710u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4536715u);r4+=4;goto out;}
L4539b1:steps+=5;
ST(u32,4,(4u+r6),0u,4536753u);
ST(u32,4,(8u+r6),0u,4536760u);
ST(u32,4,(12u+r6),0u,4536767u);
{u32 x=LD(u32,4,r4,4536774u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4536775u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4539d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4536784u:goto L4539d0;
case 4536806u:goto L4539e6;
case 4536858u:goto L453a1a;
default:goto out_flags;}
L4539d0:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4536784u);r4=p;}
ST(u8,1,(0u+r4),0u,4536785u);
r0=LD(u32,4,(0u+r4),4536789u);
r1=LD(u32,4,(0u+r4),4536792u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4536795u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4536796u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4536797u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4536798u);r4=p;}
r1=r6;
{u32 t=4563904u,p=r4-4;ST(u32,4,p,4536806u,4536801u);r4=p;pc=t;goto out;}
L4539e6:steps+=5;
r0=(0u+(r6<<3));
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=(0u+r7+(r0<<3));
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4536821u);r4+=4;goto out;}
L453a1a:steps+=4;
r0=LD(u32,4,(12u+r0),4536858u);
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{pc=LD(u32,4,r4,4536866u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f453a30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4536880u:goto L453a30;
case 4536895u:goto L453a3f;
case 4536900u:goto L453a44;
default:goto out_flags;}
L453a30:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4536880u);r4=p;}
r3=LD(u32,4,(4u+r7),4536881u);
{u32 x=r3,y=(LD(u32,4,(8u+r7),4536884u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4536887u);
if((cf|zf))goto L453a44;
L453a3f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4536900u,4536895u);r4=p;pc=t;goto out;}
L453a44:steps+=5;
ST(u32,4,(4u+r6),r3,4536900u);
ST(u32,4,(0u+r6),r7,4536903u);
r0=r6;
{u32 x=LD(u32,4,r4,4536907u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4536908u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f453a50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4536912u:goto L453a50;
case 4536927u:goto L453a5f;
case 4536932u:goto L453a64;
default:goto out_flags;}
L453a50:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4536912u);r4=p;}
r3=LD(u32,4,(8u+r7),4536913u);
{u32 x=LD(u32,4,(4u+r7),4536916u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,4536919u);
if((cf|zf))goto L453a64;
L453a5f:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4536932u,4536927u);r4=p;pc=t;goto out;}
L453a64:steps+=5;
ST(u32,4,(4u+r6),r3,4536932u);
ST(u32,4,(0u+r6),r7,4536935u);
r0=r6;
{u32 x=LD(u32,4,r4,4536939u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,4536940u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f453a70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4536944u:goto L453a70;
case 4536962u:goto L453a82;
case 4536974u:goto L453a8e;
case 4536978u:goto L453a92;
case 4536982u:goto L453a96;
case 4536987u:goto L453a9b;
case 4536991u:goto L453a9f;
case 4536995u:goto L453aa3;
case 4537000u:goto L453aa8;
case 4537009u:goto L453ab1;
case 4537025u:goto L453ac1;
case 4537033u:goto L453ac9;
case 4537038u:goto L453ace;
case 4537050u:goto L453ada;
case 4537055u:goto L453adf;
case 4537060u:goto L453ae4;
default:goto out_flags;}
L453a70:steps+=10;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4536944u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4536945u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4536946u);r4=p;}
r5=LD(u32,4,(24u+r4),4536947u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4536951u);r4=p;}
r6=r0;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4536954u);r4=p;}
r7=LD(u32,4,(4u+r6),4536955u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L453a8e;
L453a82:steps+=5;
r0=LD(u32,4,(8u+r6),4536962u);
r1=r0;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(2u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
if(!zf)goto L453a92;
L453a8e:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
goto L453ab1;
L453a92:steps+=2;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L453a9b;
L453a96:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4536987u,4536982u);r4=p;pc=t;goto out;}
L453a9b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L453aa3;
L453a9f:steps+=2;
{u32 x=r5,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L453aa8;
L453aa3:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4537000u,4536995u);r4=p;pc=t;goto out;}
L453aa8:steps+=3;
r3=LD(u32,4,(36u+r4),4537000u);
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 k=(2u)&31;if(k){u32 x=r3;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}}
L453ab1:steps+=6;
r2=LD(u32,4,(36u+r4),4537009u);
r0=LD(u32,4,(28u+r4),4537013u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4537017u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4537018u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4537019u);r4=p;}
{u32 t=4541664u,p=r4-4;ST(u32,4,p,4537025u,4537020u);r4=p;pc=t;goto out;}
L453ac1:steps+=3;
r7=LD(u32,4,(4u+r6),4537025u);
{u32 x=r7,y=(LD(u32,4,(8u+r6),4537028u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L453ace;
L453ac9:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4537038u,4537033u);r4=p;pc=t;goto out;}
L453ace:steps+=4;
ST(u32,4,(36u+r4),r7,4537038u);
r7=(0u+r7+(r3<<2));
{u32 x=r7,y=(LD(u32,4,(8u+r6),4537045u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L453adf;
L453ada:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),4537050u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L453ae4;
L453adf:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4537060u,4537055u);r4=p;pc=t;goto out;}
L453ae4:steps+=9;
r0=LD(u32,4,(24u+r4),4537060u);
ST(u32,4,(4u+r0),r7,4537064u);
{u32 x=LD(u32,4,r4,4537067u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r6,4537068u);
{u32 x=LD(u32,4,r4,4537070u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4537071u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4537072u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,4537073u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,4537074u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f453b00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4537088u:goto L453b00;
case 4537103u:goto L453b0f;
case 4537109u:goto L453b15;
case 4537114u:goto L453b1a;
case 4537126u:goto L453b26;
case 4537148u:goto L453b3c;
case 4537157u:goto L453b45;
case 4537160u:goto L453b48;
case 4537167u:goto L453b4f;
case 4537197u:goto L453b6d;
case 4537201u:goto L453b71;
case 4537208u:goto L453b78;
case 4537226u:goto L453b8a;
case 4537233u:goto L453b91;
case 4537264u:goto L453bb0;
default:goto out_flags;}
L453b00:steps+=7;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4537088u);r4=p;}
r5=LD(u32,4,(8u+r4),4537089u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4537093u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4537094u);r4=p;}
r7=LD(u32,4,(20u+r4),4537095u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L453b15;
L453b0f:steps+=2;
{u32 x=r7,y=(LD(u32,4,(28u+r4),4537103u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L453b1a;
L453b15:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4537114u,4537109u);r4=p;pc=t;goto out;}
L453b1a:steps+=4;
r6=LD(u32,4,(24u+r4),4537114u);
r2=LD(u32,4,(32u+r4),4537118u);
{u32 x=r6,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L453b4f;
L453b26:steps+=7;
r0=LD(u32,4,(8u+r3),4537126u);
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(0u+(r0<<2));
r7=(0u+r1+(r6<<0));
if(((sf^of)|zf))goto L453b48;
L453b3c:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4537148u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4537149u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4537150u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4537151u);r4=p;}
{u32 t=7554634u,p=r4-4;ST(u32,4,p,4537157u,4537152u);r4=p;pc=t;goto out;}
L453b45:steps+=1;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L453b48:steps+=2;
ST(u32,4,(8u+r3),r7,4537160u);
r7=LD(u32,4,(20u+r4),4537163u);
L453b4f:steps+=7;
ST(u32,4,(0u+r5),r7,4537167u);
{u32 x=LD(u32,4,r4,4537170u);r4+=4;r7=x;}
ST(u32,4,(4u+r5),r6,4537171u);
{u32 x=LD(u32,4,r4,4537174u);r4+=4;r6=x;}
r0=r5;
{u32 x=LD(u32,4,r4,4537177u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4537178u);r4+=24;goto out;}
L453b6d:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L453b8a;
L453b71:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4537201u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4537208u,4537203u);r4=p;pc=t;goto out;}
L453b78:steps+=7;
ST(u32,4,(4u+r7),r0,4537208u);
ST(u32,4,(8u+r7),r0,4537211u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4537217u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4537225u);r4+=4;goto out;}
L453b8a:steps+=2;
r1=r6;
{u32 t=4558576u,p=r4-4;ST(u32,4,p,4537233u,4537228u);r4=p;pc=t;goto out;}
L453b91:steps+=6;
ST(u32,4,(4u+r7),r0,4537233u);
ST(u32,4,(8u+r7),r0,4537236u);
r0=(0u+r0+(r6<<2));
ST(u32,4,(12u+r7),r0,4537242u);
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{pc=LD(u32,4,r4,4537247u);r4+=4;goto out;}
L453bb0:steps+=4;
ST(u32,4,(4u+r6),0u,4537264u);
ST(u32,4,(8u+r6),0u,4537271u);
ST(u32,4,(12u+r6),0u,4537278u);
{pc=LD(u32,4,r4,4537285u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f453bd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4537296u:goto L453bd0;
case 4537304u:goto L453bd8;
case 4537312u:goto L453be0;
case 4537326u:goto L453bee;
case 4537327u:goto L453bef;
default:goto out_flags;}
L453bd0:steps+=4;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r6;
r1=r7;
if((cf|zf))goto L453bef;
L453bd8:steps+=2;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4537304u);r4=p;}
r4=(0u+r4);
L453be0:steps+=6;
r3=LD(u32,4,(0u+r2),4537312u);
ST(u32,4,(0u+r1),r3,4537314u);
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf)){if(steps>=X->end){pc=4537312u;goto out_flags;}goto L453be0;}
L453bee:steps+=1;
{u32 x=LD(u32,4,r4,4537326u);r4+=4;r3=x;}
L453bef:steps+=2;
r0=(0u+r7+(r6<<2));
{pc=LD(u32,4,r4,4537330u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f453c50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4537424u:goto L453c50;
case 4537455u:goto L453c6f;
case 4537464u:goto L453c78;
case 4537522u:goto L453cb2;
case 4537546u:goto L453cca;
case 4537556u:goto L453cd4;
case 4537561u:goto L453cd9;
case 4537594u:goto L453cfa;
case 4537599u:goto L453cff;
default:goto out_flags;}
L453c50:steps+=15;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4537424u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4537433u);r4=p;}
r7=r0;
r0=LD(u32,4,(4u+r7),4537436u);
r1=LD(u32,4,(0u+r0),4537439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4537441u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4537442u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4537443u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4537444u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4537449u);r4=p;}
{u32 t=4542464u,p=r4-4;ST(u32,4,p,4537455u,4537450u);r4=p;pc=t;goto out;}
L453c6f:steps+=3;
r1=LD(u32,4,(4u+r7),4537455u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4537458u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4537464u,4537459u);r4=p;pc=t;goto out;}
L453c78:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4u+r7),r0,4537469u);
ST(u32,4,(8u+r7),r0,4537472u);
{u32 x=LD(u32,4,r4,4537475u);r4+=4;r7=x;}
r4=r5;
{u32 x=LD(u32,4,r4,4537478u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4537479u);r4+=4;goto out;}
L453cb2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4537524u);
{pc=LD(u32,4,r4,4537526u);r4+=4;goto out;}
L453cca:steps+=4;
r0=LD(u32,4,(0u+r6),4537546u);
r1=LD(u32,4,(4u+r6),4537548u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4537551u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L453cd9;
L453cd4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4537561u,4537556u);r4=p;pc=t;goto out;}
L453cd9:steps+=3;
r0=LD(u32,4,(4u+r6),4537561u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4537567u);r4+=4;goto out;}
L453cfa:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4537599u,4537594u);r4=p;pc=t;goto out;}
L453cff:steps+=6;
r0=LD(u32,4,(4u+r7),4537599u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4537604u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4537612u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f453d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4537616u:goto L453d10;
case 4537696u:goto L453d60;
case 4537705u:goto L453d69;
case 4537722u:goto L453d7a;
case 4537760u:goto L453da0;
case 4537770u:goto L453daa;
case 4537774u:goto L453dae;
case 4537779u:goto L453db3;
case 4537811u:goto L453dd3;
case 4537821u:goto L453ddd;
case 4537824u:goto L453de0;
case 4537829u:goto L453de5;
case 4537856u:goto L453e00;
case 4537865u:goto L453e09;
case 4537878u:goto L453e16;
case 4537901u:goto L453e2d;
case 4537907u:goto L453e33;
case 4537917u:goto L453e3d;
case 4537920u:goto L453e40;
case 4537972u:goto L453e74;
case 4537977u:goto L453e79;
case 4538010u:goto L453e9a;
case 4538015u:goto L453e9f;
case 4538050u:goto L453ec2;
case 4538090u:goto L453eea;
case 4538100u:goto L453ef4;
case 4538105u:goto L453ef9;
case 4538138u:goto L453f1a;
case 4538143u:goto L453f1f;
default:goto out_flags;}
L453d10:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4537616u);r4=p;}
{u32 x=7892352u,p=r4-4;ST(u32,4,p,x,4537618u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4537623u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4537629u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4537633u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4537634u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4537635u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4537636u);r4=p;}
r0=LD(u32,4,(8474856u),4537637u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4537644u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,4537649u);
r0=LD(u32,4,(108u+r4),4537655u);
ST(u32,4,(0u+r0),8049988u,4537659u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=8049988u;
ST(u32,4,(56u+r4),15u,4537672u);
ST(u32,4,(52u+r4),r3,4537680u);
ST(u8,1,(36u+r4),((r3>>0)&255u),4537684u);
r1=(1u+r0);
goto L453d60;
L453d60:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4537696u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4537696u;goto out_flags;}goto L453d60;}
L453d69:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4537707u);r4=p;}
{u32 x=8049988u,p=r4-4;ST(u32,4,p,x,4537708u);r4=p;}
r1=(40u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4537722u,4537717u);r4=p;pc=t;goto out;}
L453d7a:steps+=9;
ST(u32,4,(100u+r4),r3,4537722u);
r6=LD(u32,4,(8547524u),4537726u);
r5=LD(u32,4,(472u+r6),4537732u);
{u32 x=r6,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r1=(24u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4537748u);r4=p;}
r0=(36u+r4);
r3=r6;
{u32 t=7213232u,p=r4-4;ST(u32,4,p,4537760u,4537755u);r4=p;pc=t;goto out;}
L453da0:steps+=5;
r7=r0;
r0=LD(u32,4,(0u+r7),4537762u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L453dae;
L453daa:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L453db3;
L453dae:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4537779u,4537774u);r4=p;pc=t;goto out;}
L453db3:steps+=8;
{u32 x=LD(u32,4,(4u+r7),4537779u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),4537782u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,4537794u);
{u32 x=LD(u32,4,(56u+r4),4537802u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),4537806u);
if(cf)goto L453de0;
L453dd3:steps+=3;
r0=LD(u32,4,(36u+r4),4537811u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4537815u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4537821u,4537816u);r4=p;pc=t;goto out;}
L453ddd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L453de0:steps+=2;
{u32 x=LD(u8,1,(4u+r6),4537824u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L453e40;
L453de5:steps+=7;
r1=LD(u32,4,(0u+r6),4537829u);
r0=r1;
ST(u32,4,(84u+r4),15u,4537833u);
ST(u32,4,(80u+r4),r3,4537841u);
ST(u8,1,(64u+r4),((r3>>0)&255u),4537845u);
r7=(1u+r0);
r4=(0u+r4);
L453e00:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),4537856u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=4537856u;goto out_flags;}goto L453e00;}
L453e09:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4537867u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4537868u);r4=p;}
r1=(68u+r4);
{u32 t=4201984u,p=r4-4;ST(u32,4,p,4537878u,4537873u);r4=p;pc=t;goto out;}
L453e16:steps+=5;
{u32 x=4542960u,p=r4-4;ST(u32,4,p,x,4537878u);r4=p;}
r1=(64u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4537887u);r4=p;}
ST(u32,4,(108u+r4),1u,4537888u);
{u32 t=7151696u,p=r4-4;ST(u32,4,p,4537901u,4537896u);r4=p;pc=t;goto out;}
L453e2d:steps+=2;
{u32 x=LD(u32,4,(84u+r4),4537901u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L453e40;
L453e33:steps+=3;
r2=LD(u32,4,(64u+r4),4537907u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4537911u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4537917u,4537912u);r4=p;pc=t;goto out;}
L453e3d:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L453e40:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),4537922u);
ST(u32,4,(0u+X->fs),r1,4537926u);
{u32 x=LD(u32,4,r4,4537933u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,4537934u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4537935u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4537936u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,4537937u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4537941u);r4+=8;goto out;}
L453e74:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4537977u,4537972u);r4=p;pc=t;goto out;}
L453e79:steps+=4;
ST(u32,4,(0u+r7),r6,4537977u);
ST(u32,4,(4u+r7),r3,4537979u);
r0=r7;
{pc=LD(u32,4,r4,4537984u);r4+=4;goto out;}
L453e9a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4538015u,4538010u);r4=p;pc=t;goto out;}
L453e9f:steps+=6;
r0=LD(u32,4,(4u+r7),4538015u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4538020u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4538028u);r4+=4;goto out;}
L453ec2:steps+=3;
r0=r6;
ST(u32,4,(0u+r6),r7,4538052u);
{pc=LD(u32,4,r4,4538054u);r4+=4;goto out;}
L453eea:steps+=4;
r0=LD(u32,4,(0u+r6),4538090u);
r1=LD(u32,4,(4u+r6),4538092u);
{u32 x=r1,y=(LD(u32,4,(4u+r0),4538095u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L453ef9;
L453ef4:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4538105u,4538100u);r4=p;pc=t;goto out;}
L453ef9:steps+=3;
r0=LD(u32,4,(4u+r6),4538105u);
{u32 x=r0,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4538111u);r4+=4;goto out;}
L453f1a:steps+=1;
{u32 t=7556434u,p=r4-4;ST(u32,4,p,4538143u,4538138u);r4=p;pc=t;goto out;}
L453f1f:steps+=6;
r0=LD(u32,4,(4u+r7),4538143u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(LD(u32,4,(4u+r6),4538148u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=(r1&4294967040u)|((((u32)(zf))<<0)&255u);
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
{pc=LD(u32,4,r4,4538156u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f453f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4538160u:goto L453f30;
default:goto out_flags;}
L453f30:steps+=2;
r0=LD(u32,4,(4u+r0),4538160u);
{pc=LD(u32,4,r4,4538163u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f453f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4538176u:goto L453f40;
default:goto out_flags;}
L453f40:steps+=8;
r2=LD(u32,4,(0u+r1),4538176u);
ST(u32,4,(0u+r0),r2,4538178u);
r1=LD(u32,4,(4u+r1),4538180u);
r2=LD(u32,4,(4u+r4),4538183u);
ST(u32,4,(4u+r0),r1,4538187u);
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r2),4538190u)))<<0)&255u);
ST(u8,1,(8u+r0),((r1>>0)&255u),4538192u);
{pc=LD(u32,4,r4,4538195u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f453f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4538256u:goto L453f90;
case 4538280u:goto L453fa8;
default:goto out_flags;}
L453f90:steps+=8;
r0=r1;
r1=LD(u32,4,(8547524u),4538258u);
r2=LD(u32,4,(120u+r1),4538264u);
r1=LD(u32,4,(12u+r0),4538267u);
{u32 x=r1,y=(LD(u32,4,(4u+r4),4538270u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(8u+r0),4538274u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4538277u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,4538280u,4538278u);r4=p;pc=t;goto out;}
L453fa8:steps+=1;
{pc=LD(u32,4,r4,4538280u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f453fb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4538288u:goto L453fb0;
case 4538304u:goto L453fc0;
case 4538310u:goto L453fc6;
case 4538313u:goto L453fc9;
default:goto out_flags;}
L453fb0:steps+=5;
{u32 x=LD(u8,1,(4u+r4),4538288u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4538293u);r4=p;}
r6=r1;
ST(u32,4,(0u+r6),8039068u,4538296u);
if(zf)goto L453fc9;
L453fc0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4538304u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4538310u,4538305u);r4=p;pc=t;goto out;}
L453fc6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L453fc9:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,4538315u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,4538316u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f453fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4538320u:goto L453fd0;
default:goto out_flags;}
L453fd0:steps+=2;
ST(u32,4,(0u+r0),8039068u,4538320u);
{pc=LD(u32,4,r4,4538326u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f453fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4538336u:goto L453fe0;
default:goto out_flags;}
L453fe0:steps+=2;
{u32 x=r0,y=(21u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4538339u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f454000(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4538368u:goto L454000;
default:goto out_flags;}
L454000:steps+=2;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4538371u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f454010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4538384u:goto L454010;
case 4538479u:goto L45406f;
default:goto out_flags;}
L454010:steps+=2;
{u32 x=r0,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,4538387u);r4+=4;goto out;}
L45406f:steps+=1;
{pc=4557744u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f454080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4538496u:goto L454080;
default:goto out_flags;}
L454080:steps+=2;
r0=67108863u;
{pc=LD(u32,4,r4,4538501u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f454090(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4538512u:goto L454090;
case 4538527u:goto L45409f;
default:goto out_flags;}
L454090:steps+=5;
r0=LD(u32,4,(4u+r4),4538512u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4538516u);r4=p;}
r0=LD(u32,4,(8u+r4),4538517u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4538521u);r4=p;}
{u32 t=4564176u,p=r4-4;ST(u32,4,p,4538527u,4538522u);r4=p;pc=t;goto out;}
L45409f:steps+=2;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,4538530u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a1_f4540b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 4538544u:goto L4540b0;
case 4538606u:goto L4540ee;
case 4538620u:goto L4540fc;
case 4538624u:goto L454100;
case 4538632u:goto L454108;
case 4538636u:goto L45410c;
case 4538640u:goto L454110;
case 4538648u:goto L454118;
case 4538660u:goto L454124;
case 4538665u:goto L454129;
case 4538669u:goto L45412d;
case 4538673u:goto L454131;
case 4538681u:goto L454139;
case 4538692u:goto L454144;
case 4538707u:goto L454153;
case 4538711u:goto L454157;
case 4538713u:goto L454159;
case 4538717u:goto L45415d;
case 4538721u:goto L454161;
case 4538729u:goto L454169;
case 4538736u:goto L454170;
case 4538740u:goto L454174;
case 4538744u:goto L454178;
case 4538752u:goto L454180;
case 4538755u:goto L454183;
case 4538759u:goto L454187;
case 4538766u:goto L45418e;
case 4538774u:goto L454196;
case 4538781u:goto L45419d;
case 4538784u:goto L4541a0;
case 4538816u:goto L4541c0;
case 4538850u:goto L4541e2;
case 4538884u:goto L454204;
case 4538894u:goto L45420e;
case 4538898u:goto L454212;
case 4538906u:goto L45421a;
case 4538913u:goto L454221;
case 4538926u:goto L45422e;
case 4538935u:goto L454237;
case 4538938u:goto L45423a;
case 4538965u:goto L454255;
case 4538977u:goto L454261;
case 4538983u:goto L454267;
case 4538995u:goto L454273;
case 4539014u:goto L454286;
case 4539023u:goto L45428f;
case 4539053u:goto L4542ad;
case 4539076u:goto L4542c4;
case 4539097u:goto L4542d9;
case 4539106u:goto L4542e2;
case 4539120u:goto L4542f0;
case 4539133u:goto L4542fd;
case 4539139u:goto L454303;
case 4539147u:goto L45430b;
case 4539150u:goto L45430e;
case 4539160u:goto L454318;
case 4539169u:goto L454321;
case 4539172u:goto L454324;
case 4539195u:goto L45433b;
case 4539204u:goto L454344;
case 4539207u:goto L454347;
case 4539218u:goto L454352;
case 4539231u:goto L45435f;
default:goto out_flags;}
L4540b0:steps+=23;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,4538544u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,4538547u);r4=p;}
{u32 x=7836616u,p=r4-4;ST(u32,4,p,x,4538549u);r4=p;}
r0=LD(u32,4,(0u+X->fs),4538554u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4538560u);r4=p;}
{u32 x=r4,y=(92u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(8474856u),4538564u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(4294967276u+r5),r0,4538571u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4538574u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4538575u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4538576u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4538577u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,4538581u);
ST(u32,4,(4294967280u+r5),r4,4538587u);
r0=(4294967208u+r5);
r3=r1;
r7=r2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4538597u);r4=p;}
ST(u32,4,(4294967204u+r5),r3,4538598u);
{u32 t=4543824u,p=r4-4;ST(u32,4,p,4538606u,4538601u);r4=p;pc=t;goto out;}
L4540ee:steps+=4;
ST(u32,4,(4294967292u+r5),0u,4538606u);
r0=LD(u32,4,(4u+r3),4538613u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L454100;
L4540fc:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L454108;
L454100:steps+=3;
r6=LD(u32,4,(12u+r3),4538624u);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r6;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
L454108:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L454110;
L45410c:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L454118;
L454110:steps+=3;
r1=LD(u32,4,(8u+r3),4538640u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L454118:steps+=4;
r2=67108863u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L454129;
L454124:steps+=1;
{u32 t=4539248u,p=r4-4;ST(u32,4,p,4538665u,4538660u);r4=p;pc=t;goto out;}
L454129:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L454131;
L45412d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L454139;
L454131:steps+=3;
r1=LD(u32,4,(8u+r3),4538673u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L454139:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L454273;
L454144:steps+=6;
r1=r6;
{u32 k=(1u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
r2=67108863u;
{u32 x=r2,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r2,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L454157;
L454153:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L454159;
L454157:steps+=1;
{u32 x=r6,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L454159:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L454161;
L45415d:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L454169;
L454161:steps+=3;
r1=LD(u32,4,(8u+r3),4538721u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L454169:steps+=3;
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L454183;
L454170:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L454178;
L454174:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L454180;
L454178:steps+=3;
r1=LD(u32,4,(8u+r3),4538744u);
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
L454180:steps+=1;
r6=(1u+r1);
L454183:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L454196;
L454187:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4538759u);r4=p;}
{u32 t=7555676u,p=r4-4;ST(u32,4,p,4538766u,4538761u);r4=p;pc=t;goto out;}
L45418e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(4294967200u+r5),r0,4538769u);
goto L4541a0;
L454196:steps+=2;
r1=r6;
{u32 t=4558000u,p=r4-4;ST(u32,4,p,4538781u,4538776u);r4=p;pc=t;goto out;}
L45419d:steps+=1;
ST(u32,4,(4294967200u+r5),r0,4538781u);
L4541a0:steps+=12;
ST(u8,1,(4294967292u+r5),1u,4538784u);
r1=LD(u32,4,(4u+r3),4538788u);
ST(u8,1,(4294967204u+r5),0u,4538791u);
r2=LD(u32,4,(4294967204u+r5),4538795u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4538798u);r4=p;}
r2=LD(u32,4,(4294967204u+r5),4538799u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4538802u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4538803u);r4=p;}
ST(u32,4,(4294967196u+r5),r0,4538804u);
r0=LD(u32,4,(12u+r5),4538807u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4538810u);r4=p;}
{u32 t=4578528u,p=r4-4;ST(u32,4,p,4538816u,4538811u);r4=p;pc=t;goto out;}
L4541c0:steps+=12;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967204u+r5),0u,4538819u);
r1=LD(u32,4,(4294967204u+r5),4538823u);
r2=LD(u32,4,(4294967204u+r5),4538826u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4538829u);r4=p;}
r7=r0;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4538832u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4538833u);r4=p;}
r1=(4294967208u+r5);
r2=1u;
ST(u32,4,(4294967196u+r5),r7,4538842u);
{u32 t=4563616u,p=r4-4;ST(u32,4,p,4538850u,4538845u);r4=p;pc=t;goto out;}
L4541e2:steps+=13;
r0=LD(u32,4,(8u+r3),4538850u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4294967204u+r5),0u,4538856u);
r1=LD(u32,4,(4294967204u+r5),4538860u);
r2=LD(u32,4,(4294967204u+r5),4538863u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4538866u);r4=p;}
r1=LD(u32,4,(12u+r5),4538867u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4538870u);r4=p;}
{u32 x=r7,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4538874u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4538875u);r4=p;}
ST(u32,4,(4294967196u+r5),r7,4538876u);
{u32 t=4578528u,p=r4-4;ST(u32,4,p,4538884u,4538879u);r4=p;pc=t;goto out;}
L454204:steps+=4;
r0=LD(u32,4,(4u+r3),4538884u);
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L454212;
L45420e:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L45421a;
L454212:steps+=3;
r7=LD(u32,4,(8u+r3),4538898u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
L45421a:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L45423a;
L454221:steps+=5;
r1=LD(u32,4,(4294967204u+r5),4538913u);
r2=LD(u32,4,(8u+r3),4538916u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4538919u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4538920u);r4=p;}
{u32 t=4564176u,p=r4-4;ST(u32,4,p,4538926u,4538921u);r4=p;pc=t;goto out;}
L45422e:steps+=3;
r0=LD(u32,4,(4u+r3),4538926u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4538929u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4538935u,4538930u);r4=p;pc=t;goto out;}
L454237:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45423a:steps+=9;
r0=LD(u32,4,(4294967200u+r5),4538938u);
{u32 k=(6u)&31;if(k){u32 x=r6;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}}
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 k=(6u)&31;if(k){u32 x=r7;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}}
{u32 x=r7,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(12u+r3),r6,4538951u);
ST(u32,4,(8u+r3),r7,4538954u);
ST(u32,4,(4u+r3),r0,4538957u);
goto L45430e;
L454255:steps+=4;
r6=LD(u32,4,(4294967200u+r5),4538965u);
r1=LD(u32,4,(4294967196u+r5),4538968u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4538971u);r4=p;}
{u32 t=4538512u,p=r4-4;ST(u32,4,p,4538977u,4538972u);r4=p;pc=t;goto out;}
L454261:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4538977u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4538983u,4538978u);r4=p;pc=t;goto out;}
L454267:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4538986u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4538988u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4538995u,4538990u);r4=p;pc=t;goto out;}
L454273:steps+=8;
r7=LD(u32,4,(8u+r3),4538995u);
r6=LD(u32,4,(12u+r5),4538998u);
r1=r7;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 k=(6u)&31;if(k){u32 x=r1;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,4539011u);r4=p;}
if(!cf)goto L4542e2;
L454286:steps+=3;
r2=(64u+r6);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,4539017u);r4=p;}
{u32 t=4557872u,p=r4-4;ST(u32,4,p,4539023u,4539018u);r4=p;pc=t;goto out;}
L45428f:steps+=10;
ST(u8,1,(4294967292u+r5),3u,4539023u);
r7=LD(u32,4,(8u+r3),4539027u);
r0=r7;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r2=(4294967208u+r5);
{u32 k=(6u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r6=1u;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4539045u);r4=p;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=4534528u,p=r4-4;ST(u32,4,p,4539053u,4539048u);r4=p;pc=t;goto out;}
L4542ad:steps+=7;
r0=LD(u32,4,(12u+r5),4539053u);
ST(u32,4,(4294967292u+r5),0u,4539056u);
{u32 x=LD(u32,4,(8u+r3),4539063u),y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,4539063u);}
r3=LD(u32,4,(8u+r3),4539067u);
{u32 x=r3,y=(4294967232u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,4539073u);r4=p;}
goto L454303;
L4542c4:steps+=7;
r1=LD(u32,4,(4294967204u+r5),4539076u);
r2=LD(u32,4,(12u+r5),4539079u);
r1=LD(u32,4,(8u+r1),4539082u);
{u32 x=r2,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r1,y=(64u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4539091u);r4=p;}
{u32 t=4538512u,p=r4-4;ST(u32,4,p,4539097u,4539092u);r4=p;pc=t;goto out;}
L4542d9:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4539097u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,4539099u);r4=p;}
{u32 t=7602747u,p=r4-4;ST(u32,4,p,4539106u,4539101u);r4=p;pc=t;goto out;}
L4542e2:steps+=5;
r0=(4294967232u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4539109u);r4=p;}
r2=r7;
ST(u32,4,(4294967204u+r5),r0,4539112u);
{u32 t=4557872u,p=r4-4;ST(u32,4,p,4539120u,4539115u);r4=p;pc=t;goto out;}
L4542f0:steps+=4;
ST(u32,4,(8u+r3),r0,4539120u);
r0=LD(u32,4,(4294967204u+r5),4539123u);
r1=r6;
{u32 t=4557936u,p=r4-4;ST(u32,4,p,4539133u,4539128u);r4=p;pc=t;goto out;}
L4542fd:steps+=3;
r0=(64u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,4539136u);r4=p;}
r0=r6;
L454303:steps+=2;
r7=(4294967208u+r5);
{u32 t=4564320u,p=r4-4;ST(u32,4,p,4539147u,4539142u);r4=p;pc=t;goto out;}
L45430b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L45430e:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(4294967260u+r5),4539155u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L454324;
L454318:steps+=3;
r1=LD(u32,4,(4294967240u+r5),4539160u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,4539163u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4539169u,4539164u);r4=p;pc=t;goto out;}
L454321:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454324:steps+=5;
{u32 x=LD(u32,4,(4294967232u+r5),4539172u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(4294967260u+r5),15u,4539175u);
ST(u32,4,(4294967256u+r5),0u,4539182u);
ST(u8,1,(4294967240u+r5),0u,4539189u);
if(cf)goto L454347;
L45433b:steps+=3;
r2=LD(u32,4,(4294967212u+r5),4539195u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,4539198u);r4=p;}
{u32 t=7555362u,p=r4-4;ST(u32,4,p,4539204u,4539199u);r4=p;pc=t;goto out;}
L454344:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L454347:steps+=3;
r1=LD(u32,4,(4294967284u+r5),4539207u);
ST(u32,4,(0u+X->fs),r1,4539210u);
{u32 x=LD(u32,4,r4,4539217u);r4+=4;r1=x;}
L454352:steps+=6;
{u32 x=LD(u32,4,r4,4539218u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,4539219u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,4539220u);r4+=4;r3=x;}
r1=LD(u32,4,(4294967276u+r5),4539221u);
{u32 x=r1,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=7554619u,p=r4-4;ST(u32,4,p,4539231u,4539226u);r4=p;pc=t;goto out;}
L45435f:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,4539233u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,4539234u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
