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
u32 a2_f605fd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6315984u:goto L605fd0;
case 6316038u:goto L606006;
case 6316049u:goto L606011;
case 6316056u:goto L606018;
case 6316077u:goto L60602d;
case 6316114u:goto L606052;
case 6316128u:goto L606060;
case 6316144u:goto L606070;
case 6316146u:goto L606072;
case 6316148u:goto L606074;
case 6316167u:goto L606087;
case 6316174u:goto L60608e;
case 6316184u:goto L606098;
case 6316187u:goto L60609b;
case 6316208u:goto L6060b0;
case 6316214u:goto L6060b6;
case 6316223u:goto L6060bf;
case 6316227u:goto L6060c3;
case 6316232u:goto L6060c8;
case 6316234u:goto L6060ca;
case 6316244u:goto L6060d4;
case 6316263u:goto L6060e7;
case 6316276u:goto L6060f4;
case 6316297u:goto L606109;
default:goto out_flags;}
L605fd0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6315984u);r4=p;}
{u32 x=7196262u,p=r4-4;ST(u32,4,p,x,6315986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6315991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6315997u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6316001u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6316002u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6316003u);r4=p;}
r0=LD(u32,4,(7721152u),6316004u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6316011u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,6316016u);
r7=r1;
r0=LD(u32,4,(72u+r4),6316024u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r3,6316032u);
if(zf)goto L606011;
L606006:steps+=3;
r6=LD(u32,4,(68u+r0),6316038u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6060b6;
L606011:steps+=2;
{u32 x=32u,p=r4-4;ST(u32,4,p,x,6316049u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6316056u,6316051u);r4=p;pc=t;goto out;}
L606018:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(72u+r4),r6,6316061u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),0u,6316067u);
if(zf)goto L606072;
L60602d:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6316077u);r4=p;}
{u32 x=7316320u,p=r4-4;ST(u32,4,p,x,6316079u);r4=p;}
r1=(32u+r4);
ST(u32,4,(56u+r4),15u,6316088u);
ST(u32,4,(52u+r4),0u,6316096u);
ST(u8,1,(36u+r4),0u,6316104u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6316114u,6316109u);r4=p;pc=t;goto out;}
L606052:steps+=5;
r0=LD(u32,4,(800u+r7),6316114u);
r1=LD(u32,4,(92u+r0),6316120u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6316123u);r4=p;}
{u32 x=10u,p=r4-4;ST(u32,4,p,x,6316125u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6316127u);r4=p;}
L606060:steps+=4;
r2=(36u+r4);
r0=r6;
r3=1u;
{u32 t=5220064u,p=r4-4;ST(u32,4,p,6316144u,6316139u);r4=p;pc=t;goto out;}
L606070:steps+=1;
goto L606074;
L606072:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L606074:steps+=4;
{u32 x=((r3>>0)&255u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),4294967295u,6316151u);
ST(u32,4,(1944u+r7),r0,6316159u);
if(zf)goto L6060b0;
L606087:steps+=2;
{u32 x=LD(u32,4,(48u+r4),6316167u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60609b;
L60608e:steps+=3;
r2=LD(u32,4,(28u+r4),6316174u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6316178u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6316184u,6316179u);r4=p;pc=t;goto out;}
L606098:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60609b:steps+=3;
ST(u32,4,(48u+r4),15u,6316187u);
ST(u32,4,(44u+r4),0u,6316195u);
ST(u8,1,(28u+r4),0u,6316203u);
L6060b0:steps+=1;
r6=LD(u32,4,(1944u+r7),6316208u);
L6060b6:steps+=2;
r0=LD(u32,4,(76u+r4),6316214u);
{u32 t=6311136u,p=r4-4;ST(u32,4,p,6316223u,6316218u);r4=p;pc=t;goto out;}
L6060bf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6060c8;
L6060c3:steps+=2;
r7=(16u+r0);
goto L6060ca;
L6060c8:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6060ca:steps+=2;
{u32 x=320u,p=r4-4;ST(u32,4,p,x,6316234u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6316244u,6316239u);r4=p;pc=t;goto out;}
L6060d4:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(72u+r4),r0,6316247u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(60u+r4),1u,6316253u);
if(zf)goto L606109;
L6060e7:steps+=5;
r1=LD(u32,4,(68u+r4),6316263u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6316267u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6316268u);r4=p;}
r2=r6;
{u32 t=6409248u,p=r4-4;ST(u32,4,p,6316276u,6316271u);r4=p;pc=t;goto out;}
L6060f4:steps+=8;
r1=LD(u32,4,(52u+r4),6316276u);
ST(u32,4,(0u+X->fs),r1,6316280u);
{u32 x=LD(u32,4,r4,6316287u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6316288u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6316289u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6316290u);r4+=4;r3=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6316294u);r4+=16;goto out;}
L606109:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(52u+r4),6316299u);
ST(u32,4,(0u+X->fs),r1,6316303u);
{u32 x=LD(u32,4,r4,6316310u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6316311u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6316312u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6316313u);r4+=4;r3=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6316317u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f606120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6316320u:goto L606120;
case 6316362u:goto L60614a;
case 6316366u:goto L60614e;
case 6316371u:goto L606153;
case 6316373u:goto L606155;
case 6316383u:goto L60615f;
case 6316402u:goto L606172;
case 6316413u:goto L60617d;
case 6316432u:goto L606190;
default:goto out_flags;}
L606120:steps+=12;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6316320u);r4=p;}
{u32 x=7196203u,p=r4-4;ST(u32,4,p,x,6316322u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6316327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6316333u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6316334u);r4=p;}
r0=LD(u32,4,(7721152u),6316335u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6316342u);r4=p;}
r0=(8u+r4);
ST(u32,4,(0u+X->fs),r0,6316347u);
r0=LD(u32,4,(28u+r4),6316353u);
{u32 t=6311136u,p=r4-4;ST(u32,4,p,6316362u,6316357u);r4=p;pc=t;goto out;}
L60614a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L606153;
L60614e:steps+=2;
r6=(8u+r0);
goto L606155;
L606153:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L606155:steps+=2;
{u32 x=320u,p=r4-4;ST(u32,4,p,x,6316373u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6316383u,6316378u);r4=p;pc=t;goto out;}
L60615f:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(28u+r4),r0,6316386u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),0u,6316392u);
if(zf)goto L606190;
L606172:steps+=4;
r1=LD(u32,4,(24u+r4),6316402u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6316406u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6316407u);r4=p;}
{u32 t=6410160u,p=r4-4;ST(u32,4,p,6316413u,6316408u);r4=p;pc=t;goto out;}
L60617d:steps+=6;
r1=LD(u32,4,(8u+r4),6316413u);
ST(u32,4,(0u+X->fs),r1,6316417u);
{u32 x=LD(u32,4,r4,6316424u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6316425u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6316429u);r4+=12;goto out;}
L606190:steps+=7;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(8u+r4),6316434u);
ST(u32,4,(0u+X->fs),r1,6316438u);
{u32 x=LD(u32,4,r4,6316445u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6316446u);r4+=4;r6=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6316450u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6061b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6316464u:goto L6061b0;
case 6316509u:goto L6061dd;
case 6316517u:goto L6061e5;
case 6316519u:goto L6061e7;
case 6316529u:goto L6061f1;
case 6316537u:goto L6061f9;
case 6316539u:goto L6061fb;
case 6316548u:goto L606204;
case 6316552u:goto L606208;
case 6316557u:goto L60620d;
case 6316559u:goto L60620f;
case 6316569u:goto L606219;
case 6316588u:goto L60622c;
case 6316604u:goto L60623c;
case 6316625u:goto L606251;
default:goto out_flags;}
L6061b0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6316464u);r4=p;}
{u32 x=7196155u,p=r4-4;ST(u32,4,p,x,6316466u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6316471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6316477u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6316478u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6316479u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6316480u);r4=p;}
r0=LD(u32,4,(7721152u),6316481u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6316488u);r4=p;}
r0=(16u+r4);
ST(u32,4,(0u+X->fs),r0,6316493u);
r0=LD(u32,4,(36u+r4),6316499u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6061e7;
L6061dd:steps+=2;
r1=(40u+r0);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6316517u,6316512u);r4=p;pc=t;goto out;}
L6061e5:steps+=1;
r3=r0;
L6061e7:steps+=4;
r0=LD(u32,4,(32u+r4),6316519u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6061fb;
L6061f1:steps+=2;
r1=(40u+r0);
{u32 t=5223360u,p=r4-4;ST(u32,4,p,6316537u,6316532u);r4=p;pc=t;goto out;}
L6061f9:steps+=1;
r7=r0;
L6061fb:steps+=2;
r0=LD(u32,4,(44u+r4),6316539u);
{u32 t=6311136u,p=r4-4;ST(u32,4,p,6316548u,6316543u);r4=p;pc=t;goto out;}
L606204:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60620d;
L606208:steps+=2;
r6=(12u+r0);
goto L60620f;
L60620d:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60620f:steps+=2;
{u32 x=304u,p=r4-4;ST(u32,4,p,x,6316559u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6316569u,6316564u);r4=p;pc=t;goto out;}
L606219:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(36u+r4),r0,6316572u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),0u,6316578u);
if(zf)goto L606251;
L60622c:steps+=7;
r1=LD(u32,4,(40u+r4),6316588u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6316592u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6316593u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6316594u);r4=p;}
r2=r3;
r1=r7;
{u32 t=6410768u,p=r4-4;ST(u32,4,p,6316604u,6316599u);r4=p;pc=t;goto out;}
L60623c:steps+=8;
r1=LD(u32,4,(16u+r4),6316604u);
ST(u32,4,(0u+X->fs),r1,6316608u);
{u32 x=LD(u32,4,r4,6316615u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6316616u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6316617u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6316618u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6316622u);r4+=20;goto out;}
L606251:steps+=9;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(16u+r4),6316627u);
ST(u32,4,(0u+X->fs),r1,6316631u);
{u32 x=LD(u32,4,r4,6316638u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6316639u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6316640u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6316641u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6316645u);r4+=20;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f606270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6316656u:goto L606270;
case 6316752u:goto L6062d0;
case 6316761u:goto L6062d9;
default:goto out_flags;}
L606270:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6316656u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6316668u);r4=p;}
r3=LD(u32,4,(8u+r5),6316669u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6316672u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6316673u);r4=p;}
r7=LD(u32,4,(7893980u),6316674u);
r0=LD(u32,4,(120u+r7),6316680u);
r2=LD(u32,4,(8u+r0),6316683u);
ST(u32,4,(0u+r2),4u,6316686u);
ST(u32,4,(8u+r2),r3,6316692u);
{u32 x=LD(u32,4,(8u+r0),6316695u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6316695u);}
r0=LD(u32,4,(120u+r7),6316699u);
r2=LD(u32,4,(8u+r0),6316702u);
r7=LD(u32,4,(12u+r5),6316705u);
r6=r1;
ST(u32,4,(0u+r2),4u,6316710u);
ST(u32,4,(8u+r2),r7,6316716u);
{u32 x=LD(u32,4,(8u+r0),6316719u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6316719u);}
r0=LD(u32,4,(1892u+r6),6316723u);
r0=LD(u32,4,(32u+r0),6316729u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6316732u);r4=p;}
r1=(1892u+r6);
{u32 x=7401032u,p=r4-4;ST(u32,4,p,x,6316740u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6316749u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6316752u,6316750u);r4=p;pc=t;goto out;}
L6062d0:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6316752u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6316753u);r4=p;}
r1=r6;
{u32 t=5549792u,p=r4-4;ST(u32,4,p,6316761u,6316756u);r4=p;pc=t;goto out;}
L6062d9:steps+=6;
{u32 x=LD(u32,4,r4,6316761u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6316762u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6316763u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6316766u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6316767u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6062f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6316784u:goto L6062f0;
case 6316880u:goto L606350;
case 6316889u:goto L606359;
default:goto out_flags;}
L6062f0:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6316784u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6316796u);r4=p;}
r3=LD(u32,4,(8u+r5),6316797u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6316800u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6316801u);r4=p;}
r7=LD(u32,4,(7893980u),6316802u);
r0=LD(u32,4,(120u+r7),6316808u);
r2=LD(u32,4,(8u+r0),6316811u);
ST(u32,4,(0u+r2),4u,6316814u);
ST(u32,4,(8u+r2),r3,6316820u);
{u32 x=LD(u32,4,(8u+r0),6316823u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6316823u);}
r0=LD(u32,4,(120u+r7),6316827u);
r2=LD(u32,4,(8u+r0),6316830u);
r7=LD(u32,4,(12u+r5),6316833u);
r6=r1;
ST(u32,4,(0u+r2),4u,6316838u);
ST(u32,4,(8u+r2),r7,6316844u);
{u32 x=LD(u32,4,(8u+r0),6316847u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6316847u);}
r0=LD(u32,4,(1892u+r6),6316851u);
r0=LD(u32,4,(32u+r0),6316857u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,6316860u);r4=p;}
r1=(1892u+r6);
{u32 x=7401052u,p=r4-4;ST(u32,4,p,x,6316868u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6316877u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6316880u,6316878u);r4=p;pc=t;goto out;}
L606350:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6316880u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6316881u);r4=p;}
r1=r6;
{u32 t=5549872u,p=r4-4;ST(u32,4,p,6316889u,6316884u);r4=p;pc=t;goto out;}
L606359:steps+=6;
{u32 x=LD(u32,4,r4,6316889u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6316890u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6316891u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6316894u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6316895u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f606370(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6316912u:goto L606370;
case 6316987u:goto L6063bb;
case 6317011u:goto L6063d3;
case 6317015u:goto L6063d7;
case 6317019u:goto L6063db;
case 6317023u:goto L6063df;
case 6317034u:goto L6063ea;
case 6317038u:goto L6063ee;
case 6317053u:goto L6063fd;
case 6317057u:goto L606401;
case 6317063u:goto L606407;
case 6317073u:goto L606411;
case 6317092u:goto L606424;
case 6317106u:goto L606432;
case 6317111u:goto L606437;
case 6317114u:goto L60643a;
case 6317126u:goto L606446;
case 6317128u:goto L606448;
case 6317143u:goto L606457;
case 6317153u:goto L606461;
case 6317156u:goto L606464;
case 6317185u:goto L606481;
default:goto out_flags;}
L606370:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6316912u);r4=p;}
{u32 x=7177328u,p=r4-4;ST(u32,4,p,x,6316914u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6316919u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6316925u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6316929u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6316930u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6316931u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6316932u);r4=p;}
r0=LD(u32,4,(7721152u),6316933u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6316940u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6316945u);
r6=r1;
{u32 x=11u,p=r4-4;ST(u32,4,p,x,6316953u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7303676u,p=r4-4;ST(u32,4,p,x,6316957u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,6316966u);
ST(u32,4,(56u+r4),r3,6316974u);
ST(u8,1,(40u+r4),((r3>>0)&255u),6316978u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6316987u,6316982u);r4=p;pc=t;goto out;}
L6063bb:steps+=7;
ST(u32,4,(92u+r4),r3,6316987u);
r1=LD(u32,4,(7893980u),6316991u);
r0=LD(u32,4,(120u+r1),6316997u);
r2=LD(u32,4,(12u+r0),6317000u);
{u32 x=r2,y=(LD(u32,4,(8u+r0),6317003u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(120u+r1);
if(!cf)goto L6063df;
L6063d3:steps+=2;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6063df;
L6063d7:steps+=2;
{u32 x=LD(u32,4,(0u+r2),6317015u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6063df;
L6063db:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L606448;
L6063df:steps+=3;
{u32 x=LD(u32,4,(52u+r4),6317023u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r4),6317028u);
if(!cf)goto L6063ee;
L6063ea:steps+=1;
r7=(32u+r4);
L6063ee:steps+=4;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317042u);r4=p;}
r0=1u;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,6317053u,6317048u);r4=p;pc=t;goto out;}
L6063fd:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L606411;
L606401:steps+=3;
r0=LD(u32,4,(0u+r0),6317057u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L606411;
L606407:steps+=4;
r1=LD(u32,4,(24u+r4),6317063u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L606446;
L606411:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6317077u);r4=p;}
r7=7419292u;
r6=(60u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6317092u,6317087u);r4=p;pc=t;goto out;}
L606424:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(92u+r4),1u,6317095u);
{u32 x=LD(u32,4,(24u+r0),6317100u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L606437;
L606432:steps+=2;
r0=LD(u32,4,(4u+r0),6317106u);
goto L60643a;
L606437:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60643a:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317114u);r4=p;}
r0=LD(u32,4,(0u+r5),6317115u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6317118u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317120u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6317126u,6317121u);r4=p;pc=t;goto out;}
L606446:steps+=1;
r7=r0;
L606448:steps+=3;
ST(u32,4,(92u+r4),4294967295u,6317128u);
{u32 x=LD(u32,4,(52u+r4),6317136u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L606464;
L606457:steps+=3;
r1=LD(u32,4,(32u+r4),6317143u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6317147u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6317153u,6317148u);r4=p;pc=t;goto out;}
L606461:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L606464:steps+=8;
r2=LD(u32,4,(0u+r6),6317156u);
r0=LD(u32,4,(136u+r2),6317158u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6317164u);r4=p;}
r1=r6;
ST(u32,4,(56u+r4),15u,6317167u);
ST(u32,4,(52u+r4),r3,6317175u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6317179u);
{u32 t=r0,p=r4-4;ST(u32,4,p,6317185u,6317183u);r4=p;pc=t;goto out;}
L606481:steps+=10;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=LD(u32,4,(84u+r4),6317187u);
ST(u32,4,(0u+X->fs),r1,6317191u);
{u32 x=LD(u32,4,r4,6317198u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6317199u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6317200u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6317201u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6317202u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6317206u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6064a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6317216u:goto L6064a0;
case 6317291u:goto L6064eb;
case 6317325u:goto L60650d;
case 6317332u:goto L606514;
case 6317342u:goto L60651e;
case 6317345u:goto L606521;
default:goto out_flags;}
L6064a0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6317216u);r4=p;}
{u32 x=7156184u,p=r4-4;ST(u32,4,p,x,6317218u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6317223u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317229u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6317233u);r4=p;}
r0=LD(u32,4,(7721152u),6317234u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317241u);r4=p;}
r0=(36u+r4);
ST(u32,4,(0u+X->fs),r0,6317246u);
r6=r1;
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6317254u);r4=p;}
{u32 x=7401072u,p=r4-4;ST(u32,4,p,x,6317256u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,6317265u);
ST(u32,4,(36u+r4),0u,6317273u);
ST(u8,1,(20u+r4),0u,6317281u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6317291u,6317286u);r4=p;pc=t;goto out;}
L6064eb:steps+=9;
ST(u32,4,(44u+r4),0u,6317291u);
r0=LD(u32,4,(800u+r6),6317299u);
r2=LD(u32,4,(7893980u),6317305u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6317311u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317313u);r4=p;}
r1=(16u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6317318u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6317319u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6317325u,6317320u);r4=p;pc=t;goto out;}
L60650d:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6317325u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L606521;
L606514:steps+=3;
r0=LD(u32,4,(12u+r4),6317332u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317336u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6317342u,6317337u);r4=p;pc=t;goto out;}
L60651e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L606521:steps+=7;
r0=1u;
r1=LD(u32,4,(36u+r4),6317350u);
ST(u32,4,(0u+X->fs),r1,6317354u);
{u32 x=LD(u32,4,r4,6317361u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6317362u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6317366u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f606540(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6317376u:goto L606540;
default:goto out_flags;}
L606540:steps+=1;
{pc=5549408u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f606550(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6317392u:goto L606550;
case 6317457u:goto L606591;
case 6317463u:goto L606597;
case 6317472u:goto L6065a0;
case 6317496u:goto L6065b8;
case 6317533u:goto L6065dd;
case 6317561u:goto L6065f9;
case 6317568u:goto L606600;
case 6317578u:goto L60660a;
case 6317581u:goto L60660d;
default:goto out_flags;}
L606550:steps+=21;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6317392u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6317398u);r4=p;}
{u32 x=7156136u,p=r4-4;ST(u32,4,p,x,6317400u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6317405u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317411u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6317415u);r4=p;}
r0=LD(u32,4,(7721152u),6317416u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317423u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,6317428u);
r0=LD(u32,4,(12u+r5),6317434u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6317437u);r4=p;}
{u32 x=7761540u,p=r4-4;ST(u32,4,p,x,6317439u);r4=p;}
{u32 x=7725524u,p=r4-4;ST(u32,4,p,x,6317444u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6317449u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317451u);r4=p;}
{u32 t=5548928u,p=r4-4;ST(u32,4,p,6317457u,6317452u);r4=p;pc=t;goto out;}
L606591:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317457u);r4=p;}
{u32 t=6899741u,p=r4-4;ST(u32,4,p,6317463u,6317458u);r4=p;pc=t;goto out;}
L606597:steps+=4;
r6=r0;
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6065b8;
L6065a0:steps+=9;
r0=LD(u32,4,(8u+r5),6317472u);
ST(u32,4,(0u+r0),r6,6317475u);
r1=LD(u32,4,(40u+r4),6317477u);
ST(u32,4,(0u+X->fs),r1,6317481u);
{u32 x=LD(u32,4,r4,6317488u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6317489u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6317492u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6317493u);r4+=12;goto out;}
L6065b8:steps+=7;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6317496u);r4=p;}
{u32 x=7400296u,p=r4-4;ST(u32,4,p,x,6317498u);r4=p;}
r1=(16u+r4);
ST(u32,4,(40u+r4),15u,6317507u);
ST(u32,4,(36u+r4),0u,6317515u);
ST(u8,1,(20u+r4),0u,6317523u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6317533u,6317528u);r4=p;pc=t;goto out;}
L6065dd:steps+=8;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6317533u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6317535u);r4=p;}
r1=(16u+r4);
ST(u32,4,(56u+r4),0u,6317540u);
r2=LD(u32,4,(7893980u),6317548u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6317554u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6317555u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6317561u,6317556u);r4=p;pc=t;goto out;}
L6065f9:steps+=2;
{u32 x=LD(u32,4,(32u+r4),6317561u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60660d;
L606600:steps+=3;
r0=LD(u32,4,(12u+r4),6317568u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317572u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6317578u,6317573u);r4=p;pc=t;goto out;}
L60660a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60660d:steps+=9;
r0=LD(u32,4,(8u+r5),6317581u);
ST(u32,4,(0u+r0),1u,6317584u);
r1=LD(u32,4,(40u+r4),6317590u);
ST(u32,4,(0u+X->fs),r1,6317594u);
{u32 x=LD(u32,4,r4,6317601u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6317602u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6317605u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6317606u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f606630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6317616u:goto L606630;
case 6317633u:goto L606641;
default:goto out_flags;}
L606630:steps+=7;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6317619u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6317620u);r4=p;}
r0=(15u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317625u);r4=p;}
r6=r1;
{u32 t=5600176u,p=r4-4;ST(u32,4,p,6317633u,6317628u);r4=p;pc=t;goto out;}
L606641:steps+=26;
r1=LD(u32,4,(1936u+r6),6317633u);
r7=((r0>>0)&255u);
r0=LD(u32,4,(120u+r1),6317642u);
r1=LD(u32,4,(8u+r0),6317645u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r1),1u,6317655u);
r7=16u;
ST(u32,4,(8u+r1),r2,6317666u);
{u32 x=LD(u32,4,(8u+r0),6317669u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6317669u);}
r0=LD(u32,4,(1936u+r6),6317672u);
r0=LD(u32,4,(120u+r0),6317678u);
r1=LD(u32,4,(8u+r0),6317681u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=LD(u8,1,(15u+r4),6317686u),y=(((r2>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r1),1u,6317690u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(8u+r1),r2,6317699u);
{u32 x=LD(u32,4,(8u+r0),6317702u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6317702u);}
r0=LD(u32,4,(20u+r4),6317705u);
{u32 x=LD(u32,4,r4,6317709u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),2u,6317710u);
{u32 x=LD(u32,4,r4,6317716u);r4+=4;r6=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6317720u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6066a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6317728u:goto L6066a0;
case 6317803u:goto L6066eb;
case 6317827u:goto L606703;
case 6317831u:goto L606707;
case 6317835u:goto L60670b;
case 6317839u:goto L60670f;
case 6317850u:goto L60671a;
case 6317854u:goto L60671e;
case 6317869u:goto L60672d;
case 6317873u:goto L606731;
case 6317879u:goto L606737;
case 6317889u:goto L606741;
case 6317908u:goto L606754;
case 6317922u:goto L606762;
case 6317927u:goto L606767;
case 6317930u:goto L60676a;
case 6317942u:goto L606776;
case 6317944u:goto L606778;
case 6317959u:goto L606787;
case 6317969u:goto L606791;
case 6317972u:goto L606794;
case 6317992u:goto L6067a8;
case 6318005u:goto L6067b5;
default:goto out_flags;}
L6066a0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6317728u);r4=p;}
{u32 x=7177280u,p=r4-4;ST(u32,4,p,x,6317730u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6317735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317741u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6317745u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6317746u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6317747u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6317748u);r4=p;}
r0=LD(u32,4,(7721152u),6317749u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317756u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6317761u);
r6=r1;
{u32 x=9u,p=r4-4;ST(u32,4,p,x,6317769u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=7400296u,p=r4-4;ST(u32,4,p,x,6317773u);r4=p;}
r1=(36u+r4);
ST(u32,4,(60u+r4),15u,6317782u);
ST(u32,4,(56u+r4),r3,6317790u);
ST(u8,1,(40u+r4),((r3>>0)&255u),6317794u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6317803u,6317798u);r4=p;pc=t;goto out;}
L6066eb:steps+=7;
ST(u32,4,(92u+r4),r3,6317803u);
r1=LD(u32,4,(7893980u),6317807u);
r0=LD(u32,4,(120u+r1),6317813u);
r2=LD(u32,4,(12u+r0),6317816u);
{u32 x=r2,y=(LD(u32,4,(8u+r0),6317819u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(120u+r1);
if(!cf)goto L60670f;
L606703:steps+=2;
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60670f;
L606707:steps+=2;
{u32 x=LD(u32,4,(0u+r2),6317831u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60670f;
L60670b:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
goto L606778;
L60670f:steps+=3;
{u32 x=LD(u32,4,(52u+r4),6317839u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(32u+r4),6317844u);
if(!cf)goto L60671e;
L60671a:steps+=1;
r7=(32u+r4);
L60671e:steps+=4;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317858u);r4=p;}
r0=1u;
{u32 t=6567984u,p=r4-4;ST(u32,4,p,6317869u,6317864u);r4=p;pc=t;goto out;}
L60672d:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L606741;
L606731:steps+=3;
r0=LD(u32,4,(0u+r0),6317873u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L606741;
L606737:steps+=4;
r1=LD(u32,4,(24u+r4),6317879u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L606776;
L606741:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6317893u);r4=p;}
r7=7419292u;
r6=(60u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,6317908u,6317903u);r4=p;pc=t;goto out;}
L606754:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(92u+r4),1u,6317911u);
{u32 x=LD(u32,4,(24u+r0),6317916u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L606767;
L606762:steps+=2;
r0=LD(u32,4,(4u+r0),6317922u);
goto L60676a;
L606767:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L60676a:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317930u);r4=p;}
r0=LD(u32,4,(0u+r5),6317931u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6317934u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6317936u);r4=p;}
{u32 t=6658032u,p=r4-4;ST(u32,4,p,6317942u,6317937u);r4=p;pc=t;goto out;}
L606776:steps+=1;
r7=r0;
L606778:steps+=3;
ST(u32,4,(92u+r4),4294967295u,6317944u);
{u32 x=LD(u32,4,(52u+r4),6317952u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L606794;
L606787:steps+=3;
r1=LD(u32,4,(32u+r4),6317959u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6317963u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6317969u,6317964u);r4=p;pc=t;goto out;}
L606791:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L606794:steps+=5;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6317974u);
ST(u32,4,(48u+r4),r3,6317982u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6317986u);
if(zf)goto L6067b5;
L6067a8:steps+=5;
r2=LD(u32,4,(0u+r6),6317992u);
r0=LD(u32,4,(296u+r2),6317994u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6318000u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,6318005u,6318003u);r4=p;pc=t;goto out;}
L6067b5:steps+=9;
r1=LD(u32,4,(84u+r4),6318005u);
ST(u32,4,(0u+X->fs),r1,6318009u);
{u32 x=LD(u32,4,r4,6318016u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6318017u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6318018u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6318019u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6318020u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6318024u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6067d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6318032u:goto L6067d0;
case 6318049u:goto L6067e1;
case 6318061u:goto L6067ed;
default:goto out_flags;}
L6067d0:steps+=5;
r1=LD(u32,4,(8u+r4),6318032u);
{u32 x=r4,y=(20u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6318039u);r4=p;}
r0=(8u+r4);
{u32 t=4995872u,p=r4-4;ST(u32,4,p,6318049u,6318044u);r4=p;pc=t;goto out;}
L6067e1:steps+=4;
r1=LD(u32,4,(28u+r4),6318049u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6318053u);r4=p;}
r6=r0;
{u32 t=5611840u,p=r4-4;ST(u32,4,p,6318061u,6318056u);r4=p;pc=t;goto out;}
L6067ed:steps+=3;
{u32 x=LD(u32,4,r4,6318061u);r4+=4;r6=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6318065u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f606800(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6318080u:goto L606800;
case 6318133u:goto L606835;
case 6318144u:goto L606840;
case 6318154u:goto L60684a;
case 6318160u:goto L606850;
default:goto out_flags;}
L606800:steps+=16;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6318083u);r4=p;}
r3=LD(u32,4,(32u+r4),6318084u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6318090u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6318091u);r4=p;}
r7=LD(u32,4,(44u+r4),6318092u);
ST(u32,4,(20u+r4),r0,6318096u);
ST(u32,4,(24u+r4),r0,6318100u);
ST(u32,4,(28u+r4),r0,6318104u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6318112u);r4=p;}
r6=(112u+r3);
ST(u32,4,(16u+r4),6318032u,6318116u);
ST(u32,4,(20u+r4),r7,6318124u);
{u32 t=6380576u,p=r4-4;ST(u32,4,p,6318133u,6318128u);r4=p;pc=t;goto out;}
L606835:steps+=3;
r1=r7;
r0=(12u+r4);
{u32 t=4995872u,p=r4-4;ST(u32,4,p,6318144u,6318139u);r4=p;pc=t;goto out;}
L606840:steps+=3;
r6=r0;
r0=(40u+r3);
{u32 t=5223392u,p=r4-4;ST(u32,4,p,6318154u,6318149u);r4=p;pc=t;goto out;}
L60684a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6318154u);r4=p;}
{u32 t=5611840u,p=r4-4;ST(u32,4,p,6318160u,6318155u);r4=p;pc=t;goto out;}
L606850:steps+=5;
{u32 x=LD(u32,4,r4,6318160u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6318161u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6318162u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6318166u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f606860(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6318176u:goto L606860;
default:goto out_flags;}
L606860:steps+=2;
r0=LD(u32,4,(4u+r4),6318176u);
{pc=5612592u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f606870(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6318192u:goto L606870;
case 6318240u:goto L6068a0;
case 6318248u:goto L6068a8;
case 6318253u:goto L6068ad;
default:goto out_flags;}
L606870:steps+=14;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6318197u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6318198u);r4=p;}
r7=LD(u32,4,(36u+r4),6318199u);
ST(u32,4,(16u+r4),r0,6318203u);
ST(u32,4,(20u+r4),r0,6318207u);
ST(u32,4,(24u+r4),r0,6318211u);
ST(u32,4,(28u+r4),r0,6318215u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6318223u);r4=p;}
r6=(112u+r7);
ST(u32,4,(16u+r4),6318176u,6318227u);
{u32 t=6380576u,p=r4-4;ST(u32,4,p,6318240u,6318235u);r4=p;pc=t;goto out;}
L6068a0:steps+=2;
r0=(40u+r7);
{u32 t=5223392u,p=r4-4;ST(u32,4,p,6318248u,6318243u);r4=p;pc=t;goto out;}
L6068a8:steps+=1;
{u32 t=5612592u,p=r4-4;ST(u32,4,p,6318253u,6318248u);r4=p;pc=t;goto out;}
L6068ad:steps+=4;
{u32 x=LD(u32,4,r4,6318253u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6318254u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6318258u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6068c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6318272u:goto L6068c0;
case 6318287u:goto L6068cf;
default:goto out_flags;}
L6068c0:steps+=5;
r0=LD(u32,4,(8u+r4),6318272u);
r1=LD(u32,4,(4u+r4),6318276u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6318280u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6318281u);r4=p;}
{u32 t=5612912u,p=r4-4;ST(u32,4,p,6318287u,6318282u);r4=p;pc=t;goto out;}
L6068cf:steps+=1;
{pc=LD(u32,4,r4,6318287u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6068d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6318288u:goto L6068d0;
case 6318341u:goto L606905;
case 6318350u:goto L60690e;
case 6318356u:goto L606914;
default:goto out_flags;}
L6068d0:steps+=16;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6318291u);r4=p;}
r3=LD(u32,4,(32u+r4),6318292u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6318298u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6318299u);r4=p;}
r7=LD(u32,4,(44u+r4),6318300u);
ST(u32,4,(24u+r4),r0,6318304u);
ST(u32,4,(28u+r4),r0,6318308u);
ST(u32,4,(32u+r4),r0,6318312u);
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6318320u);r4=p;}
r6=(112u+r3);
ST(u32,4,(20u+r4),6318272u,6318324u);
ST(u32,4,(24u+r4),r7,6318332u);
{u32 t=6380576u,p=r4-4;ST(u32,4,p,6318341u,6318336u);r4=p;pc=t;goto out;}
L606905:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6318341u);r4=p;}
r0=(40u+r3);
{u32 t=5223392u,p=r4-4;ST(u32,4,p,6318350u,6318345u);r4=p;pc=t;goto out;}
L60690e:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6318350u);r4=p;}
{u32 t=5612912u,p=r4-4;ST(u32,4,p,6318356u,6318351u);r4=p;pc=t;goto out;}
L606914:steps+=5;
{u32 x=LD(u32,4,r4,6318356u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6318357u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6318358u);r4+=4;r3=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6318362u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f606920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6318368u:goto L606920;
default:goto out_flags;}
L606920:steps+=2;
r0=LD(u32,4,(4u+r4),6318368u);
{pc=5612752u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f606930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6318384u:goto L606930;
case 6318432u:goto L606960;
case 6318440u:goto L606968;
case 6318445u:goto L60696d;
default:goto out_flags;}
L606930:steps+=14;
{u32 x=r4,y=(24u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6318389u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6318390u);r4=p;}
r7=LD(u32,4,(36u+r4),6318391u);
ST(u32,4,(16u+r4),r0,6318395u);
ST(u32,4,(20u+r4),r0,6318399u);
ST(u32,4,(24u+r4),r0,6318403u);
ST(u32,4,(28u+r4),r0,6318407u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6318415u);r4=p;}
r6=(112u+r7);
ST(u32,4,(16u+r4),6318368u,6318419u);
{u32 t=6380576u,p=r4-4;ST(u32,4,p,6318432u,6318427u);r4=p;pc=t;goto out;}
L606960:steps+=2;
r0=(40u+r7);
{u32 t=5223392u,p=r4-4;ST(u32,4,p,6318440u,6318435u);r4=p;pc=t;goto out;}
L606968:steps+=1;
{u32 t=5612752u,p=r4-4;ST(u32,4,p,6318445u,6318440u);r4=p;pc=t;goto out;}
L60696d:steps+=4;
{u32 x=LD(u32,4,r4,6318445u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6318446u);r4+=4;r6=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6318450u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f606980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6318464u:goto L606980;
case 6318535u:goto L6069c7;
case 6318539u:goto L6069cb;
case 6318544u:goto L6069d0;
case 6318552u:goto L6069d8;
case 6318557u:goto L6069dd;
case 6318561u:goto L6069e1;
case 6318569u:goto L6069e9;
case 6318571u:goto L6069eb;
case 6318582u:goto L6069f6;
case 6318589u:goto L6069fd;
case 6318591u:goto L6069ff;
case 6318595u:goto L606a03;
case 6318600u:goto L606a08;
case 6318624u:goto L606a20;
case 6318633u:goto L606a29;
case 6318646u:goto L606a36;
case 6318677u:goto L606a55;
case 6318686u:goto L606a5e;
case 6318699u:goto L606a6b;
case 6318724u:goto L606a84;
case 6318751u:goto L606a9f;
case 6318774u:goto L606ab6;
case 6318793u:goto L606ac9;
case 6318803u:goto L606ad3;
case 6318806u:goto L606ad6;
case 6318835u:goto L606af3;
case 6318848u:goto L606b00;
case 6318851u:goto L606b03;
case 6318878u:goto L606b1e;
case 6318888u:goto L606b28;
case 6318891u:goto L606b2b;
case 6318920u:goto L606b48;
case 6318930u:goto L606b52;
case 6318933u:goto L606b55;
case 6318949u:goto L606b65;
case 6318963u:goto L606b73;
case 6318991u:goto L606b8f;
case 6319026u:goto L606bb2;
case 6319032u:goto L606bb8;
case 6319042u:goto L606bc2;
case 6319045u:goto L606bc5;
case 6319094u:goto L606bf6;
default:goto out_flags;}
L606980:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6318464u);r4=p;}
{u32 x=7156091u,p=r4-4;ST(u32,4,p,x,6318466u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6318471u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6318477u);r4=p;}
{u32 x=r4,y=(148u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6318484u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6318485u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6318486u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6318487u);r4=p;}
r0=LD(u32,4,(7721152u),6318488u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6318495u);r4=p;}
r0=(168u+r4);
ST(u32,4,(0u+X->fs),r0,6318503u);
ST(u32,4,(24u+r4),r1,6318509u);
r0=LD(u32,4,(1936u+r1),6318513u);
r7=LD(u32,4,(120u+r0),6318519u);
r6=LD(u32,4,(12u+r7),6318522u);
{u32 x=r6,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r6,y=(LD(u32,4,(8u+r7),6318530u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L606a03;
L6069c7:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L606a03;
L6069cb:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6318539u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6069d8;
L6069d0:steps+=3;
r6=LD(u32,4,(8u+r6),6318544u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6069ff;
L6069d8:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6318557u,6318552u);r4=p;pc=t;goto out;}
L6069dd:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6069e9;
L6069e1:steps+=3;
r6=LD(u32,4,(8u+r6),6318561u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L6069eb;
L6069e9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6069eb:steps+=4;
r0=LD(u32,4,(16u+r7),6318571u);
r1=LD(u32,4,(60u+r0),6318574u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6318577u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6069ff;
L6069f6:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6318589u,6318584u);r4=p;pc=t;goto out;}
L6069fd:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L6069ff:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L606a08;
L606a03:steps+=1;
r6=7301825u;
L606a08:steps+=7;
r5=15u;
r0=r6;
ST(u32,4,(52u+r4),r5,6318607u);
ST(u32,4,(48u+r4),r3,6318611u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6318615u);
r2=(1u+r0);
r7=r7;
L606a20:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6318624u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6318624u;goto out_flags;}goto L606a20;}
L606a29:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6318635u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6318636u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6318646u,6318641u);r4=p;pc=t;goto out;}
L606a36:steps+=7;
r1=LD(u32,4,(188u+r4),6318646u);
ST(u32,4,(176u+r4),r3,6318653u);
r0=r1;
ST(u32,4,(80u+r4),r5,6318662u);
ST(u32,4,(76u+r4),r3,6318666u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6318670u);
r6=(1u+r0);
L606a55:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6318677u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6318677u;goto out_flags;}goto L606a55;}
L606a5e:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6318688u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6318689u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6318699u,6318694u);r4=p;pc=t;goto out;}
L606a6b:steps+=5;
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6318703u);r4=p;}
r6=(144u+r4);
ST(u8,1,(180u+r4),1u,6318711u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,6318724u,6318719u);r4=p;pc=t;goto out;}
L606a84:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r7=r0;
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6318733u);r4=p;}
r6=(116u+r4);
ST(u8,1,(180u+r4),2u,6318738u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,6318751u,6318746u);r4=p;pc=t;goto out;}
L606a9f:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6318754u);r4=p;}
r1=(27u+r4);
r3=r0;
ST(u8,1,(180u+r4),3u,6318761u);
{u32 t=6344688u,p=r4-4;ST(u32,4,p,6318774u,6318769u);r4=p;pc=t;goto out;}
L606ab6:steps+=5;
r7=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(136u+r4),6318782u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L606ad6;
L606ac9:steps+=3;
r1=LD(u32,4,(116u+r4),6318793u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6318797u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6318803u,6318798u);r4=p;pc=t;goto out;}
L606ad3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L606ad6:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(164u+r4),6318808u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(136u+r4),r5,6318815u);
ST(u32,4,(132u+r4),r3,6318822u);
ST(u8,1,(116u+r4),((r3>>0)&255u),6318829u);
if(cf)goto L606b03;
L606af3:steps+=3;
r2=LD(u32,4,(144u+r4),6318835u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6318842u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6318848u,6318843u);r4=p;pc=t;goto out;}
L606b00:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L606b03:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6318851u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(164u+r4),r5,6318855u);
ST(u32,4,(160u+r4),r3,6318862u);
ST(u8,1,(144u+r4),((r3>>0)&255u),6318869u);
if(cf)goto L606b2b;
L606b1e:steps+=3;
r0=LD(u32,4,(60u+r4),6318878u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6318882u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6318888u,6318883u);r4=p;pc=t;goto out;}
L606b28:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L606b2b:steps+=6;
ST(u32,4,(176u+r4),4294967295u,6318891u);
{u32 x=LD(u32,4,(52u+r4),6318902u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(80u+r4),r5,6318906u);
ST(u32,4,(76u+r4),r3,6318910u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6318914u);
if(cf)goto L606b55;
L606b48:steps+=3;
r1=LD(u32,4,(32u+r4),6318920u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6318924u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6318930u,6318925u);r4=p;pc=t;goto out;}
L606b52:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L606b55:steps+=5;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r5,6318935u);
ST(u32,4,(48u+r4),r3,6318939u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6318943u);
if(!zf)goto L606b73;
L606b65:steps+=3;
r0=LD(u32,4,(184u+r4),6318949u);
ST(u32,4,(0u+r0),r3,6318956u);
goto L606bf6;
L606b73:steps+=7;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6318963u);r4=p;}
{u32 x=7306520u,p=r4-4;ST(u32,4,p,x,6318965u);r4=p;}
r1=(92u+r4);
ST(u32,4,(116u+r4),r5,6318974u);
ST(u32,4,(112u+r4),r3,6318978u);
ST(u8,1,(96u+r4),((r3>>0)&255u),6318982u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6318991u,6318986u);r4=p;pc=t;goto out;}
L606b8f:steps+=9;
r5=LD(u32,4,(24u+r4),6318991u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6318995u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6318997u);r4=p;}
r2=(92u+r4);
ST(u32,4,(184u+r4),4u,6319002u);
r0=LD(u32,4,(1936u+r5),6319013u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6319019u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6319020u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6319026u,6319021u);r4=p;pc=t;goto out;}
L606bb2:steps+=2;
{u32 x=LD(u32,4,(108u+r4),6319026u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L606bc5;
L606bb8:steps+=3;
r1=LD(u32,4,(88u+r4),6319032u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6319036u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6319042u,6319037u);r4=p;pc=t;goto out;}
L606bc2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L606bc5:steps+=12;
r2=LD(u32,4,(1936u+r5),6319045u);
r0=LD(u32,4,(120u+r2),6319051u);
r6=LD(u8,1,(23u+r4),6319054u);
r1=LD(u32,4,(8u+r0),6319059u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r1),1u,6319069u);
ST(u32,4,(8u+r1),r2,6319075u);
{u32 x=LD(u32,4,(8u+r0),6319078u),y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6319078u);}
r0=LD(u32,4,(184u+r4),6319081u);
ST(u32,4,(0u+r0),2u,6319088u);
L606bf6:steps+=9;
r1=LD(u32,4,(168u+r4),6319094u);
ST(u32,4,(0u+X->fs),r1,6319101u);
{u32 x=LD(u32,4,r4,6319108u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6319109u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6319110u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6319111u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6319112u);r4+=4;r3=x;}
{u32 x=r4,y=(160u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6319119u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f606c20(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6319136u:goto L606c20;
case 6319156u:goto L606c34;
case 6319164u:goto L606c3c;
case 6319184u:goto L606c50;
default:goto out_flags;}
L606c20:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6319136u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6319137u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6319138u);r4=p;}
r7=LD(u32,4,(20u+r4),6319139u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6319143u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6319148u);r4=p;}
r6=r1;
{u32 t=6318464u,p=r4-4;ST(u32,4,p,6319156u,6319151u);r4=p;pc=t;goto out;}
L606c34:steps+=3;
r1=LD(u32,4,(20u+r4),6319156u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L606c50;
L606c3c:steps+=5;
r1=LD(u32,4,(1936u+r6),6319164u);
r0=LD(u32,4,(120u+r1),6319170u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6319173u);r4=p;}
{u32 x=7401092u,p=r4-4;ST(u32,4,p,x,6319174u);r4=p;}
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6319184u,6319179u);r4=p;pc=t;goto out;}
L606c50:steps+=6;
r0=LD(u32,4,(16u+r4),6319184u);
{u32 x=LD(u32,4,r4,6319188u);r4+=4;r7=x;}
ST(u32,4,(0u+r0),r1,6319189u);
{u32 x=LD(u32,4,r4,6319191u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6319192u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,6319193u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f606c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6319200u:goto L606c60;
case 6319280u:goto L606cb0;
case 6319289u:goto L606cb9;
case 6319302u:goto L606cc6;
case 6319316u:goto L606cd4;
case 6319336u:goto L606ce8;
case 6319346u:goto L606cf2;
case 6319349u:goto L606cf5;
case 6319370u:goto L606d0a;
case 6319394u:goto L606d22;
case 6319422u:goto L606d3e;
case 6319454u:goto L606d5e;
case 6319461u:goto L606d65;
case 6319471u:goto L606d6f;
case 6319474u:goto L606d72;
default:goto out_flags;}
L606c60:steps+=25;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6319200u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6319206u);r4=p;}
{u32 x=7175312u,p=r4-4;ST(u32,4,p,x,6319208u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6319213u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6319219u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6319223u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6319224u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6319225u);r4=p;}
r0=LD(u32,4,(7721152u),6319226u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6319233u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6319238u);
ST(u32,4,(16u+r4),r1,6319244u);
r7=LD(u32,4,(12u+r5),6319248u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r7;
ST(u32,4,(44u+r4),15u,6319255u);
ST(u32,4,(40u+r4),r3,6319263u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6319267u);
r2=(1u+r0);
r3=(0u+r3);
L606cb0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6319280u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6319280u;goto out_flags;}goto L606cb0;}
L606cb9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6319291u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6319292u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6319302u,6319297u);r4=p;pc=t;goto out;}
L606cc6:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6319306u);r4=p;}
ST(u32,4,(92u+r4),r3,6319307u);
{u32 t=6347728u,p=r4-4;ST(u32,4,p,6319316u,6319311u);r4=p;pc=t;goto out;}
L606cd4:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(88u+r4),4294967295u,6319319u);
{u32 x=LD(u32,4,(44u+r4),6319327u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L606cf5;
L606ce8:steps+=3;
r1=LD(u32,4,(24u+r4),6319336u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6319340u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6319346u,6319341u);r4=p;pc=t;goto out;}
L606cf2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L606cf5:steps+=6;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=15u;
ST(u32,4,(44u+r4),r0,6319356u);
ST(u32,4,(40u+r4),r3,6319360u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6319364u);
if(!zf)goto L606d22;
L606d0a:steps+=6;
r2=LD(u32,4,(16u+r4),6319370u);
r0=LD(u32,4,(1936u+r2),6319374u);
r0=LD(u32,4,(120u+r0),6319380u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6319383u);r4=p;}
{u32 x=7401116u,p=r4-4;ST(u32,4,p,x,6319384u);r4=p;}
{u32 t=6658576u,p=r4-4;ST(u32,4,p,6319394u,6319389u);r4=p;pc=t;goto out;}
L606d22:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6319394u);r4=p;}
{u32 x=7302408u,p=r4-4;ST(u32,4,p,x,6319396u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r0,6319405u);
ST(u32,4,(76u+r4),r3,6319409u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6319413u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6319422u,6319417u);r4=p;pc=t;goto out;}
L606d3e:steps+=9;
r2=LD(u32,4,(16u+r4),6319422u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6319426u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6319428u);r4=p;}
r1=(56u+r4);
ST(u32,4,(96u+r4),1u,6319433u);
r0=LD(u32,4,(1936u+r2),6319441u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6319447u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6319448u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6319454u,6319449u);r4=p;pc=t;goto out;}
L606d5e:steps+=2;
{u32 x=LD(u32,4,(72u+r4),6319454u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L606d72;
L606d65:steps+=3;
r1=LD(u32,4,(52u+r4),6319461u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6319465u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6319471u,6319466u);r4=p;pc=t;goto out;}
L606d6f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L606d72:steps+=11;
r0=LD(u32,4,(8u+r5),6319474u);
ST(u32,4,(0u+r0),1u,6319477u);
r1=LD(u32,4,(80u+r4),6319483u);
ST(u32,4,(0u+X->fs),r1,6319487u);
{u32 x=LD(u32,4,r4,6319494u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6319495u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6319496u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6319497u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6319500u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6319501u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f606d90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6319504u:goto L606d90;
case 6319576u:goto L606dd8;
case 6319585u:goto L606de1;
case 6319598u:goto L606dee;
case 6319612u:goto L606dfc;
case 6319632u:goto L606e10;
case 6319642u:goto L606e1a;
case 6319645u:goto L606e1d;
case 6319666u:goto L606e32;
case 6319686u:goto L606e46;
case 6319714u:goto L606e62;
case 6319742u:goto L606e7e;
case 6319749u:goto L606e85;
case 6319759u:goto L606e8f;
case 6319762u:goto L606e92;
default:goto out_flags;}
L606d90:steps+=24;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6319504u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6319510u);r4=p;}
{u32 x=7162400u,p=r4-4;ST(u32,4,p,x,6319512u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6319517u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6319523u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6319527u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6319528u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6319529u);r4=p;}
r0=LD(u32,4,(7721152u),6319530u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6319537u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6319542u);
r7=r1;
r2=LD(u32,4,(12u+r5),6319550u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r2;
ST(u32,4,(44u+r4),15u,6319557u);
ST(u32,4,(40u+r4),r3,6319565u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6319569u);
r6=(1u+r0);
L606dd8:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6319576u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6319576u;goto out_flags;}goto L606dd8;}
L606de1:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6319587u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6319588u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6319598u,6319593u);r4=p;pc=t;goto out;}
L606dee:steps+=4;
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6319602u);r4=p;}
ST(u32,4,(92u+r4),r3,6319603u);
{u32 t=6347728u,p=r4-4;ST(u32,4,p,6319612u,6319607u);r4=p;pc=t;goto out;}
L606dfc:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(88u+r4),4294967295u,6319615u);
{u32 x=LD(u32,4,(44u+r4),6319623u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L606e1d;
L606e10:steps+=3;
r1=LD(u32,4,(24u+r4),6319632u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6319636u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6319642u,6319637u);r4=p;pc=t;goto out;}
L606e1a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L606e1d:steps+=6;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=15u;
ST(u32,4,(44u+r4),r0,6319652u);
ST(u32,4,(40u+r4),r3,6319656u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6319660u);
if(!zf)goto L606e46;
L606e32:steps+=6;
r2=LD(u32,4,(1936u+r7),6319666u);
r0=LD(u32,4,(120u+r2),6319672u);
r1=LD(u32,4,(8u+r0),6319675u);
ST(u32,4,(0u+r1),r3,6319678u);
{u32 x=LD(u32,4,(8u+r0),6319680u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6319680u);}
goto L606e92;
L606e46:steps+=7;
{u32 x=7u,p=r4-4;ST(u32,4,p,x,6319686u);r4=p;}
{u32 x=7302408u,p=r4-4;ST(u32,4,p,x,6319688u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),r0,6319697u);
ST(u32,4,(76u+r4),r3,6319701u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6319705u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6319714u,6319709u);r4=p;pc=t;goto out;}
L606e62:steps+=8;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6319714u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6319716u);r4=p;}
r2=(56u+r4);
ST(u32,4,(96u+r4),1u,6319721u);
r0=LD(u32,4,(1936u+r7),6319729u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6319735u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6319736u);r4=p;}
{u32 t=6566768u,p=r4-4;ST(u32,4,p,6319742u,6319737u);r4=p;pc=t;goto out;}
L606e7e:steps+=2;
{u32 x=LD(u32,4,(72u+r4),6319742u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L606e92;
L606e85:steps+=3;
r1=LD(u32,4,(52u+r4),6319749u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6319753u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6319759u,6319754u);r4=p;pc=t;goto out;}
L606e8f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L606e92:steps+=11;
r0=LD(u32,4,(8u+r5),6319762u);
ST(u32,4,(0u+r0),1u,6319765u);
r1=LD(u32,4,(80u+r4),6319771u);
ST(u32,4,(0u+X->fs),r1,6319775u);
{u32 x=LD(u32,4,r4,6319782u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6319783u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6319784u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6319785u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6319788u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6319789u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f606eb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6319792u:goto L606eb0;
case 6319805u:goto L606ebd;
default:goto out_flags;}
L606eb0:steps+=5;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6319792u);r4=p;}
r6=r1;
r0=LD(u32,4,(0u+r6),6319795u);
r2=LD(u32,4,(428u+r0),6319797u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6319805u,6319803u);r4=p;pc=t;goto out;}
L606ebd:steps+=3;
r1=r6;
{u32 x=LD(u32,4,r4,6319807u);r4+=4;r6=x;}
{pc=5377680u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f606ed0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6319824u:goto L606ed0;
case 6319832u:goto L606ed8;
default:goto out_flags;}
L606ed0:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6319824u);r4=p;}
r6=r1;
{u32 t=5378896u,p=r4-4;ST(u32,4,p,6319832u,6319827u);r4=p;pc=t;goto out;}
L606ed8:steps+=5;
r1=LD(u32,4,(1936u+r6),6319832u);
r0=LD(u32,4,(0u+r1),6319838u);
r2=LD(u32,4,(84u+r0),6319840u);
{u32 x=LD(u32,4,r4,6319843u);r4+=4;r6=x;}
{pc=r2;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f606ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6319856u:goto L606ef0;
case 6319925u:goto L606f35;
case 6319934u:goto L606f3e;
case 6319947u:goto L606f4b;
case 6319973u:goto L606f65;
case 6319980u:goto L606f6c;
case 6319990u:goto L606f76;
case 6319993u:goto L606f79;
default:goto out_flags;}
L606ef0:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6319856u);r4=p;}
{u32 x=7071624u,p=r4-4;ST(u32,4,p,x,6319858u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6319863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6319869u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6319873u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6319874u);r4=p;}
r0=LD(u32,4,(7721152u),6319875u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6319882u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,6319887u);
r6=r1;
r2=LD(u32,4,(56u+r4),6319895u);
r0=r2;
ST(u32,4,(36u+r4),15u,6319901u);
ST(u32,4,(32u+r4),0u,6319909u);
ST(u8,1,(16u+r4),0u,6319917u);
r7=(1u+r0);
L606f35:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6319925u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6319925u;goto out_flags;}goto L606f35;}
L606f3e:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6319936u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6319937u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6319947u,6319942u);r4=p;pc=t;goto out;}
L606f4b:steps+=7;
ST(u32,4,(48u+r4),0u,6319947u);
r1=LD(u32,4,(1936u+r6),6319955u);
r0=LD(u32,4,(0u+r1),6319961u);
r0=LD(u32,4,(88u+r0),6319963u);
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6319970u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6319973u,6319971u);r4=p;pc=t;goto out;}
L606f65:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6319973u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L606f79;
L606f6c:steps+=3;
r1=LD(u32,4,(16u+r4),6319980u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6319984u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6319990u,6319985u);r4=p;pc=t;goto out;}
L606f76:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L606f79:steps+=7;
r1=LD(u32,4,(40u+r4),6319993u);
ST(u32,4,(0u+X->fs),r1,6319997u);
{u32 x=LD(u32,4,r4,6320004u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6320005u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6320006u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6320010u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f606f90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6320016u:goto L606f90;
case 6320073u:goto L606fc9;
case 6320077u:goto L606fcd;
case 6320082u:goto L606fd2;
case 6320090u:goto L606fda;
case 6320095u:goto L606fdf;
case 6320099u:goto L606fe3;
case 6320107u:goto L606feb;
case 6320109u:goto L606fed;
case 6320120u:goto L606ff8;
case 6320127u:goto L606fff;
case 6320129u:goto L607001;
case 6320133u:goto L607005;
case 6320138u:goto L60700a;
case 6320161u:goto L607021;
case 6320170u:goto L60702a;
case 6320183u:goto L607037;
case 6320205u:goto L60704d;
case 6320212u:goto L607054;
case 6320222u:goto L60705e;
case 6320225u:goto L607061;
default:goto out_flags;}
L606f90:steps+=20;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6320016u);r4=p;}
{u32 x=7137896u,p=r4-4;ST(u32,4,p,x,6320018u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6320023u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6320029u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6320033u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6320034u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6320035u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6320036u);r4=p;}
r0=LD(u32,4,(7721152u),6320037u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6320044u);r4=p;}
r0=(48u+r4);
ST(u32,4,(0u+X->fs),r0,6320049u);
r5=r1;
r0=LD(u32,4,(7893980u),6320057u);
r7=LD(u32,4,(120u+r0),6320062u);
r6=LD(u32,4,(12u+r7),6320065u);
{u32 x=r6,y=(LD(u32,4,(8u+r7),6320068u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L607005;
L606fc9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L607005;
L606fcd:steps+=2;
{u32 x=LD(u32,4,(0u+r6),6320077u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L606fda;
L606fd2:steps+=3;
r1=LD(u32,4,(8u+r6),6320082u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
goto L607001;
L606fda:steps+=1;
{u32 t=6791280u,p=r4-4;ST(u32,4,p,6320095u,6320090u);r4=p;pc=t;goto out;}
L606fdf:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L606feb;
L606fe3:steps+=3;
r6=LD(u32,4,(8u+r6),6320099u);
{u32 x=r6,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
goto L606fed;
L606feb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L606fed:steps+=4;
r0=LD(u32,4,(16u+r7),6320109u);
r1=LD(u32,4,(60u+r0),6320112u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6320115u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L606fff;
L606ff8:steps+=2;
r3=r7;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6320127u,6320122u);r4=p;pc=t;goto out;}
L606fff:steps+=1;
r1=r6;
L607001:steps+=2;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60700a;
L607005:steps+=1;
r1=7301825u;
L60700a:steps+=6;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=r1;
ST(u32,4,(44u+r4),15u,6320142u);
ST(u32,4,(40u+r4),r3,6320150u);
ST(u8,1,(24u+r4),((r3>>0)&255u),6320154u);
r6=(1u+r0);
L607021:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6320161u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6320161u;goto out_flags;}goto L607021;}
L60702a:steps+=5;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6320172u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6320173u);r4=p;}
r1=(28u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6320183u,6320178u);r4=p;pc=t;goto out;}
L607037:steps+=7;
ST(u32,4,(56u+r4),r3,6320183u);
r1=LD(u32,4,(1936u+r5),6320187u);
r2=LD(u32,4,(0u+r1),6320193u);
r2=LD(u32,4,(56u+r2),6320195u);
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6320202u);r4=p;}
{u32 t=r2,p=r4-4;ST(u32,4,p,6320205u,6320203u);r4=p;pc=t;goto out;}
L60704d:steps+=2;
{u32 x=LD(u32,4,(44u+r4),6320205u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L607061;
L607054:steps+=3;
r0=LD(u32,4,(24u+r4),6320212u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6320216u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6320222u,6320217u);r4=p;pc=t;goto out;}
L60705e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L607061:steps+=9;
r1=LD(u32,4,(48u+r4),6320225u);
ST(u32,4,(0u+X->fs),r1,6320229u);
{u32 x=LD(u32,4,r4,6320236u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6320237u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6320238u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6320239u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6320240u);r4+=4;r3=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6320244u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f607080(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6320256u:goto L607080;
case 6320325u:goto L6070c5;
case 6320334u:goto L6070ce;
case 6320347u:goto L6070db;
case 6320373u:goto L6070f5;
case 6320380u:goto L6070fc;
case 6320390u:goto L607106;
case 6320393u:goto L607109;
default:goto out_flags;}
L607080:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6320256u);r4=p;}
{u32 x=7071576u,p=r4-4;ST(u32,4,p,x,6320258u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6320263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6320269u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6320273u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6320274u);r4=p;}
r0=LD(u32,4,(7721152u),6320275u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6320282u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,6320287u);
r6=r1;
r2=LD(u32,4,(56u+r4),6320295u);
r0=r2;
ST(u32,4,(36u+r4),15u,6320301u);
ST(u32,4,(32u+r4),0u,6320309u);
ST(u8,1,(16u+r4),0u,6320317u);
r7=(1u+r0);
L6070c5:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6320325u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6320325u;goto out_flags;}goto L6070c5;}
L6070ce:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6320336u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6320337u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6320347u,6320342u);r4=p;pc=t;goto out;}
L6070db:steps+=7;
ST(u32,4,(48u+r4),0u,6320347u);
r1=LD(u32,4,(1936u+r6),6320355u);
r0=LD(u32,4,(0u+r1),6320361u);
r0=LD(u32,4,(92u+r0),6320363u);
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6320370u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6320373u,6320371u);r4=p;pc=t;goto out;}
L6070f5:steps+=2;
{u32 x=LD(u32,4,(36u+r4),6320373u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L607109;
L6070fc:steps+=3;
r1=LD(u32,4,(16u+r4),6320380u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6320384u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6320390u,6320385u);r4=p;pc=t;goto out;}
L607106:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L607109:steps+=7;
r1=LD(u32,4,(40u+r4),6320393u);
ST(u32,4,(0u+X->fs),r1,6320397u);
{u32 x=LD(u32,4,r4,6320404u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6320405u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6320406u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6320410u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f607120(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6320416u:goto L607120;
case 6320512u:goto L607180;
case 6320521u:goto L607189;
case 6320534u:goto L607196;
case 6320572u:goto L6071bc;
case 6320581u:goto L6071c5;
case 6320598u:goto L6071d6;
case 6320606u:goto L6071de;
case 6320654u:goto L60720e;
case 6320664u:goto L607218;
case 6320673u:goto L607221;
case 6320712u:goto L607248;
case 6320720u:goto L607250;
case 6320732u:goto L60725c;
case 6320753u:goto L607271;
case 6320758u:goto L607276;
case 6320761u:goto L607279;
case 6320776u:goto L607288;
case 6320785u:goto L607291;
case 6320795u:goto L60729b;
case 6320798u:goto L60729e;
case 6320810u:goto L6072aa;
case 6320820u:goto L6072b4;
case 6320823u:goto L6072b7;
case 6320850u:goto L6072d2;
case 6320857u:goto L6072d9;
case 6320867u:goto L6072e3;
case 6320870u:goto L6072e6;
case 6320891u:goto L6072fb;
case 6320949u:goto L607335;
case 6320951u:goto L607337;
case 6320956u:goto L60733c;
case 6320961u:goto L607341;
case 6320964u:goto L607344;
case 6320995u:goto L607363;
case 6321001u:goto L607369;
case 6321006u:goto L60736e;
case 6321015u:goto L607377;
case 6321046u:goto L607396;
case 6321070u:goto L6073ae;
case 6321089u:goto L6073c1;
case 6321091u:goto L6073c3;
case 6321100u:goto L6073cc;
case 6321130u:goto L6073ea;
default:goto out_flags;}
L607120:steps+=28;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6320416u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6320422u);r4=p;}
{u32 x=7144856u,p=r4-4;ST(u32,4,p,x,6320424u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6320429u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6320435u);r4=p;}
{u32 x=r4,y=(112u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6320439u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,6320446u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6320450u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6320451u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6320452u);r4=p;}
r0=LD(u32,4,(7721152u),6320453u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6320460u);r4=p;}
r0=(128u+r4);
ST(u32,4,(0u+X->fs),r0,6320468u);
r6=LD(u32,4,(12u+r5),6320474u);
r7=LD(u32,4,(8u+r5),6320477u);
r0=r6;
r3=r1;
ST(u32,4,(88u+r4),15u,6320484u);
ST(u32,4,(84u+r4),0u,6320492u);
ST(u8,1,(68u+r4),0u,6320500u);
r1=(1u+r0);
r4=(0u+r4);
L607180:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6320512u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6320512u;goto out_flags;}goto L607180;}
L607189:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6320523u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6320524u);r4=p;}
r1=(72u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6320534u,6320529u);r4=p;pc=t;goto out;}
L607196:steps+=11;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=(20u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6320540u);r4=p;}
ST(u32,4,(140u+r4),r6,6320541u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6320548u);r4=p;}
r0=(32u+r4);
r1=(72u+r4);
r2=r3;
ST(u32,4,(32u+r4),r6,6320559u);
ST(u32,4,(28u+r4),r6,6320563u);
{u32 t=5566896u,p=r4-4;ST(u32,4,p,6320572u,6320567u);r4=p;pc=t;goto out;}
L6071bc:steps+=3;
r0=LD(u32,4,(24u+r4),6320572u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L607218;
L6071c5:steps+=6;
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6320585u);r4=p;}
r2=(68u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6320590u);r4=p;}
r2=r3;
{u32 t=5568080u,p=r4-4;ST(u32,4,p,6320598u,6320593u);r4=p;pc=t;goto out;}
L6071d6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6072fb;
L6071de:steps+=11;
r0=LD(u32,4,(7893980u),6320606u);
r0=LD(u32,4,(120u+r0),6320611u);
r1=LD(u32,4,(8u+r0),6320614u);
r2=LD(u32,4,(28u+r4),6320617u);
ST(u32,4,(0u+r1),4u,6320621u);
ST(u32,4,(8u+r1),r2,6320627u);
r1=16u;
{u32 x=LD(u32,4,(8u+r0),6320635u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6320635u);}
{u32 x=LD(u32,4,(88u+r4),6320638u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),1u,6320642u);
if(cf)goto L607344;
L60720e:steps+=3;
r0=LD(u32,4,(68u+r4),6320654u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6320658u);r4=p;}
goto L60733c;
L607218:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L607369;
L607221:steps+=8;
ST(u32,4,(116u+r4),15u,6320673u);
ST(u32,4,(112u+r4),r6,6320681u);
ST(u8,1,(96u+r4),0u,6320685u);
r6=(92u+r4);
r1=(64u+r4);
r2=r3;
ST(u8,1,(136u+r4),((r0>>0)&255u),6320700u);
{u32 t=5567936u,p=r4-4;ST(u32,4,p,6320712u,6320707u);r4=p;pc=t;goto out;}
L607248:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6072d2;
L607250:steps+=4;
r1=r6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6320722u);r4=p;}
r6=(40u+r4);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,6320732u,6320727u);r4=p;pc=t;goto out;}
L60725c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=16u;
ST(u8,1,(136u+r4),2u,6320740u);
{u32 x=LD(u32,4,(24u+r0),6320748u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L607276;
L607271:steps+=2;
r0=LD(u32,4,(4u+r0),6320753u);
goto L607279;
L607276:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L607279:steps+=4;
r2=LD(u32,4,(7893980u),6320761u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6320767u);r4=p;}
r0=LD(u32,4,(120u+r2),6320768u);
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6320776u,6320771u);r4=p;pc=t;goto out;}
L607288:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(60u+r4),6320779u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60729e;
L607291:steps+=3;
r0=LD(u32,4,(40u+r4),6320785u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6320789u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6320795u,6320790u);r4=p;pc=t;goto out;}
L60729b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60729e:steps+=3;
{u32 x=LD(u32,4,(116u+r4),6320798u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),1u,6320802u);
if(cf)goto L6072b7;
L6072aa:steps+=3;
r1=LD(u32,4,(96u+r4),6320810u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6320814u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6320820u,6320815u);r4=p;pc=t;goto out;}
L6072b4:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6072b7:steps+=5;
{u32 x=LD(u32,4,(88u+r4),6320823u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(116u+r4),15u,6320827u);
ST(u32,4,(112u+r4),0u,6320835u);
ST(u8,1,(96u+r4),0u,6320843u);
goto L607335;
L6072d2:steps+=2;
{u32 x=LD(u32,4,(116u+r4),6320850u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6072e6;
L6072d9:steps+=3;
r0=LD(u32,4,(96u+r4),6320857u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6320861u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6320867u,6320862u);r4=p;pc=t;goto out;}
L6072e3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6072e6:steps+=3;
ST(u32,4,(116u+r4),15u,6320870u);
ST(u32,4,(112u+r4),0u,6320878u);
ST(u8,1,(96u+r4),0u,6320886u);
L6072fb:steps+=17;
r2=LD(u32,4,(7893980u),6320891u);
r0=LD(u32,4,(120u+r2),6320897u);
r0=LD(u32,4,(8u+r0),6320900u);
r1=LD(u32,4,(16u+r5),6320903u);
r6=LD(u32,4,(0u+r1),6320906u);
ST(u32,4,(0u+r0),r6,6320908u);
r6=LD(u32,4,(4u+r1),6320910u);
ST(u32,4,(4u+r0),r6,6320913u);
r6=LD(u32,4,(8u+r1),6320916u);
ST(u32,4,(8u+r0),r6,6320919u);
r1=LD(u32,4,(12u+r1),6320922u);
ST(u32,4,(12u+r0),r1,6320925u);
r0=LD(u32,4,(120u+r2),6320928u);
r1=16u;
{u32 x=LD(u32,4,(8u+r0),6320936u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6320936u);}
{u32 x=LD(u32,4,(88u+r4),6320939u),y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r7),1u,6320943u);
L607335:steps+=1;
if(cf)goto L607344;
L607337:steps+=2;
r2=LD(u32,4,(68u+r4),6320951u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6320955u);r4=p;}
L60733c:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6320961u,6320956u);r4=p;pc=t;goto out;}
L607341:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L607344:steps+=10;
r0=r7;
r1=LD(u32,4,(128u+r4),6320966u);
ST(u32,4,(0u+X->fs),r1,6320973u);
{u32 x=LD(u32,4,r4,6320980u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6320981u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6320982u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6320983u);r4+=4;r3=x;}
r1=LD(u32,4,(104u+r4),6320984u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6320995u,6320990u);r4=p;pc=t;goto out;}
L607363:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6320997u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6320998u);r4+=16;goto out;}
L607369:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6320891u;goto out_flags;}goto L6072fb;}
L60736e:steps+=3;
r0=LD(u32,4,(20u+r4),6321006u);
{u32 x=r0,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6073c3;
L607377:steps+=10;
SAVE_REGS;SAVE_FLAGS;*X->eip=6321015u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6321015u;}LOAD_REGS;LOAD_FLAGS;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6321021u);r4=p;}
SAVE_REGS;SAVE_FLAGS;*X->eip=6321022u;if(X->exec(X->cpu,5,67216238182432ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6321022u;}LOAD_REGS;LOAD_FLAGS;
r2=(32u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6321030u);r4=p;}
r0=(32u+r4);
r1=(72u+r4);
r2=r3;
{u32 t=5566896u,p=r4-4;ST(u32,4,p,6321046u,6321041u);r4=p;pc=t;goto out;}
L607396:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6321046u;if(X->exec(X->cpu,3,67216238182428ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6321046u;}LOAD_REGS;LOAD_FLAGS;
r0=LD(u32,4,(7893980u),6321050u);
r0=LD(u32,4,(120u+r0),6321055u);
r1=LD(u32,4,(8u+r0),6321058u);
SAVE_REGS;SAVE_FLAGS;*X->eip=6321061u;if(X->exec(X->cpu,5,66391604461576ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6321061u;}LOAD_REGS;LOAD_FLAGS;
ST(u32,4,(0u+r1),3u,6321064u);
L6073ae:steps+=4;
{u32 x=LD(u32,4,(8u+r0),6321070u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6321070u);}
r1=(64u+r4);
ST(u32,4,(0u+r7),1u,6321078u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,6321089u,6321084u);r4=p;pc=t;goto out;}
L6073c1:steps+=1;
{if(steps>=X->end){pc=6320964u;goto out_flags;}goto L607344;}
L6073c3:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6320891u;goto out_flags;}goto L6072fb;}
L6073cc:steps+=9;
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6321104u);r4=p;}
r2=(23u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6321109u);r4=p;}
r0=(32u+r4);
r1=(72u+r4);
r2=r3;
ST(u8,1,(27u+r4),0u,6321120u);
{u32 t=5566896u,p=r4-4;ST(u32,4,p,6321130u,6321125u);r4=p;pc=t;goto out;}
L6073ea:steps+=10;
r6=LD(u8,1,(19u+r4),6321130u);
r0=LD(u32,4,(7893980u),6321135u);
r0=LD(u32,4,(120u+r0),6321140u);
r1=LD(u32,4,(8u+r0),6321143u);
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
ST(u32,4,(0u+r1),1u,6321153u);
ST(u32,4,(8u+r1),r2,6321159u);
{if(steps>=X->end){pc=6321070u;goto out_flags;}goto L6073ae;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f607410(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6321168u:goto L607410;
case 6321264u:goto L607470;
case 6321273u:goto L607479;
case 6321286u:goto L607486;
case 6321309u:goto L60749d;
case 6321326u:goto L6074ae;
case 6321331u:goto L6074b3;
case 6321336u:goto L6074b8;
case 6321352u:goto L6074c8;
case 6321374u:goto L6074de;
case 6321395u:goto L6074f3;
case 6321401u:goto L6074f9;
case 6321411u:goto L607503;
case 6321414u:goto L607506;
case 6321438u:goto L60751e;
case 6321448u:goto L607528;
case 6321453u:goto L60752d;
case 6321458u:goto L607532;
case 6321474u:goto L607542;
case 6321479u:goto L607547;
case 6321497u:goto L607559;
case 6321509u:goto L607565;
case 6321515u:goto L60756b;
case 6321525u:goto L607575;
case 6321528u:goto L607578;
case 6321554u:goto L607592;
default:goto out_flags;}
L607410:steps+=29;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6321168u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6321174u);r4=p;}
{u32 x=7130520u,p=r4-4;ST(u32,4,p,x,6321176u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6321181u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6321187u);r4=p;}
{u32 x=r4,y=(104u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6321191u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r0,6321198u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6321202u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6321203u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6321204u);r4=p;}
r0=LD(u32,4,(7721152u),6321205u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6321212u);r4=p;}
r0=(120u+r4);
ST(u32,4,(0u+X->fs),r0,6321217u);
r6=LD(u32,4,(12u+r5),6321223u);
r3=r1;
r1=LD(u32,4,(8u+r5),6321228u);
r0=r1;
ST(u32,4,(20u+r4),r3,6321233u);
ST(u32,4,(108u+r4),15u,6321237u);
ST(u32,4,(104u+r4),0u,6321245u);
ST(u8,1,(88u+r4),0u,6321253u);
r7=(1u+r0);
r1=(0u+r1);
L607470:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6321264u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6321264u;goto out_flags;}goto L607470;}
L607479:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6321275u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6321276u);r4=p;}
r1=(92u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6321286u,6321281u);r4=p;pc=t;goto out;}
L607486:steps+=5;
ST(u32,4,(128u+r4),0u,6321286u);
r0=LD(u32,4,(0u+r6),6321297u);
{u32 x=r0,y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=16u;
if(!zf)goto L6074b3;
L60749d:steps+=5;
r0=LD(u32,4,(8u+r6),6321309u);
r1=LD(u32,4,(20u+r4),6321312u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6321316u);r4=p;}
r3=(88u+r4);
{u32 t=5563280u,p=r4-4;ST(u32,4,p,6321326u,6321321u);r4=p;pc=t;goto out;}
L6074ae:steps+=1;
goto L607565;
L6074b3:steps+=2;
{u32 x=r0,y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60752d;
L6074b8:steps+=5;
r1=LD(u32,4,(8u+r6),6321336u);
{u32 x=r1,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6321342u);r4=p;}
r1=(60u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,6321352u,6321347u);r4=p;pc=t;goto out;}
L6074c8:steps+=5;
r2=(56u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6321356u);r4=p;}
r6=(32u+r4);
ST(u8,1,(132u+r4),1u,6321361u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,6321374u,6321369u);r4=p;pc=t;goto out;}
L6074de:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6321377u);r4=p;}
r3=(88u+r4);
ST(u8,1,(132u+r4),2u,6321382u);
{u32 t=5563216u,p=r4-4;ST(u32,4,p,6321395u,6321390u);r4=p;pc=t;goto out;}
L6074f3:steps+=2;
{u32 x=LD(u32,4,(52u+r4),6321395u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L607506;
L6074f9:steps+=3;
r0=LD(u32,4,(32u+r4),6321401u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6321405u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6321411u,6321406u);r4=p;pc=t;goto out;}
L607503:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L607506:steps+=6;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(80u+r4),6321416u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6321420u);
ST(u32,4,(48u+r4),r0,6321428u);
ST(u8,1,(32u+r4),((r0>>0)&255u),6321432u);
if(cf)goto L607565;
L60751e:steps+=3;
r1=LD(u32,4,(60u+r4),6321438u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6321442u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6321448u,6321443u);r4=p;pc=t;goto out;}
L607528:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L607565;
L60752d:steps+=2;
{u32 x=r0,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L607542;
L607532:steps+=6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6321458u;if(X->exec(X->cpu,3,67765993996296ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6321458u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=8u,p=r4-4;ST(u32,4,p,x,6321461u);r4=p;}
r2=(24u+r4);
SAVE_REGS;SAVE_FLAGS;*X->eip=6321467u;if(X->exec(X->cpu,5,67216238182424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6321467u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6321471u);r4=p;}
goto L607559;
L607542:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L607565;
L607547:steps+=6;
{u32 x=LD(u32,4,(8u+r6),6321479u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6321483u);r4=p;}
r0=(r0&4294967040u)|((((u32)(!zf))<<0)&255u);
r1=(23u+r4);
ST(u8,1,(23u+r4),((r0>>0)&255u),6321492u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6321496u);r4=p;}
L607559:steps+=4;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,6321497u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6321499u);r4=p;}
r3=(100u+r4);
{u32 t=5562240u,p=r4-4;ST(u32,4,p,6321509u,6321504u);r4=p;pc=t;goto out;}
L607565:steps+=2;
{u32 x=LD(u32,4,(108u+r4),6321509u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L607578;
L60756b:steps+=3;
r2=LD(u32,4,(88u+r4),6321515u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6321519u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6321525u,6321520u);r4=p;pc=t;goto out;}
L607575:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L607578:steps+=9;
r1=LD(u32,4,(120u+r4),6321528u);
ST(u32,4,(0u+X->fs),r1,6321532u);
{u32 x=LD(u32,4,r4,6321539u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6321540u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6321541u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6321542u);r4+=4;r3=x;}
r1=LD(u32,4,(96u+r4),6321543u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6321554u,6321549u);r4=p;pc=t;goto out;}
L607592:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6321556u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6321557u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6075a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6321568u:goto L6075a0;
case 6321664u:goto L607600;
case 6321673u:goto L607609;
case 6321686u:goto L607616;
case 6321723u:goto L60763b;
case 6321733u:goto L607645;
case 6321767u:goto L607667;
case 6321781u:goto L607675;
case 6321794u:goto L607682;
case 6321799u:goto L607687;
case 6321820u:goto L60769c;
case 6321834u:goto L6076aa;
case 6321839u:goto L6076af;
case 6321841u:goto L6076b1;
case 6321859u:goto L6076c3;
case 6321888u:goto L6076e0;
case 6321900u:goto L6076ec;
case 6321904u:goto L6076f0;
case 6321927u:goto L607707;
case 6321935u:goto L60770f;
case 6321939u:goto L607713;
case 6321964u:goto L60772c;
case 6321969u:goto L607731;
case 6321973u:goto L607735;
case 6321984u:goto L607740;
case 6321990u:goto L607746;
case 6321994u:goto L60774a;
case 6322009u:goto L607759;
case 6322061u:goto L60778d;
case 6322090u:goto L6077aa;
case 6322099u:goto L6077b3;
case 6322107u:goto L6077bb;
case 6322123u:goto L6077cb;
case 6322146u:goto L6077e2;
case 6322160u:goto L6077f0;
case 6322172u:goto L6077fc;
case 6322185u:goto L607809;
case 6322188u:goto L60780c;
case 6322207u:goto L60781f;
case 6322209u:goto L607821;
case 6322219u:goto L60782b;
case 6322222u:goto L60782e;
case 6322250u:goto L60784a;
default:goto out_flags;}
L6075a0:steps+=30;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6321568u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6321574u);r4=p;}
{u32 x=7144784u,p=r4-4;ST(u32,4,p,x,6321576u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6321581u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6321587u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),6321591u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,6321598u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6321602u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6321603u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6321604u);r4=p;}
r0=LD(u32,4,(7721152u),6321605u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6321612u);r4=p;}
r0=(80u+r4);
ST(u32,4,(0u+X->fs),r0,6321617u);
r0=LD(u32,4,(8u+r5),6321623u);
r6=r1;
r1=LD(u32,4,(12u+r5),6321628u);
ST(u32,4,(16u+r4),r0,6321631u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=r1;
ST(u32,4,(68u+r4),15u,6321639u);
ST(u32,4,(64u+r4),r7,6321647u);
ST(u8,1,(48u+r4),0u,6321651u);
r3=(1u+r0);
goto L607600;
L607600:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6321664u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6321664u;goto out_flags;}goto L607600;}
L607609:steps+=5;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6321675u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6321676u);r4=p;}
r1=(52u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6321686u,6321681u);r4=p;pc=t;goto out;}
L607616:steps+=10;
ST(u32,4,(88u+r4),r7,6321686u);
ST(u32,4,(24u+r4),r7,6321690u);
ST(u32,4,(28u+r4),r7,6321694u);
ST(u32,4,(32u+r4),r7,6321698u);
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6321706u);r4=p;}
r2=(24u+r4);
r1=r6;
ST(u8,1,(92u+r4),1u,6321713u);
{u32 t=5565680u,p=r4-4;ST(u32,4,p,6321723u,6321718u);r4=p;pc=t;goto out;}
L60763b:steps+=3;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(7893980u),6321725u);
if(!zf)goto L60769c;
L607645:steps+=10;
r0=LD(u32,4,(120u+r2),6321733u);
r1=LD(u32,4,(8u+r0),6321736u);
r6=LD(u32,4,(16u+r4),6321739u);
ST(u32,4,(0u+r1),r7,6321743u);
r3=16u;
{u32 x=LD(u32,4,(8u+r0),6321750u),y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6321750u);}
r0=LD(u32,4,(24u+r4),6321753u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),1u,6321759u);
if(zf)goto L607687;
L607667:steps+=4;
r2=LD(u32,4,(16u+r4),6321767u);
r7=LD(u32,4,(28u+r4),6321771u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6321775u);r4=p;}
{u32 t=4224352u,p=r4-4;ST(u32,4,p,6321781u,6321776u);r4=p;pc=t;goto out;}
L607675:steps+=4;
r0=LD(u32,4,(28u+r4),6321781u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6321788u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6321794u,6321789u);r4=p;pc=t;goto out;}
L607682:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L607687:steps+=5;
{u32 x=LD(u32,4,(68u+r4),6321799u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r7,6321803u);
ST(u32,4,(28u+r4),r7,6321807u);
ST(u32,4,(32u+r4),r7,6321811u);
goto L60781f;
L60769c:steps+=5;
r3=LD(u32,4,(120u+r2),6321820u);
r0=LD(u32,4,(16u+r3),6321823u);
r1=LD(u32,4,(60u+r0),6321826u);
{u32 x=r1,y=(LD(u32,4,(56u+r0),6321829u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6076b1;
L6076aa:steps+=1;
{u32 t=6788896u,p=r4-4;ST(u32,4,p,6321839u,6321834u);r4=p;pc=t;goto out;}
L6076af:steps+=1;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
L6076b1:steps+=6;
r6=LD(u32,4,(8u+r3),6321841u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6321844u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6321845u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
ST(u32,4,(0u+r6),6u,6321848u);
{u32 t=6760912u,p=r4-4;ST(u32,4,p,6321859u,6321854u);r4=p;pc=t;goto out;}
L6076c3:steps+=7;
ST(u32,4,(8u+r6),r0,6321859u);
{u32 x=LD(u32,4,(8u+r3),6321862u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r3),z,6321862u);}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u32,4,(40u+r4),r6,6321871u);
ST(u32,4,(36u+r4),r6,6321875u);
goto L6076e0;
L6076e0:steps+=4;
r3=LD(u32,4,(24u+r4),6321888u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(28u+r4),6321894u);
if(!zf)goto L6076f0;
L6076ec:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L607707;
L6076f0:steps+=9;
r1=r7;
{u32 x=r1,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6321913u;if(X->exec(X->cpu,2,347892350976ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6321913u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L607707:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L6077e2;
L60770f:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L60772c;
L607713:steps+=10;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
r0=2454267027u;
SAVE_REGS;SAVE_FLAGS;*X->eip=6321946u;if(X->exec(X->cpu,2,1997159792640ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6321946u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r2,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 k=(4u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=r2;
{u32 k=(31u)&31;if(k){u32 x=r0;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L607735;
L60772c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6321969u,6321964u);r4=p;pc=t;goto out;}
L607731:steps+=1;
r3=LD(u32,4,(24u+r4),6321969u);
L607735:steps+=3;
r0=LD(u32,4,(36u+r4),6321973u);
{u32 x=LD(u32,4,(24u+r0+(r3<<0)),6321977u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L607746;
L607740:steps+=2;
r3=LD(u32,4,(4u+r0+(r3<<0)),6321984u);
goto L60774a;
L607746:steps+=1;
r3=(4u+r0+(r3<<0));
L60774a:steps+=4;
r2=LD(u32,4,(7893980u),6321994u);
r0=LD(u32,4,(120u+r2),6322000u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6322003u);r4=p;}
{u32 t=6650336u,p=r4-4;ST(u32,4,p,6322009u,6322004u);r4=p;pc=t;goto out;}
L607759:steps+=16;
r2=LD(u32,4,(7893980u),6322009u);
r0=LD(u32,4,(120u+r2),6322015u);
r1=LD(u32,4,(8u+r0),6322018u);
ST(u32,4,(0u+r1),4u,6322021u);
ST(u32,4,(8u+r1),r6,6322027u);
{u32 x=LD(u32,4,(8u+r0),6322030u),y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r0),z,6322030u);}
r6=LD(u32,4,(120u+r2),6322034u);
r7=LD(u32,4,(8u+r6),6322037u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6322043u);r4=p;}
r0=(4294967264u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6322048u);r4=p;}
r0=LD(u32,4,(4294967256u+r7),6322049u);
r3=(4294967256u+r7);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6322055u);r4=p;}
{u32 t=6762608u,p=r4-4;ST(u32,4,p,6322061u,6322056u);r4=p;pc=t;goto out;}
L60778d:steps+=10;
r1=LD(u32,4,(4294967280u+r7),6322061u);
ST(u32,4,(0u+r0),r1,6322064u);
r2=LD(u32,4,(4294967288u+r7),6322066u);
ST(u32,4,(8u+r0),r2,6322069u);
r1=LD(u32,4,(4294967292u+r7),6322072u);
ST(u32,4,(12u+r0),r1,6322075u);
r0=LD(u32,4,(8u+r6),6322078u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(4294967280u+r0),6322084u),y=(5u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L6077cb;
L6077aa:steps+=3;
r2=LD(u32,4,(4294967288u+r0),6322090u);
{u32 x=LD(u8,1,(5u+r2),6322093u),y=(3u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6077cb;
L6077b3:steps+=3;
r3=LD(u32,4,(0u+r3),6322099u);
{u32 x=LD(u8,1,(5u+r3),6322101u),y=(4u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6077cb;
L6077bb:steps+=5;
r0=LD(u32,4,(16u+r6),6322107u);
{u32 x=LD(u8,1,(5u+r3),6322110u),y=(251u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);ST(u8,1,(5u+r3),z,6322110u);}
r1=LD(u32,4,(36u+r0),6322114u);
ST(u32,4,(28u+r3),r1,6322117u);
ST(u32,4,(36u+r0),r3,6322120u);
L6077cb:steps+=5;
{u32 x=LD(u32,4,(40u+r4),6322123u),y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(40u+r4),z,6322123u);}
{u32 x=LD(u32,4,(8u+r6),6322128u),y=(4294967264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(8u+r6),z,6322128u);}
{u32 x=LD(u32,4,(36u+r4),6322132u),y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(36u+r4),z,6322132u);}
r6=LD(u32,4,(40u+r4),6322137u);
{if(steps>=X->end){pc=6321888u;goto out_flags;}goto L6076e0;}
L6077e2:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(16u+r4),6322148u);
ST(u32,4,(0u+r6),1u,6322152u);
if(zf)goto L60780c;
L6077f0:steps+=4;
r2=LD(u32,4,(16u+r4),6322160u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6322164u);r4=p;}
r0=r3;
{u32 t=4224352u,p=r4-4;ST(u32,4,p,6322172u,6322167u);r4=p;pc=t;goto out;}
L6077fc:steps+=4;
r0=LD(u32,4,(28u+r4),6322172u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6322179u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6322185u,6322180u);r4=p;pc=t;goto out;}
L607809:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60780c:steps+=5;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=LD(u32,4,(68u+r4),6322190u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),r0,6322195u);
ST(u32,4,(28u+r4),r0,6322199u);
ST(u32,4,(32u+r4),r0,6322203u);
L60781f:steps+=1;
if(cf)goto L60782e;
L607821:steps+=3;
r1=LD(u32,4,(48u+r4),6322209u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6322213u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6322219u,6322214u);r4=p;pc=t;goto out;}
L60782b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60782e:steps+=10;
r0=r6;
r1=LD(u32,4,(80u+r4),6322224u);
ST(u32,4,(0u+X->fs),r1,6322228u);
{u32 x=LD(u32,4,r4,6322235u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6322236u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6322237u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6322238u);r4+=4;r3=x;}
r1=LD(u32,4,(56u+r4),6322239u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,6322250u,6322245u);r4=p;pc=t;goto out;}
L60784a:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,6322252u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6322253u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f607850(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6322256u:goto L607850;
case 6322325u:goto L607895;
case 6322334u:goto L60789e;
case 6322347u:goto L6078ab;
case 6322373u:goto L6078c5;
case 6322382u:goto L6078ce;
case 6322392u:goto L6078d8;
case 6322395u:goto L6078db;
default:goto out_flags;}
L607850:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6322256u);r4=p;}
{u32 x=7071528u,p=r4-4;ST(u32,4,p,x,6322258u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6322263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6322269u);r4=p;}
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6322273u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6322274u);r4=p;}
r0=LD(u32,4,(7721152u),6322275u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6322282u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,6322287u);
r6=r1;
r2=LD(u32,4,(56u+r4),6322295u);
r0=r2;
ST(u32,4,(36u+r4),15u,6322301u);
ST(u32,4,(32u+r4),0u,6322309u);
ST(u8,1,(16u+r4),0u,6322317u);
r7=(1u+r0);
L607895:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6322325u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6322325u;goto out_flags;}goto L607895;}
L60789e:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6322336u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6322337u);r4=p;}
r1=(20u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6322347u,6322342u);r4=p;pc=t;goto out;}
L6078ab:steps+=7;
ST(u32,4,(48u+r4),0u,6322347u);
r1=LD(u32,4,(1204u+r6),6322355u);
r0=LD(u32,4,(0u+r1),6322361u);
r0=LD(u32,4,(8u+r0),6322363u);
r2=(12u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6322370u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6322373u,6322371u);r4=p;pc=t;goto out;}
L6078c5:steps+=3;
{u32 x=LD(u32,4,(36u+r4),6322373u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
if(cf)goto L6078db;
L6078ce:steps+=3;
r1=LD(u32,4,(16u+r4),6322382u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6322386u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6322392u,6322387u);r4=p;pc=t;goto out;}
L6078d8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6078db:steps+=8;
r0=r6;
r1=LD(u32,4,(40u+r4),6322397u);
ST(u32,4,(0u+X->fs),r1,6322401u);
{u32 x=LD(u32,4,r4,6322408u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6322409u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6322410u);r4+=4;r6=x;}
{u32 x=r4,y=(40u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6322414u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f607900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6322432u:goto L607900;
case 6322458u:goto L60791a;
case 6322462u:goto L60791e;
case 6322467u:goto L607923;
case 6322476u:goto L60792c;
case 6322480u:goto L607930;
case 6322485u:goto L607935;
case 6322487u:goto L607937;
case 6322505u:goto L607949;
default:goto out_flags;}
L607900:steps+=10;
r0=LD(u32,4,(7893980u),6322432u);
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6322440u);r4=p;}
r6=r1;
r1=LD(u32,4,(120u+r0),6322443u);
r0=LD(u32,4,(12u+r1),6322446u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6322452u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6322455u);r4=p;}
if(!cf)goto L607935;
L60791a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L607935;
L60791e:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6322462u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L607930;
L607923:steps+=2;
r7=(8u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6322476u,6322471u);r4=p;pc=t;goto out;}
L60792c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L607935;
L607930:steps+=2;
r0=LD(u32,4,(8u+r0),6322480u);
goto L607937;
L607935:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L607937:steps+=7;
r2=LD(u32,4,(0u+r6),6322487u);
r2=LD(u32,4,(212u+r2),6322489u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6322495u);r4=p;}
r0=LD(u32,4,(32u+r4),6322496u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6322500u);r4=p;}
r1=r6;
{u32 t=r2,p=r4-4;ST(u32,4,p,6322505u,6322503u);r4=p;pc=t;goto out;}
L607949:steps+=4;
{u32 x=LD(u32,4,r4,6322505u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6322506u);r4+=4;r6=x;}
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6322510u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f607960(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6322528u:goto L607960;
case 6322548u:goto L607974;
case 6322565u:goto L607985;
case 6322571u:goto L60798b;
case 6322591u:goto L60799f;
case 6322595u:goto L6079a3;
case 6322600u:goto L6079a8;
case 6322609u:goto L6079b1;
case 6322613u:goto L6079b5;
case 6322618u:goto L6079ba;
case 6322620u:goto L6079bc;
case 6322630u:goto L6079c6;
case 6322648u:goto L6079d8;
case 6322661u:goto L6079e5;
default:goto out_flags;}
L607960:steps+=8;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6322528u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967232u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(1204u+r1),6322537u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6322544u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6322545u);r4=p;}
if(zf)goto L6079e5;
L607974:steps+=6;
r1=LD(u32,4,(1204u+r1),6322548u);
r0=LD(u32,4,(0u+r1),6322554u);
r2=LD(u32,4,(8u+r5),6322556u);
r0=LD(u32,4,(32u+r0),6322559u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6322562u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6322565u,6322563u);r4=p;pc=t;goto out;}
L607985:steps+=3;
r6=r0;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6079e5;
L60798b:steps+=6;
r1=LD(u32,4,(7893980u),6322571u);
r1=LD(u32,4,(120u+r1),6322577u);
r0=LD(u32,4,(12u+r1),6322580u);
{u32 x=r0,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(LD(u32,4,(8u+r1),6322586u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L6079ba;
L60799f:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6079ba;
L6079a3:steps+=2;
{u32 x=LD(u32,4,(0u+r0),6322595u),y=(4u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6079b5;
L6079a8:steps+=2;
r7=(48u+r4);
{u32 t=6791184u,p=r4-4;ST(u32,4,p,6322609u,6322604u);r4=p;pc=t;goto out;}
L6079b1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6079ba;
L6079b5:steps+=2;
r0=LD(u32,4,(8u+r0),6322613u);
goto L6079bc;
L6079ba:steps+=1;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L6079bc:steps+=5;
r2=LD(u32,4,(0u+r6),6322620u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6322622u);r4=p;}
r0=LD(u32,4,(24u+r2),6322623u);
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,6322630u,6322628u);r4=p;pc=t;goto out;}
L6079c6:steps+=7;
SAVE_REGS;SAVE_FLAGS;*X->eip=6322630u;if(X->exec(X->cpu,3,67491116089356ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6322630u;}LOAD_REGS;LOAD_FLAGS;
r2=LD(u32,4,(0u+r6),6322633u);
r0=LD(u32,4,(16u+r2),6322635u);
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=r6;
SAVE_REGS;SAVE_FLAGS;*X->eip=6322643u;if(X->exec(X->cpu,5,67216238182400ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 6322643u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=r0,p=r4-4;ST(u32,4,p,6322648u,6322646u);r4=p;pc=t;goto out;}
L6079d8:steps+=6;
r2=LD(u32,4,(0u+r6),6322648u);
r0=LD(u32,4,(28u+r2),6322650u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6322653u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6322655u);r4=p;}
r1=r6;
{u32 t=r0,p=r4-4;ST(u32,4,p,6322661u,6322659u);r4=p;pc=t;goto out;}
L6079e5:steps+=5;
{u32 x=LD(u32,4,r4,6322661u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6322662u);r4+=4;r6=x;}
r4=r5;
{u32 x=LD(u32,4,r4,6322665u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,6322666u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6079f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6322672u:goto L6079f0;
default:goto out_flags;}
L6079f0:steps+=4;
r1=LD(u32,4,(1204u+r1),6322672u);
r0=LD(u32,4,(0u+r1),6322678u);
r0=LD(u32,4,(16u+r0),6322680u);
{pc=r0;if(steps>=X->end)goto out_flags;goto dispatch;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f607a00(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6322688u:goto L607a00;
case 6322700u:goto L607a0c;
case 6322710u:goto L607a16;
case 6322717u:goto L607a1d;
case 6322724u:goto L607a24;
case 6322733u:goto L607a2d;
case 6322752u:goto L607a40;
case 6322767u:goto L607a4f;
case 6322777u:goto L607a59;
default:goto out_flags;}
L607a00:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6322688u);r4=p;}
r6=r1;
{u32 x=LD(u8,1,(833u+r6),6322691u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L607a59;
L607a0c:steps+=3;
r1=LD(u32,4,(1936u+r6),6322700u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L607a1d;
L607a16:steps+=3;
r0=LD(u32,4,(0u+r1),6322710u);
r2=LD(u32,4,(28u+r0),6322712u);
{u32 t=r2,p=r4-4;ST(u32,4,p,6322717u,6322715u);r4=p;pc=t;goto out;}
L607a1d:steps+=2;
r1=r6;
{u32 t=5573232u,p=r4-4;ST(u32,4,p,6322724u,6322719u);r4=p;pc=t;goto out;}
L607a24:steps+=2;
{u32 x=LD(u32,4,(1948u+r6),6322724u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L607a4f;
L607a2d:steps+=6;
r0=LD(u32,4,(1952u+r6),6322733u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6322739u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,6322741u);r4=p;}
{u32 x=18u,p=r4-4;ST(u32,4,p,x,6322743u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6322745u);r4=p;}
{u32 t=LD(u32,4,(7230236u),6322746u),p=r4-4;ST(u32,4,p,6322752u,6322746u);r4=p;pc=t;goto out;}
L607a40:steps+=4;
r1=LD(u32,4,(1948u+r6),6322752u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6322758u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6322760u);r4=p;}
{u32 t=LD(u32,4,(7229612u),6322761u),p=r4-4;ST(u32,4,p,6322767u,6322761u);r4=p;pc=t;goto out;}
L607a4f:steps+=1;
ST(u32,4,(1948u+r6),0u,6322767u);
L607a59:steps+=2;
{u32 x=LD(u32,4,r4,6322777u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,6322778u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f607a60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6322784u:goto L607a60;
case 6322840u:goto L607a98;
case 6322847u:goto L607a9f;
case 6322864u:goto L607ab0;
case 6322883u:goto L607ac3;
case 6322909u:goto L607add;
case 6322913u:goto L607ae1;
case 6322944u:goto L607b00;
case 6322953u:goto L607b09;
case 6322966u:goto L607b16;
case 6322994u:goto L607b32;
case 6323003u:goto L607b3b;
case 6323016u:goto L607b48;
case 6323053u:goto L607b6d;
case 6323064u:goto L607b78;
case 6323074u:goto L607b82;
case 6323077u:goto L607b85;
case 6323095u:goto L607b97;
case 6323105u:goto L607ba1;
case 6323108u:goto L607ba4;
default:goto out_flags;}
L607a60:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6322784u);r4=p;}
{u32 x=7196107u,p=r4-4;ST(u32,4,p,x,6322786u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6322791u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6322797u);r4=p;}
{u32 x=r4,y=(64u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6322801u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6322802u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6322803u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6322804u);r4=p;}
r0=LD(u32,4,(7721152u),6322805u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6322812u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6322817u);
r7=r1;
r5=LD(u32,4,(100u+r4),6322825u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r5),6322831u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L607ba4;
L607a98:steps+=2;
{u32 x=16u,p=r4-4;ST(u32,4,p,x,6322840u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6322847u,6322842u);r4=p;pc=t;goto out;}
L607a9f:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6322852u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6322858u);
if(zf)goto L607add;
L607ab0:steps+=4;
r1=(100u+r4);
ST(u32,4,(0u+r6),7302812u,6322868u);
ST(u32,4,(100u+r4),r6,6322874u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6322883u,6322878u);r4=p;pc=t;goto out;}
L607ac3:steps+=7;
r0=LD(u32,4,(104u+r4),6322883u);
r1=LD(u32,4,(108u+r4),6322887u);
ST(u32,4,(0u+r6),7401636u,6322891u);
ST(u32,4,(8u+r6),r0,6322897u);
ST(u32,4,(12u+r6),r1,6322900u);
ST(u32,4,(100u+r4),r6,6322903u);
goto L607ae1;
L607add:steps+=1;
ST(u32,4,(100u+r4),r3,6322909u);
L607ae1:steps+=8;
ST(u32,4,(92u+r4),4294967295u,6322913u);
r6=15u;
r0=r7;
ST(u32,4,(80u+r4),r6,6322928u);
ST(u32,4,(76u+r4),r3,6322932u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6322936u);
r2=(1u+r0);

L607b00:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6322944u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6322944u;goto out_flags;}goto L607b00;}
L607b09:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6322955u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6322956u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6322966u,6322961u);r4=p;pc=t;goto out;}
L607b16:steps+=7;
ST(u32,4,(92u+r4),1u,6322966u);
r1=LD(u32,4,(0u+r5),6322974u);
r0=r1;
ST(u32,4,(52u+r4),r6,6322979u);
ST(u32,4,(48u+r4),r3,6322983u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6322987u);
r7=(1u+r0);
L607b32:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6322994u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6322994u;goto out_flags;}goto L607b32;}
L607b3b:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6323005u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6323006u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6323016u,6323011u);r4=p;pc=t;goto out;}
L607b48:steps+=11;
ST(u8,1,(92u+r4),2u,6323016u);
r2=LD(u32,4,(100u+r4),6323021u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6323025u);r4=p;}
r2=LD(u32,4,(7893980u),6323026u);
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6323032u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6323041u);r4=p;}
r1=(40u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6323046u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6323047u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6323053u,6323048u);r4=p;pc=t;goto out;}
L607b6d:steps+=3;
r7=16u;
{u32 x=LD(u32,4,(52u+r4),6323058u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L607b85;
L607b78:steps+=3;
r0=LD(u32,4,(32u+r4),6323064u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6323068u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6323074u,6323069u);r4=p;pc=t;goto out;}
L607b82:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L607b85:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6323077u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r6,6323081u);
ST(u32,4,(48u+r4),r3,6323085u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6323089u);
if(cf)goto L607ba4;
L607b97:steps+=3;
r1=LD(u32,4,(60u+r4),6323095u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6323099u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6323105u,6323100u);r4=p;pc=t;goto out;}
L607ba1:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L607ba4:steps+=10;
r0=r5;
r1=LD(u32,4,(84u+r4),6323110u);
ST(u32,4,(0u+X->fs),r1,6323114u);
{u32 x=LD(u32,4,r4,6323121u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6323122u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6323123u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6323124u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6323125u);r4+=4;r3=x;}
{u32 x=r4,y=(76u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6323129u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f607bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6323136u:goto L607bc0;
case 6323216u:goto L607c10;
case 6323225u:goto L607c19;
case 6323242u:goto L607c2a;
case 6323278u:goto L607c4e;
case 6323288u:goto L607c58;
case 6323292u:goto L607c5c;
case 6323297u:goto L607c61;
case 6323329u:goto L607c81;
case 6323339u:goto L607c8b;
case 6323342u:goto L607c8e;
case 6323347u:goto L607c93;
case 6323376u:goto L607cb0;
case 6323385u:goto L607cb9;
case 6323398u:goto L607cc6;
case 6323420u:goto L607cdc;
case 6323426u:goto L607ce2;
case 6323436u:goto L607cec;
case 6323439u:goto L607cef;
default:goto out_flags;}
L607bc0:steps+=23;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6323136u);r4=p;}
{u32 x=7156016u,p=r4-4;ST(u32,4,p,x,6323138u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6323143u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6323149u);r4=p;}
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6323153u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,6323154u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6323155u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6323156u);r4=p;}
r0=LD(u32,4,(7721152u),6323157u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6323164u);r4=p;}
r0=(92u+r4);
ST(u32,4,(0u+X->fs),r0,6323169u);
r0=LD(u32,4,(108u+r4),6323175u);
ST(u32,4,(0u+r0),7316644u,6323179u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r0=7316644u;
ST(u32,4,(56u+r4),15u,6323192u);
ST(u32,4,(52u+r4),r3,6323200u);
ST(u8,1,(36u+r4),((r3>>0)&255u),6323204u);
r1=(1u+r0);
goto L607c10;
L607c10:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6323216u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6323216u;goto out_flags;}goto L607c10;}
L607c19:steps+=5;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6323227u);r4=p;}
{u32 x=7316644u,p=r4-4;ST(u32,4,p,x,6323228u);r4=p;}
r1=(40u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6323242u,6323237u);r4=p;pc=t;goto out;}
L607c2a:steps+=8;
ST(u32,4,(100u+r4),r3,6323242u);
r7=LD(u32,4,(7893980u),6323246u);
r5=LD(u32,4,(472u+r7),6323252u);
r1=(24u+r4);
{u32 x=r7,y=(468u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6323268u);r4=p;}
r3=(36u+r4);
{u32 t=6619920u,p=r4-4;ST(u32,4,p,6323278u,6323273u);r4=p;pc=t;goto out;}
L607c4e:steps+=5;
r6=r0;
r0=LD(u32,4,(0u+r6),6323280u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L607c5c;
L607c58:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L607c61;
L607c5c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,6323297u,6323292u);r4=p;pc=t;goto out;}
L607c61:steps+=8;
{u32 x=LD(u32,4,(4u+r6),6323297u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=LD(u32,4,(108u+r4),6323300u);
r2=(r2&4294967040u)|((((u32)(!zf))<<0)&255u);
r5=16u;
ST(u32,4,(100u+r4),4294967295u,6323312u);
{u32 x=LD(u32,4,(56u+r4),6323320u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(4u+r6),((r2>>0)&255u),6323324u);
if(cf)goto L607c8e;
L607c81:steps+=3;
r0=LD(u32,4,(36u+r4),6323329u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6323333u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6323339u,6323334u);r4=p;pc=t;goto out;}
L607c8b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L607c8e:steps+=2;
{u32 x=LD(u8,1,(4u+r6),6323342u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L607cef;
L607c93:steps+=7;
r1=LD(u32,4,(0u+r6),6323347u);
r0=r1;
ST(u32,4,(84u+r4),15u,6323351u);
ST(u32,4,(80u+r4),r3,6323359u);
ST(u8,1,(64u+r4),((r3>>0)&255u),6323363u);
r7=(1u+r0);
r3=(0u+r3);
L607cb0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6323376u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6323376u;goto out_flags;}goto L607cb0;}
L607cb9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6323387u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6323388u);r4=p;}
r1=(68u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6323398u,6323393u);r4=p;pc=t;goto out;}
L607cc6:steps+=4;
{u32 x=6323504u,p=r4-4;ST(u32,4,p,x,6323398u);r4=p;}
r1=(64u+r4);
ST(u32,4,(104u+r4),1u,6323407u);
{u32 t=6562672u,p=r4-4;ST(u32,4,p,6323420u,6323415u);r4=p;pc=t;goto out;}
L607cdc:steps+=2;
{u32 x=LD(u32,4,(84u+r4),6323420u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L607cef;
L607ce2:steps+=3;
r1=LD(u32,4,(64u+r4),6323426u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6323430u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6323436u,6323431u);r4=p;pc=t;goto out;}
L607cec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L607cef:steps+=10;
r0=r6;
r1=LD(u32,4,(92u+r4),6323441u);
ST(u32,4,(0u+X->fs),r1,6323445u);
{u32 x=LD(u32,4,r4,6323452u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6323453u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6323454u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6323455u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,6323456u);r4+=4;r3=x;}
{u32 x=r4,y=(84u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6323460u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f607d10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6323472u:goto L607d10;
case 6323496u:goto L607d28;
default:goto out_flags;}
L607d10:steps+=8;
r0=r1;
r1=LD(u32,4,(7893980u),6323474u);
r2=LD(u32,4,(120u+r1),6323480u);
r1=LD(u32,4,(12u+r0),6323483u);
{u32 x=r1,y=(LD(u32,4,(4u+r4),6323486u))&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=LD(u32,4,(8u+r0),6323490u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6323493u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6323496u,6323494u);r4=p;pc=t;goto out;}
L607d28:steps+=1;
{pc=LD(u32,4,r4,6323496u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f607d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6323504u:goto L607d30;
case 6323516u:goto L607d3c;
case 6323520u:goto L607d40;
case 6323524u:goto L607d44;
case 6323531u:goto L607d4b;
case 6323536u:goto L607d50;
case 6323540u:goto L607d54;
case 6323548u:goto L607d5c;
case 6323551u:goto L607d5f;
case 6323557u:goto L607d65;
case 6323568u:goto L607d70;
default:goto out_flags;}
L607d30:steps+=4;
r1=LD(u32,4,(4u+r4),6323504u);
r0=LD(u32,4,(12u+r1),6323508u);
{u32 x=r0,y=(LD(u32,4,(8u+r1),6323511u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L607d40;
L607d3c:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L607d44;
L607d40:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L607d5f;
L607d44:steps+=3;
r1=LD(u32,4,(0u+r0),6323524u);
{u32 x=r1,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L607d5c;
L607d4b:steps+=2;
{u32 x=r1,y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
if(zf)goto L607d54;
L607d50:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L607d5f;
L607d54:steps+=3;
r0=LD(u32,4,(8u+r0),6323540u);
{u32 x=r0,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
goto L607d5f;
L607d5c:steps+=1;
r0=LD(u32,4,(8u+r0),6323548u);
L607d5f:steps+=3;
r0=LD(u32,4,(0u+r0),6323551u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L607d70;
L607d65:steps+=5;
r2=LD(u32,4,(0u+r0),6323557u);
r1=r0;
r0=LD(u32,4,(68u+r2),6323561u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,6323564u);r4=p;}
{u32 t=r0,p=r4-4;ST(u32,4,p,6323568u,6323566u);r4=p;pc=t;goto out;}
L607d70:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{pc=LD(u32,4,r4,6323570u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f607d80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6323584u:goto L607d80;
case 6323639u:goto L607db7;
case 6323646u:goto L607dbe;
case 6323663u:goto L607dcf;
case 6323682u:goto L607de2;
case 6323707u:goto L607dfb;
case 6323709u:goto L607dfd;
case 6323744u:goto L607e20;
case 6323753u:goto L607e29;
case 6323766u:goto L607e36;
case 6323808u:goto L607e60;
case 6323817u:goto L607e69;
case 6323830u:goto L607e76;
case 6323863u:goto L607e97;
case 6323874u:goto L607ea2;
case 6323884u:goto L607eac;
case 6323887u:goto L607eaf;
case 6323909u:goto L607ec5;
case 6323919u:goto L607ecf;
case 6323922u:goto L607ed2;
case 6323926u:goto L607ed6;
default:goto out_flags;}
L607d80:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6323584u);r4=p;}
{u32 x=7196043u,p=r4-4;ST(u32,4,p,x,6323586u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6323591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6323597u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6323601u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6323602u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6323603u);r4=p;}
r0=LD(u32,4,(7721152u),6323604u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6323611u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6323616u);
r7=r1;
r0=LD(u32,4,(100u+r4),6323624u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6323630u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L607ed6;
L607db7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6323639u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6323646u,6323641u);r4=p;pc=t;goto out;}
L607dbe:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6323651u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6323657u);
if(zf)goto L607dfb;
L607dcf:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6323667u);
ST(u32,4,(20u+r4),r6,6323673u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6323682u,6323677u);r4=p;pc=t;goto out;}
L607de2:steps+=7;
r0=LD(u32,4,(104u+r4),6323682u);
r1=LD(u32,4,(108u+r4),6323686u);
ST(u32,4,(0u+r6),7401648u,6323690u);
ST(u32,4,(8u+r6),r0,6323696u);
ST(u32,4,(12u+r6),r1,6323699u);
ST(u32,4,(16u+r6),r3,6323702u);
goto L607dfd;
L607dfb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L607dfd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6323709u);
r0=r7;
ST(u32,4,(80u+r4),15u,6323719u);
ST(u32,4,(76u+r4),r3,6323727u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6323731u);
r2=(1u+r0);
r3=(0u+r3);
L607e20:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6323744u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6323744u;goto out_flags;}goto L607e20;}
L607e29:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6323755u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6323756u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6323766u,6323761u);r4=p;pc=t;goto out;}
L607e36:steps+=9;
r2=LD(u32,4,(100u+r4),6323766u);
ST(u32,4,(92u+r4),1u,6323770u);
r1=LD(u32,4,(0u+r2),6323778u);
r0=r1;
ST(u32,4,(52u+r4),15u,6323782u);
ST(u32,4,(48u+r4),r3,6323790u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6323794u);
r7=(1u+r0);
r4=(0u+r4);
L607e60:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6323808u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6323808u;goto out_flags;}goto L607e60;}
L607e69:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6323819u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6323820u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6323830u,6323825u);r4=p;pc=t;goto out;}
L607e76:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6323830u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6323831u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6323840u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6323845u);
r2=LD(u32,4,(7893980u),6323850u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6323856u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6323857u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6323863u,6323858u);r4=p;pc=t;goto out;}
L607e97:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6323868u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L607eaf;
L607ea2:steps+=3;
r0=LD(u32,4,(32u+r4),6323874u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6323878u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6323884u,6323879u);r4=p;pc=t;goto out;}
L607eac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L607eaf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6323887u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6323891u);
ST(u32,4,(48u+r4),r3,6323899u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6323903u);
if(cf)goto L607ed2;
L607ec5:steps+=3;
r1=LD(u32,4,(60u+r4),6323909u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6323913u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6323919u,6323914u);r4=p;pc=t;goto out;}
L607ecf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L607ed2:steps+=1;
r0=LD(u32,4,(100u+r4),6323922u);
L607ed6:steps+=8;
r1=LD(u32,4,(84u+r4),6323926u);
ST(u32,4,(0u+X->fs),r1,6323930u);
{u32 x=LD(u32,4,r4,6323937u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6323938u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6323939u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6323940u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6323944u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f607ef0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6323952u:goto L607ef0;
case 6324007u:goto L607f27;
case 6324014u:goto L607f2e;
case 6324031u:goto L607f3f;
case 6324050u:goto L607f52;
case 6324075u:goto L607f6b;
case 6324077u:goto L607f6d;
case 6324112u:goto L607f90;
case 6324121u:goto L607f99;
case 6324134u:goto L607fa6;
case 6324176u:goto L607fd0;
case 6324185u:goto L607fd9;
case 6324198u:goto L607fe6;
case 6324231u:goto L608007;
case 6324242u:goto L608012;
case 6324252u:goto L60801c;
case 6324255u:goto L60801f;
case 6324277u:goto L608035;
case 6324287u:goto L60803f;
case 6324290u:goto L608042;
case 6324294u:goto L608046;
default:goto out_flags;}
L607ef0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6323952u);r4=p;}
{u32 x=7195979u,p=r4-4;ST(u32,4,p,x,6323954u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6323959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6323965u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6323969u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6323970u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6323971u);r4=p;}
r0=LD(u32,4,(7721152u),6323972u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6323979u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6323984u);
r7=r1;
r0=LD(u32,4,(100u+r4),6323992u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6323998u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L608046;
L607f27:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6324007u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6324014u,6324009u);r4=p;pc=t;goto out;}
L607f2e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6324019u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6324025u);
if(zf)goto L607f6b;
L607f3f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6324035u);
ST(u32,4,(20u+r4),r6,6324041u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6324050u,6324045u);r4=p;pc=t;goto out;}
L607f52:steps+=7;
r0=LD(u32,4,(104u+r4),6324050u);
r1=LD(u32,4,(108u+r4),6324054u);
ST(u32,4,(0u+r6),7401660u,6324058u);
ST(u32,4,(8u+r6),r0,6324064u);
ST(u32,4,(12u+r6),r1,6324067u);
ST(u32,4,(16u+r6),r3,6324070u);
goto L607f6d;
L607f6b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L607f6d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6324077u);
r0=r7;
ST(u32,4,(80u+r4),15u,6324087u);
ST(u32,4,(76u+r4),r3,6324095u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6324099u);
r2=(1u+r0);
r3=(0u+r3);
L607f90:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6324112u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6324112u;goto out_flags;}goto L607f90;}
L607f99:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6324123u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6324124u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6324134u,6324129u);r4=p;pc=t;goto out;}
L607fa6:steps+=9;
r2=LD(u32,4,(100u+r4),6324134u);
ST(u32,4,(92u+r4),1u,6324138u);
r1=LD(u32,4,(0u+r2),6324146u);
r0=r1;
ST(u32,4,(52u+r4),15u,6324150u);
ST(u32,4,(48u+r4),r3,6324158u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6324162u);
r7=(1u+r0);
r4=(0u+r4);
L607fd0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6324176u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6324176u;goto out_flags;}goto L607fd0;}
L607fd9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6324187u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6324188u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6324198u,6324193u);r4=p;pc=t;goto out;}
L607fe6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6324198u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6324199u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6324208u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6324213u);
r2=LD(u32,4,(7893980u),6324218u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6324224u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6324225u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6324231u,6324226u);r4=p;pc=t;goto out;}
L608007:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6324236u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60801f;
L608012:steps+=3;
r0=LD(u32,4,(32u+r4),6324242u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6324246u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6324252u,6324247u);r4=p;pc=t;goto out;}
L60801c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60801f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6324255u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6324259u);
ST(u32,4,(48u+r4),r3,6324267u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6324271u);
if(cf)goto L608042;
L608035:steps+=3;
r1=LD(u32,4,(60u+r4),6324277u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6324281u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6324287u,6324282u);r4=p;pc=t;goto out;}
L60803f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L608042:steps+=1;
r0=LD(u32,4,(100u+r4),6324290u);
L608046:steps+=8;
r1=LD(u32,4,(84u+r4),6324294u);
ST(u32,4,(0u+X->fs),r1,6324298u);
{u32 x=LD(u32,4,r4,6324305u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6324306u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6324307u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6324308u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6324312u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f608060(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6324320u:goto L608060;
case 6324369u:goto L608091;
case 6324392u:goto L6080a8;
case 6324399u:goto L6080af;
case 6324416u:goto L6080c0;
case 6324435u:goto L6080d3;
case 6324460u:goto L6080ec;
case 6324462u:goto L6080ee;
case 6324496u:goto L608110;
case 6324505u:goto L608119;
case 6324522u:goto L60812a;
case 6324560u:goto L608150;
case 6324569u:goto L608159;
case 6324582u:goto L608166;
case 6324615u:goto L608187;
case 6324626u:goto L608192;
case 6324636u:goto L60819c;
case 6324639u:goto L60819f;
case 6324661u:goto L6081b5;
case 6324671u:goto L6081bf;
case 6324674u:goto L6081c2;
default:goto out_flags;}
L608060:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6324320u);r4=p;}
{u32 x=7195915u,p=r4-4;ST(u32,4,p,x,6324322u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6324327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6324333u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6324337u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6324338u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6324339u);r4=p;}
r0=LD(u32,4,(7721152u),6324340u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6324347u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6324352u);
r7=LD(u32,4,(100u+r4),6324358u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6324364u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6080a8;
L608091:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6324371u);
ST(u32,4,(0u+X->fs),r1,6324375u);
{u32 x=LD(u32,4,r4,6324382u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6324383u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6324384u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6324385u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6324389u);r4+=16;goto out;}
L6080a8:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6324392u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6324399u,6324394u);r4=p;pc=t;goto out;}
L6080af:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6324404u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6324410u);
if(zf)goto L6080ec;
L6080c0:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6324420u);
ST(u32,4,(20u+r4),r6,6324426u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6324435u,6324430u);r4=p;pc=t;goto out;}
L6080d3:steps+=7;
r0=LD(u32,4,(104u+r4),6324435u);
r1=LD(u32,4,(108u+r4),6324439u);
ST(u32,4,(0u+r6),7401672u,6324443u);
ST(u32,4,(8u+r6),r0,6324449u);
ST(u32,4,(12u+r6),r1,6324452u);
ST(u32,4,(16u+r6),r3,6324455u);
goto L6080ee;
L6080ec:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6080ee:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6324462u);
r0=7400364u;
ST(u32,4,(80u+r4),15u,6324475u);
ST(u32,4,(76u+r4),r3,6324483u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6324487u);
r2=(1u+r0);
r7=r7;
L608110:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6324496u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6324496u;goto out_flags;}goto L608110;}
L608119:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6324507u);r4=p;}
{u32 x=7400364u,p=r4-4;ST(u32,4,p,x,6324508u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6324522u,6324517u);r4=p;pc=t;goto out;}
L60812a:steps+=8;
ST(u32,4,(92u+r4),1u,6324522u);
r1=LD(u32,4,(0u+r7),6324530u);
r0=r1;
ST(u32,4,(52u+r4),15u,6324534u);
ST(u32,4,(48u+r4),r3,6324542u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6324546u);
r7=(1u+r0);
r4=(0u+r4);
L608150:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6324560u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6324560u;goto out_flags;}goto L608150;}
L608159:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6324571u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6324572u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6324582u,6324577u);r4=p;pc=t;goto out;}
L608166:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6324582u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6324583u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6324592u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6324597u);
r1=LD(u32,4,(7893980u),6324602u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6324608u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6324609u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6324615u,6324610u);r4=p;pc=t;goto out;}
L608187:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6324620u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60819f;
L608192:steps+=3;
r2=LD(u32,4,(32u+r4),6324626u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6324630u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6324636u,6324631u);r4=p;pc=t;goto out;}
L60819c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60819f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6324639u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6324643u);
ST(u32,4,(48u+r4),r3,6324651u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6324655u);
if(cf)goto L6081c2;
L6081b5:steps+=3;
r0=LD(u32,4,(60u+r4),6324661u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6324665u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6324671u,6324666u);r4=p;pc=t;goto out;}
L6081bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6081c2:steps+=9;
r0=LD(u32,4,(100u+r4),6324674u);
r1=LD(u32,4,(84u+r4),6324678u);
ST(u32,4,(0u+X->fs),r1,6324682u);
{u32 x=LD(u32,4,r4,6324689u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6324690u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6324691u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6324692u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6324696u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6081e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6324704u:goto L6081e0;
case 6324753u:goto L608211;
case 6324776u:goto L608228;
case 6324783u:goto L60822f;
case 6324800u:goto L608240;
case 6324819u:goto L608253;
case 6324844u:goto L60826c;
case 6324846u:goto L60826e;
case 6324880u:goto L608290;
case 6324889u:goto L608299;
case 6324906u:goto L6082aa;
case 6324944u:goto L6082d0;
case 6324953u:goto L6082d9;
case 6324966u:goto L6082e6;
case 6324999u:goto L608307;
case 6325010u:goto L608312;
case 6325020u:goto L60831c;
case 6325023u:goto L60831f;
case 6325045u:goto L608335;
case 6325055u:goto L60833f;
case 6325058u:goto L608342;
default:goto out_flags;}
L6081e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6324704u);r4=p;}
{u32 x=7195851u,p=r4-4;ST(u32,4,p,x,6324706u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6324711u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6324717u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6324721u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6324722u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6324723u);r4=p;}
r0=LD(u32,4,(7721152u),6324724u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6324731u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6324736u);
r7=LD(u32,4,(100u+r4),6324742u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6324748u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L608228;
L608211:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6324755u);
ST(u32,4,(0u+X->fs),r1,6324759u);
{u32 x=LD(u32,4,r4,6324766u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6324767u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6324768u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6324769u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6324773u);r4+=16;goto out;}
L608228:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6324776u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6324783u,6324778u);r4=p;pc=t;goto out;}
L60822f:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6324788u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6324794u);
if(zf)goto L60826c;
L608240:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6324804u);
ST(u32,4,(20u+r4),r6,6324810u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6324819u,6324814u);r4=p;pc=t;goto out;}
L608253:steps+=7;
r0=LD(u32,4,(104u+r4),6324819u);
r1=LD(u32,4,(108u+r4),6324823u);
ST(u32,4,(0u+r6),7401684u,6324827u);
ST(u32,4,(8u+r6),r0,6324833u);
ST(u32,4,(12u+r6),r1,6324836u);
ST(u32,4,(16u+r6),r3,6324839u);
goto L60826e;
L60826c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60826e:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6324846u);
r0=7400384u;
ST(u32,4,(80u+r4),15u,6324859u);
ST(u32,4,(76u+r4),r3,6324867u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6324871u);
r2=(1u+r0);
r7=r7;
L608290:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6324880u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6324880u;goto out_flags;}goto L608290;}
L608299:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6324891u);r4=p;}
{u32 x=7400384u,p=r4-4;ST(u32,4,p,x,6324892u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6324906u,6324901u);r4=p;pc=t;goto out;}
L6082aa:steps+=8;
ST(u32,4,(92u+r4),1u,6324906u);
r1=LD(u32,4,(0u+r7),6324914u);
r0=r1;
ST(u32,4,(52u+r4),15u,6324918u);
ST(u32,4,(48u+r4),r3,6324926u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6324930u);
r7=(1u+r0);
r4=(0u+r4);
L6082d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6324944u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6324944u;goto out_flags;}goto L6082d0;}
L6082d9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6324955u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6324956u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6324966u,6324961u);r4=p;pc=t;goto out;}
L6082e6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6324966u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6324967u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6324976u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6324981u);
r1=LD(u32,4,(7893980u),6324986u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6324992u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6324993u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6324999u,6324994u);r4=p;pc=t;goto out;}
L608307:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6325004u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60831f;
L608312:steps+=3;
r2=LD(u32,4,(32u+r4),6325010u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6325014u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6325020u,6325015u);r4=p;pc=t;goto out;}
L60831c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60831f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6325023u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6325027u);
ST(u32,4,(48u+r4),r3,6325035u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6325039u);
if(cf)goto L608342;
L608335:steps+=3;
r0=LD(u32,4,(60u+r4),6325045u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6325049u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6325055u,6325050u);r4=p;pc=t;goto out;}
L60833f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L608342:steps+=9;
r0=LD(u32,4,(100u+r4),6325058u);
r1=LD(u32,4,(84u+r4),6325062u);
ST(u32,4,(0u+X->fs),r1,6325066u);
{u32 x=LD(u32,4,r4,6325073u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6325074u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6325075u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6325076u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6325080u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f608360(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6325088u:goto L608360;
case 6325137u:goto L608391;
case 6325160u:goto L6083a8;
case 6325167u:goto L6083af;
case 6325184u:goto L6083c0;
case 6325203u:goto L6083d3;
case 6325228u:goto L6083ec;
case 6325230u:goto L6083ee;
case 6325264u:goto L608410;
case 6325273u:goto L608419;
case 6325290u:goto L60842a;
case 6325328u:goto L608450;
case 6325337u:goto L608459;
case 6325350u:goto L608466;
case 6325383u:goto L608487;
case 6325394u:goto L608492;
case 6325404u:goto L60849c;
case 6325407u:goto L60849f;
case 6325429u:goto L6084b5;
case 6325439u:goto L6084bf;
case 6325442u:goto L6084c2;
default:goto out_flags;}
L608360:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6325088u);r4=p;}
{u32 x=7195787u,p=r4-4;ST(u32,4,p,x,6325090u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6325095u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6325101u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6325105u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6325106u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6325107u);r4=p;}
r0=LD(u32,4,(7721152u),6325108u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6325115u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6325120u);
r7=LD(u32,4,(100u+r4),6325126u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6325132u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L6083a8;
L608391:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6325139u);
ST(u32,4,(0u+X->fs),r1,6325143u);
{u32 x=LD(u32,4,r4,6325150u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6325151u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6325152u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6325153u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6325157u);r4+=16;goto out;}
L6083a8:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6325160u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6325167u,6325162u);r4=p;pc=t;goto out;}
L6083af:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6325172u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6325178u);
if(zf)goto L6083ec;
L6083c0:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6325188u);
ST(u32,4,(20u+r4),r6,6325194u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6325203u,6325198u);r4=p;pc=t;goto out;}
L6083d3:steps+=7;
r0=LD(u32,4,(104u+r4),6325203u);
r1=LD(u32,4,(108u+r4),6325207u);
ST(u32,4,(0u+r6),7401696u,6325211u);
ST(u32,4,(8u+r6),r0,6325217u);
ST(u32,4,(12u+r6),r1,6325220u);
ST(u32,4,(16u+r6),r3,6325223u);
goto L6083ee;
L6083ec:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6083ee:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6325230u);
r0=7400404u;
ST(u32,4,(80u+r4),15u,6325243u);
ST(u32,4,(76u+r4),r3,6325251u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6325255u);
r2=(1u+r0);
r7=r7;
L608410:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6325264u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6325264u;goto out_flags;}goto L608410;}
L608419:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6325275u);r4=p;}
{u32 x=7400404u,p=r4-4;ST(u32,4,p,x,6325276u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6325290u,6325285u);r4=p;pc=t;goto out;}
L60842a:steps+=8;
ST(u32,4,(92u+r4),1u,6325290u);
r1=LD(u32,4,(0u+r7),6325298u);
r0=r1;
ST(u32,4,(52u+r4),15u,6325302u);
ST(u32,4,(48u+r4),r3,6325310u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6325314u);
r7=(1u+r0);
r4=(0u+r4);
L608450:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6325328u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6325328u;goto out_flags;}goto L608450;}
L608459:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6325339u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6325340u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6325350u,6325345u);r4=p;pc=t;goto out;}
L608466:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6325350u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6325351u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6325360u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6325365u);
r1=LD(u32,4,(7893980u),6325370u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6325376u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6325377u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6325383u,6325378u);r4=p;pc=t;goto out;}
L608487:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6325388u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60849f;
L608492:steps+=3;
r2=LD(u32,4,(32u+r4),6325394u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6325398u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6325404u,6325399u);r4=p;pc=t;goto out;}
L60849c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60849f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6325407u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6325411u);
ST(u32,4,(48u+r4),r3,6325419u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6325423u);
if(cf)goto L6084c2;
L6084b5:steps+=3;
r0=LD(u32,4,(60u+r4),6325429u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6325433u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6325439u,6325434u);r4=p;pc=t;goto out;}
L6084bf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6084c2:steps+=9;
r0=LD(u32,4,(100u+r4),6325442u);
r1=LD(u32,4,(84u+r4),6325446u);
ST(u32,4,(0u+X->fs),r1,6325450u);
{u32 x=LD(u32,4,r4,6325457u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6325458u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6325459u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6325460u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6325464u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6084e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6325472u:goto L6084e0;
case 6325521u:goto L608511;
case 6325544u:goto L608528;
case 6325551u:goto L60852f;
case 6325568u:goto L608540;
case 6325587u:goto L608553;
case 6325612u:goto L60856c;
case 6325614u:goto L60856e;
case 6325648u:goto L608590;
case 6325657u:goto L608599;
case 6325674u:goto L6085aa;
case 6325712u:goto L6085d0;
case 6325721u:goto L6085d9;
case 6325734u:goto L6085e6;
case 6325767u:goto L608607;
case 6325778u:goto L608612;
case 6325788u:goto L60861c;
case 6325791u:goto L60861f;
case 6325813u:goto L608635;
case 6325823u:goto L60863f;
case 6325826u:goto L608642;
default:goto out_flags;}
L6084e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6325472u);r4=p;}
{u32 x=7195723u,p=r4-4;ST(u32,4,p,x,6325474u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6325479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6325485u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6325489u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6325490u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6325491u);r4=p;}
r0=LD(u32,4,(7721152u),6325492u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6325499u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6325504u);
r7=LD(u32,4,(100u+r4),6325510u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6325516u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L608528;
L608511:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6325523u);
ST(u32,4,(0u+X->fs),r1,6325527u);
{u32 x=LD(u32,4,r4,6325534u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6325535u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6325536u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6325537u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6325541u);r4+=16;goto out;}
L608528:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6325544u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6325551u,6325546u);r4=p;pc=t;goto out;}
L60852f:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6325556u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6325562u);
if(zf)goto L60856c;
L608540:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6325572u);
ST(u32,4,(20u+r4),r6,6325578u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6325587u,6325582u);r4=p;pc=t;goto out;}
L608553:steps+=7;
r0=LD(u32,4,(104u+r4),6325587u);
r1=LD(u32,4,(108u+r4),6325591u);
ST(u32,4,(0u+r6),7401708u,6325595u);
ST(u32,4,(8u+r6),r0,6325601u);
ST(u32,4,(12u+r6),r1,6325604u);
ST(u32,4,(16u+r6),r3,6325607u);
goto L60856e;
L60856c:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60856e:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6325614u);
r0=7400432u;
ST(u32,4,(80u+r4),15u,6325627u);
ST(u32,4,(76u+r4),r3,6325635u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6325639u);
r2=(1u+r0);
r7=r7;
L608590:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6325648u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6325648u;goto out_flags;}goto L608590;}
L608599:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6325659u);r4=p;}
{u32 x=7400432u,p=r4-4;ST(u32,4,p,x,6325660u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6325674u,6325669u);r4=p;pc=t;goto out;}
L6085aa:steps+=8;
ST(u32,4,(92u+r4),1u,6325674u);
r1=LD(u32,4,(0u+r7),6325682u);
r0=r1;
ST(u32,4,(52u+r4),15u,6325686u);
ST(u32,4,(48u+r4),r3,6325694u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6325698u);
r7=(1u+r0);
r4=(0u+r4);
L6085d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6325712u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6325712u;goto out_flags;}goto L6085d0;}
L6085d9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6325723u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6325724u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6325734u,6325729u);r4=p;pc=t;goto out;}
L6085e6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6325734u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6325735u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6325744u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6325749u);
r1=LD(u32,4,(7893980u),6325754u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6325760u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6325761u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6325767u,6325762u);r4=p;pc=t;goto out;}
L608607:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6325772u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60861f;
L608612:steps+=3;
r2=LD(u32,4,(32u+r4),6325778u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6325782u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6325788u,6325783u);r4=p;pc=t;goto out;}
L60861c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60861f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6325791u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6325795u);
ST(u32,4,(48u+r4),r3,6325803u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6325807u);
if(cf)goto L608642;
L608635:steps+=3;
r0=LD(u32,4,(60u+r4),6325813u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6325817u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6325823u,6325818u);r4=p;pc=t;goto out;}
L60863f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L608642:steps+=9;
r0=LD(u32,4,(100u+r4),6325826u);
r1=LD(u32,4,(84u+r4),6325830u);
ST(u32,4,(0u+X->fs),r1,6325834u);
{u32 x=LD(u32,4,r4,6325841u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6325842u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6325843u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6325844u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6325848u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f608660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6325856u:goto L608660;
case 6325909u:goto L608695;
case 6325916u:goto L60869c;
case 6325933u:goto L6086ad;
case 6325952u:goto L6086c0;
case 6325977u:goto L6086d9;
case 6325979u:goto L6086db;
case 6326016u:goto L608700;
case 6326025u:goto L608709;
case 6326042u:goto L60871a;
case 6326080u:goto L608740;
case 6326089u:goto L608749;
case 6326102u:goto L608756;
case 6326135u:goto L608777;
case 6326146u:goto L608782;
case 6326156u:goto L60878c;
case 6326159u:goto L60878f;
case 6326181u:goto L6087a5;
case 6326191u:goto L6087af;
case 6326194u:goto L6087b2;
case 6326219u:goto L6087cb;
default:goto out_flags;}
L608660:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6325856u);r4=p;}
{u32 x=7195659u,p=r4-4;ST(u32,4,p,x,6325858u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6325863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6325869u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6325873u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6325874u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6325875u);r4=p;}
r0=LD(u32,4,(7721152u),6325876u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6325883u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6325888u);
r7=LD(u32,4,(100u+r4),6325894u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6325900u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6087cb;
L608695:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6325909u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6325916u,6325911u);r4=p;pc=t;goto out;}
L60869c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6325921u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6325927u);
if(zf)goto L6086d9;
L6086ad:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6325937u);
ST(u32,4,(20u+r4),r6,6325943u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6325952u,6325947u);r4=p;pc=t;goto out;}
L6086c0:steps+=7;
r0=LD(u32,4,(104u+r4),6325952u);
r1=LD(u32,4,(108u+r4),6325956u);
ST(u32,4,(0u+r6),7401720u,6325960u);
ST(u32,4,(8u+r6),r0,6325966u);
ST(u32,4,(12u+r6),r1,6325969u);
ST(u32,4,(16u+r6),r3,6325972u);
goto L6086db;
L6086d9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6086db:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6325979u);
r0=7400492u;
ST(u32,4,(80u+r4),15u,6325992u);
ST(u32,4,(76u+r4),r3,6326000u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6326004u);
r2=(1u+r0);
goto L608700;
L608700:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6326016u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6326016u;goto out_flags;}goto L608700;}
L608709:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6326027u);r4=p;}
{u32 x=7400492u,p=r4-4;ST(u32,4,p,x,6326028u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6326042u,6326037u);r4=p;pc=t;goto out;}
L60871a:steps+=8;
ST(u32,4,(92u+r4),1u,6326042u);
r1=LD(u32,4,(0u+r7),6326050u);
r0=r1;
ST(u32,4,(52u+r4),15u,6326054u);
ST(u32,4,(48u+r4),r3,6326062u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6326066u);
r7=(1u+r0);
r4=(0u+r4);
L608740:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6326080u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6326080u;goto out_flags;}goto L608740;}
L608749:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6326091u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6326092u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6326102u,6326097u);r4=p;pc=t;goto out;}
L608756:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6326102u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6326103u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6326112u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6326117u);
r1=LD(u32,4,(7893980u),6326122u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6326128u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6326129u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6326135u,6326130u);r4=p;pc=t;goto out;}
L608777:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6326140u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60878f;
L608782:steps+=3;
r2=LD(u32,4,(32u+r4),6326146u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6326150u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6326156u,6326151u);r4=p;pc=t;goto out;}
L60878c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60878f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6326159u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6326163u);
ST(u32,4,(48u+r4),r3,6326171u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6326175u);
if(cf)goto L6087b2;
L6087a5:steps+=3;
r0=LD(u32,4,(60u+r4),6326181u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6326185u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6326191u,6326186u);r4=p;pc=t;goto out;}
L6087af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6087b2:steps+=9;
r0=LD(u32,4,(100u+r4),6326194u);
r1=LD(u32,4,(84u+r4),6326198u);
ST(u32,4,(0u+X->fs),r1,6326202u);
{u32 x=LD(u32,4,r4,6326209u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6326210u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6326211u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6326212u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6326216u);r4+=16;goto out;}
L6087cb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6326221u);
ST(u32,4,(0u+X->fs),r1,6326225u);
{u32 x=LD(u32,4,r4,6326232u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6326233u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6326234u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6326235u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6326239u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6087f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6326256u:goto L6087f0;
case 6326309u:goto L608825;
case 6326316u:goto L60882c;
case 6326333u:goto L60883d;
case 6326352u:goto L608850;
case 6326377u:goto L608869;
case 6326379u:goto L60886b;
case 6326416u:goto L608890;
case 6326425u:goto L608899;
case 6326442u:goto L6088aa;
case 6326480u:goto L6088d0;
case 6326489u:goto L6088d9;
case 6326502u:goto L6088e6;
case 6326535u:goto L608907;
case 6326546u:goto L608912;
case 6326556u:goto L60891c;
case 6326559u:goto L60891f;
case 6326581u:goto L608935;
case 6326591u:goto L60893f;
case 6326594u:goto L608942;
case 6326619u:goto L60895b;
default:goto out_flags;}
L6087f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6326256u);r4=p;}
{u32 x=7195595u,p=r4-4;ST(u32,4,p,x,6326258u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6326263u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6326269u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6326273u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6326274u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6326275u);r4=p;}
r0=LD(u32,4,(7721152u),6326276u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6326283u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6326288u);
r7=LD(u32,4,(100u+r4),6326294u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6326300u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60895b;
L608825:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6326309u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6326316u,6326311u);r4=p;pc=t;goto out;}
L60882c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6326321u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6326327u);
if(zf)goto L608869;
L60883d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6326337u);
ST(u32,4,(20u+r4),r6,6326343u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6326352u,6326347u);r4=p;pc=t;goto out;}
L608850:steps+=7;
r0=LD(u32,4,(104u+r4),6326352u);
r1=LD(u32,4,(108u+r4),6326356u);
ST(u32,4,(0u+r6),7401732u,6326360u);
ST(u32,4,(8u+r6),r0,6326366u);
ST(u32,4,(12u+r6),r1,6326369u);
ST(u32,4,(16u+r6),r3,6326372u);
goto L60886b;
L608869:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60886b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6326379u);
r0=7400504u;
ST(u32,4,(80u+r4),15u,6326392u);
ST(u32,4,(76u+r4),r3,6326400u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6326404u);
r2=(1u+r0);
goto L608890;
L608890:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6326416u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6326416u;goto out_flags;}goto L608890;}
L608899:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6326427u);r4=p;}
{u32 x=7400504u,p=r4-4;ST(u32,4,p,x,6326428u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6326442u,6326437u);r4=p;pc=t;goto out;}
L6088aa:steps+=8;
ST(u32,4,(92u+r4),1u,6326442u);
r1=LD(u32,4,(0u+r7),6326450u);
r0=r1;
ST(u32,4,(52u+r4),15u,6326454u);
ST(u32,4,(48u+r4),r3,6326462u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6326466u);
r7=(1u+r0);
r4=(0u+r4);
L6088d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6326480u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6326480u;goto out_flags;}goto L6088d0;}
L6088d9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6326491u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6326492u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6326502u,6326497u);r4=p;pc=t;goto out;}
L6088e6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6326502u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6326503u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6326512u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6326517u);
r1=LD(u32,4,(7893980u),6326522u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6326528u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6326529u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6326535u,6326530u);r4=p;pc=t;goto out;}
L608907:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6326540u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60891f;
L608912:steps+=3;
r2=LD(u32,4,(32u+r4),6326546u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6326550u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6326556u,6326551u);r4=p;pc=t;goto out;}
L60891c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60891f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6326559u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6326563u);
ST(u32,4,(48u+r4),r3,6326571u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6326575u);
if(cf)goto L608942;
L608935:steps+=3;
r0=LD(u32,4,(60u+r4),6326581u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6326585u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6326591u,6326586u);r4=p;pc=t;goto out;}
L60893f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L608942:steps+=9;
r0=LD(u32,4,(100u+r4),6326594u);
r1=LD(u32,4,(84u+r4),6326598u);
ST(u32,4,(0u+X->fs),r1,6326602u);
{u32 x=LD(u32,4,r4,6326609u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6326610u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6326611u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6326612u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6326616u);r4+=16;goto out;}
L60895b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6326621u);
ST(u32,4,(0u+X->fs),r1,6326625u);
{u32 x=LD(u32,4,r4,6326632u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6326633u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6326634u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6326635u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6326639u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f608980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6326656u:goto L608980;
case 6326711u:goto L6089b7;
case 6326718u:goto L6089be;
case 6326735u:goto L6089cf;
case 6326754u:goto L6089e2;
case 6326779u:goto L6089fb;
case 6326781u:goto L6089fd;
case 6326816u:goto L608a20;
case 6326825u:goto L608a29;
case 6326838u:goto L608a36;
case 6326880u:goto L608a60;
case 6326889u:goto L608a69;
case 6326902u:goto L608a76;
case 6326935u:goto L608a97;
case 6326946u:goto L608aa2;
case 6326956u:goto L608aac;
case 6326959u:goto L608aaf;
case 6326981u:goto L608ac5;
case 6326991u:goto L608acf;
case 6326994u:goto L608ad2;
case 6326998u:goto L608ad6;
default:goto out_flags;}
L608980:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6326656u);r4=p;}
{u32 x=7195531u,p=r4-4;ST(u32,4,p,x,6326658u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6326663u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6326669u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6326673u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6326674u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6326675u);r4=p;}
r0=LD(u32,4,(7721152u),6326676u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6326683u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6326688u);
r7=r1;
r0=LD(u32,4,(100u+r4),6326696u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6326702u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L608ad6;
L6089b7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6326711u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6326718u,6326713u);r4=p;pc=t;goto out;}
L6089be:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6326723u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6326729u);
if(zf)goto L6089fb;
L6089cf:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6326739u);
ST(u32,4,(20u+r4),r6,6326745u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6326754u,6326749u);r4=p;pc=t;goto out;}
L6089e2:steps+=7;
r0=LD(u32,4,(104u+r4),6326754u);
r1=LD(u32,4,(108u+r4),6326758u);
ST(u32,4,(0u+r6),7401744u,6326762u);
ST(u32,4,(8u+r6),r0,6326768u);
ST(u32,4,(12u+r6),r1,6326771u);
ST(u32,4,(16u+r6),r3,6326774u);
goto L6089fd;
L6089fb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6089fd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6326781u);
r0=r7;
ST(u32,4,(80u+r4),15u,6326791u);
ST(u32,4,(76u+r4),r3,6326799u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6326803u);
r2=(1u+r0);
r3=(0u+r3);
L608a20:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6326816u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6326816u;goto out_flags;}goto L608a20;}
L608a29:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6326827u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6326828u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6326838u,6326833u);r4=p;pc=t;goto out;}
L608a36:steps+=9;
r2=LD(u32,4,(100u+r4),6326838u);
ST(u32,4,(92u+r4),1u,6326842u);
r1=LD(u32,4,(0u+r2),6326850u);
r0=r1;
ST(u32,4,(52u+r4),15u,6326854u);
ST(u32,4,(48u+r4),r3,6326862u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6326866u);
r7=(1u+r0);
r4=(0u+r4);
L608a60:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6326880u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6326880u;goto out_flags;}goto L608a60;}
L608a69:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6326891u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6326892u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6326902u,6326897u);r4=p;pc=t;goto out;}
L608a76:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6326902u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6326903u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6326912u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6326917u);
r2=LD(u32,4,(7893980u),6326922u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6326928u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6326929u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6326935u,6326930u);r4=p;pc=t;goto out;}
L608a97:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6326940u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L608aaf;
L608aa2:steps+=3;
r0=LD(u32,4,(32u+r4),6326946u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6326950u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6326956u,6326951u);r4=p;pc=t;goto out;}
L608aac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L608aaf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6326959u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6326963u);
ST(u32,4,(48u+r4),r3,6326971u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6326975u);
if(cf)goto L608ad2;
L608ac5:steps+=3;
r1=LD(u32,4,(60u+r4),6326981u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6326985u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6326991u,6326986u);r4=p;pc=t;goto out;}
L608acf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L608ad2:steps+=1;
r0=LD(u32,4,(100u+r4),6326994u);
L608ad6:steps+=8;
r1=LD(u32,4,(84u+r4),6326998u);
ST(u32,4,(0u+X->fs),r1,6327002u);
{u32 x=LD(u32,4,r4,6327009u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6327010u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6327011u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6327012u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6327016u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f608af0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6327024u:goto L608af0;
case 6327079u:goto L608b27;
case 6327086u:goto L608b2e;
case 6327103u:goto L608b3f;
case 6327122u:goto L608b52;
case 6327147u:goto L608b6b;
case 6327149u:goto L608b6d;
case 6327184u:goto L608b90;
case 6327193u:goto L608b99;
case 6327206u:goto L608ba6;
case 6327248u:goto L608bd0;
case 6327257u:goto L608bd9;
case 6327270u:goto L608be6;
case 6327303u:goto L608c07;
case 6327314u:goto L608c12;
case 6327324u:goto L608c1c;
case 6327327u:goto L608c1f;
case 6327349u:goto L608c35;
case 6327359u:goto L608c3f;
case 6327362u:goto L608c42;
case 6327366u:goto L608c46;
default:goto out_flags;}
L608af0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6327024u);r4=p;}
{u32 x=7195467u,p=r4-4;ST(u32,4,p,x,6327026u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6327031u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6327037u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6327041u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6327042u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6327043u);r4=p;}
r0=LD(u32,4,(7721152u),6327044u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6327051u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6327056u);
r7=r1;
r0=LD(u32,4,(100u+r4),6327064u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6327070u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L608c46;
L608b27:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6327079u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6327086u,6327081u);r4=p;pc=t;goto out;}
L608b2e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6327091u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6327097u);
if(zf)goto L608b6b;
L608b3f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6327107u);
ST(u32,4,(20u+r4),r6,6327113u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6327122u,6327117u);r4=p;pc=t;goto out;}
L608b52:steps+=7;
r0=LD(u32,4,(104u+r4),6327122u);
r1=LD(u32,4,(108u+r4),6327126u);
ST(u32,4,(0u+r6),7401756u,6327130u);
ST(u32,4,(8u+r6),r0,6327136u);
ST(u32,4,(12u+r6),r1,6327139u);
ST(u32,4,(16u+r6),r3,6327142u);
goto L608b6d;
L608b6b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L608b6d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6327149u);
r0=r7;
ST(u32,4,(80u+r4),15u,6327159u);
ST(u32,4,(76u+r4),r3,6327167u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6327171u);
r2=(1u+r0);
r3=(0u+r3);
L608b90:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6327184u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6327184u;goto out_flags;}goto L608b90;}
L608b99:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6327195u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6327196u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6327206u,6327201u);r4=p;pc=t;goto out;}
L608ba6:steps+=9;
r2=LD(u32,4,(100u+r4),6327206u);
ST(u32,4,(92u+r4),1u,6327210u);
r1=LD(u32,4,(0u+r2),6327218u);
r0=r1;
ST(u32,4,(52u+r4),15u,6327222u);
ST(u32,4,(48u+r4),r3,6327230u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6327234u);
r7=(1u+r0);
r4=(0u+r4);
L608bd0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6327248u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6327248u;goto out_flags;}goto L608bd0;}
L608bd9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6327259u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6327260u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6327270u,6327265u);r4=p;pc=t;goto out;}
L608be6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6327270u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6327271u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6327280u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6327285u);
r2=LD(u32,4,(7893980u),6327290u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6327296u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6327297u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6327303u,6327298u);r4=p;pc=t;goto out;}
L608c07:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6327308u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L608c1f;
L608c12:steps+=3;
r0=LD(u32,4,(32u+r4),6327314u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6327318u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6327324u,6327319u);r4=p;pc=t;goto out;}
L608c1c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L608c1f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6327327u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6327331u);
ST(u32,4,(48u+r4),r3,6327339u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6327343u);
if(cf)goto L608c42;
L608c35:steps+=3;
r1=LD(u32,4,(60u+r4),6327349u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6327353u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6327359u,6327354u);r4=p;pc=t;goto out;}
L608c3f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L608c42:steps+=1;
r0=LD(u32,4,(100u+r4),6327362u);
L608c46:steps+=8;
r1=LD(u32,4,(84u+r4),6327366u);
ST(u32,4,(0u+X->fs),r1,6327370u);
{u32 x=LD(u32,4,r4,6327377u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6327378u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6327379u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6327380u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6327384u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f608c60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6327392u:goto L608c60;
case 6327447u:goto L608c97;
case 6327454u:goto L608c9e;
case 6327471u:goto L608caf;
case 6327490u:goto L608cc2;
case 6327515u:goto L608cdb;
case 6327517u:goto L608cdd;
case 6327552u:goto L608d00;
case 6327561u:goto L608d09;
case 6327574u:goto L608d16;
case 6327616u:goto L608d40;
case 6327625u:goto L608d49;
case 6327638u:goto L608d56;
case 6327671u:goto L608d77;
case 6327682u:goto L608d82;
case 6327692u:goto L608d8c;
case 6327695u:goto L608d8f;
case 6327717u:goto L608da5;
case 6327727u:goto L608daf;
case 6327730u:goto L608db2;
case 6327734u:goto L608db6;
default:goto out_flags;}
L608c60:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6327392u);r4=p;}
{u32 x=7195403u,p=r4-4;ST(u32,4,p,x,6327394u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6327399u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6327405u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6327409u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6327410u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6327411u);r4=p;}
r0=LD(u32,4,(7721152u),6327412u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6327419u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6327424u);
r7=r1;
r0=LD(u32,4,(100u+r4),6327432u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6327438u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L608db6;
L608c97:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6327447u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6327454u,6327449u);r4=p;pc=t;goto out;}
L608c9e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6327459u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6327465u);
if(zf)goto L608cdb;
L608caf:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6327475u);
ST(u32,4,(20u+r4),r6,6327481u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6327490u,6327485u);r4=p;pc=t;goto out;}
L608cc2:steps+=7;
r0=LD(u32,4,(104u+r4),6327490u);
r1=LD(u32,4,(108u+r4),6327494u);
ST(u32,4,(0u+r6),7401768u,6327498u);
ST(u32,4,(8u+r6),r0,6327504u);
ST(u32,4,(12u+r6),r1,6327507u);
ST(u32,4,(16u+r6),r3,6327510u);
goto L608cdd;
L608cdb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L608cdd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6327517u);
r0=r7;
ST(u32,4,(80u+r4),15u,6327527u);
ST(u32,4,(76u+r4),r3,6327535u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6327539u);
r2=(1u+r0);
r3=(0u+r3);
L608d00:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6327552u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6327552u;goto out_flags;}goto L608d00;}
L608d09:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6327563u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6327564u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6327574u,6327569u);r4=p;pc=t;goto out;}
L608d16:steps+=9;
r2=LD(u32,4,(100u+r4),6327574u);
ST(u32,4,(92u+r4),1u,6327578u);
r1=LD(u32,4,(0u+r2),6327586u);
r0=r1;
ST(u32,4,(52u+r4),15u,6327590u);
ST(u32,4,(48u+r4),r3,6327598u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6327602u);
r7=(1u+r0);
r4=(0u+r4);
L608d40:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6327616u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6327616u;goto out_flags;}goto L608d40;}
L608d49:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6327627u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6327628u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6327638u,6327633u);r4=p;pc=t;goto out;}
L608d56:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6327638u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6327639u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6327648u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6327653u);
r2=LD(u32,4,(7893980u),6327658u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6327664u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6327665u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6327671u,6327666u);r4=p;pc=t;goto out;}
L608d77:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6327676u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L608d8f;
L608d82:steps+=3;
r0=LD(u32,4,(32u+r4),6327682u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6327686u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6327692u,6327687u);r4=p;pc=t;goto out;}
L608d8c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L608d8f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6327695u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6327699u);
ST(u32,4,(48u+r4),r3,6327707u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6327711u);
if(cf)goto L608db2;
L608da5:steps+=3;
r1=LD(u32,4,(60u+r4),6327717u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6327721u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6327727u,6327722u);r4=p;pc=t;goto out;}
L608daf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L608db2:steps+=1;
r0=LD(u32,4,(100u+r4),6327730u);
L608db6:steps+=8;
r1=LD(u32,4,(84u+r4),6327734u);
ST(u32,4,(0u+X->fs),r1,6327738u);
{u32 x=LD(u32,4,r4,6327745u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6327746u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6327747u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6327748u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6327752u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f608dd0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6327760u:goto L608dd0;
case 6327815u:goto L608e07;
case 6327822u:goto L608e0e;
case 6327839u:goto L608e1f;
case 6327858u:goto L608e32;
case 6327883u:goto L608e4b;
case 6327885u:goto L608e4d;
case 6327920u:goto L608e70;
case 6327929u:goto L608e79;
case 6327942u:goto L608e86;
case 6327984u:goto L608eb0;
case 6327993u:goto L608eb9;
case 6328006u:goto L608ec6;
case 6328039u:goto L608ee7;
case 6328050u:goto L608ef2;
case 6328060u:goto L608efc;
case 6328063u:goto L608eff;
case 6328085u:goto L608f15;
case 6328095u:goto L608f1f;
case 6328098u:goto L608f22;
case 6328102u:goto L608f26;
default:goto out_flags;}
L608dd0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6327760u);r4=p;}
{u32 x=7195339u,p=r4-4;ST(u32,4,p,x,6327762u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6327767u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6327773u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6327777u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6327778u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6327779u);r4=p;}
r0=LD(u32,4,(7721152u),6327780u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6327787u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6327792u);
r7=r1;
r0=LD(u32,4,(100u+r4),6327800u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6327806u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L608f26;
L608e07:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6327815u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6327822u,6327817u);r4=p;pc=t;goto out;}
L608e0e:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6327827u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6327833u);
if(zf)goto L608e4b;
L608e1f:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6327843u);
ST(u32,4,(20u+r4),r6,6327849u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6327858u,6327853u);r4=p;pc=t;goto out;}
L608e32:steps+=7;
r0=LD(u32,4,(104u+r4),6327858u);
r1=LD(u32,4,(108u+r4),6327862u);
ST(u32,4,(0u+r6),7401780u,6327866u);
ST(u32,4,(8u+r6),r0,6327872u);
ST(u32,4,(12u+r6),r1,6327875u);
ST(u32,4,(16u+r6),r3,6327878u);
goto L608e4d;
L608e4b:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L608e4d:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6327885u);
r0=r7;
ST(u32,4,(80u+r4),15u,6327895u);
ST(u32,4,(76u+r4),r3,6327903u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6327907u);
r2=(1u+r0);
r3=(0u+r3);
L608e70:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6327920u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6327920u;goto out_flags;}goto L608e70;}
L608e79:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6327931u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6327932u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6327942u,6327937u);r4=p;pc=t;goto out;}
L608e86:steps+=9;
r2=LD(u32,4,(100u+r4),6327942u);
ST(u32,4,(92u+r4),1u,6327946u);
r1=LD(u32,4,(0u+r2),6327954u);
r0=r1;
ST(u32,4,(52u+r4),15u,6327958u);
ST(u32,4,(48u+r4),r3,6327966u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6327970u);
r7=(1u+r0);
r4=(0u+r4);
L608eb0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6327984u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6327984u;goto out_flags;}goto L608eb0;}
L608eb9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6327995u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6327996u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6328006u,6328001u);r4=p;pc=t;goto out;}
L608ec6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6328006u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6328007u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328016u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6328021u);
r2=LD(u32,4,(7893980u),6328026u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6328032u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6328033u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6328039u,6328034u);r4=p;pc=t;goto out;}
L608ee7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6328044u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L608eff;
L608ef2:steps+=3;
r0=LD(u32,4,(32u+r4),6328050u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328054u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6328060u,6328055u);r4=p;pc=t;goto out;}
L608efc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L608eff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6328063u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6328067u);
ST(u32,4,(48u+r4),r3,6328075u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6328079u);
if(cf)goto L608f22;
L608f15:steps+=3;
r1=LD(u32,4,(60u+r4),6328085u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6328089u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6328095u,6328090u);r4=p;pc=t;goto out;}
L608f1f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L608f22:steps+=1;
r0=LD(u32,4,(100u+r4),6328098u);
L608f26:steps+=8;
r1=LD(u32,4,(84u+r4),6328102u);
ST(u32,4,(0u+X->fs),r1,6328106u);
{u32 x=LD(u32,4,r4,6328113u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6328114u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6328115u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6328116u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6328120u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f608f40(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6328128u:goto L608f40;
case 6328181u:goto L608f75;
case 6328188u:goto L608f7c;
case 6328205u:goto L608f8d;
case 6328224u:goto L608fa0;
case 6328249u:goto L608fb9;
case 6328251u:goto L608fbb;
case 6328288u:goto L608fe0;
case 6328297u:goto L608fe9;
case 6328314u:goto L608ffa;
case 6328352u:goto L609020;
case 6328361u:goto L609029;
case 6328374u:goto L609036;
case 6328407u:goto L609057;
case 6328418u:goto L609062;
case 6328428u:goto L60906c;
case 6328431u:goto L60906f;
case 6328453u:goto L609085;
case 6328463u:goto L60908f;
case 6328466u:goto L609092;
case 6328491u:goto L6090ab;
default:goto out_flags;}
L608f40:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6328128u);r4=p;}
{u32 x=7195275u,p=r4-4;ST(u32,4,p,x,6328130u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6328135u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328141u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6328145u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6328146u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6328147u);r4=p;}
r0=LD(u32,4,(7721152u),6328148u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328155u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6328160u);
r7=LD(u32,4,(100u+r4),6328166u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6328172u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6090ab;
L608f75:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6328181u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6328188u,6328183u);r4=p;pc=t;goto out;}
L608f7c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6328193u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6328199u);
if(zf)goto L608fb9;
L608f8d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6328209u);
ST(u32,4,(20u+r4),r6,6328215u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6328224u,6328219u);r4=p;pc=t;goto out;}
L608fa0:steps+=7;
r0=LD(u32,4,(104u+r4),6328224u);
r1=LD(u32,4,(108u+r4),6328228u);
ST(u32,4,(0u+r6),7401792u,6328232u);
ST(u32,4,(8u+r6),r0,6328238u);
ST(u32,4,(12u+r6),r1,6328241u);
ST(u32,4,(16u+r6),r3,6328244u);
goto L608fbb;
L608fb9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L608fbb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6328251u);
r0=7400616u;
ST(u32,4,(80u+r4),15u,6328264u);
ST(u32,4,(76u+r4),r3,6328272u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6328276u);
r2=(1u+r0);
goto L608fe0;
L608fe0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6328288u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6328288u;goto out_flags;}goto L608fe0;}
L608fe9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328299u);r4=p;}
{u32 x=7400616u,p=r4-4;ST(u32,4,p,x,6328300u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6328314u,6328309u);r4=p;pc=t;goto out;}
L608ffa:steps+=8;
ST(u32,4,(92u+r4),1u,6328314u);
r1=LD(u32,4,(0u+r7),6328322u);
r0=r1;
ST(u32,4,(52u+r4),15u,6328326u);
ST(u32,4,(48u+r4),r3,6328334u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6328338u);
r7=(1u+r0);
r4=(0u+r4);
L609020:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6328352u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6328352u;goto out_flags;}goto L609020;}
L609029:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328363u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6328364u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6328374u,6328369u);r4=p;pc=t;goto out;}
L609036:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6328374u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6328375u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6328384u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6328389u);
r1=LD(u32,4,(7893980u),6328394u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328400u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6328401u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6328407u,6328402u);r4=p;pc=t;goto out;}
L609057:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6328412u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60906f;
L609062:steps+=3;
r2=LD(u32,4,(32u+r4),6328418u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6328422u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6328428u,6328423u);r4=p;pc=t;goto out;}
L60906c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60906f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6328431u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6328435u);
ST(u32,4,(48u+r4),r3,6328443u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6328447u);
if(cf)goto L609092;
L609085:steps+=3;
r0=LD(u32,4,(60u+r4),6328453u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328457u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6328463u,6328458u);r4=p;pc=t;goto out;}
L60908f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L609092:steps+=9;
r0=LD(u32,4,(100u+r4),6328466u);
r1=LD(u32,4,(84u+r4),6328470u);
ST(u32,4,(0u+X->fs),r1,6328474u);
{u32 x=LD(u32,4,r4,6328481u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6328482u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6328483u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6328484u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6328488u);r4+=16;goto out;}
L6090ab:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6328493u);
ST(u32,4,(0u+X->fs),r1,6328497u);
{u32 x=LD(u32,4,r4,6328504u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6328505u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6328506u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6328507u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6328511u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6090d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6328528u:goto L6090d0;
case 6328581u:goto L609105;
case 6328588u:goto L60910c;
case 6328605u:goto L60911d;
case 6328624u:goto L609130;
case 6328649u:goto L609149;
case 6328651u:goto L60914b;
case 6328688u:goto L609170;
case 6328697u:goto L609179;
case 6328714u:goto L60918a;
case 6328752u:goto L6091b0;
case 6328761u:goto L6091b9;
case 6328774u:goto L6091c6;
case 6328807u:goto L6091e7;
case 6328818u:goto L6091f2;
case 6328828u:goto L6091fc;
case 6328831u:goto L6091ff;
case 6328853u:goto L609215;
case 6328863u:goto L60921f;
case 6328866u:goto L609222;
case 6328891u:goto L60923b;
default:goto out_flags;}
L6090d0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6328528u);r4=p;}
{u32 x=7195211u,p=r4-4;ST(u32,4,p,x,6328530u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6328535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328541u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6328545u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6328546u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6328547u);r4=p;}
r0=LD(u32,4,(7721152u),6328548u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328555u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6328560u);
r7=LD(u32,4,(100u+r4),6328566u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6328572u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60923b;
L609105:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6328581u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6328588u,6328583u);r4=p;pc=t;goto out;}
L60910c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6328593u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6328599u);
if(zf)goto L609149;
L60911d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6328609u);
ST(u32,4,(20u+r4),r6,6328615u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6328624u,6328619u);r4=p;pc=t;goto out;}
L609130:steps+=7;
r0=LD(u32,4,(104u+r4),6328624u);
r1=LD(u32,4,(108u+r4),6328628u);
ST(u32,4,(0u+r6),7401804u,6328632u);
ST(u32,4,(8u+r6),r0,6328638u);
ST(u32,4,(12u+r6),r1,6328641u);
ST(u32,4,(16u+r6),r3,6328644u);
goto L60914b;
L609149:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60914b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6328651u);
r0=7400632u;
ST(u32,4,(80u+r4),15u,6328664u);
ST(u32,4,(76u+r4),r3,6328672u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6328676u);
r2=(1u+r0);
goto L609170;
L609170:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6328688u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6328688u;goto out_flags;}goto L609170;}
L609179:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328699u);r4=p;}
{u32 x=7400632u,p=r4-4;ST(u32,4,p,x,6328700u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6328714u,6328709u);r4=p;pc=t;goto out;}
L60918a:steps+=8;
ST(u32,4,(92u+r4),1u,6328714u);
r1=LD(u32,4,(0u+r7),6328722u);
r0=r1;
ST(u32,4,(52u+r4),15u,6328726u);
ST(u32,4,(48u+r4),r3,6328734u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6328738u);
r7=(1u+r0);
r4=(0u+r4);
L6091b0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6328752u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6328752u;goto out_flags;}goto L6091b0;}
L6091b9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328763u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6328764u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6328774u,6328769u);r4=p;pc=t;goto out;}
L6091c6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6328774u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6328775u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6328784u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6328789u);
r1=LD(u32,4,(7893980u),6328794u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328800u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6328801u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6328807u,6328802u);r4=p;pc=t;goto out;}
L6091e7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6328812u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6091ff;
L6091f2:steps+=3;
r2=LD(u32,4,(32u+r4),6328818u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6328822u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6328828u,6328823u);r4=p;pc=t;goto out;}
L6091fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6091ff:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6328831u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6328835u);
ST(u32,4,(48u+r4),r3,6328843u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6328847u);
if(cf)goto L609222;
L609215:steps+=3;
r0=LD(u32,4,(60u+r4),6328853u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328857u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6328863u,6328858u);r4=p;pc=t;goto out;}
L60921f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L609222:steps+=9;
r0=LD(u32,4,(100u+r4),6328866u);
r1=LD(u32,4,(84u+r4),6328870u);
ST(u32,4,(0u+X->fs),r1,6328874u);
{u32 x=LD(u32,4,r4,6328881u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6328882u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6328883u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6328884u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6328888u);r4+=16;goto out;}
L60923b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6328893u);
ST(u32,4,(0u+X->fs),r1,6328897u);
{u32 x=LD(u32,4,r4,6328904u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6328905u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6328906u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6328907u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6328911u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f609260(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6328928u:goto L609260;
case 6328981u:goto L609295;
case 6328988u:goto L60929c;
case 6329005u:goto L6092ad;
case 6329024u:goto L6092c0;
case 6329049u:goto L6092d9;
case 6329051u:goto L6092db;
case 6329088u:goto L609300;
case 6329097u:goto L609309;
case 6329114u:goto L60931a;
case 6329152u:goto L609340;
case 6329161u:goto L609349;
case 6329174u:goto L609356;
case 6329207u:goto L609377;
case 6329218u:goto L609382;
case 6329228u:goto L60938c;
case 6329231u:goto L60938f;
case 6329253u:goto L6093a5;
case 6329263u:goto L6093af;
case 6329266u:goto L6093b2;
case 6329291u:goto L6093cb;
default:goto out_flags;}
L609260:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6328928u);r4=p;}
{u32 x=7195147u,p=r4-4;ST(u32,4,p,x,6328930u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6328935u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328941u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6328945u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6328946u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6328947u);r4=p;}
r0=LD(u32,4,(7721152u),6328948u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6328955u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6328960u);
r7=LD(u32,4,(100u+r4),6328966u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6328972u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6093cb;
L609295:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6328981u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6328988u,6328983u);r4=p;pc=t;goto out;}
L60929c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6328993u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6328999u);
if(zf)goto L6092d9;
L6092ad:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6329009u);
ST(u32,4,(20u+r4),r6,6329015u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6329024u,6329019u);r4=p;pc=t;goto out;}
L6092c0:steps+=7;
r0=LD(u32,4,(104u+r4),6329024u);
r1=LD(u32,4,(108u+r4),6329028u);
ST(u32,4,(0u+r6),7401816u,6329032u);
ST(u32,4,(8u+r6),r0,6329038u);
ST(u32,4,(12u+r6),r1,6329041u);
ST(u32,4,(16u+r6),r3,6329044u);
goto L6092db;
L6092d9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6092db:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6329051u);
r0=7400648u;
ST(u32,4,(80u+r4),15u,6329064u);
ST(u32,4,(76u+r4),r3,6329072u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6329076u);
r2=(1u+r0);
goto L609300;
L609300:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6329088u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6329088u;goto out_flags;}goto L609300;}
L609309:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6329099u);r4=p;}
{u32 x=7400648u,p=r4-4;ST(u32,4,p,x,6329100u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6329114u,6329109u);r4=p;pc=t;goto out;}
L60931a:steps+=8;
ST(u32,4,(92u+r4),1u,6329114u);
r1=LD(u32,4,(0u+r7),6329122u);
r0=r1;
ST(u32,4,(52u+r4),15u,6329126u);
ST(u32,4,(48u+r4),r3,6329134u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6329138u);
r7=(1u+r0);
r4=(0u+r4);
L609340:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6329152u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6329152u;goto out_flags;}goto L609340;}
L609349:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6329163u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6329164u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6329174u,6329169u);r4=p;pc=t;goto out;}
L609356:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6329174u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6329175u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6329184u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6329189u);
r1=LD(u32,4,(7893980u),6329194u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6329200u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6329201u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6329207u,6329202u);r4=p;pc=t;goto out;}
L609377:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6329212u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60938f;
L609382:steps+=3;
r2=LD(u32,4,(32u+r4),6329218u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6329222u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6329228u,6329223u);r4=p;pc=t;goto out;}
L60938c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60938f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6329231u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6329235u);
ST(u32,4,(48u+r4),r3,6329243u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6329247u);
if(cf)goto L6093b2;
L6093a5:steps+=3;
r0=LD(u32,4,(60u+r4),6329253u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6329257u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6329263u,6329258u);r4=p;pc=t;goto out;}
L6093af:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6093b2:steps+=9;
r0=LD(u32,4,(100u+r4),6329266u);
r1=LD(u32,4,(84u+r4),6329270u);
ST(u32,4,(0u+X->fs),r1,6329274u);
{u32 x=LD(u32,4,r4,6329281u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6329282u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6329283u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6329284u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6329288u);r4+=16;goto out;}
L6093cb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6329293u);
ST(u32,4,(0u+X->fs),r1,6329297u);
{u32 x=LD(u32,4,r4,6329304u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6329305u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6329306u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6329307u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6329311u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6093f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6329328u:goto L6093f0;
case 6329381u:goto L609425;
case 6329388u:goto L60942c;
case 6329405u:goto L60943d;
case 6329424u:goto L609450;
case 6329449u:goto L609469;
case 6329451u:goto L60946b;
case 6329488u:goto L609490;
case 6329497u:goto L609499;
case 6329514u:goto L6094aa;
case 6329552u:goto L6094d0;
case 6329561u:goto L6094d9;
case 6329574u:goto L6094e6;
case 6329607u:goto L609507;
case 6329618u:goto L609512;
case 6329628u:goto L60951c;
case 6329631u:goto L60951f;
case 6329653u:goto L609535;
case 6329663u:goto L60953f;
case 6329666u:goto L609542;
case 6329691u:goto L60955b;
default:goto out_flags;}
L6093f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6329328u);r4=p;}
{u32 x=7195083u,p=r4-4;ST(u32,4,p,x,6329330u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6329335u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6329341u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6329345u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6329346u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6329347u);r4=p;}
r0=LD(u32,4,(7721152u),6329348u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6329355u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6329360u);
r7=LD(u32,4,(100u+r4),6329366u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6329372u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60955b;
L609425:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6329381u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6329388u,6329383u);r4=p;pc=t;goto out;}
L60942c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6329393u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6329399u);
if(zf)goto L609469;
L60943d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6329409u);
ST(u32,4,(20u+r4),r6,6329415u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6329424u,6329419u);r4=p;pc=t;goto out;}
L609450:steps+=7;
r0=LD(u32,4,(104u+r4),6329424u);
r1=LD(u32,4,(108u+r4),6329428u);
ST(u32,4,(0u+r6),7401828u,6329432u);
ST(u32,4,(8u+r6),r0,6329438u);
ST(u32,4,(12u+r6),r1,6329441u);
ST(u32,4,(16u+r6),r3,6329444u);
goto L60946b;
L609469:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60946b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6329451u);
r0=7400700u;
ST(u32,4,(80u+r4),15u,6329464u);
ST(u32,4,(76u+r4),r3,6329472u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6329476u);
r2=(1u+r0);
goto L609490;
L609490:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6329488u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6329488u;goto out_flags;}goto L609490;}
L609499:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6329499u);r4=p;}
{u32 x=7400700u,p=r4-4;ST(u32,4,p,x,6329500u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6329514u,6329509u);r4=p;pc=t;goto out;}
L6094aa:steps+=8;
ST(u32,4,(92u+r4),1u,6329514u);
r1=LD(u32,4,(0u+r7),6329522u);
r0=r1;
ST(u32,4,(52u+r4),15u,6329526u);
ST(u32,4,(48u+r4),r3,6329534u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6329538u);
r7=(1u+r0);
r4=(0u+r4);
L6094d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6329552u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6329552u;goto out_flags;}goto L6094d0;}
L6094d9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6329563u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6329564u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6329574u,6329569u);r4=p;pc=t;goto out;}
L6094e6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6329574u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6329575u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6329584u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6329589u);
r1=LD(u32,4,(7893980u),6329594u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6329600u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6329601u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6329607u,6329602u);r4=p;pc=t;goto out;}
L609507:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6329612u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60951f;
L609512:steps+=3;
r2=LD(u32,4,(32u+r4),6329618u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6329622u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6329628u,6329623u);r4=p;pc=t;goto out;}
L60951c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60951f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6329631u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6329635u);
ST(u32,4,(48u+r4),r3,6329643u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6329647u);
if(cf)goto L609542;
L609535:steps+=3;
r0=LD(u32,4,(60u+r4),6329653u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6329657u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6329663u,6329658u);r4=p;pc=t;goto out;}
L60953f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L609542:steps+=9;
r0=LD(u32,4,(100u+r4),6329666u);
r1=LD(u32,4,(84u+r4),6329670u);
ST(u32,4,(0u+X->fs),r1,6329674u);
{u32 x=LD(u32,4,r4,6329681u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6329682u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6329683u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6329684u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6329688u);r4+=16;goto out;}
L60955b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6329693u);
ST(u32,4,(0u+X->fs),r1,6329697u);
{u32 x=LD(u32,4,r4,6329704u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6329705u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6329706u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6329707u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6329711u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f609580(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6329728u:goto L609580;
case 6329783u:goto L6095b7;
case 6329790u:goto L6095be;
case 6329807u:goto L6095cf;
case 6329826u:goto L6095e2;
case 6329851u:goto L6095fb;
case 6329853u:goto L6095fd;
case 6329888u:goto L609620;
case 6329897u:goto L609629;
case 6329910u:goto L609636;
case 6329952u:goto L609660;
case 6329961u:goto L609669;
case 6329974u:goto L609676;
case 6330007u:goto L609697;
case 6330018u:goto L6096a2;
case 6330028u:goto L6096ac;
case 6330031u:goto L6096af;
case 6330053u:goto L6096c5;
case 6330063u:goto L6096cf;
case 6330066u:goto L6096d2;
case 6330070u:goto L6096d6;
default:goto out_flags;}
L609580:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6329728u);r4=p;}
{u32 x=7195019u,p=r4-4;ST(u32,4,p,x,6329730u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6329735u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6329741u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6329745u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6329746u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6329747u);r4=p;}
r0=LD(u32,4,(7721152u),6329748u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6329755u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6329760u);
r7=r1;
r0=LD(u32,4,(100u+r4),6329768u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r0),6329774u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6096d6;
L6095b7:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6329783u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6329790u,6329785u);r4=p;pc=t;goto out;}
L6095be:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6329795u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6329801u);
if(zf)goto L6095fb;
L6095cf:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6329811u);
ST(u32,4,(20u+r4),r6,6329817u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6329826u,6329821u);r4=p;pc=t;goto out;}
L6095e2:steps+=7;
r0=LD(u32,4,(104u+r4),6329826u);
r1=LD(u32,4,(108u+r4),6329830u);
ST(u32,4,(0u+r6),7401840u,6329834u);
ST(u32,4,(8u+r6),r0,6329840u);
ST(u32,4,(12u+r6),r1,6329843u);
ST(u32,4,(16u+r6),r3,6329846u);
goto L6095fd;
L6095fb:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6095fd:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6329853u);
r0=r7;
ST(u32,4,(80u+r4),15u,6329863u);
ST(u32,4,(76u+r4),r3,6329871u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6329875u);
r2=(1u+r0);
r3=(0u+r3);
L609620:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6329888u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6329888u;goto out_flags;}goto L609620;}
L609629:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6329899u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6329900u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6329910u,6329905u);r4=p;pc=t;goto out;}
L609636:steps+=9;
r2=LD(u32,4,(100u+r4),6329910u);
ST(u32,4,(92u+r4),1u,6329914u);
r1=LD(u32,4,(0u+r2),6329922u);
r0=r1;
ST(u32,4,(52u+r4),15u,6329926u);
ST(u32,4,(48u+r4),r3,6329934u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6329938u);
r7=(1u+r0);
r4=(0u+r4);
L609660:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6329952u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6329952u;goto out_flags;}goto L609660;}
L609669:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6329963u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6329964u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6329974u,6329969u);r4=p;pc=t;goto out;}
L609676:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6329974u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6329975u);r4=p;}
r0=(64u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6329984u);r4=p;}
r1=(40u+r4);
ST(u8,1,(104u+r4),2u,6329989u);
r2=LD(u32,4,(7893980u),6329994u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6330000u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6330001u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6330007u,6330002u);r4=p;pc=t;goto out;}
L609697:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6330012u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6096af;
L6096a2:steps+=3;
r0=LD(u32,4,(32u+r4),6330018u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6330022u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6330028u,6330023u);r4=p;pc=t;goto out;}
L6096ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6096af:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6330031u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6330035u);
ST(u32,4,(48u+r4),r3,6330043u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6330047u);
if(cf)goto L6096d2;
L6096c5:steps+=3;
r1=LD(u32,4,(60u+r4),6330053u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6330057u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6330063u,6330058u);r4=p;pc=t;goto out;}
L6096cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6096d2:steps+=1;
r0=LD(u32,4,(100u+r4),6330066u);
L6096d6:steps+=8;
r1=LD(u32,4,(84u+r4),6330070u);
ST(u32,4,(0u+X->fs),r1,6330074u);
{u32 x=LD(u32,4,r4,6330081u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6330082u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6330083u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6330084u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6330088u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f6096f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6330096u:goto L6096f0;
case 6330149u:goto L609725;
case 6330156u:goto L60972c;
case 6330173u:goto L60973d;
case 6330192u:goto L609750;
case 6330217u:goto L609769;
case 6330219u:goto L60976b;
case 6330256u:goto L609790;
case 6330265u:goto L609799;
case 6330282u:goto L6097aa;
case 6330320u:goto L6097d0;
case 6330329u:goto L6097d9;
case 6330342u:goto L6097e6;
case 6330375u:goto L609807;
case 6330386u:goto L609812;
case 6330396u:goto L60981c;
case 6330399u:goto L60981f;
case 6330421u:goto L609835;
case 6330431u:goto L60983f;
case 6330434u:goto L609842;
case 6330459u:goto L60985b;
default:goto out_flags;}
L6096f0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6330096u);r4=p;}
{u32 x=7194955u,p=r4-4;ST(u32,4,p,x,6330098u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6330103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6330109u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6330113u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6330114u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6330115u);r4=p;}
r0=LD(u32,4,(7721152u),6330116u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6330123u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6330128u);
r7=LD(u32,4,(100u+r4),6330134u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6330140u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60985b;
L609725:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6330149u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6330156u,6330151u);r4=p;pc=t;goto out;}
L60972c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6330161u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6330167u);
if(zf)goto L609769;
L60973d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6330177u);
ST(u32,4,(20u+r4),r6,6330183u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6330192u,6330187u);r4=p;pc=t;goto out;}
L609750:steps+=7;
r0=LD(u32,4,(104u+r4),6330192u);
r1=LD(u32,4,(108u+r4),6330196u);
ST(u32,4,(0u+r6),7401852u,6330200u);
ST(u32,4,(8u+r6),r0,6330206u);
ST(u32,4,(12u+r6),r1,6330209u);
ST(u32,4,(16u+r6),r3,6330212u);
goto L60976b;
L609769:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60976b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6330219u);
r0=7400724u;
ST(u32,4,(80u+r4),15u,6330232u);
ST(u32,4,(76u+r4),r3,6330240u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6330244u);
r2=(1u+r0);
goto L609790;
L609790:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6330256u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6330256u;goto out_flags;}goto L609790;}
L609799:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6330267u);r4=p;}
{u32 x=7400724u,p=r4-4;ST(u32,4,p,x,6330268u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6330282u,6330277u);r4=p;pc=t;goto out;}
L6097aa:steps+=8;
ST(u32,4,(92u+r4),1u,6330282u);
r1=LD(u32,4,(0u+r7),6330290u);
r0=r1;
ST(u32,4,(52u+r4),15u,6330294u);
ST(u32,4,(48u+r4),r3,6330302u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6330306u);
r7=(1u+r0);
r4=(0u+r4);
L6097d0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6330320u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6330320u;goto out_flags;}goto L6097d0;}
L6097d9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6330331u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6330332u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6330342u,6330337u);r4=p;pc=t;goto out;}
L6097e6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6330342u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6330343u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6330352u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6330357u);
r1=LD(u32,4,(7893980u),6330362u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6330368u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6330369u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6330375u,6330370u);r4=p;pc=t;goto out;}
L609807:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6330380u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60981f;
L609812:steps+=3;
r2=LD(u32,4,(32u+r4),6330386u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6330390u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6330396u,6330391u);r4=p;pc=t;goto out;}
L60981c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60981f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6330399u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6330403u);
ST(u32,4,(48u+r4),r3,6330411u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6330415u);
if(cf)goto L609842;
L609835:steps+=3;
r0=LD(u32,4,(60u+r4),6330421u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6330425u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6330431u,6330426u);r4=p;pc=t;goto out;}
L60983f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L609842:steps+=9;
r0=LD(u32,4,(100u+r4),6330434u);
r1=LD(u32,4,(84u+r4),6330438u);
ST(u32,4,(0u+X->fs),r1,6330442u);
{u32 x=LD(u32,4,r4,6330449u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6330450u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6330451u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6330452u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6330456u);r4+=16;goto out;}
L60985b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6330461u);
ST(u32,4,(0u+X->fs),r1,6330465u);
{u32 x=LD(u32,4,r4,6330472u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6330473u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6330474u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6330475u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6330479u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f609880(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6330496u:goto L609880;
case 6330549u:goto L6098b5;
case 6330556u:goto L6098bc;
case 6330573u:goto L6098cd;
case 6330592u:goto L6098e0;
case 6330617u:goto L6098f9;
case 6330619u:goto L6098fb;
case 6330656u:goto L609920;
case 6330665u:goto L609929;
case 6330682u:goto L60993a;
case 6330720u:goto L609960;
case 6330729u:goto L609969;
case 6330733u:goto L60996d;
case 6330742u:goto L609976;
case 6330775u:goto L609997;
case 6330786u:goto L6099a2;
case 6330796u:goto L6099ac;
case 6330799u:goto L6099af;
case 6330821u:goto L6099c5;
case 6330831u:goto L6099cf;
case 6330834u:goto L6099d2;
case 6330859u:goto L6099eb;
default:goto out_flags;}
L609880:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6330496u);r4=p;}
{u32 x=7194891u,p=r4-4;ST(u32,4,p,x,6330498u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6330503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6330509u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6330513u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6330514u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6330515u);r4=p;}
r0=LD(u32,4,(7721152u),6330516u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6330523u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6330528u);
r7=LD(u32,4,(100u+r4),6330534u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6330540u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L6099eb;
L6098b5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6330549u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6330556u,6330551u);r4=p;pc=t;goto out;}
L6098bc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6330561u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6330567u);
if(zf)goto L6098f9;
L6098cd:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6330577u);
ST(u32,4,(20u+r4),r6,6330583u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6330592u,6330587u);r4=p;pc=t;goto out;}
L6098e0:steps+=7;
r0=LD(u32,4,(104u+r4),6330592u);
r1=LD(u32,4,(108u+r4),6330596u);
ST(u32,4,(0u+r6),7401864u,6330600u);
ST(u32,4,(8u+r6),r0,6330606u);
ST(u32,4,(12u+r6),r1,6330609u);
ST(u32,4,(16u+r6),r3,6330612u);
goto L6098fb;
L6098f9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L6098fb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6330619u);
r0=7400760u;
ST(u32,4,(80u+r4),15u,6330632u);
ST(u32,4,(76u+r4),r3,6330640u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6330644u);
r2=(1u+r0);
goto L609920;
L609920:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6330656u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6330656u;goto out_flags;}goto L609920;}
L609929:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6330667u);r4=p;}
{u32 x=7400760u,p=r4-4;ST(u32,4,p,x,6330668u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6330682u,6330677u);r4=p;pc=t;goto out;}
L60993a:steps+=8;
ST(u32,4,(92u+r4),1u,6330682u);
r1=LD(u32,4,(0u+r7),6330690u);
r0=r1;
ST(u32,4,(52u+r4),15u,6330694u);
ST(u32,4,(48u+r4),r3,6330702u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6330706u);
r7=(1u+r0);
r4=(0u+r4);
L609960:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6330720u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6330720u;goto out_flags;}goto L609960;}
L609969:steps+=3;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6330731u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6330732u);r4=p;}
L60996d:steps+=2;
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6330742u,6330737u);r4=p;pc=t;goto out;}
L609976:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6330742u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6330743u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6330752u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6330757u);
r1=LD(u32,4,(7893980u),6330762u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6330768u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6330769u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6330775u,6330770u);r4=p;pc=t;goto out;}
L609997:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6330780u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L6099af;
L6099a2:steps+=3;
r2=LD(u32,4,(32u+r4),6330786u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6330790u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6330796u,6330791u);r4=p;pc=t;goto out;}
L6099ac:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6099af:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6330799u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6330803u);
ST(u32,4,(48u+r4),r3,6330811u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6330815u);
if(cf)goto L6099d2;
L6099c5:steps+=3;
r0=LD(u32,4,(60u+r4),6330821u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6330825u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6330831u,6330826u);r4=p;pc=t;goto out;}
L6099cf:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L6099d2:steps+=9;
r0=LD(u32,4,(100u+r4),6330834u);
r1=LD(u32,4,(84u+r4),6330838u);
ST(u32,4,(0u+X->fs),r1,6330842u);
{u32 x=LD(u32,4,r4,6330849u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6330850u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6330851u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6330852u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6330856u);r4+=16;goto out;}
L6099eb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6330861u);
ST(u32,4,(0u+X->fs),r1,6330865u);
{u32 x=LD(u32,4,r4,6330872u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6330873u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6330874u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6330875u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6330879u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f609a10(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6330896u:goto L609a10;
case 6330949u:goto L609a45;
case 6330956u:goto L609a4c;
case 6330973u:goto L609a5d;
case 6330992u:goto L609a70;
case 6331017u:goto L609a89;
case 6331019u:goto L609a8b;
case 6331056u:goto L609ab0;
case 6331065u:goto L609ab9;
case 6331082u:goto L609aca;
case 6331120u:goto L609af0;
case 6331129u:goto L609af9;
case 6331142u:goto L609b06;
case 6331175u:goto L609b27;
case 6331186u:goto L609b32;
case 6331196u:goto L609b3c;
case 6331199u:goto L609b3f;
case 6331221u:goto L609b55;
case 6331231u:goto L609b5f;
case 6331234u:goto L609b62;
case 6331259u:goto L609b7b;
default:goto out_flags;}
L609a10:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6330896u);r4=p;}
{u32 x=7194827u,p=r4-4;ST(u32,4,p,x,6330898u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6330903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6330909u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6330913u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6330914u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6330915u);r4=p;}
r0=LD(u32,4,(7721152u),6330916u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6330923u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6330928u);
r7=LD(u32,4,(100u+r4),6330934u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6330940u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L609b7b;
L609a45:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6330949u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6330956u,6330951u);r4=p;pc=t;goto out;}
L609a4c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6330961u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6330967u);
if(zf)goto L609a89;
L609a5d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6330977u);
ST(u32,4,(20u+r4),r6,6330983u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6330992u,6330987u);r4=p;pc=t;goto out;}
L609a70:steps+=7;
r0=LD(u32,4,(104u+r4),6330992u);
r1=LD(u32,4,(108u+r4),6330996u);
ST(u32,4,(0u+r6),7401876u,6331000u);
ST(u32,4,(8u+r6),r0,6331006u);
ST(u32,4,(12u+r6),r1,6331009u);
ST(u32,4,(16u+r6),r3,6331012u);
goto L609a8b;
L609a89:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L609a8b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6331019u);
r0=7400784u;
ST(u32,4,(80u+r4),15u,6331032u);
ST(u32,4,(76u+r4),r3,6331040u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6331044u);
r2=(1u+r0);
goto L609ab0;
L609ab0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6331056u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6331056u;goto out_flags;}goto L609ab0;}
L609ab9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6331067u);r4=p;}
{u32 x=7400784u,p=r4-4;ST(u32,4,p,x,6331068u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6331082u,6331077u);r4=p;pc=t;goto out;}
L609aca:steps+=8;
ST(u32,4,(92u+r4),1u,6331082u);
r1=LD(u32,4,(0u+r7),6331090u);
r0=r1;
ST(u32,4,(52u+r4),15u,6331094u);
ST(u32,4,(48u+r4),r3,6331102u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6331106u);
r7=(1u+r0);
r4=(0u+r4);
L609af0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6331120u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6331120u;goto out_flags;}goto L609af0;}
L609af9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6331131u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6331132u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6331142u,6331137u);r4=p;pc=t;goto out;}
L609b06:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6331142u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6331143u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6331152u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6331157u);
r1=LD(u32,4,(7893980u),6331162u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6331168u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6331169u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6331175u,6331170u);r4=p;pc=t;goto out;}
L609b27:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6331180u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L609b3f;
L609b32:steps+=3;
r2=LD(u32,4,(32u+r4),6331186u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6331190u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6331196u,6331191u);r4=p;pc=t;goto out;}
L609b3c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L609b3f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6331199u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6331203u);
ST(u32,4,(48u+r4),r3,6331211u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6331215u);
if(cf)goto L609b62;
L609b55:steps+=3;
r0=LD(u32,4,(60u+r4),6331221u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6331225u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6331231u,6331226u);r4=p;pc=t;goto out;}
L609b5f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L609b62:steps+=9;
r0=LD(u32,4,(100u+r4),6331234u);
r1=LD(u32,4,(84u+r4),6331238u);
ST(u32,4,(0u+X->fs),r1,6331242u);
{u32 x=LD(u32,4,r4,6331249u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6331250u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6331251u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6331252u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6331256u);r4+=16;goto out;}
L609b7b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6331261u);
ST(u32,4,(0u+X->fs),r1,6331265u);
{u32 x=LD(u32,4,r4,6331272u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6331273u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6331274u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6331275u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6331279u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f609ba0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6331296u:goto L609ba0;
case 6331349u:goto L609bd5;
case 6331356u:goto L609bdc;
case 6331373u:goto L609bed;
case 6331392u:goto L609c00;
case 6331417u:goto L609c19;
case 6331419u:goto L609c1b;
case 6331456u:goto L609c40;
case 6331465u:goto L609c49;
case 6331482u:goto L609c5a;
case 6331520u:goto L609c80;
case 6331529u:goto L609c89;
case 6331542u:goto L609c96;
case 6331575u:goto L609cb7;
case 6331586u:goto L609cc2;
case 6331596u:goto L609ccc;
case 6331599u:goto L609ccf;
case 6331621u:goto L609ce5;
case 6331631u:goto L609cef;
case 6331634u:goto L609cf2;
case 6331659u:goto L609d0b;
default:goto out_flags;}
L609ba0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6331296u);r4=p;}
{u32 x=7194763u,p=r4-4;ST(u32,4,p,x,6331298u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6331303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6331309u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6331313u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6331314u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6331315u);r4=p;}
r0=LD(u32,4,(7721152u),6331316u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6331323u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6331328u);
r7=LD(u32,4,(100u+r4),6331334u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6331340u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L609d0b;
L609bd5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6331349u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6331356u,6331351u);r4=p;pc=t;goto out;}
L609bdc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6331361u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6331367u);
if(zf)goto L609c19;
L609bed:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6331377u);
ST(u32,4,(20u+r4),r6,6331383u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6331392u,6331387u);r4=p;pc=t;goto out;}
L609c00:steps+=7;
r0=LD(u32,4,(104u+r4),6331392u);
r1=LD(u32,4,(108u+r4),6331396u);
ST(u32,4,(0u+r6),7401888u,6331400u);
ST(u32,4,(8u+r6),r0,6331406u);
ST(u32,4,(12u+r6),r1,6331409u);
ST(u32,4,(16u+r6),r3,6331412u);
goto L609c1b;
L609c19:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L609c1b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6331419u);
r0=7400800u;
ST(u32,4,(80u+r4),15u,6331432u);
ST(u32,4,(76u+r4),r3,6331440u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6331444u);
r2=(1u+r0);
goto L609c40;
L609c40:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6331456u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6331456u;goto out_flags;}goto L609c40;}
L609c49:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6331467u);r4=p;}
{u32 x=7400800u,p=r4-4;ST(u32,4,p,x,6331468u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6331482u,6331477u);r4=p;pc=t;goto out;}
L609c5a:steps+=8;
ST(u32,4,(92u+r4),1u,6331482u);
r1=LD(u32,4,(0u+r7),6331490u);
r0=r1;
ST(u32,4,(52u+r4),15u,6331494u);
ST(u32,4,(48u+r4),r3,6331502u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6331506u);
r7=(1u+r0);
r4=(0u+r4);
L609c80:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6331520u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6331520u;goto out_flags;}goto L609c80;}
L609c89:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6331531u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6331532u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6331542u,6331537u);r4=p;pc=t;goto out;}
L609c96:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6331542u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6331543u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6331552u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6331557u);
r1=LD(u32,4,(7893980u),6331562u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6331568u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6331569u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6331575u,6331570u);r4=p;pc=t;goto out;}
L609cb7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6331580u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L609ccf;
L609cc2:steps+=3;
r2=LD(u32,4,(32u+r4),6331586u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6331590u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6331596u,6331591u);r4=p;pc=t;goto out;}
L609ccc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L609ccf:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6331599u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6331603u);
ST(u32,4,(48u+r4),r3,6331611u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6331615u);
if(cf)goto L609cf2;
L609ce5:steps+=3;
r0=LD(u32,4,(60u+r4),6331621u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6331625u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6331631u,6331626u);r4=p;pc=t;goto out;}
L609cef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L609cf2:steps+=9;
r0=LD(u32,4,(100u+r4),6331634u);
r1=LD(u32,4,(84u+r4),6331638u);
ST(u32,4,(0u+X->fs),r1,6331642u);
{u32 x=LD(u32,4,r4,6331649u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6331650u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6331651u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6331652u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6331656u);r4+=16;goto out;}
L609d0b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6331661u);
ST(u32,4,(0u+X->fs),r1,6331665u);
{u32 x=LD(u32,4,r4,6331672u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6331673u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6331674u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6331675u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6331679u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f609d30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6331696u:goto L609d30;
case 6331749u:goto L609d65;
case 6331756u:goto L609d6c;
case 6331773u:goto L609d7d;
case 6331792u:goto L609d90;
case 6331817u:goto L609da9;
case 6331819u:goto L609dab;
case 6331856u:goto L609dd0;
case 6331865u:goto L609dd9;
case 6331882u:goto L609dea;
case 6331920u:goto L609e10;
case 6331929u:goto L609e19;
case 6331942u:goto L609e26;
case 6331975u:goto L609e47;
case 6331986u:goto L609e52;
case 6331996u:goto L609e5c;
case 6331999u:goto L609e5f;
case 6332021u:goto L609e75;
case 6332031u:goto L609e7f;
case 6332034u:goto L609e82;
case 6332059u:goto L609e9b;
default:goto out_flags;}
L609d30:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6331696u);r4=p;}
{u32 x=7194699u,p=r4-4;ST(u32,4,p,x,6331698u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6331703u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6331709u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6331713u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6331714u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6331715u);r4=p;}
r0=LD(u32,4,(7721152u),6331716u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6331723u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6331728u);
r7=LD(u32,4,(100u+r4),6331734u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6331740u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L609e9b;
L609d65:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6331749u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6331756u,6331751u);r4=p;pc=t;goto out;}
L609d6c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6331761u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6331767u);
if(zf)goto L609da9;
L609d7d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6331777u);
ST(u32,4,(20u+r4),r6,6331783u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6331792u,6331787u);r4=p;pc=t;goto out;}
L609d90:steps+=7;
r0=LD(u32,4,(104u+r4),6331792u);
r1=LD(u32,4,(108u+r4),6331796u);
ST(u32,4,(0u+r6),7401900u,6331800u);
ST(u32,4,(8u+r6),r0,6331806u);
ST(u32,4,(12u+r6),r1,6331809u);
ST(u32,4,(16u+r6),r3,6331812u);
goto L609dab;
L609da9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L609dab:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6331819u);
r0=7400828u;
ST(u32,4,(80u+r4),15u,6331832u);
ST(u32,4,(76u+r4),r3,6331840u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6331844u);
r2=(1u+r0);
goto L609dd0;
L609dd0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6331856u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6331856u;goto out_flags;}goto L609dd0;}
L609dd9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6331867u);r4=p;}
{u32 x=7400828u,p=r4-4;ST(u32,4,p,x,6331868u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6331882u,6331877u);r4=p;pc=t;goto out;}
L609dea:steps+=8;
ST(u32,4,(92u+r4),1u,6331882u);
r1=LD(u32,4,(0u+r7),6331890u);
r0=r1;
ST(u32,4,(52u+r4),15u,6331894u);
ST(u32,4,(48u+r4),r3,6331902u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6331906u);
r7=(1u+r0);
r4=(0u+r4);
L609e10:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6331920u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6331920u;goto out_flags;}goto L609e10;}
L609e19:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6331931u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6331932u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6331942u,6331937u);r4=p;pc=t;goto out;}
L609e26:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6331942u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6331943u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6331952u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6331957u);
r1=LD(u32,4,(7893980u),6331962u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6331968u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6331969u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6331975u,6331970u);r4=p;pc=t;goto out;}
L609e47:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6331980u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L609e5f;
L609e52:steps+=3;
r2=LD(u32,4,(32u+r4),6331986u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6331990u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6331996u,6331991u);r4=p;pc=t;goto out;}
L609e5c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L609e5f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6331999u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6332003u);
ST(u32,4,(48u+r4),r3,6332011u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6332015u);
if(cf)goto L609e82;
L609e75:steps+=3;
r0=LD(u32,4,(60u+r4),6332021u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6332025u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6332031u,6332026u);r4=p;pc=t;goto out;}
L609e7f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L609e82:steps+=9;
r0=LD(u32,4,(100u+r4),6332034u);
r1=LD(u32,4,(84u+r4),6332038u);
ST(u32,4,(0u+X->fs),r1,6332042u);
{u32 x=LD(u32,4,r4,6332049u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6332050u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6332051u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6332052u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6332056u);r4+=16;goto out;}
L609e9b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6332061u);
ST(u32,4,(0u+X->fs),r1,6332065u);
{u32 x=LD(u32,4,r4,6332072u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6332073u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6332074u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6332075u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6332079u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f609ec0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6332096u:goto L609ec0;
case 6332149u:goto L609ef5;
case 6332156u:goto L609efc;
case 6332173u:goto L609f0d;
case 6332192u:goto L609f20;
case 6332217u:goto L609f39;
case 6332219u:goto L609f3b;
case 6332256u:goto L609f60;
case 6332265u:goto L609f69;
case 6332282u:goto L609f7a;
case 6332320u:goto L609fa0;
case 6332329u:goto L609fa9;
case 6332342u:goto L609fb6;
case 6332375u:goto L609fd7;
case 6332386u:goto L609fe2;
case 6332396u:goto L609fec;
case 6332399u:goto L609fef;
case 6332421u:goto L60a005;
case 6332431u:goto L60a00f;
case 6332434u:goto L60a012;
case 6332459u:goto L60a02b;
default:goto out_flags;}
L609ec0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6332096u);r4=p;}
{u32 x=7194635u,p=r4-4;ST(u32,4,p,x,6332098u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6332103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6332109u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6332113u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6332114u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6332115u);r4=p;}
r0=LD(u32,4,(7721152u),6332116u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6332123u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6332128u);
r7=LD(u32,4,(100u+r4),6332134u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6332140u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60a02b;
L609ef5:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6332149u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6332156u,6332151u);r4=p;pc=t;goto out;}
L609efc:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6332161u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6332167u);
if(zf)goto L609f39;
L609f0d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6332177u);
ST(u32,4,(20u+r4),r6,6332183u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6332192u,6332187u);r4=p;pc=t;goto out;}
L609f20:steps+=7;
r0=LD(u32,4,(104u+r4),6332192u);
r1=LD(u32,4,(108u+r4),6332196u);
ST(u32,4,(0u+r6),7401912u,6332200u);
ST(u32,4,(8u+r6),r0,6332206u);
ST(u32,4,(12u+r6),r1,6332209u);
ST(u32,4,(16u+r6),r3,6332212u);
goto L609f3b;
L609f39:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L609f3b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6332219u);
r0=7400848u;
ST(u32,4,(80u+r4),15u,6332232u);
ST(u32,4,(76u+r4),r3,6332240u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6332244u);
r2=(1u+r0);
goto L609f60;
L609f60:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6332256u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6332256u;goto out_flags;}goto L609f60;}
L609f69:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6332267u);r4=p;}
{u32 x=7400848u,p=r4-4;ST(u32,4,p,x,6332268u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6332282u,6332277u);r4=p;pc=t;goto out;}
L609f7a:steps+=8;
ST(u32,4,(92u+r4),1u,6332282u);
r1=LD(u32,4,(0u+r7),6332290u);
r0=r1;
ST(u32,4,(52u+r4),15u,6332294u);
ST(u32,4,(48u+r4),r3,6332302u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6332306u);
r7=(1u+r0);
r4=(0u+r4);
L609fa0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6332320u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6332320u;goto out_flags;}goto L609fa0;}
L609fa9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6332331u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6332332u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6332342u,6332337u);r4=p;pc=t;goto out;}
L609fb6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6332342u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6332343u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6332352u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6332357u);
r1=LD(u32,4,(7893980u),6332362u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6332368u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6332369u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6332375u,6332370u);r4=p;pc=t;goto out;}
L609fd7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6332380u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L609fef;
L609fe2:steps+=3;
r2=LD(u32,4,(32u+r4),6332386u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6332390u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6332396u,6332391u);r4=p;pc=t;goto out;}
L609fec:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L609fef:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6332399u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6332403u);
ST(u32,4,(48u+r4),r3,6332411u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6332415u);
if(cf)goto L60a012;
L60a005:steps+=3;
r0=LD(u32,4,(60u+r4),6332421u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6332425u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6332431u,6332426u);r4=p;pc=t;goto out;}
L60a00f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60a012:steps+=9;
r0=LD(u32,4,(100u+r4),6332434u);
r1=LD(u32,4,(84u+r4),6332438u);
ST(u32,4,(0u+X->fs),r1,6332442u);
{u32 x=LD(u32,4,r4,6332449u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6332450u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6332451u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6332452u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6332456u);r4+=16;goto out;}
L60a02b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6332461u);
ST(u32,4,(0u+X->fs),r1,6332465u);
{u32 x=LD(u32,4,r4,6332472u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6332473u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6332474u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6332475u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6332479u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60a050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6332496u:goto L60a050;
case 6332549u:goto L60a085;
case 6332556u:goto L60a08c;
case 6332573u:goto L60a09d;
case 6332592u:goto L60a0b0;
case 6332617u:goto L60a0c9;
case 6332619u:goto L60a0cb;
case 6332656u:goto L60a0f0;
case 6332665u:goto L60a0f9;
case 6332682u:goto L60a10a;
case 6332720u:goto L60a130;
case 6332729u:goto L60a139;
case 6332742u:goto L60a146;
case 6332775u:goto L60a167;
case 6332786u:goto L60a172;
case 6332796u:goto L60a17c;
case 6332799u:goto L60a17f;
case 6332821u:goto L60a195;
case 6332831u:goto L60a19f;
case 6332834u:goto L60a1a2;
case 6332859u:goto L60a1bb;
default:goto out_flags;}
L60a050:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6332496u);r4=p;}
{u32 x=7194571u,p=r4-4;ST(u32,4,p,x,6332498u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6332503u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6332509u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6332513u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6332514u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6332515u);r4=p;}
r0=LD(u32,4,(7721152u),6332516u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6332523u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6332528u);
r7=LD(u32,4,(100u+r4),6332534u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6332540u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60a1bb;
L60a085:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6332549u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6332556u,6332551u);r4=p;pc=t;goto out;}
L60a08c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6332561u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6332567u);
if(zf)goto L60a0c9;
L60a09d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6332577u);
ST(u32,4,(20u+r4),r6,6332583u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6332592u,6332587u);r4=p;pc=t;goto out;}
L60a0b0:steps+=7;
r0=LD(u32,4,(104u+r4),6332592u);
r1=LD(u32,4,(108u+r4),6332596u);
ST(u32,4,(0u+r6),7401924u,6332600u);
ST(u32,4,(8u+r6),r0,6332606u);
ST(u32,4,(12u+r6),r1,6332609u);
ST(u32,4,(16u+r6),r3,6332612u);
goto L60a0cb;
L60a0c9:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60a0cb:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6332619u);
r0=7400868u;
ST(u32,4,(80u+r4),15u,6332632u);
ST(u32,4,(76u+r4),r3,6332640u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6332644u);
r2=(1u+r0);
goto L60a0f0;
L60a0f0:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6332656u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6332656u;goto out_flags;}goto L60a0f0;}
L60a0f9:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6332667u);r4=p;}
{u32 x=7400868u,p=r4-4;ST(u32,4,p,x,6332668u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6332682u,6332677u);r4=p;pc=t;goto out;}
L60a10a:steps+=8;
ST(u32,4,(92u+r4),1u,6332682u);
r1=LD(u32,4,(0u+r7),6332690u);
r0=r1;
ST(u32,4,(52u+r4),15u,6332694u);
ST(u32,4,(48u+r4),r3,6332702u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6332706u);
r7=(1u+r0);
r4=(0u+r4);
L60a130:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6332720u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6332720u;goto out_flags;}goto L60a130;}
L60a139:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6332731u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6332732u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6332742u,6332737u);r4=p;pc=t;goto out;}
L60a146:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6332742u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6332743u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6332752u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6332757u);
r1=LD(u32,4,(7893980u),6332762u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6332768u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6332769u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6332775u,6332770u);r4=p;pc=t;goto out;}
L60a167:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6332780u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60a17f;
L60a172:steps+=3;
r2=LD(u32,4,(32u+r4),6332786u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6332790u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6332796u,6332791u);r4=p;pc=t;goto out;}
L60a17c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60a17f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6332799u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6332803u);
ST(u32,4,(48u+r4),r3,6332811u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6332815u);
if(cf)goto L60a1a2;
L60a195:steps+=3;
r0=LD(u32,4,(60u+r4),6332821u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6332825u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6332831u,6332826u);r4=p;pc=t;goto out;}
L60a19f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60a1a2:steps+=9;
r0=LD(u32,4,(100u+r4),6332834u);
r1=LD(u32,4,(84u+r4),6332838u);
ST(u32,4,(0u+X->fs),r1,6332842u);
{u32 x=LD(u32,4,r4,6332849u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6332850u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6332851u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6332852u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6332856u);r4+=16;goto out;}
L60a1bb:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6332861u);
ST(u32,4,(0u+X->fs),r1,6332865u);
{u32 x=LD(u32,4,r4,6332872u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6332873u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6332874u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6332875u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6332879u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f60a1e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 6332896u:goto L60a1e0;
case 6332949u:goto L60a215;
case 6332956u:goto L60a21c;
case 6332973u:goto L60a22d;
case 6332992u:goto L60a240;
case 6333017u:goto L60a259;
case 6333019u:goto L60a25b;
case 6333056u:goto L60a280;
case 6333065u:goto L60a289;
case 6333082u:goto L60a29a;
case 6333120u:goto L60a2c0;
case 6333129u:goto L60a2c9;
case 6333142u:goto L60a2d6;
case 6333175u:goto L60a2f7;
case 6333186u:goto L60a302;
case 6333196u:goto L60a30c;
case 6333199u:goto L60a30f;
case 6333221u:goto L60a325;
case 6333231u:goto L60a32f;
case 6333234u:goto L60a332;
case 6333259u:goto L60a34b;
default:goto out_flags;}
L60a1e0:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,6332896u);r4=p;}
{u32 x=7194507u,p=r4-4;ST(u32,4,p,x,6332898u);r4=p;}
r0=LD(u32,4,(0u+X->fs),6332903u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6332909u);r4=p;}
{u32 x=r4,y=(68u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,6332913u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6332914u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,6332915u);r4=p;}
r0=LD(u32,4,(7721152u),6332916u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6332923u);r4=p;}
r0=(84u+r4);
ST(u32,4,(0u+X->fs),r0,6332928u);
r7=LD(u32,4,(100u+r4),6332934u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(4u+r7),6332940u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L60a34b;
L60a215:steps+=2;
{u32 x=24u,p=r4-4;ST(u32,4,p,x,6332949u);r4=p;}
{u32 t=6896783u,p=r4-4;ST(u32,4,p,6332956u,6332951u);r4=p;pc=t;goto out;}
L60a21c:steps+=6;
r6=r0;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(24u+r4),r6,6332961u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r3,6332967u);
if(zf)goto L60a259;
L60a22d:steps+=4;
r1=(20u+r4);
ST(u32,4,(0u+r6),7302812u,6332977u);
ST(u32,4,(20u+r4),r6,6332983u);
{u32 t=6543120u,p=r4-4;ST(u32,4,p,6332992u,6332987u);r4=p;pc=t;goto out;}
L60a240:steps+=7;
r0=LD(u32,4,(104u+r4),6332992u);
r1=LD(u32,4,(108u+r4),6332996u);
ST(u32,4,(0u+r6),7401936u,6333000u);
ST(u32,4,(8u+r6),r0,6333006u);
ST(u32,4,(12u+r6),r1,6333009u);
ST(u32,4,(16u+r6),r3,6333012u);
goto L60a25b;
L60a259:steps+=1;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L60a25b:steps+=7;
ST(u32,4,(92u+r4),4294967295u,6333019u);
r0=7400892u;
ST(u32,4,(80u+r4),15u,6333032u);
ST(u32,4,(76u+r4),r3,6333040u);
ST(u8,1,(60u+r4),((r3>>0)&255u),6333044u);
r2=(1u+r0);
goto L60a280;
L60a280:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6333056u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6333056u;goto out_flags;}goto L60a280;}
L60a289:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333067u);r4=p;}
{u32 x=7400892u,p=r4-4;ST(u32,4,p,x,6333068u);r4=p;}
r1=(64u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6333082u,6333077u);r4=p;pc=t;goto out;}
L60a29a:steps+=8;
ST(u32,4,(92u+r4),1u,6333082u);
r1=LD(u32,4,(0u+r7),6333090u);
r0=r1;
ST(u32,4,(52u+r4),15u,6333094u);
ST(u32,4,(48u+r4),r3,6333102u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6333106u);
r7=(1u+r0);
r4=(0u+r4);
L60a2c0:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r0),6333120u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r2>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=6333120u;goto out_flags;}goto L60a2c0;}
L60a2c9:steps+=5;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333131u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6333132u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,6333142u,6333137u);r4=p;pc=t;goto out;}
L60a2d6:steps+=10;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,6333142u);r4=p;}
{u32 x=6542960u,p=r4-4;ST(u32,4,p,x,6333143u);r4=p;}
r2=(64u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6333152u);r4=p;}
r0=(40u+r4);
ST(u8,1,(104u+r4),2u,6333157u);
r1=LD(u32,4,(7893980u),6333162u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333168u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,6333169u);r4=p;}
{u32 t=6565712u,p=r4-4;ST(u32,4,p,6333175u,6333170u);r4=p;pc=t;goto out;}
L60a2f7:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(52u+r4),6333180u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L60a30f;
L60a302:steps+=3;
r2=LD(u32,4,(32u+r4),6333186u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,6333190u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6333196u,6333191u);r4=p;pc=t;goto out;}
L60a30c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60a30f:steps+=5;
{u32 x=LD(u32,4,(80u+r4),6333199u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),15u,6333203u);
ST(u32,4,(48u+r4),r3,6333211u);
ST(u8,1,(32u+r4),((r3>>0)&255u),6333215u);
if(cf)goto L60a332;
L60a325:steps+=3;
r0=LD(u32,4,(60u+r4),6333221u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,6333225u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,6333231u,6333226u);r4=p;pc=t;goto out;}
L60a32f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L60a332:steps+=9;
r0=LD(u32,4,(100u+r4),6333234u);
r1=LD(u32,4,(84u+r4),6333238u);
ST(u32,4,(0u+X->fs),r1,6333242u);
{u32 x=LD(u32,4,r4,6333249u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6333250u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6333251u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6333252u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6333256u);r4+=16;goto out;}
L60a34b:steps+=9;
r0=r7;
r1=LD(u32,4,(84u+r4),6333261u);
ST(u32,4,(0u+X->fs),r1,6333265u);
{u32 x=LD(u32,4,r4,6333272u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,6333273u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,6333274u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,6333275u);r4+=4;r3=x;}
{u32 x=r4,y=(80u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,6333279u);r4+=16;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
