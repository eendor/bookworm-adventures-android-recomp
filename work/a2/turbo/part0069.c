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
u32 a2_f52ed80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5434752u:goto L52ed80;
default:goto out_flags;}
L52ed80:steps+=2;
r1=LD(u32,4,(4u+r4),5434752u);
{pc=5432592u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52ed90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5434768u:goto L52ed90;
case 5434813u:goto L52edbd;
case 5434849u:goto L52ede1;
case 5434885u:goto L52ee05;
case 5434916u:goto L52ee24;
case 5434921u:goto L52ee29;
case 5434941u:goto L52ee3d;
case 5434962u:goto L52ee52;
case 5434977u:goto L52ee61;
case 5434987u:goto L52ee6b;
case 5434990u:goto L52ee6e;
case 5435005u:goto L52ee7d;
case 5435026u:goto L52ee92;
case 5435034u:goto L52ee9a;
case 5435060u:goto L52eeb4;
case 5435075u:goto L52eec3;
case 5435085u:goto L52eecd;
case 5435088u:goto L52eed0;
case 5435105u:goto L52eee1;
case 5435129u:goto L52eef9;
case 5435144u:goto L52ef08;
case 5435154u:goto L52ef12;
case 5435159u:goto L52ef17;
case 5435166u:goto L52ef1e;
case 5435192u:goto L52ef38;
case 5435207u:goto L52ef47;
case 5435217u:goto L52ef51;
case 5435220u:goto L52ef54;
case 5435238u:goto L52ef66;
case 5435258u:goto L52ef7a;
case 5435265u:goto L52ef81;
case 5435281u:goto L52ef91;
case 5435291u:goto L52ef9b;
case 5435296u:goto L52efa0;
case 5435299u:goto L52efa3;
case 5435305u:goto L52efa9;
case 5435320u:goto L52efb8;
case 5435330u:goto L52efc2;
case 5435333u:goto L52efc5;
case 5435347u:goto L52efd3;
case 5435367u:goto L52efe7;
case 5435374u:goto L52efee;
case 5435384u:goto L52eff8;
case 5435387u:goto L52effb;
default:goto out_flags;}
L52ed90:steps+=15;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5434768u);r4=p;}
{u32 x=7139592u,p=r4-4;ST(u32,4,p,x,5434770u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5434775u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5434781u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5434785u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5434786u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5434787u);r4=p;}
r0=LD(u32,4,(7721152u),5434788u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5434795u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,5434800u);
r0=r7;
{u32 t=5436192u,p=r4-4;ST(u32,4,p,5434813u,5434808u);r4=p;pc=t;goto out;}
L52edbd:steps+=12;
r0=LD(u32,4,(7734452u),5434813u);
ST(u32,4,(4u+r7),r0,5434818u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5434824u);r4=p;}
ST(u32,4,(7734452u),r0,5434826u);
r0=LD(u32,4,(96u+r4),5434831u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5434837u);r4=p;}
r5=(96u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5434841u);r4=p;}
r1=r5;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5434849u,5434844u);r4=p;pc=t;goto out;}
L52ede1:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5434849u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5434851u);r4=p;}
r1=(216u+r7);
ST(u8,1,(246u+r7),((r3>>0)&255u),5434858u);
ST(u8,1,(247u+r7),((r3>>0)&255u),5434864u);
ST(u32,4,(248u+r7),2u,5434870u);
{u32 t=4200832u,p=r4-4;ST(u32,4,p,5434885u,5434880u);r4=p;pc=t;goto out;}
L52ee05:steps+=7;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5434885u);r4=p;}
{u32 x=7373492u,p=r4-4;ST(u32,4,p,x,5434887u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5434892u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(212u+r7),r3,5434895u);
ST(u32,4,(180u+r7),80u,5434901u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5434916u,5434911u);r4=p;pc=t;goto out;}
L52ee24:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52ee6e;
L52ee29:steps+=7;
r3=(2u+r0);
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5434927u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(24u+r4);
r2=r5;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5434941u,5434936u);r4=p;pc=t;goto out;}
L52ee3d:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5434941u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5434943u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5434945u);r4=p;}
r1=(124u+r7);
ST(u32,4,(96u+r4),0u,5434949u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5434962u,5434957u);r4=p;pc=t;goto out;}
L52ee52:steps+=3;
ST(u32,4,(84u+r4),4294967295u,5434962u);
{u32 x=LD(u32,4,(44u+r4),5434970u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52ee6e;
L52ee61:steps+=3;
r1=LD(u32,4,(24u+r4),5434977u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5434981u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5434987u,5434982u);r4=p;pc=t;goto out;}
L52ee6b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52ee6e:steps+=5;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5434990u);r4=p;}
{u32 x=7370676u,p=r4-4;ST(u32,4,p,x,5434992u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5434997u);r4=p;}
r0=r3;
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5435005u,5435000u);r4=p;pc=t;goto out;}
L52ee7d:steps+=6;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(92u+r4),r0,5435008u);
r1=r3;
r6=(20u+r4);
r2=r5;
if(zf)goto L52ef17;
L52ee92:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5435028u);r4=p;}
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5435034u,5435029u);r4=p;pc=t;goto out;}
L52ee9a:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5435034u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5435036u);r4=p;}
r3=(152u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5435044u);r4=p;}
r1=r3;
ST(u32,4,(96u+r4),1u,5435047u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5435060u,5435055u);r4=p;pc=t;goto out;}
L52eeb4:steps+=3;
ST(u32,4,(84u+r4),4294967295u,5435060u);
{u32 x=LD(u32,4,(44u+r4),5435068u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52eed0;
L52eec3:steps+=3;
r2=LD(u32,4,(24u+r4),5435075u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5435079u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5435085u,5435080u);r4=p;pc=t;goto out;}
L52eecd:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52eed0:steps+=5;
r1=LD(u32,4,(92u+r4),5435088u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5435092u);r4=p;}
r6=(24u+r4);
r2=r5;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5435105u,5435100u);r4=p;pc=t;goto out;}
L52eee1:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5435105u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5435107u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5435109u);r4=p;}
r1=(184u+r7);
ST(u32,4,(96u+r4),2u,5435116u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5435129u,5435124u);r4=p;pc=t;goto out;}
L52eef9:steps+=3;
ST(u32,4,(84u+r4),4294967295u,5435129u);
{u32 x=LD(u32,4,(44u+r4),5435137u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52ef66;
L52ef08:steps+=3;
r0=LD(u32,4,(24u+r4),5435144u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5435148u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5435154u,5435149u);r4=p;pc=t;goto out;}
L52ef12:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L52ef66;
L52ef17:steps+=2;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5435159u);r4=p;}
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5435166u,5435161u);r4=p;pc=t;goto out;}
L52ef1e:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5435166u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5435168u);r4=p;}
r3=(152u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5435176u);r4=p;}
r1=r3;
ST(u32,4,(96u+r4),3u,5435179u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5435192u,5435187u);r4=p;pc=t;goto out;}
L52ef38:steps+=3;
ST(u32,4,(84u+r4),4294967295u,5435192u);
{u32 x=LD(u32,4,(44u+r4),5435200u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52ef54;
L52ef47:steps+=3;
r1=LD(u32,4,(24u+r4),5435207u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5435211u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5435217u,5435212u);r4=p;pc=t;goto out;}
L52ef51:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52ef54:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5435220u);r4=p;}
{u32 x=7370676u,p=r4-4;ST(u32,4,p,x,5435222u);r4=p;}
r1=(184u+r7);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5435238u,5435233u);r4=p;pc=t;goto out;}
L52ef66:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5435238u);r4=p;}
r2=(96u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5435244u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5435245u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(104u+r4),58u,5435248u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5435258u,5435253u);r4=p;pc=t;goto out;}
L52ef7a:steps+=3;
r5=r0;
{u32 x=r5,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52effb;
L52ef81:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5435265u);r4=p;}
r1=(1u+r5);
r6=(24u+r4);
r2=r3;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5435281u,5435276u);r4=p;pc=t;goto out;}
L52ef91:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(24u+r0),5435286u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52efa0;
L52ef9b:steps+=2;
r0=LD(u32,4,(4u+r0),5435291u);
goto L52efa3;
L52efa0:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L52efa3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5435299u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,5435305u,5435300u);r4=p;pc=t;goto out;}
L52efa9:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),5435308u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(180u+r7),r0,5435312u);
if(cf)goto L52efc5;
L52efb8:steps+=3;
r0=LD(u32,4,(24u+r4),5435320u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5435324u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5435330u,5435325u);r4=p;pc=t;goto out;}
L52efc2:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52efc5:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5435333u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(52u+r4);
r2=r3;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5435347u,5435342u);r4=p;pc=t;goto out;}
L52efd3:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5435347u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5435349u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5435351u);r4=p;}
r1=r3;
ST(u32,4,(96u+r4),4u,5435354u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5435367u,5435362u);r4=p;pc=t;goto out;}
L52efe7:steps+=2;
{u32 x=LD(u32,4,(72u+r4),5435367u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52effb;
L52efee:steps+=3;
r1=LD(u32,4,(52u+r4),5435374u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5435378u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5435384u,5435379u);r4=p;pc=t;goto out;}
L52eff8:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52effb:steps+=8;
r1=LD(u32,4,(76u+r4),5435387u);
ST(u32,4,(0u+X->fs),r1,5435391u);
{u32 x=LD(u32,4,r4,5435398u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5435399u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5435400u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5435401u);r4+=4;r3=x;}
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5435405u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52f010(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5435408u:goto L52f010;
case 5435426u:goto L52f022;
case 5435435u:goto L52f02b;
case 5435454u:goto L52f03e;
case 5435457u:goto L52f041;
default:goto out_flags;}
L52f010:steps+=5;
r1=LD(u32,4,(7893360u),5435408u);
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(r2&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(244u+r0),((r2>>0)&255u),5435418u);
if(zf)goto L52f02b;
L52f022:steps+=2;
{u32 x=LD(u8,1,(1297u+r1),5435426u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52f041;
L52f02b:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5435435u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5435436u);r4=p;}
{u32 x=5434752u,p=r4-4;ST(u32,4,p,x,5435438u);r4=p;}
ST(u8,1,(245u+r0),((r2>>0)&255u),5435443u);
{u32 t=6916945u,p=r4-4;ST(u32,4,p,5435454u,5435449u);r4=p;pc=t;goto out;}
L52f03e:steps+=1;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52f041:steps+=1;
{pc=LD(u32,4,r4,5435457u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52f050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5435472u:goto L52f050;
case 5435539u:goto L52f093;
case 5435563u:goto L52f0ab;
case 5435590u:goto L52f0c6;
case 5435618u:goto L52f0e2;
case 5435641u:goto L52f0f9;
case 5435667u:goto L52f113;
case 5435690u:goto L52f12a;
case 5435701u:goto L52f135;
case 5435711u:goto L52f13f;
case 5435714u:goto L52f142;
case 5435740u:goto L52f15c;
case 5435750u:goto L52f166;
case 5435753u:goto L52f169;
case 5435774u:goto L52f17e;
case 5435784u:goto L52f188;
case 5435787u:goto L52f18b;
case 5435805u:goto L52f19d;
case 5435815u:goto L52f1a7;
case 5435818u:goto L52f1aa;
case 5435839u:goto L52f1bf;
case 5435852u:goto L52f1cc;
case 5435855u:goto L52f1cf;
case 5435862u:goto L52f1d6;
default:goto out_flags;}
L52f050:steps+=19;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5435472u);r4=p;}
{u32 x=7147035u,p=r4-4;ST(u32,4,p,x,5435474u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5435479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5435485u);r4=p;}
{u32 x=r4,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5435492u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5435493u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5435494u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5435495u);r4=p;}
r0=LD(u32,4,(7721152u),5435496u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5435503u);r4=p;}
r0=(160u+r4);
ST(u32,4,(0u+X->fs),r0,5435511u);
r5=LD(u32,4,(176u+r4),5435517u);
r0=LD(u32,4,(180u+r4),5435524u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5435531u);r4=p;}
r7=r5;
{u32 t=5434768u,p=r4-4;ST(u32,4,p,5435539u,5435534u);r4=p;pc=t;goto out;}
L52f093:steps+=5;
r1=(184u+r5);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5435545u);r4=p;}
r7=7373584u;
r6=(136u+r4);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5435563u,5435558u);r4=p;pc=t;goto out;}
L52f0ab:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5435568u);r4=p;}
r7=7373520u;
r6=(80u+r4);
ST(u32,4,(172u+r4),r3,5435578u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5435590u,5435585u);r4=p;pc=t;goto out;}
L52f0c6:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r2=(152u+r5);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5435599u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5435600u);r4=p;}
r6=(28u+r4);
ST(u8,1,(176u+r4),1u,5435605u);
{u32 t=4202112u,p=r4-4;ST(u32,4,p,5435618u,5435613u);r4=p;pc=t;goto out;}
L52f0e2:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5435618u);r4=p;}
r7=7373496u;
r6=(116u+r4);
ST(u8,1,(180u+r4),2u,5435628u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5435641u,5435636u);r4=p;pc=t;goto out;}
L52f0f9:steps+=6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5435644u);r4=p;}
r7=7322784u;
r6=(52u+r4);
ST(u8,1,(172u+r4),3u,5435654u);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5435667u,5435662u);r4=p;pc=t;goto out;}
L52f113:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5435670u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5435672u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5435673u);r4=p;}
r1=(12u+r5);
ST(u8,1,(180u+r4),4u,5435677u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5435690u,5435685u);r4=p;pc=t;goto out;}
L52f12a:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(72u+r4),5435695u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52f142;
L52f135:steps+=3;
r0=LD(u32,4,(52u+r4),5435701u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5435705u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5435711u,5435706u);r4=p;pc=t;goto out;}
L52f13f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52f142:steps+=6;
{u32 x=LD(u32,4,(128u+r4),5435714u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=15u;
ST(u32,4,(72u+r4),r7,5435726u);
ST(u32,4,(68u+r4),r3,5435730u);
ST(u8,1,(52u+r4),((r3>>0)&255u),5435734u);
if(cf)goto L52f169;
L52f15c:steps+=3;
r1=LD(u32,4,(108u+r4),5435740u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5435744u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5435750u,5435745u);r4=p;pc=t;goto out;}
L52f166:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52f169:steps+=5;
{u32 x=LD(u32,4,(44u+r4),5435753u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(128u+r4),r7,5435757u);
ST(u32,4,(124u+r4),r3,5435764u);
ST(u8,1,(108u+r4),((r3>>0)&255u),5435768u);
if(cf)goto L52f18b;
L52f17e:steps+=3;
r2=LD(u32,4,(24u+r4),5435774u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5435778u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5435784u,5435779u);r4=p;pc=t;goto out;}
L52f188:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52f18b:steps+=5;
{u32 x=LD(u32,4,(100u+r4),5435787u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r7,5435791u);
ST(u32,4,(40u+r4),r3,5435795u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5435799u);
if(cf)goto L52f1aa;
L52f19d:steps+=3;
r0=LD(u32,4,(80u+r4),5435805u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5435809u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5435815u,5435810u);r4=p;pc=t;goto out;}
L52f1a7:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52f1aa:steps+=5;
{u32 x=LD(u32,4,(156u+r4),5435818u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(100u+r4),r7,5435825u);
ST(u32,4,(96u+r4),r3,5435829u);
ST(u8,1,(80u+r4),((r3>>0)&255u),5435833u);
if(cf)goto L52f1cf;
L52f1bf:steps+=3;
r1=LD(u32,4,(136u+r4),5435839u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5435846u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5435852u,5435847u);r4=p;pc=t;goto out;}
L52f1cc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52f1cf:steps+=2;
r0=r5;
{u32 t=5435408u,p=r4-4;ST(u32,4,p,5435862u,5435857u);r4=p;pc=t;goto out;}
L52f1d6:steps+=9;
r1=LD(u32,4,(160u+r4),5435862u);
ST(u32,4,(0u+X->fs),r1,5435869u);
{u32 x=LD(u32,4,r4,5435876u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5435877u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5435878u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5435879u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5435880u);r4+=4;r3=x;}
{u32 x=r4,y=(152u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5435887u);r4+=12;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52f200(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5435904u:goto L52f200;
case 5435920u:goto L52f210;
case 5435933u:goto L52f21d;
case 5435940u:goto L52f224;
default:goto out_flags;}
L52f200:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5435904u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5435905u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5435907u);r4=p;}
r1=(40u+r6);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5435920u,5435915u);r4=p;pc=t;goto out;}
L52f210:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5435920u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5435922u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5435924u);r4=p;}
r1=(68u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5435933u,5435928u);r4=p;pc=t;goto out;}
L52f21d:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5435933u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5435934u);r4=p;}
{u32 t=5435472u,p=r4-4;ST(u32,4,p,5435940u,5435935u);r4=p;pc=t;goto out;}
L52f224:steps+=2;
{u32 x=LD(u32,4,r4,5435940u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5435941u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52f230(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5435952u:goto L52f230;
case 5436003u:goto L52f263;
case 5436016u:goto L52f270;
case 5436028u:goto L52f27c;
case 5436046u:goto L52f28e;
case 5436053u:goto L52f295;
case 5436063u:goto L52f29f;
case 5436066u:goto L52f2a2;
default:goto out_flags;}
L52f230:steps+=17;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5435952u);r4=p;}
{u32 x=7156360u,p=r4-4;ST(u32,4,p,x,5435954u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5435959u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5435965u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5435969u);r4=p;}
r0=LD(u32,4,(7721152u),5435970u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5435977u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5435982u);
r3=r1;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5435990u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5435992u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5435994u);r4=p;}
r1=(40u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5436003u,5435998u);r4=p;pc=t;goto out;}
L52f263:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5436003u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5436005u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5436007u);r4=p;}
r1=(68u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5436016u,5436011u);r4=p;pc=t;goto out;}
L52f270:steps+=4;
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5436020u);r4=p;}
r1=r7;
{u32 t=5431632u,p=r4-4;ST(u32,4,p,5436028u,5436023u);r4=p;pc=t;goto out;}
L52f27c:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5436031u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5436032u);r4=p;}
ST(u32,4,(56u+r4),0u,5436033u);
{u32 t=5435472u,p=r4-4;ST(u32,4,p,5436046u,5436041u);r4=p;pc=t;goto out;}
L52f28e:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5436046u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52f2a2;
L52f295:steps+=3;
r1=LD(u32,4,(16u+r4),5436053u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5436057u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5436063u,5436058u);r4=p;pc=t;goto out;}
L52f29f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52f2a2:steps+=6;
r1=LD(u32,4,(40u+r4),5436066u);
ST(u32,4,(0u+X->fs),r1,5436070u);
{u32 x=LD(u32,4,r4,5436077u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5436078u);r4+=4;r3=x;}
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5436082u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52f2c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5436096u:goto L52f2c0;
case 5436112u:goto L52f2d0;
case 5436126u:goto L52f2de;
case 5436141u:goto L52f2ed;
case 5436160u:goto L52f300;
case 5436167u:goto L52f307;
default:goto out_flags;}
L52f2c0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5436096u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5436097u);r4=p;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5436098u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5436100u);r4=p;}
r1=8126568u;
{u32 t=4200832u,p=r4-4;ST(u32,4,p,5436112u,5436107u);r4=p;pc=t;goto out;}
L52f2d0:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5436112u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5436114u);r4=p;}
r1=8126596u;
{u32 t=4200832u,p=r4-4;ST(u32,4,p,5436126u,5436121u);r4=p;pc=t;goto out;}
L52f2de:steps+=3;
{u32 x=7741484u,p=r4-4;ST(u32,4,p,x,5436126u);r4=p;}
r7=8126528u;
{u32 t=5434768u,p=r4-4;ST(u32,4,p,5436141u,5436136u);r4=p;pc=t;goto out;}
L52f2ed:steps+=6;
r0=LD(u32,4,(12u+r4),5436141u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5436145u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5436147u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5436149u);r4=p;}
r1=8126540u;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5436160u,5436155u);r4=p;pc=t;goto out;}
L52f300:steps+=2;
r0=r7;
{u32 t=5435408u,p=r4-4;ST(u32,4,p,5436167u,5436162u);r4=p;pc=t;goto out;}
L52f307:steps+=3;
{u32 x=LD(u32,4,r4,5436167u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5436168u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5436169u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52f310(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5436176u:goto L52f310;
default:goto out_flags;}
L52f310:steps+=4;
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(247u+r0),((r1>>0)&255u),5436178u);
ST(u8,1,(246u+r0),((r1>>0)&255u),5436184u);
{pc=LD(u32,4,r4,5436190u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52f320(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5436192u:goto L52f320;
case 5436204u:goto L52f32c;
case 5436209u:goto L52f331;
case 5436214u:goto L52f336;
case 5436261u:goto L52f365;
case 5436287u:goto L52f37f;
case 5436299u:goto L52f38b;
case 5436314u:goto L52f39a;
default:goto out_flags;}
L52f320:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5436192u);r4=p;}
r6=r0;
{u32 x=LD(u8,1,(245u+r6),5436195u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52f336;
L52f32c:steps+=1;
{u32 t=5436176u,p=r4-4;ST(u32,4,p,5436209u,5436204u);r4=p;pc=t;goto out;}
L52f331:steps+=1;
{u32 t=5436816u,p=r4-4;ST(u32,4,p,5436214u,5436209u);r4=p;pc=t;goto out;}
L52f336:steps+=11;
r0=LD(u32,4,(7734452u),5436214u);
r1=1u;
ST(u32,4,(4u+r6),r0,5436224u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5436229u);r4=p;}
ST(u32,4,(248u+r6),r1,5436231u);
ST(u32,4,(252u+r6),r1,5436237u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5436243u);r4=p;}
r1=(216u+r6);
ST(u32,4,(7734452u),r0,5436251u);
{u32 t=4200832u,p=r4-4;ST(u32,4,p,5436261u,5436256u);r4=p;pc=t;goto out;}
L52f365:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5436261u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5436263u);r4=p;}
r1=(96u+r6);
ST(u8,1,(246u+r6),0u,5436268u);
ST(u8,1,(247u+r6),0u,5436275u);
{u32 t=4200832u,p=r4-4;ST(u32,4,p,5436287u,5436282u);r4=p;pc=t;goto out;}
L52f37f:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5436287u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5436289u);r4=p;}
r1=(12u+r6);
{u32 t=4200832u,p=r4-4;ST(u32,4,p,5436299u,5436294u);r4=p;pc=t;goto out;}
L52f38b:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5436299u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5436301u);r4=p;}
r1=(184u+r6);
{u32 t=4200832u,p=r4-4;ST(u32,4,p,5436314u,5436309u);r4=p;pc=t;goto out;}
L52f39a:steps+=2;
{u32 x=LD(u32,4,r4,5436314u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5436315u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52f3a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5436320u:goto L52f3a0;
case 5436377u:goto L52f3d9;
case 5436390u:goto L52f3e6;
case 5436395u:goto L52f3eb;
case 5436403u:goto L52f3f3;
case 5436421u:goto L52f405;
case 5436434u:goto L52f412;
case 5436450u:goto L52f422;
case 5436455u:goto L52f427;
case 5436472u:goto L52f438;
case 5436502u:goto L52f456;
case 5436526u:goto L52f46e;
case 5436533u:goto L52f475;
case 5436563u:goto L52f493;
case 5436579u:goto L52f4a3;
case 5436592u:goto L52f4b0;
case 5436610u:goto L52f4c2;
case 5436615u:goto L52f4c7;
case 5436636u:goto L52f4dc;
case 5436657u:goto L52f4f1;
case 5436677u:goto L52f505;
case 5436701u:goto L52f51d;
case 5436710u:goto L52f526;
case 5436724u:goto L52f534;
case 5436751u:goto L52f54f;
case 5436758u:goto L52f556;
case 5436760u:goto L52f558;
case 5436781u:goto L52f56d;
case 5436793u:goto L52f579;
default:goto out_flags;}
L52f3a0:steps+=18;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5436320u);r4=p;}
{u32 x=7132672u,p=r4-4;ST(u32,4,p,x,5436322u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5436327u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5436333u);r4=p;}
{u32 x=r4,y=(56u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5436337u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5436338u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5436339u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5436340u);r4=p;}
r0=LD(u32,4,(7721152u),5436341u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5436348u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,5436353u);
r5=LD(u32,4,(92u+r4),5436359u);
r7=LD(u32,4,(7893360u),5436363u);
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52f579;
L52f3d9:steps+=2;
{u32 x=LD(u8,1,(1297u+r7),5436377u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52f4a3;
L52f3e6:steps+=1;
{u32 t=5587120u,p=r4-4;ST(u32,4,p,5436395u,5436390u);r4=p;pc=t;goto out;}
L52f3eb:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52f579;
L52f3f3:steps+=3;
r0=LD(u32,4,(7893360u),5436403u);
{u32 x=LD(u8,1,(1405u+r0),5436408u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52f579;
L52f405:steps+=2;
{u32 x=LD(u32,4,(1408u+r0),5436421u),y=(17u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52f579;
L52f412:steps+=3;
r6=LD(u32,4,(1380u+r0),5436434u);
{u32 x=r0,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=6653856u,p=r4-4;ST(u32,4,p,5436450u,5436445u);r4=p;pc=t;goto out;}
L52f422:steps+=2;
{u32 x=r0,y=(LD(u32,4,(4u+r5),5436450u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52f493;
L52f427:steps+=3;
r6=LD(u32,4,(7893360u),5436455u);
{u32 x=r6,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=6653584u,p=r4-4;ST(u32,4,p,5436472u,5436467u);r4=p;pc=t;goto out;}
L52f438:steps+=6;
r1=LD(u32,4,(7893360u),5436472u);
r0=((r0>>0)&255u);
{u32 x=r1,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r7=(48u+r4);
ST(u32,4,(248u+r5),r0,5436491u);
{u32 t=5679488u,p=r4-4;ST(u32,4,p,5436502u,5436497u);r4=p;pc=t;goto out;}
L52f456:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5436502u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5436504u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5436506u);r4=p;}
r1=(216u+r5);
ST(u32,4,(96u+r4),0u,5436513u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5436526u,5436521u);r4=p;pc=t;goto out;}
L52f46e:steps+=2;
r1=r7;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5436533u,5436528u);r4=p;pc=t;goto out;}
L52f475:steps+=5;
r1=LD(u32,4,(248u+r5),5436533u);
r2=LD(u32,4,(7893360u),5436539u);
ST(u32,4,(252u+r5),r1,5436545u);
ST(u8,1,(1404u+r2),1u,5436551u);
goto L52f579;
L52f493:steps+=3;
r0=LD(u32,4,(7893360u),5436563u);
ST(u32,4,(1380u+r0),r6,5436568u);
goto L52f579;
L52f4a3:steps+=2;
{u32 x=LD(u8,1,(1296u+r7),5436579u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52f579;
L52f4b0:steps+=3;
r1=LD(u32,4,(248u+r5),5436592u);
{u32 x=r1,y=(LD(u32,4,(252u+r5),5436598u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52f579;
L52f4c2:steps+=1;
{u32 t=5586976u,p=r4-4;ST(u32,4,p,5436615u,5436610u);r4=p;pc=t;goto out;}
L52f4c7:steps+=5;
r6=LD(u32,4,(7893360u),5436615u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5436621u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5436623u);r4=p;}
{u32 x=r6,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5436636u,5436631u);r4=p;pc=t;goto out;}
L52f4dc:steps+=5;
r6=LD(u32,4,(7893360u),5436636u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5436642u);r4=p;}
{u32 x=17u,p=r4-4;ST(u32,4,p,x,5436644u);r4=p;}
{u32 x=r6,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 t=5678496u,p=r4-4;ST(u32,4,p,5436657u,5436652u);r4=p;pc=t;goto out;}
L52f4f1:steps+=4;
r7=LD(u32,4,(7893360u),5436657u);
r0=LD(u32,4,(4u+r5),5436663u);
{u32 x=r7,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 t=6653440u,p=r4-4;ST(u32,4,p,5436677u,5436672u);r4=p;pc=t;goto out;}
L52f505:steps+=6;
r2=LD(u8,1,(248u+r5),5436677u);
r0=LD(u32,4,(7893360u),5436684u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5436689u);r4=p;}
{u32 x=r0,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5436695u);r4=p;}
{u32 t=6653280u,p=r4-4;ST(u32,4,p,5436701u,5436696u);r4=p;pc=t;goto out;}
L52f51d:steps+=2;
{u32 x=LD(u32,4,(248u+r5),5436701u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52f558;
L52f526:steps+=3;
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5436710u);r4=p;}
r1=(24u+r4);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5436724u,5436719u);r4=p;pc=t;goto out;}
L52f534:steps+=5;
ST(u32,4,(84u+r4),1u,5436724u);
r0=LD(u32,4,(7893360u),5436732u);
{u32 x=r0,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r3=(20u+r4);
{u32 t=5678816u,p=r4-4;ST(u32,4,p,5436751u,5436746u);r4=p;pc=t;goto out;}
L52f54f:steps+=2;
r1=r3;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5436758u,5436753u);r4=p;pc=t;goto out;}
L52f556:steps+=1;
goto L52f56d;
L52f558:steps+=4;
r0=LD(u32,4,(7893360u),5436760u);
r3=(216u+r5);
{u32 x=r0,y=(1356u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=5678816u,p=r4-4;ST(u32,4,p,5436781u,5436776u);r4=p;pc=t;goto out;}
L52f56d:steps+=2;
r1=LD(u32,4,(248u+r5),5436781u);
ST(u32,4,(252u+r5),r1,5436787u);
L52f579:steps+=9;
r1=LD(u32,4,(76u+r4),5436793u);
ST(u32,4,(0u+X->fs),r1,5436797u);
{u32 x=LD(u32,4,r4,5436804u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5436805u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5436806u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5436807u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5436808u);r4+=4;r3=x;}
{u32 x=r4,y=(68u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5436812u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52f590(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5436816u:goto L52f590;
case 5436826u:goto L52f59a;
case 5436832u:goto L52f5a0;
case 5436838u:goto L52f5a6;
case 5436842u:goto L52f5aa;
case 5436851u:goto L52f5b3;
default:goto out_flags;}
L52f590:steps+=3;
{u32 x=LD(u8,1,(244u+r6),5436816u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5436823u);r4=p;}
if(zf)goto L52f5b3;
L52f59a:steps+=1;
r7=LD(u32,4,(7229816u),5436826u);
L52f5a0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5436832u);r4=p;}
{u32 t=5436320u,p=r4-4;ST(u32,4,p,5436838u,5436833u);r4=p;pc=t;goto out;}
L52f5a6:steps+=2;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5436838u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5436842u,5436840u);r4=p;pc=t;goto out;}
L52f5aa:steps+=2;
{u32 x=LD(u8,1,(244u+r6),5436842u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5436832u;goto out_flags;}goto L52f5a0;}
L52f5b3:steps+=2;
{u32 x=LD(u32,4,r4,5436851u);r4+=4;r7=x;}
{pc=LD(u32,4,r4,5436852u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52f5c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5436864u:goto L52f5c0;
case 5436871u:goto L52f5c7;
default:goto out_flags;}
L52f5c0:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5436864u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5436865u);r4=p;}
{u32 t=5436320u,p=r4-4;ST(u32,4,p,5436871u,5436866u);r4=p;pc=t;goto out;}
L52f5c7:steps+=3;
r0=LD(u32,4,(248u+r6),5436871u);
{u32 x=LD(u32,4,r4,5436877u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5436878u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52f5d0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5436880u:goto L52f5d0;
case 5436899u:goto L52f5e3;
case 5436925u:goto L52f5fd;
case 5436932u:goto L52f604;
case 5436938u:goto L52f60a;
case 5436968u:goto L52f628;
default:goto out_flags;}
L52f5d0:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5436883u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(248u+r7),5436886u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(8u+r4),r3,5436893u);
if(!zf)goto L52f604;
L52f5e3:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5436899u);r4=p;}
ST(u32,4,(24u+r6),15u,5436900u);
ST(u32,4,(20u+r6),r3,5436907u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5436910u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),5436917u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5436925u,5436920u);r4=p;pc=t;goto out;}
L52f5fd:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5436927u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5436931u);r4+=4;goto out;}
L52f604:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5436932u);r4=p;}
{u32 t=5436320u,p=r4-4;ST(u32,4,p,5436938u,5436933u);r4=p;pc=t;goto out;}
L52f60a:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5436938u);r4=p;}
r0=(216u+r7);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5436946u);r4=p;}
ST(u32,4,(24u+r6),15u,5436947u);
ST(u32,4,(20u+r6),r3,5436954u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5436957u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),5436960u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5436968u,5436963u);r4=p;pc=t;goto out;}
L52f628:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5436970u);r4+=4;r3=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5436974u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52f630(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5436976u:goto L52f630;
case 5437225u:goto L52f729;
default:goto out_flags;}
L52f630:steps+=49;
ST(u32,4,(0u+r6),7381920u,5436976u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(24u+r6),r0,5436984u);
r1=15u;
ST(u32,4,(28u+r6),r1,5436992u);
ST(u8,1,(8u+r6),((r0>>0)&255u),5436995u);
ST(u32,4,(52u+r6),r0,5436998u);
ST(u32,4,(56u+r6),r1,5437001u);
ST(u8,1,(36u+r6),((r0>>0)&255u),5437004u);
ST(u32,4,(80u+r6),r0,5437007u);
ST(u32,4,(84u+r6),r1,5437010u);
ST(u8,1,(64u+r6),((r0>>0)&255u),5437013u);
ST(u32,4,(108u+r6),r0,5437016u);
ST(u32,4,(112u+r6),r1,5437019u);
ST(u8,1,(92u+r6),((r0>>0)&255u),5437022u);
ST(u32,4,(136u+r6),r0,5437025u);
ST(u32,4,(140u+r6),r1,5437031u);
ST(u8,1,(120u+r6),((r0>>0)&255u),5437037u);
ST(u32,4,(164u+r6),r0,5437040u);
ST(u32,4,(168u+r6),r1,5437046u);
ST(u8,1,(148u+r6),((r0>>0)&255u),5437052u);
ST(u32,4,(192u+r6),r0,5437058u);
ST(u32,4,(196u+r6),r1,5437064u);
ST(u8,1,(176u+r6),((r0>>0)&255u),5437070u);
ST(u32,4,(224u+r6),r0,5437076u);
ST(u32,4,(228u+r6),r1,5437082u);
ST(u8,1,(208u+r6),((r0>>0)&255u),5437088u);
ST(u32,4,(252u+r6),r0,5437094u);
ST(u32,4,(256u+r6),r1,5437100u);
ST(u8,1,(236u+r6),((r0>>0)&255u),5437106u);
ST(u32,4,(280u+r6),r0,5437112u);
ST(u32,4,(284u+r6),r1,5437118u);
ST(u8,1,(264u+r6),((r0>>0)&255u),5437124u);
ST(u32,4,(308u+r6),r0,5437130u);
ST(u32,4,(312u+r6),r1,5437136u);
ST(u8,1,(292u+r6),((r0>>0)&255u),5437142u);
ST(u32,4,(336u+r6),r0,5437148u);
ST(u32,4,(340u+r6),r1,5437154u);
ST(u8,1,(320u+r6),((r0>>0)&255u),5437160u);
ST(u32,4,(372u+r6),r0,5437166u);
ST(u32,4,(376u+r6),r1,5437172u);
ST(u8,1,(356u+r6),((r0>>0)&255u),5437178u);
ST(u8,1,(389u+r6),((r0>>0)&255u),5437184u);
ST(u32,4,(344u+r6),r0,5437190u);
ST(u8,1,(348u+r6),((r0>>0)&255u),5437196u);
r0=(396u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5437208u);r4=p;}
ST(u32,4,(392u+r6),1u,5437209u);
{u32 t=LD(u32,4,(7229620u),5437219u),p=r4-4;ST(u32,4,p,5437225u,5437219u);r4=p;pc=t;goto out;}
L52f729:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5437227u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52f730(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5437232u:goto L52f730;
case 5437240u:goto L52f738;
case 5437247u:goto L52f73f;
case 5437253u:goto L52f745;
case 5437256u:goto L52f748;
default:goto out_flags;}
L52f730:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5437232u);r4=p;}
r6=r1;
{u32 t=5437264u,p=r4-4;ST(u32,4,p,5437240u,5437235u);r4=p;pc=t;goto out;}
L52f738:steps+=2;
{u32 x=LD(u8,1,(8u+r4),5437240u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52f748;
L52f73f:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5437247u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5437253u,5437248u);r4=p;pc=t;goto out;}
L52f745:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52f748:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5437258u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5437259u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52f750(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5437264u:goto L52f750;
case 5437282u:goto L52f762;
case 5437292u:goto L52f76c;
case 5437298u:goto L52f772;
case 5437302u:goto L52f776;
case 5437310u:goto L52f77e;
case 5437324u:goto L52f78c;
case 5437337u:goto L52f799;
case 5437349u:goto L52f7a5;
case 5437352u:goto L52f7a8;
case 5437383u:goto L52f7c7;
case 5437395u:goto L52f7d3;
case 5437398u:goto L52f7d6;
case 5437424u:goto L52f7f0;
case 5437436u:goto L52f7fc;
case 5437439u:goto L52f7ff;
case 5437465u:goto L52f819;
case 5437477u:goto L52f825;
case 5437480u:goto L52f828;
case 5437506u:goto L52f842;
case 5437518u:goto L52f84e;
case 5437521u:goto L52f851;
case 5437547u:goto L52f86b;
case 5437559u:goto L52f877;
case 5437562u:goto L52f87a;
case 5437588u:goto L52f894;
case 5437600u:goto L52f8a0;
case 5437603u:goto L52f8a3;
case 5437629u:goto L52f8bd;
case 5437641u:goto L52f8c9;
case 5437644u:goto L52f8cc;
case 5437670u:goto L52f8e6;
case 5437679u:goto L52f8ef;
case 5437682u:goto L52f8f2;
case 5437702u:goto L52f906;
case 5437711u:goto L52f90f;
case 5437714u:goto L52f912;
case 5437728u:goto L52f920;
case 5437737u:goto L52f929;
case 5437740u:goto L52f92c;
case 5437754u:goto L52f93a;
case 5437763u:goto L52f943;
case 5437766u:goto L52f946;
case 5437781u:goto L52f955;
case 5437790u:goto L52f95e;
case 5437793u:goto L52f961;
default:goto out_flags;}
L52f750:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5437264u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5437265u);r4=p;}
r6=r1;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5437268u);r4=p;}
r0=r6;
ST(u32,4,(0u+r6),7381920u,5437271u);
{u32 t=5438048u,p=r4-4;ST(u32,4,p,5437282u,5437277u);r4=p;pc=t;goto out;}
L52f762:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(389u+r6),5437284u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52f77e;
L52f76c:steps+=1;
r7=LD(u32,4,(7229816u),5437292u);
L52f772:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5437298u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5437302u,5437300u);r4=p;pc=t;goto out;}
L52f776:steps+=2;
{u32 x=LD(u8,1,(389u+r6),5437302u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5437298u;goto out_flags;}goto L52f772;}
L52f77e:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5437310u);r4=p;}
r0=(396u+r6);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5437317u);r4=p;}
{u32 t=LD(u32,4,(7229608u),5437318u),p=r4-4;ST(u32,4,p,5437324u,5437318u);r4=p;pc=t;goto out;}
L52f78c:steps+=3;
r5=16u;
{u32 x=LD(u32,4,(376u+r6),5437329u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52f7a8;
L52f799:steps+=3;
r1=LD(u32,4,(356u+r6),5437337u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5437343u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5437349u,5437344u);r4=p;pc=t;goto out;}
L52f7a5:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52f7a8:steps+=6;
r7=15u;
ST(u32,4,(376u+r6),r7,5437357u);
ST(u32,4,(372u+r6),r3,5437363u);
ST(u8,1,(356u+r6),((r3>>0)&255u),5437369u);
{u32 x=LD(u32,4,(340u+r6),5437375u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52f7d6;
L52f7c7:steps+=3;
r2=LD(u32,4,(320u+r6),5437383u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5437389u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5437395u,5437390u);r4=p;pc=t;goto out;}
L52f7d3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52f7d6:steps+=5;
ST(u32,4,(340u+r6),r7,5437398u);
ST(u32,4,(336u+r6),r3,5437404u);
ST(u8,1,(320u+r6),((r3>>0)&255u),5437410u);
{u32 x=LD(u32,4,(312u+r6),5437416u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52f7ff;
L52f7f0:steps+=3;
r0=LD(u32,4,(292u+r6),5437424u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5437430u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5437436u,5437431u);r4=p;pc=t;goto out;}
L52f7fc:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52f7ff:steps+=5;
ST(u32,4,(312u+r6),r7,5437439u);
ST(u32,4,(308u+r6),r3,5437445u);
ST(u8,1,(292u+r6),((r3>>0)&255u),5437451u);
{u32 x=LD(u32,4,(284u+r6),5437457u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52f828;
L52f819:steps+=3;
r1=LD(u32,4,(264u+r6),5437465u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5437471u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5437477u,5437472u);r4=p;pc=t;goto out;}
L52f825:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52f828:steps+=5;
ST(u32,4,(284u+r6),r7,5437480u);
ST(u32,4,(280u+r6),r3,5437486u);
ST(u8,1,(264u+r6),((r3>>0)&255u),5437492u);
{u32 x=LD(u32,4,(256u+r6),5437498u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52f851;
L52f842:steps+=3;
r2=LD(u32,4,(236u+r6),5437506u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5437512u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5437518u,5437513u);r4=p;pc=t;goto out;}
L52f84e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52f851:steps+=5;
ST(u32,4,(256u+r6),r7,5437521u);
ST(u32,4,(252u+r6),r3,5437527u);
ST(u8,1,(236u+r6),((r3>>0)&255u),5437533u);
{u32 x=LD(u32,4,(228u+r6),5437539u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52f87a;
L52f86b:steps+=3;
r0=LD(u32,4,(208u+r6),5437547u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5437553u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5437559u,5437554u);r4=p;pc=t;goto out;}
L52f877:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52f87a:steps+=5;
ST(u32,4,(228u+r6),r7,5437562u);
ST(u32,4,(224u+r6),r3,5437568u);
ST(u8,1,(208u+r6),((r3>>0)&255u),5437574u);
{u32 x=LD(u32,4,(196u+r6),5437580u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52f8a3;
L52f894:steps+=3;
r1=LD(u32,4,(176u+r6),5437588u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5437594u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5437600u,5437595u);r4=p;pc=t;goto out;}
L52f8a0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52f8a3:steps+=5;
ST(u32,4,(196u+r6),r7,5437603u);
ST(u32,4,(192u+r6),r3,5437609u);
ST(u8,1,(176u+r6),((r3>>0)&255u),5437615u);
{u32 x=LD(u32,4,(168u+r6),5437621u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52f8cc;
L52f8bd:steps+=3;
r2=LD(u32,4,(148u+r6),5437629u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5437635u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5437641u,5437636u);r4=p;pc=t;goto out;}
L52f8c9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52f8cc:steps+=5;
ST(u32,4,(168u+r6),r7,5437644u);
ST(u32,4,(164u+r6),r3,5437650u);
ST(u8,1,(148u+r6),((r3>>0)&255u),5437656u);
{u32 x=LD(u32,4,(140u+r6),5437662u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52f8f2;
L52f8e6:steps+=3;
r0=LD(u32,4,(120u+r6),5437670u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5437673u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5437679u,5437674u);r4=p;pc=t;goto out;}
L52f8ef:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52f8f2:steps+=5;
ST(u32,4,(140u+r6),r7,5437682u);
ST(u32,4,(136u+r6),r3,5437688u);
ST(u8,1,(120u+r6),((r3>>0)&255u),5437694u);
{u32 x=LD(u32,4,(112u+r6),5437697u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52f912;
L52f906:steps+=3;
r1=LD(u32,4,(92u+r6),5437702u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5437705u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5437711u,5437706u);r4=p;pc=t;goto out;}
L52f90f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52f912:steps+=5;
ST(u32,4,(112u+r6),r7,5437714u);
ST(u32,4,(108u+r6),r3,5437717u);
ST(u8,1,(92u+r6),((r3>>0)&255u),5437720u);
{u32 x=LD(u32,4,(84u+r6),5437723u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52f92c;
L52f920:steps+=3;
r2=LD(u32,4,(64u+r6),5437728u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5437731u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5437737u,5437732u);r4=p;pc=t;goto out;}
L52f929:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52f92c:steps+=5;
ST(u32,4,(84u+r6),r7,5437740u);
ST(u32,4,(80u+r6),r3,5437743u);
ST(u8,1,(64u+r6),((r3>>0)&255u),5437746u);
{u32 x=LD(u32,4,(56u+r6),5437749u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52f946;
L52f93a:steps+=3;
r0=LD(u32,4,(36u+r6),5437754u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5437757u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5437763u,5437758u);r4=p;pc=t;goto out;}
L52f943:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52f946:steps+=6;
ST(u32,4,(56u+r6),r7,5437766u);
ST(u32,4,(52u+r6),r3,5437769u);
ST(u8,1,(36u+r6),((r3>>0)&255u),5437772u);
{u32 x=LD(u32,4,(28u+r6),5437775u),y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5437778u);r4+=4;r5=x;}
if(cf)goto L52f961;
L52f955:steps+=3;
r1=LD(u32,4,(8u+r6),5437781u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5437784u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5437790u,5437785u);r4=p;pc=t;goto out;}
L52f95e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52f961:steps+=7;
ST(u32,4,(28u+r6),r7,5437793u);
ST(u32,4,(24u+r6),r3,5437796u);
{u32 x=LD(u32,4,r4,5437799u);r4+=4;r7=x;}
ST(u8,1,(8u+r6),((r3>>0)&255u),5437800u);
{u32 x=LD(u32,4,r4,5437803u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5437804u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5437805u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52f970(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5437808u:goto L52f970;
case 5437824u:goto L52f980;
case 5437837u:goto L52f98d;
case 5437846u:goto L52f996;
default:goto out_flags;}
L52f970:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5437808u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5437809u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5437811u);r4=p;}
r1=(4u+r6);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5437824u,5437819u);r4=p;pc=t;goto out;}
L52f980:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5437824u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5437826u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5437828u);r4=p;}
r1=(32u+r6);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5437837u,5437832u);r4=p;pc=t;goto out;}
L52f98d:steps+=3;
r1=r7;
r0=r6;
{u32 t=5438544u,p=r4-4;ST(u32,4,p,5437846u,5437841u);r4=p;pc=t;goto out;}
L52f996:steps+=2;
{u32 x=LD(u32,4,r4,5437846u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5437847u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52f9a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5437856u:goto L52f9a0;
case 5437868u:goto L52f9ac;
case 5437875u:goto L52f9b3;
case 5437882u:goto L52f9ba;
case 5437903u:goto L52f9cf;
case 5437926u:goto L52f9e6;
case 5437937u:goto L52f9f1;
case 5437948u:goto L52f9fc;
case 5437962u:goto L52fa0a;
case 5437976u:goto L52fa18;
case 5437990u:goto L52fa26;
case 5438004u:goto L52fa34;
case 5438018u:goto L52fa42;
default:goto out_flags;}
L52f9a0:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5437856u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(389u+r7),5437859u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5437865u);r4=p;}
if(zf)goto L52f9ba;
L52f9ac:steps+=2;
r0=r7;
{u32 t=5438048u,p=r4-4;ST(u32,4,p,5437875u,5437870u);r4=p;pc=t;goto out;}
L52f9b3:steps+=2;
r6=r7;
{u32 t=5438064u,p=r4-4;ST(u32,4,p,5437882u,5437877u);r4=p;pc=t;goto out;}
L52f9ba:steps+=3;
r6=(352u+r7);
ST(u32,4,(392u+r7),1u,5437888u);
{u32 t=4301408u,p=r4-4;ST(u32,4,p,5437903u,5437898u);r4=p;pc=t;goto out;}
L52f9cf:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5437903u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5437905u);r4=p;}
r1=(60u+r7);
ST(u8,1,(390u+r7),((r3>>0)&255u),5437909u);
ST(u8,1,(391u+r7),((r3>>0)&255u),5437915u);
{u32 t=4200832u,p=r4-4;ST(u32,4,p,5437926u,5437921u);r4=p;pc=t;goto out;}
L52f9e6:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5437926u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5437928u);r4=p;}
r1=(88u+r7);
{u32 t=4200832u,p=r4-4;ST(u32,4,p,5437937u,5437932u);r4=p;pc=t;goto out;}
L52f9f1:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5437937u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5437939u);r4=p;}
r1=(116u+r7);
{u32 t=4200832u,p=r4-4;ST(u32,4,p,5437948u,5437943u);r4=p;pc=t;goto out;}
L52f9fc:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5437948u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5437950u);r4=p;}
r1=(144u+r7);
{u32 t=4200832u,p=r4-4;ST(u32,4,p,5437962u,5437957u);r4=p;pc=t;goto out;}
L52fa0a:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5437962u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5437964u);r4=p;}
r1=(172u+r7);
{u32 t=4200832u,p=r4-4;ST(u32,4,p,5437976u,5437971u);r4=p;pc=t;goto out;}
L52fa18:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5437976u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5437978u);r4=p;}
r1=(204u+r7);
{u32 t=4200832u,p=r4-4;ST(u32,4,p,5437990u,5437985u);r4=p;pc=t;goto out;}
L52fa26:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5437990u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5437992u);r4=p;}
r1=(232u+r7);
{u32 t=4200832u,p=r4-4;ST(u32,4,p,5438004u,5437999u);r4=p;pc=t;goto out;}
L52fa34:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5438004u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5438006u);r4=p;}
r1=(260u+r7);
{u32 t=4200832u,p=r4-4;ST(u32,4,p,5438018u,5438013u);r4=p;pc=t;goto out;}
L52fa42:steps+=5;
{u32 x=LD(u32,4,r4,5438018u);r4+=4;r6=x;}
ST(u32,4,(380u+r7),r3,5438019u);
ST(u32,4,(384u+r7),r3,5438025u);
{u32 x=LD(u32,4,r4,5438031u);r4+=4;r3=x;}
{pc=LD(u32,4,r4,5438032u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52fa60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5438048u:goto L52fa60;
default:goto out_flags;}
L52fa60:steps+=4;
r1=(r1&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(391u+r0),((r1>>0)&255u),5438050u);
ST(u8,1,(390u+r0),((r1>>0)&255u),5438056u);
{pc=LD(u32,4,r4,5438062u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52fa70(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5438064u:goto L52fa70;
case 5438073u:goto L52fa79;
case 5438080u:goto L52fa80;
case 5438084u:goto L52fa84;
case 5438093u:goto L52fa8d;
case 5438094u:goto L52fa8e;
default:goto out_flags;}
L52fa70:steps+=2;
{u32 x=LD(u8,1,(388u+r6),5438064u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52fa8e;
L52fa79:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5438073u);r4=p;}
r7=LD(u32,4,(7229816u),5438074u);
L52fa80:steps+=2;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5438080u);r4=p;}
{u32 t=r7,p=r4-4;ST(u32,4,p,5438084u,5438082u);r4=p;pc=t;goto out;}
L52fa84:steps+=2;
{u32 x=LD(u8,1,(388u+r6),5438084u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5438080u;goto out_flags;}goto L52fa80;}
L52fa8d:steps+=1;
{u32 x=LD(u32,4,r4,5438093u);r4+=4;r7=x;}
L52fa8e:steps+=1;
{pc=LD(u32,4,r4,5438094u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52fa90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5438096u:goto L52fa90;
case 5438162u:goto L52fad2;
case 5438188u:goto L52faec;
case 5438193u:goto L52faf1;
case 5438226u:goto L52fb12;
case 5438243u:goto L52fb23;
case 5438260u:goto L52fb34;
case 5438273u:goto L52fb41;
case 5438285u:goto L52fb4d;
case 5438287u:goto L52fb4f;
case 5438302u:goto L52fb5e;
case 5438316u:goto L52fb6c;
case 5438330u:goto L52fb7a;
case 5438334u:goto L52fb7e;
case 5438350u:goto L52fb8e;
case 5438381u:goto L52fbad;
case 5438392u:goto L52fbb8;
case 5438399u:goto L52fbbf;
case 5438406u:goto L52fbc6;
case 5438425u:goto L52fbd9;
case 5438449u:goto L52fbf1;
case 5438456u:goto L52fbf8;
case 5438461u:goto L52fbfd;
case 5438466u:goto L52fc02;
case 5438469u:goto L52fc05;
case 5438497u:goto L52fc21;
case 5438512u:goto L52fc30;
case 5438522u:goto L52fc3a;
default:goto out_flags;}
L52fa90:steps+=21;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5438096u);r4=p;}
{u32 x=7073664u,p=r4-4;ST(u32,4,p,x,5438098u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5438103u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5438109u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5438113u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(32u+r4),r0,5438120u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5438124u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5438125u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5438126u);r4=p;}
r0=LD(u32,4,(7721152u),5438127u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5438134u);r4=p;}
r0=(52u+r4);
ST(u32,4,(0u+X->fs),r0,5438139u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r7=r1;
ST(u32,4,(16u+r4),r3,5438149u);
{u32 x=LD(u32,4,(392u+r7),5438153u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52faf1;
L52fad2:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5438162u);r4=p;}
ST(u32,4,(24u+r6),15u,5438163u);
ST(u32,4,(20u+r6),r3,5438170u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5438173u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),5438180u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5438188u,5438183u);r4=p;pc=t;goto out;}
L52faec:steps+=1;
goto L52fc05;
L52faf1:steps+=7;
r5=15u;
ST(u32,4,(44u+r4),r5,5438198u);
ST(u32,4,(40u+r4),r3,5438202u);
ST(u8,1,(24u+r4),((r3>>0)&255u),5438206u);
ST(u32,4,(60u+r4),r3,5438210u);
{u32 x=LD(u8,1,(348u+r7),5438214u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52fbc6;
L52fb12:steps+=4;
r0=(396u+r7);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5438232u);r4=p;}
ST(u32,4,(20u+r4),r0,5438233u);
{u32 t=LD(u32,4,(7229596u),5438237u),p=r4-4;ST(u32,4,p,5438243u,5438237u);r4=p;pc=t;goto out;}
L52fb23:steps+=4;
ST(u8,1,(60u+r4),1u,5438243u);
r0=LD(u32,4,(344u+r7),5438248u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5438254u);r4=p;}
{u32 t=6906322u,p=r4-4;ST(u32,4,p,5438260u,5438255u);r4=p;pc=t;goto out;}
L52fb34:steps+=5;
r5=r0;
r0=LD(u32,4,(44u+r4),5438262u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L52fb4f;
L52fb41:steps+=4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5438273u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5438275u);r4=p;}
r1=(28u+r4);
{u32 t=4200832u,p=r4-4;ST(u32,4,p,5438285u,5438280u);r4=p;pc=t;goto out;}
L52fb4d:steps+=1;
goto L52fb5e;
L52fb4f:steps+=6;
r1=r5;
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5438291u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5438292u);r4=p;}
r1=(28u+r4);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5438302u,5438297u);r4=p;pc=t;goto out;}
L52fb5e:steps+=5;
r2=LD(u32,4,(344u+r7),5438302u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5438308u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5438309u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5438310u);r4=p;}
{u32 t=6907795u,p=r4-4;ST(u32,4,p,5438316u,5438311u);r4=p;pc=t;goto out;}
L52fb6c:steps+=4;
r0=LD(u32,4,(36u+r4),5438316u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(44u+r4),5438323u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L52fb7e;
L52fb7a:steps+=1;
r0=(24u+r4);
L52fb7e:steps+=6;
r1=LD(u32,4,(344u+r7),5438334u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5438340u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5438341u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5438342u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5438344u);r4=p;}
{u32 t=6904951u,p=r4-4;ST(u32,4,p,5438350u,5438345u);r4=p;pc=t;goto out;}
L52fb8e:steps+=10;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5438353u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5438355u);r4=p;}
r2=(28u+r4);
ST(u32,4,(24u+r6),15u,5438360u);
ST(u32,4,(20u+r6),r3,5438367u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5438370u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),5438373u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5438381u,5438376u);r4=p;pc=t;goto out;}
L52fbad:steps+=3;
r0=LD(u32,4,(16u+r4),5438381u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5438385u);r4=p;}
{u32 t=LD(u32,4,(7229628u),5438386u),p=r4-4;ST(u32,4,p,5438392u,5438386u);r4=p;pc=t;goto out;}
L52fbb8:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5438392u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52fc05;
L52fbbf:steps+=3;
r1=LD(u32,4,(24u+r4),5438399u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5438403u);r4=p;}
goto L52fbfd;
L52fbc6:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5438406u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5438408u);r4=p;}
{u32 x=r7,y=(352u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5438415u);r4=p;}
r1=(32u+r4);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5438425u,5438420u);r4=p;pc=t;goto out;}
L52fbd9:steps+=9;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5438425u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5438427u);r4=p;}
r2=(28u+r4);
ST(u32,4,(24u+r6),r5,5438432u);
ST(u32,4,(20u+r6),r3,5438435u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5438438u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),5438441u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5438449u,5438444u);r4=p;pc=t;goto out;}
L52fbf1:steps+=2;
{u32 x=LD(u32,4,(44u+r4),5438449u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52fc05;
L52fbf8:steps+=2;
r0=LD(u32,4,(24u+r4),5438456u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5438460u);r4=p;}
L52fbfd:steps+=1;
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5438466u,5438461u);r4=p;pc=t;goto out;}
L52fc02:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52fc05:steps+=10;
r0=r6;
r1=LD(u32,4,(52u+r4),5438471u);
ST(u32,4,(0u+X->fs),r1,5438475u);
{u32 x=LD(u32,4,r4,5438482u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5438483u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5438484u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5438485u);r4+=4;r3=x;}
r1=LD(u32,4,(32u+r4),5438486u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5438497u,5438492u);r4=p;pc=t;goto out;}
L52fc21:steps+=2;
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5438500u);r4+=4;goto out;}
L52fc30:steps+=3;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5438512u);r4=p;}
r6=LD(u32,4,(8u+r4),5438513u);
{u32 t=5439984u,p=r4-4;ST(u32,4,p,5438522u,5438517u);r4=p;pc=t;goto out;}
L52fc3a:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
ST(u8,1,(388u+r6),((r0>>0)&255u),5438524u);
ST(u8,1,(389u+r6),((r0>>0)&255u),5438530u);
{u32 x=LD(u32,4,r4,5438536u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5438537u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52fc50(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5438544u:goto L52fc50;
case 5438553u:goto L52fc59;
case 5438571u:goto L52fc6b;
case 5438589u:goto L52fc7d;
case 5438607u:goto L52fc8f;
case 5438625u:goto L52fca1;
case 5438630u:goto L52fca6;
default:goto out_flags;}
L52fc50:steps+=4;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5438544u);r4=p;}
r6=r0;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5438547u);r4=p;}
{u32 t=5438640u,p=r4-4;ST(u32,4,p,5438553u,5438548u);r4=p;pc=t;goto out;}
L52fc59:steps+=4;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5438553u);r4=p;}
{u32 x=7373616u,p=r4-4;ST(u32,4,p,x,5438555u);r4=p;}
r1=(232u+r6);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5438571u,5438566u);r4=p;pc=t;goto out;}
L52fc6b:steps+=4;
{u32 x=35u,p=r4-4;ST(u32,4,p,x,5438571u);r4=p;}
{u32 x=7373620u,p=r4-4;ST(u32,4,p,x,5438573u);r4=p;}
r1=(260u+r6);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5438589u,5438584u);r4=p;pc=t;goto out;}
L52fc7d:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5438589u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5438591u);r4=p;}
r1=(288u+r6);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5438607u,5438602u);r4=p;pc=t;goto out;}
L52fc8f:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5438607u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5438609u);r4=p;}
r1=(316u+r6);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5438625u,5438620u);r4=p;pc=t;goto out;}
L52fca1:steps+=1;
{u32 t=5439888u,p=r4-4;ST(u32,4,p,5438630u,5438625u);r4=p;pc=t;goto out;}
L52fca6:steps+=2;
{u32 x=LD(u32,4,r4,5438630u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5438631u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f52fcb0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5438640u:goto L52fcb0;
case 5438723u:goto L52fd03;
case 5438738u:goto L52fd12;
case 5438773u:goto L52fd35;
case 5438788u:goto L52fd44;
case 5438808u:goto L52fd58;
case 5438834u:goto L52fd72;
case 5438852u:goto L52fd84;
case 5438862u:goto L52fd8e;
case 5438865u:goto L52fd91;
case 5438885u:goto L52fda5;
case 5438889u:goto L52fda9;
case 5438901u:goto L52fdb5;
case 5438911u:goto L52fdbf;
case 5438920u:goto L52fdc8;
case 5438942u:goto L52fdde;
case 5438949u:goto L52fde5;
case 5438964u:goto L52fdf4;
case 5438975u:goto L52fdff;
case 5439012u:goto L52fe24;
case 5439021u:goto L52fe2d;
case 5439048u:goto L52fe48;
case 5439055u:goto L52fe4f;
case 5439067u:goto L52fe5b;
case 5439077u:goto L52fe65;
case 5439080u:goto L52fe68;
case 5439101u:goto L52fe7d;
case 5439119u:goto L52fe8f;
case 5439126u:goto L52fe96;
case 5439136u:goto L52fea0;
case 5439139u:goto L52fea3;
case 5439144u:goto L52fea8;
case 5439147u:goto L52feab;
case 5439171u:goto L52fec3;
case 5439204u:goto L52fee4;
case 5439223u:goto L52fef7;
case 5439251u:goto L52ff13;
case 5439262u:goto L52ff1e;
case 5439271u:goto L52ff27;
case 5439275u:goto L52ff2b;
case 5439294u:goto L52ff3e;
case 5439315u:goto L52ff53;
case 5439330u:goto L52ff62;
case 5439357u:goto L52ff7d;
case 5439381u:goto L52ff95;
case 5439396u:goto L52ffa4;
case 5439402u:goto L52ffaa;
case 5439414u:goto L52ffb6;
case 5439423u:goto L52ffbf;
case 5439431u:goto L52ffc7;
case 5439435u:goto L52ffcb;
case 5439447u:goto L52ffd7;
case 5439452u:goto L52ffdc;
case 5439473u:goto L52fff1;
case 5439479u:goto L52fff7;
case 5439484u:goto L52fffc;
case 5439487u:goto L52ffff;
case 5439488u:goto L530000;
case 5439493u:goto L530005;
case 5439511u:goto L530017;
case 5439540u:goto L530034;
case 5439564u:goto L53004c;
case 5439571u:goto L530053;
case 5439576u:goto L530058;
case 5439583u:goto L53005f;
case 5439597u:goto L53006d;
case 5439621u:goto L530085;
case 5439632u:goto L530090;
case 5439642u:goto L53009a;
case 5439650u:goto L5300a2;
case 5439654u:goto L5300a6;
case 5439666u:goto L5300b2;
case 5439671u:goto L5300b7;
case 5439680u:goto L5300c0;
case 5439692u:goto L5300cc;
case 5439716u:goto L5300e4;
case 5439731u:goto L5300f3;
case 5439752u:goto L530108;
case 5439758u:goto L53010e;
case 5439763u:goto L530113;
case 5439766u:goto L530116;
case 5439772u:goto L53011c;
case 5439790u:goto L53012e;
case 5439792u:goto L530130;
case 5439808u:goto L530140;
case 5439818u:goto L53014a;
case 5439831u:goto L530157;
case 5439834u:goto L53015a;
case 5439867u:goto L53017b;
default:goto out_flags;}
L52fcb0:steps+=22;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5438640u);r4=p;}
{u32 x=7073592u,p=r4-4;ST(u32,4,p,x,5438642u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5438647u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5438653u);r4=p;}
{u32 x=r4,y=(136u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5438660u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(132u+r4),r0,5438667u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5438674u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5438675u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5438676u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5438677u);r4=p;}
r0=LD(u32,4,(7721152u),5438678u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5438685u);r4=p;}
r0=(156u+r4);
ST(u32,4,(0u+X->fs),r0,5438693u);
r5=LD(u32,4,(172u+r4),5438699u);
r7=r5;
r6=r1;
ST(u32,4,(28u+r4),0u,5438710u);
{u32 t=5437856u,p=r4-4;ST(u32,4,p,5438723u,5438718u);r4=p;pc=t;goto out;}
L52fd03:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5438723u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5438725u);r4=p;}
r7=(60u+r5);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5438730u);r4=p;}
r1=r7;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5438738u,5438733u);r4=p;pc=t;goto out;}
L52fd12:steps+=5;
r6=(352u+r5);
ST(u8,1,(390u+r5),0u,5438744u);
ST(u8,1,(391u+r5),0u,5438751u);
ST(u32,4,(392u+r5),2u,5438758u);
{u32 t=4301408u,p=r4-4;ST(u32,4,p,5438773u,5438768u);r4=p;pc=t;goto out;}
L52fd35:steps+=5;
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5438773u);r4=p;}
{u32 x=7373664u,p=r4-4;ST(u32,4,p,x,5438775u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5438780u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5438788u,5438783u);r4=p;pc=t;goto out;}
L52fd44:steps+=7;
r3=r0;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5438790u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(72u+r4);
r2=r7;
ST(u32,4,(64u+r4),r3,5438799u);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5438808u,5438803u);r4=p;pc=t;goto out;}
L52fd58:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5438808u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5438810u);r4=p;}
r6=(88u+r5);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5438815u);r4=p;}
r1=r6;
ST(u32,4,(176u+r4),0u,5438818u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5438834u,5438829u);r4=p;pc=t;goto out;}
L52fd72:steps+=3;
ST(u32,4,(164u+r4),4294967295u,5438834u);
{u32 x=LD(u32,4,(92u+r4),5438845u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52fd91;
L52fd84:steps+=3;
r0=LD(u32,4,(72u+r4),5438852u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5438856u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5438862u,5438857u);r4=p;pc=t;goto out;}
L52fd8e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52fd91:steps+=7;
r1=LD(u32,4,(20u+r6),5438865u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5438868u);r4=p;}
{u32 x=7373668u,p=r4-4;ST(u32,4,p,x,5438870u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5438875u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5438876u);r4=p;}
r1=r6;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5438885u,5438880u);r4=p;pc=t;goto out;}
L52fda5:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52fdb5;
L52fda9:steps+=2;
ST(u32,4,(200u+r5),443u,5438889u);
goto L52fdbf;
L52fdb5:steps+=1;
ST(u32,4,(200u+r5),80u,5438901u);
L52fdbf:steps+=2;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53015a;
L52fdc8:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5438920u);r4=p;}
r6=(3u+r3);
{u32 x=7370676u,p=r4-4;ST(u32,4,p,x,5438925u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5438930u);r4=p;}
r0=r6;
ST(u32,4,(76u+r4),r6,5438933u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5438942u,5438937u);r4=p;pc=t;goto out;}
L52fdde:steps+=3;
r3=r0;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52fdff;
L52fde5:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5438949u);r4=p;}
r1=r3;
r6=(36u+r4);
r2=r7;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5438964u,5438959u);r4=p;pc=t;goto out;}
L52fdf4:steps+=3;
r6=LD(u32,4,(64u+r4),5438964u);
r1=1u;
goto L52fe2d;
L52fdff:steps+=7;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5438975u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5438977u);r4=p;}
r1=(76u+r4);
ST(u32,4,(100u+r4),15u,5438986u);
ST(u32,4,(96u+r4),0u,5438994u);
ST(u8,1,(80u+r4),0u,5439002u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5439012u,5439007u);r4=p;pc=t;goto out;}
L52fe24:steps+=2;
r0=(68u+r4);
r1=2u;
L52fe2d:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5439021u);r4=p;}
ST(u32,4,(168u+r4),r1,5439023u);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5439030u);r4=p;}
ST(u32,4,(36u+r4),r1,5439032u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5439036u);r4=p;}
r1=(204u+r5);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5439048u,5439043u);r4=p;pc=t;goto out;}
L52fe48:steps+=2;
{u32 x=LD(u8,1,(28u+r4),5439048u),y=(2u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52fe7d;
L52fe4f:steps+=3;
{u32 x=LD(u32,4,(28u+r4),5439055u),y=(4294967293u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(28u+r4),z,5439055u);}
{u32 x=LD(u32,4,(92u+r4),5439060u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52fe68;
L52fe5b:steps+=3;
r2=LD(u32,4,(72u+r4),5439067u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5439071u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5439077u,5439072u);r4=p;pc=t;goto out;}
L52fe65:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52fe68:steps+=3;
ST(u32,4,(92u+r4),15u,5439080u);
ST(u32,4,(88u+r4),0u,5439088u);
ST(u8,1,(72u+r4),0u,5439096u);
L52fe7d:steps+=3;
ST(u32,4,(164u+r4),4294967295u,5439101u);
{u32 x=LD(u8,1,(28u+r4),5439112u),y=(1u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52fea3;
L52fe8f:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5439119u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52fea3;
L52fe96:steps+=3;
r0=LD(u32,4,(36u+r4),5439126u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5439130u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5439136u,5439131u);r4=p;pc=t;goto out;}
L52fea0:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L52fea3:steps+=2;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L52feab;
L52fea8:steps+=1;
r3=LD(u32,4,(80u+r5),5439144u);
L52feab:steps+=7;
{u32 x=r3,y=(LD(u32,4,(60u+r4),5439147u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
r1=r6;
{u32 x=r3,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5439156u);r4=p;}
r6=(128u+r4);
r2=r7;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5439171u,5439166u);r4=p;pc=t;goto out;}
L52fec3:steps+=9;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5439171u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5439177u);r4=p;}
r2=r6;
ST(u32,4,(172u+r4),3u,5439180u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5439191u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u8,1,(36u+r4),58u,5439194u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5439204u,5439199u);r4=p;pc=t;goto out;}
L52fee4:steps+=6;
r3=r0;
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5439210u);r4=p;}
r7=r6;
ST(u8,1,(28u+r4),58u,5439213u);
{u32 t=4902416u,p=r4-4;ST(u32,4,p,5439223u,5439218u);r4=p;pc=t;goto out;}
L52fef7:steps+=10;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5439223u);r4=p;}
r1=(28u+r4);
r6=r0;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5439231u);r4=p;}
r2=r7;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5439234u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(40u+r4),r6,5439237u);
ST(u8,1,(36u+r4),64u,5439241u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5439251u,5439246u);r4=p;pc=t;goto out;}
L52ff13:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5300a2;
L52ff1e:steps+=2;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L52ffaa;
L52ff27:steps+=2;
{u32 x=r3,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L52ffaa;
L52ff2b:steps+=5;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5439275u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(36u+r4);
r2=(128u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5439294u,5439289u);r4=p;pc=t;goto out;}
L52ff3e:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5439294u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5439296u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5439298u);r4=p;}
r1=(116u+r5);
ST(u8,1,(176u+r4),4u,5439302u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5439315u,5439310u);r4=p;pc=t;goto out;}
L52ff53:steps+=3;
r1=r6;
ST(u8,1,(164u+r4),3u,5439317u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5439330u,5439325u);r4=p;pc=t;goto out;}
L52ff62:steps+=8;
r0=r7;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5439337u);r4=p;}
r1=(1u+r3);
r6=(36u+r4);
r2=(128u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5439357u,5439352u);r4=p;pc=t;goto out;}
L52ff7d:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5439357u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5439359u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5439361u);r4=p;}
r1=(144u+r5);
ST(u8,1,(176u+r4),5u,5439368u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5439381u,5439376u);r4=p;pc=t;goto out;}
L52ff95:steps+=3;
r1=r6;
ST(u8,1,(164u+r4),3u,5439383u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5439396u,5439391u);r4=p;pc=t;goto out;}
L52ffa4:steps+=2;
r6=LD(u32,4,(28u+r4),5439396u);
goto L52ffb6;
L52ffaa:steps+=3;
r1=8u;
r0=r5;
{u32 t=5441168u,p=r4-4;ST(u32,4,p,5439414u,5439409u);r4=p;pc=t;goto out;}
L52ffb6:steps+=2;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L530058;
L52ffbf:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L530058;
L52ffc7:steps+=2;
{u32 x=r6,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L52ffdc;
L52ffcb:steps+=3;
r1=8u;
r0=r5;
{u32 t=5441168u,p=r4-4;ST(u32,4,p,5439447u,5439442u);r4=p;pc=t;goto out;}
L52ffd7:steps+=1;
goto L530140;
L52ffdc:steps+=5;
r1=(1u+r6);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5439455u);r4=p;}
r6=(36u+r4);
r2=(128u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5439473u,5439468u);r4=p;pc=t;goto out;}
L52fff1:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5439473u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L52fffc;
L52fff7:steps+=2;
r0=LD(u32,4,(4u+r0),5439479u);
goto L52ffff;
L52fffc:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L52ffff:steps+=1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5439487u);r4=p;}
L530000:steps+=1;
{u32 t=6898494u,p=r4-4;ST(u32,4,p,5439493u,5439488u);r4=p;pc=t;goto out;}
L530005:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(32u+r4);
ST(u32,4,(200u+r5),r0,5439500u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5439511u,5439506u);r4=p;pc=t;goto out;}
L530017:steps+=8;
r0=LD(u32,4,(28u+r4),5439511u);
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5439520u);r4=p;}
r1=(1u+r7);
r6=(36u+r4);
r2=(128u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5439540u,5439535u);r4=p;pc=t;goto out;}
L530034:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5439540u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5439542u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5439544u);r4=p;}
r1=(172u+r5);
ST(u8,1,(176u+r4),6u,5439551u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5439564u,5439559u);r4=p;pc=t;goto out;}
L53004c:steps+=2;
r1=r6;
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5439571u,5439566u);r4=p;pc=t;goto out;}
L530053:steps+=1;
goto L530140;
L530058:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5439576u);r4=p;}
r1=(1u+r7);
r6=(36u+r4);
r2=(128u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5439597u,5439592u);r4=p;pc=t;goto out;}
L53005f:steps+=3;
{u32 x=((r0>>0)&255u),y=(36u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
r2=(128u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5439597u,5439592u);r4=p;pc=t;goto out;}
L53006d:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5439597u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5439599u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5439601u);r4=p;}
r1=(172u+r5);
ST(u8,1,(176u+r4),7u,5439608u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5439621u,5439616u);r4=p;pc=t;goto out;}
L530085:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5439621u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L530140;
L530090:steps+=3;
r1=LD(u32,4,(36u+r4),5439632u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5439636u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5439642u,5439637u);r4=p;pc=t;goto out;}
L53009a:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L530140;
L5300a2:steps+=2;
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5300b7;
L5300a6:steps+=3;
r1=8u;
r0=r5;
{u32 t=5441168u,p=r4-4;ST(u32,4,p,5439666u,5439661u);r4=p;pc=t;goto out;}
L5300b2:steps+=1;
goto L530140;
L5300b7:steps+=3;
{u32 x=r3,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=(124u+r4);
if(zf)goto L530130;
L5300c0:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5439680u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(36u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5439692u,5439687u);r4=p;pc=t;goto out;}
L5300cc:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5439692u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5439694u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5439696u);r4=p;}
r1=(172u+r5);
ST(u8,1,(176u+r4),8u,5439703u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5439716u,5439711u);r4=p;pc=t;goto out;}
L5300e4:steps+=3;
r1=r6;
ST(u8,1,(164u+r4),3u,5439718u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5439731u,5439726u);r4=p;pc=t;goto out;}
L5300f3:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5439731u);r4=p;}
r1=(1u+r3);
r6=(100u+r4);
r2=(128u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5439752u,5439747u);r4=p;pc=t;goto out;}
L530108:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5439752u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L530113;
L53010e:steps+=2;
r0=LD(u32,4,(4u+r0),5439758u);
goto L530116;
L530113:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L530116:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5439766u);r4=p;}
{u32 t=6898494u,p=r4-4;ST(u32,4,p,5439772u,5439767u);r4=p;pc=t;goto out;}
L53011c:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(96u+r4);
ST(u32,4,(200u+r5),r0,5439779u);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5439790u,5439785u);r4=p;pc=t;goto out;}
L53012e:steps+=1;
goto L530140;
L530130:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5439792u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5439794u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5439796u);r4=p;}
r1=(172u+r5);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5439808u,5439803u);r4=p;pc=t;goto out;}
L530140:steps+=2;
{u32 x=LD(u32,4,(148u+r4),5439808u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53015a;
L53014a:steps+=3;
r0=LD(u32,4,(128u+r4),5439818u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5439825u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5439831u,5439826u);r4=p;pc=t;goto out;}
L530157:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53015a:steps+=10;
r1=LD(u32,4,(156u+r4),5439834u);
ST(u32,4,(0u+X->fs),r1,5439841u);
{u32 x=LD(u32,4,r4,5439848u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5439849u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5439850u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5439851u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5439852u);r4+=4;r3=x;}
r1=LD(u32,4,(132u+r4),5439853u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5439867u,5439862u);r4=p;pc=t;goto out;}
L53017b:steps+=2;
{u32 x=r4,y=(148u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5439873u);r4+=8;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f530190(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5439888u:goto L530190;
case 5439898u:goto L53019a;
case 5439934u:goto L5301be;
case 5439938u:goto L5301c2;
case 5439962u:goto L5301da;
case 5439969u:goto L5301e1;
default:goto out_flags;}
L530190:steps+=3;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5439888u);r4=p;}
{u32 x=LD(u32,4,(392u+r6),5439889u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5301e1;
L53019a:steps+=11;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
ST(u8,1,(388u+r6),((r0>>0)&255u),5439900u);
ST(u8,1,(389u+r6),((r0>>0)&255u),5439906u);
r0=(0u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5439915u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5439916u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5439918u);r4=p;}
{u32 x=5438512u,p=r4-4;ST(u32,4,p,x,5439919u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5439924u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5439926u);r4=p;}
{u32 t=LD(u32,4,(7229616u),5439928u),p=r4-4;ST(u32,4,p,5439934u,5439928u);r4=p;pc=t;goto out;}
L5301be:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5301da;
L5301c2:steps+=5;
ST(u8,1,(388u+r6),((r0>>0)&255u),5439938u);
ST(u8,1,(389u+r6),((r0>>0)&255u),5439944u);
ST(u32,4,(392u+r6),11u,5439950u);
{u32 x=LD(u32,4,r4,5439960u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5439961u);r4+=4;goto out;}
L5301da:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5439962u);r4=p;}
{u32 t=LD(u32,4,(7229592u),5439963u),p=r4-4;ST(u32,4,p,5439969u,5439963u);r4=p;pc=t;goto out;}
L5301e1:steps+=2;
{u32 x=LD(u32,4,r4,5439969u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5439970u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5301f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5439984u:goto L5301f0;
case 5440076u:goto L53024c;
case 5440088u:goto L530258;
case 5440100u:goto L530264;
case 5440109u:goto L53026d;
case 5440118u:goto L530276;
case 5440148u:goto L530294;
case 5440152u:goto L530298;
case 5440162u:goto L5302a2;
case 5440167u:goto L5302a7;
case 5440175u:goto L5302af;
case 5440187u:goto L5302bb;
case 5440195u:goto L5302c3;
case 5440203u:goto L5302cb;
case 5440216u:goto L5302d8;
case 5440240u:goto L5302f0;
case 5440249u:goto L5302f9;
case 5440261u:goto L530305;
case 5440268u:goto L53030c;
case 5440273u:goto L530311;
case 5440285u:goto L53031d;
case 5440295u:goto L530327;
case 5440300u:goto L53032c;
case 5440331u:goto L53034b;
case 5440357u:goto L530365;
case 5440379u:goto L53037b;
case 5440389u:goto L530385;
case 5440397u:goto L53038d;
case 5440422u:goto L5303a6;
case 5440426u:goto L5303aa;
case 5440431u:goto L5303af;
case 5440444u:goto L5303bc;
case 5440452u:goto L5303c4;
case 5440458u:goto L5303ca;
case 5440472u:goto L5303d8;
case 5440477u:goto L5303dd;
case 5440480u:goto L5303e0;
case 5440498u:goto L5303f2;
case 5440504u:goto L5303f8;
case 5440516u:goto L530404;
case 5440535u:goto L530417;
case 5440539u:goto L53041b;
case 5440558u:goto L53042e;
case 5440566u:goto L530436;
case 5440572u:goto L53043c;
case 5440586u:goto L53044a;
case 5440598u:goto L530456;
case 5440610u:goto L530462;
case 5440614u:goto L530466;
case 5440621u:goto L53046d;
case 5440625u:goto L530471;
case 5440647u:goto L530487;
case 5440692u:goto L5304b4;
case 5440696u:goto L5304b8;
case 5440703u:goto L5304bf;
case 5440714u:goto L5304ca;
case 5440721u:goto L5304d1;
case 5440728u:goto L5304d8;
case 5440733u:goto L5304dd;
case 5440740u:goto L5304e4;
case 5440752u:goto L5304f0;
case 5440787u:goto L530513;
case 5440812u:goto L53052c;
case 5440825u:goto L530539;
case 5440833u:goto L530541;
case 5440839u:goto L530547;
case 5440847u:goto L53054f;
case 5440852u:goto L530554;
case 5440855u:goto L530557;
case 5440863u:goto L53055f;
case 5440871u:goto L530567;
case 5440877u:goto L53056d;
case 5440907u:goto L53058b;
case 5440915u:goto L530593;
case 5440922u:goto L53059a;
case 5440932u:goto L5305a4;
case 5440941u:goto L5305ad;
case 5440949u:goto L5305b5;
case 5440955u:goto L5305bb;
case 5440966u:goto L5305c6;
case 5440974u:goto L5305ce;
case 5440981u:goto L5305d5;
case 5440989u:goto L5305dd;
case 5441001u:goto L5305e9;
case 5441005u:goto L5305ed;
case 5441016u:goto L5305f8;
case 5441024u:goto L530600;
case 5441027u:goto L530603;
case 5441032u:goto L530608;
case 5441040u:goto L530610;
case 5441052u:goto L53061c;
case 5441054u:goto L53061e;
case 5441063u:goto L530627;
case 5441069u:goto L53062d;
case 5441082u:goto L53063a;
case 5441092u:goto L530644;
case 5441098u:goto L53064a;
case 5441101u:goto L53064d;
case 5441120u:goto L530660;
case 5441152u:goto L530680;
default:goto out_flags;}
L5301f0:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5439984u);r4=p;}
{u32 x=7092955u,p=r4-4;ST(u32,4,p,x,5439986u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5439991u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5439997u);r4=p;}
{u32 x=r4,y=(1088u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5440004u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(1084u+r4),r0,5440011u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5440018u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5440019u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5440020u);r4=p;}
r0=LD(u32,4,(7721152u),5440021u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5440028u);r4=p;}
r0=(1104u+r4);
ST(u32,4,(0u+X->fs),r0,5440036u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u8,1,(391u+r6),5440046u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r5=r0;
ST(u32,4,(36u+r4),r3,5440054u);
ST(u32,4,(40u+r4),r0,5440058u);
ST(u32,4,(44u+r4),r5,5440062u);
ST(u32,4,(20u+r4),r3,5440066u);
if(!zf)goto L5305ed;
L53024c:steps+=2;
{u32 x=LD(u8,1,(390u+r6),5440076u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5305e9;
L530258:steps+=3;
r0=LD(u32,4,(20u+r4),5440088u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L5305a4;
L530264:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L53052c;
L53026d:steps+=2;
{u32 x=r0,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
if(zf)goto L53038d;
L530276:steps+=8;
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5440122u);r4=p;}
{u32 x=1024u,p=r4-4;ST(u32,4,p,x,5440123u);r4=p;}
r1=(84u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5440132u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5440133u);r4=p;}
ST(u32,4,(32u+r4),1024u,5440134u);
{u32 t=LD(u32,4,(7230632u),5440142u),p=r4-4;ST(u32,4,p,5440148u,5440142u);r4=p;pc=t;goto out;}
L530294:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5302a7;
L530298:steps+=3;
r1=(10u+r0);
r0=r6;
{u32 t=5441168u,p=r4-4;ST(u32,4,p,5440162u,5440157u);r4=p;pc=t;goto out;}
L5302a2:steps+=1;
goto L5305dd;
L5302a7:steps+=3;
r0=LD(u32,4,(16u+r4),5440167u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5302bb;
L5302af:steps+=2;
ST(u8,1,(390u+r6),1u,5440175u);
goto L5305dd;
L5302bb:steps+=2;
{u32 x=LD(u32,4,(344u+r6),5440187u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53032c;
L5302c3:steps+=2;
{u32 x=LD(u8,1,(348u+r6),5440195u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53032c;
L5302cb:steps+=3;
r7=(396u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5440209u);r4=p;}
{u32 t=LD(u32,4,(7229596u),5440210u),p=r4-4;ST(u32,4,p,5440216u,5440210u);r4=p;pc=t;goto out;}
L5302d8:steps+=8;
r2=LD(u32,4,(344u+r6),5440216u);
r0=LD(u32,4,(16u+r4),5440222u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5440226u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5440227u);r4=p;}
r1=(84u+r4);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5440232u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5440234u);r4=p;}
{u32 t=6912675u,p=r4-4;ST(u32,4,p,5440240u,5440235u);r4=p;pc=t;goto out;}
L5302f0:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(LD(u32,4,(16u+r4),5440243u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L530311;
L5302f9:steps+=3;
r1=11u;
r0=r6;
{u32 t=5441168u,p=r4-4;ST(u32,4,p,5440261u,5440256u);r4=p;pc=t;goto out;}
L530305:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5440261u);r4=p;}
{u32 t=LD(u32,4,(7229628u),5440262u),p=r4-4;ST(u32,4,p,5440268u,5440262u);r4=p;pc=t;goto out;}
L53030c:steps+=1;
goto L5305dd;
L530311:steps+=3;
r2=LD(u32,4,(344u+r6),5440273u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5440279u);r4=p;}
{u32 t=6911873u,p=r4-4;ST(u32,4,p,5440285u,5440280u);r4=p;pc=t;goto out;}
L53031d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5440288u);r4=p;}
{u32 t=LD(u32,4,(7229628u),5440289u),p=r4-4;ST(u32,4,p,5440295u,5440289u);r4=p;pc=t;goto out;}
L530327:steps+=1;
goto L5305dd;
L53032c:steps+=8;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5440300u);r4=p;}
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5440305u);r4=p;}
r1=(56u+r4);
ST(u32,4,(80u+r4),15u,5440310u);
ST(u32,4,(76u+r4),r3,5440318u);
ST(u8,1,(60u+r4),((r3>>0)&255u),5440322u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5440331u,5440326u);r4=p;pc=t;goto out;}
L53034b:steps+=7;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5440331u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5440333u);r4=p;}
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5440338u);r4=p;}
r1=(352u+r6);
ST(u32,4,(1124u+r4),r3,5440345u);
{u32 t=4202400u,p=r4-4;ST(u32,4,p,5440357u,5440352u);r4=p;pc=t;goto out;}
L530365:steps+=3;
ST(u32,4,(1112u+r4),4294967295u,5440357u);
{u32 x=LD(u32,4,(72u+r4),5440368u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5305dd;
L53037b:steps+=3;
r2=LD(u32,4,(52u+r4),5440379u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5440383u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5440389u,5440384u);r4=p;pc=t;goto out;}
L530385:steps+=2;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
goto L5305dd;
L53038d:steps+=8;
r0=LD(u32,4,(108u+r6),5440397u);
{u32 x=5u,p=r4-4;ST(u32,4,p,x,5440400u);r4=p;}
r1=(88u+r6);
{u32 x=7373668u,p=r4-4;ST(u32,4,p,x,5440405u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5440410u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5440411u);r4=p;}
r5=67158016u;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5440422u,5440417u);r4=p;pc=t;goto out;}
L5303a6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5303af;
L5303aa:steps+=1;
r5=75546624u;
L5303af:steps+=3;
r0=16u;
{u32 x=LD(u32,4,(228u+r6),5440436u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5303c4;
L5303bc:steps+=2;
r1=LD(u32,4,(208u+r6),5440444u);
goto L5303ca;
L5303c4:steps+=1;
r1=(208u+r6);
L5303ca:steps+=3;
{u32 x=LD(u32,4,(256u+r6),5440458u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(232u+r6);
if(cf)goto L5303dd;
L5303d8:steps+=2;
r0=LD(u32,4,(4u+r7),5440472u);
goto L5303e0;
L5303dd:steps+=1;
r0=(4u+r7);
L5303e0:steps+=10;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5440480u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5440481u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5440482u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5440483u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5440484u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5440485u);r4=p;}
r1=LD(u32,4,(64u+r4),5440486u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5440490u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5440491u);r4=p;}
{u32 t=LD(u32,4,(7230620u),5440492u),p=r4-4;ST(u32,4,p,5440498u,5440492u);r4=p;pc=t;goto out;}
L5303f2:steps+=3;
r5=r0;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L530404;
L5303f8:steps+=2;
ST(u8,1,(391u+r6),1u,5440504u);
goto L5305dd;
L530404:steps+=7;
r2=LD(u32,4,(20u+r7),5440516u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5440519u);r4=p;}
{u32 x=7373656u,p=r4-4;ST(u32,4,p,x,5440521u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5440526u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5440527u);r4=p;}
r1=r7;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5440535u,5440530u);r4=p;pc=t;goto out;}
L530417:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L530462;
L53041b:steps+=4;
r7=LD(u32,4,(336u+r6),5440539u);
r0=16u;
{u32 x=LD(u32,4,(340u+r6),5440550u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L530436;
L53042e:steps+=2;
r2=LD(u32,4,(320u+r6),5440558u);
goto L53043c;
L530436:steps+=1;
r2=(320u+r6);
L53043c:steps+=3;
{u32 x=LD(u32,4,(312u+r6),5440572u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(308u+r6),5440578u);
if(cf)goto L530456;
L53044a:steps+=6;
r0=LD(u32,4,(292u+r6),5440586u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5440592u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5440593u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5440594u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5440595u);r4=p;}
goto L530466;
L530456:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5440598u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5440599u);r4=p;}
r0=(292u+r6);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5440606u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5440607u);r4=p;}
goto L530466;
L530462:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5440610u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5440611u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5440612u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5440613u);r4=p;}
L530466:steps+=2;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5440614u);r4=p;}
{u32 t=LD(u32,4,(7230628u),5440615u),p=r4-4;ST(u32,4,p,5440621u,5440615u);r4=p;pc=t;goto out;}
L53046d:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L530487;
L530471:steps+=3;
ST(u8,1,(390u+r6),1u,5440625u);
ST(u32,4,(392u+r6),4u,5440632u);
goto L5305dd;
L530487:steps+=13;
r7=LD(u32,4,(7230616u),5440647u);
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5440657u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5440662u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5440667u);r4=p;}
{u32 x=536870931u,p=r4-4;ST(u32,4,p,x,5440668u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5440673u);r4=p;}
ST(u32,4,(52u+r4),r3,5440674u);
ST(u32,4,(44u+r4),4u,5440678u);
ST(u32,4,(48u+r4),r3,5440686u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5440692u,5440690u);r4=p;pc=t;goto out;}
L5304b4:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5304bf;
L5304b8:steps+=1;
ST(u8,1,(391u+r6),1u,5440696u);
L5304bf:steps+=3;
r0=LD(u32,4,(32u+r4),5440703u);
{u32 x=r0,y=(404u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5304d1;
L5304ca:steps+=2;
r1=3u;
goto L5304dd;
L5304d1:steps+=2;
{u32 x=r0,y=(200u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5304e4;
L5304d8:steps+=1;
r1=4u;
L5304dd:steps+=2;
r0=r6;
{u32 t=5441168u,p=r4-4;ST(u32,4,p,5440740u,5440735u);r4=p;pc=t;goto out;}
L5304e4:steps+=2;
{u32 x=LD(u8,1,(390u+r6),5440740u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5305dd;
L5304f0:steps+=11;
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5440756u);r4=p;}
r1=(28u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5440761u);r4=p;}
r2=(40u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5440766u);r4=p;}
{u32 x=536870917u,p=r4-4;ST(u32,4,p,x,5440767u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5440772u);r4=p;}
ST(u32,4,(44u+r4),4u,5440773u);
ST(u32,4,(48u+r4),r3,5440781u);
{u32 t=r7,p=r4-4;ST(u32,4,p,5440787u,5440785u);r4=p;pc=t;goto out;}
L530513:steps+=4;
ST(u32,4,(380u+r6),r3,5440787u);
ST(u32,4,(384u+r6),r3,5440793u);
ST(u32,4,(20u+r4),3u,5440799u);
goto L5305dd;
L53052c:steps+=3;
r0=16u;
{u32 x=LD(u32,4,(168u+r6),5440817u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L530541;
L530539:steps+=2;
r2=LD(u32,4,(148u+r6),5440825u);
goto L530547;
L530541:steps+=1;
r2=(148u+r6);
L530547:steps+=2;
{u32 x=LD(u32,4,(140u+r6),5440839u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L530554;
L53054f:steps+=2;
r1=LD(u32,4,(120u+r6),5440847u);
goto L530557;
L530554:steps+=1;
r1=(120u+r6);
L530557:steps+=2;
{u32 x=LD(u32,4,(196u+r6),5440855u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L530567;
L53055f:steps+=2;
r0=LD(u32,4,(176u+r6),5440863u);
goto L53056d;
L530567:steps+=1;
r0=(176u+r6);
L53056d:steps+=11;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5440877u);r4=p;}
{u32 x=67108864u,p=r4-4;ST(u32,4,p,x,5440878u);r4=p;}
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5440883u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5440885u);r4=p;}
r2=LD(u32,4,(52u+r4),5440886u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5440890u);r4=p;}
r1=LD(u16,2,(200u+r6),5440891u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5440898u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5440899u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5440900u);r4=p;}
{u32 t=LD(u32,4,(7230624u),5440901u),p=r4-4;ST(u32,4,p,5440907u,5440901u);r4=p;pc=t;goto out;}
L53058b:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(40u+r4),r0,5440909u);
if(!zf)goto L53059a;
L530593:steps+=1;
ST(u8,1,(391u+r6),1u,5440915u);
L53059a:steps+=2;
ST(u32,4,(20u+r4),2u,5440922u);
goto L5305dd;
L5305a4:steps+=2;
{u32 x=LD(u32,4,(284u+r6),5440932u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5305b5;
L5305ad:steps+=2;
r0=LD(u32,4,(264u+r6),5440941u);
goto L5305bb;
L5305b5:steps+=1;
r0=(264u+r6);
L5305bb:steps+=6;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5440955u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5440956u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5440957u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5440958u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5440959u);r4=p;}
{u32 t=LD(u32,4,(7230608u),5440960u),p=r4-4;ST(u32,4,p,5440966u,5440960u);r4=p;pc=t;goto out;}
L5305c6:steps+=3;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5440968u);
if(!zf)goto L5305d5;
L5305ce:steps+=1;
ST(u8,1,(391u+r6),1u,5440974u);
L5305d5:steps+=1;
ST(u32,4,(20u+r4),1u,5440981u);
L5305dd:steps+=2;
{u32 x=LD(u8,1,(391u+r6),5440989u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf){if(steps>=X->end){pc=5440076u;goto out_flags;}goto L53024c;}
L5305e9:steps+=1;
ST(u32,4,(44u+r4),r5,5441001u);
L5305ed:steps+=2;
r5=LD(u32,4,(7230612u),5441005u);
r7=2u;
L5305f8:steps+=3;
r0=LD(u32,4,(36u+r4+(r7<<2)),5441016u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L530603;
L530600:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5441024u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5441027u,5441025u);r4=p;pc=t;goto out;}
L530603:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
if(!sf){if(steps>=X->end){pc=5441016u;goto out_flags;}goto L5305f8;}
L530608:steps+=2;
{u32 x=LD(u8,1,(391u+r6),5441032u),y=(((r3>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53061e;
L530610:steps+=3;
r1=6u;
r0=r6;
{u32 t=5441168u,p=r4-4;ST(u32,4,p,5441052u,5441047u);r4=p;pc=t;goto out;}
L53061c:steps+=1;
goto L53062d;
L53061e:steps+=2;
{u32 x=LD(u32,4,(392u+r6),5441054u),y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53062d;
L530627:steps+=1;
ST(u32,4,(392u+r6),r3,5441063u);
L53062d:steps+=3;
r7=(396u+r6);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5441075u);r4=p;}
{u32 t=LD(u32,4,(7229596u),5441076u),p=r4-4;ST(u32,4,p,5441082u,5441076u);r4=p;pc=t;goto out;}
L53063a:steps+=3;
r0=LD(u32,4,(344u+r6),5441082u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53064d;
L530644:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5441092u);r4=p;}
{u32 t=6901895u,p=r4-4;ST(u32,4,p,5441098u,5441093u);r4=p;pc=t;goto out;}
L53064a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53064d:steps+=4;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5441101u);r4=p;}
ST(u32,4,(344u+r6),r3,5441102u);
ST(u8,1,(348u+r6),((r3>>0)&255u),5441108u);
{u32 t=LD(u32,4,(7229628u),5441114u),p=r4-4;ST(u32,4,p,5441120u,5441114u);r4=p;pc=t;goto out;}
L530660:steps+=9;
r1=LD(u32,4,(1104u+r4),5441120u);
ST(u32,4,(0u+X->fs),r1,5441127u);
{u32 x=LD(u32,4,r4,5441134u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5441135u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5441136u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5441137u);r4+=4;r3=x;}
r1=LD(u32,4,(1084u+r4),5441138u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5441152u,5441147u);r4=p;pc=t;goto out;}
L530680:steps+=2;
{u32 x=r4,y=(1100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5441158u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f530690(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5441168u:goto L530690;
default:goto out_flags;}
L530690:steps+=3;
ST(u32,4,(392u+r0),r1,5441168u);
ST(u8,1,(390u+r0),1u,5441174u);
{pc=LD(u32,4,r4,5441181u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5306a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5441184u:goto L5306a0;
case 5441220u:goto L5306c4;
case 5441226u:goto L5306ca;
case 5441237u:goto L5306d5;
case 5441243u:goto L5306db;
case 5441250u:goto L5306e2;
case 5441252u:goto L5306e4;
case 5441259u:goto L5306eb;
case 5441266u:goto L5306f2;
case 5441277u:goto L5306fd;
case 5441287u:goto L530707;
case 5441297u:goto L530711;
case 5441307u:goto L53071b;
case 5441317u:goto L530725;
case 5441324u:goto L53072c;
case 5441331u:goto L530733;
case 5441342u:goto L53073e;
case 5441352u:goto L530748;
case 5441362u:goto L530752;
case 5441372u:goto L53075c;
case 5441382u:goto L530766;
case 5441393u:goto L530771;
case 5441399u:goto L530777;
case 5441417u:goto L530789;
case 5441431u:goto L530797;
case 5441441u:goto L5307a1;
case 5441451u:goto L5307ab;
case 5441461u:goto L5307b5;
case 5441471u:goto L5307bf;
case 5441481u:goto L5307c9;
case 5441491u:goto L5307d3;
case 5441501u:goto L5307dd;
case 5441511u:goto L5307e7;
case 5441521u:goto L5307f1;
case 5441531u:goto L5307fb;
case 5441541u:goto L530805;
case 5441551u:goto L53080f;
case 5441561u:goto L530819;
case 5441571u:goto L530823;
case 5441581u:goto L53082d;
case 5441591u:goto L530837;
case 5441601u:goto L530841;
case 5441611u:goto L53084b;
case 5441621u:goto L530855;
case 5441631u:goto L53085f;
case 5441641u:goto L530869;
case 5441651u:goto L530873;
case 5441661u:goto L53087d;
case 5441671u:goto L530887;
case 5441681u:goto L530891;
case 5441691u:goto L53089b;
case 5441701u:goto L5308a5;
case 5441711u:goto L5308af;
case 5441721u:goto L5308b9;
case 5441731u:goto L5308c3;
case 5441749u:goto L5308d5;
case 5441763u:goto L5308e3;
case 5441773u:goto L5308ed;
case 5441783u:goto L5308f7;
case 5441793u:goto L530901;
case 5441803u:goto L53090b;
case 5441813u:goto L530915;
case 5441823u:goto L53091f;
case 5441833u:goto L530929;
case 5441843u:goto L530933;
case 5441853u:goto L53093d;
case 5441863u:goto L530947;
case 5441873u:goto L530951;
case 5441883u:goto L53095b;
case 5441893u:goto L530965;
case 5441903u:goto L53096f;
case 5441913u:goto L530979;
case 5441923u:goto L530983;
case 5441933u:goto L53098d;
case 5441943u:goto L530997;
case 5441953u:goto L5309a1;
case 5441963u:goto L5309ab;
case 5441973u:goto L5309b5;
case 5441983u:goto L5309bf;
case 5441993u:goto L5309c9;
case 5442003u:goto L5309d3;
case 5442013u:goto L5309dd;
case 5442023u:goto L5309e7;
case 5442033u:goto L5309f1;
case 5442043u:goto L5309fb;
case 5442054u:goto L530a06;
case 5442060u:goto L530a0c;
case 5442078u:goto L530a1e;
case 5442092u:goto L530a2c;
case 5442102u:goto L530a36;
case 5442112u:goto L530a40;
case 5442122u:goto L530a4a;
case 5442132u:goto L530a54;
case 5442142u:goto L530a5e;
case 5442152u:goto L530a68;
case 5442162u:goto L530a72;
case 5442172u:goto L530a7c;
case 5442182u:goto L530a86;
case 5442192u:goto L530a90;
case 5442202u:goto L530a9a;
case 5442212u:goto L530aa4;
case 5442222u:goto L530aae;
case 5442232u:goto L530ab8;
case 5442242u:goto L530ac2;
case 5442252u:goto L530acc;
case 5442262u:goto L530ad6;
case 5442272u:goto L530ae0;
case 5442282u:goto L530aea;
case 5442292u:goto L530af4;
case 5442302u:goto L530afe;
case 5442312u:goto L530b08;
case 5442322u:goto L530b12;
case 5442332u:goto L530b1c;
case 5442342u:goto L530b26;
case 5442352u:goto L530b30;
case 5442362u:goto L530b3a;
case 5442372u:goto L530b44;
case 5442382u:goto L530b4e;
case 5442392u:goto L530b58;
case 5442402u:goto L530b62;
case 5442412u:goto L530b6c;
case 5442422u:goto L530b76;
case 5442432u:goto L530b80;
case 5442442u:goto L530b8a;
case 5442452u:goto L530b94;
case 5442462u:goto L530b9e;
case 5442472u:goto L530ba8;
case 5442482u:goto L530bb2;
case 5442492u:goto L530bbc;
case 5442502u:goto L530bc6;
case 5442512u:goto L530bd0;
case 5442522u:goto L530bda;
case 5442532u:goto L530be4;
case 5442542u:goto L530bee;
case 5442552u:goto L530bf8;
case 5442562u:goto L530c02;
case 5442572u:goto L530c0c;
case 5442582u:goto L530c16;
case 5442592u:goto L530c20;
case 5442602u:goto L530c2a;
case 5442612u:goto L530c34;
case 5442622u:goto L530c3e;
case 5442632u:goto L530c48;
case 5442642u:goto L530c52;
case 5442652u:goto L530c5c;
case 5442662u:goto L530c66;
case 5442672u:goto L530c70;
case 5442682u:goto L530c7a;
case 5442692u:goto L530c84;
case 5442702u:goto L530c8e;
case 5442712u:goto L530c98;
case 5442722u:goto L530ca2;
case 5442732u:goto L530cac;
case 5442742u:goto L530cb6;
case 5442752u:goto L530cc0;
case 5442762u:goto L530cca;
case 5442772u:goto L530cd4;
case 5442782u:goto L530cde;
case 5442792u:goto L530ce8;
case 5442802u:goto L530cf2;
case 5442812u:goto L530cfc;
case 5442822u:goto L530d06;
case 5442832u:goto L530d10;
case 5442842u:goto L530d1a;
case 5442852u:goto L530d24;
case 5442862u:goto L530d2e;
case 5442872u:goto L530d38;
case 5442882u:goto L530d42;
case 5442892u:goto L530d4c;
case 5442902u:goto L530d56;
case 5442912u:goto L530d60;
case 5442922u:goto L530d6a;
case 5442932u:goto L530d74;
case 5442942u:goto L530d7e;
case 5442952u:goto L530d88;
case 5442962u:goto L530d92;
case 5442972u:goto L530d9c;
case 5442982u:goto L530da6;
case 5442992u:goto L530db0;
case 5443002u:goto L530dba;
case 5443012u:goto L530dc4;
case 5443022u:goto L530dce;
case 5443032u:goto L530dd8;
case 5443043u:goto L530de3;
case 5443049u:goto L530de9;
case 5443064u:goto L530df8;
case 5443078u:goto L530e06;
case 5443088u:goto L530e10;
case 5443098u:goto L530e1a;
case 5443108u:goto L530e24;
case 5443118u:goto L530e2e;
case 5443128u:goto L530e38;
case 5443138u:goto L530e42;
case 5443148u:goto L530e4c;
case 5443158u:goto L530e56;
case 5443168u:goto L530e60;
case 5443178u:goto L530e6a;
case 5443188u:goto L530e74;
case 5443198u:goto L530e7e;
case 5443208u:goto L530e88;
case 5443218u:goto L530e92;
case 5443228u:goto L530e9c;
case 5443238u:goto L530ea6;
case 5443248u:goto L530eb0;
case 5443258u:goto L530eba;
case 5443268u:goto L530ec4;
case 5443278u:goto L530ece;
case 5443288u:goto L530ed8;
case 5443298u:goto L530ee2;
case 5443305u:goto L530ee9;
case 5443312u:goto L530ef0;
case 5443326u:goto L530efe;
case 5443340u:goto L530f0c;
case 5443347u:goto L530f13;
case 5443354u:goto L530f1a;
case 5443361u:goto L530f21;
case 5443368u:goto L530f28;
case 5443375u:goto L530f2f;
case 5443382u:goto L530f36;
case 5443389u:goto L530f3d;
case 5443396u:goto L530f44;
case 5443403u:goto L530f4b;
case 5443419u:goto L530f5b;
case 5443427u:goto L530f63;
case 5443434u:goto L530f6a;
case 5443447u:goto L530f77;
default:goto out_flags;}
L5306a0:steps+=8;
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5441187u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,5441194u);
r0=LD(u32,4,(64u+r4),5441198u);
{u32 x=r0,y=(2289435144u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r4),0u,5441207u);
if(!((sf^of)|zf))goto L5309fb;
L5306c4:steps+=1;
if(zf)goto L5309f1;
L5306ca:steps+=2;
{u32 x=r0,y=(2289434629u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L530766;
L5306d5:steps+=1;
if(zf)goto L53075c;
L5306db:steps+=2;
{u32 x=r0,y=(2147746064u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L530725;
L5306e2:steps+=1;
if(zf)goto L53071b;
L5306e4:steps+=2;
{u32 x=r0,y=(2147500033u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L530711;
L5306eb:steps+=2;
{u32 x=r0,y=(2147500034u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L530707;
L5306f2:steps+=2;
{u32 x=r0,y=(2147500037u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L530f4b;
L5306fd:steps+=2;
{u32 x=7373780u,p=r4-4;ST(u32,4,p,x,5441277u);r4=p;}
goto L530f63;
L530707:steps+=2;
{u32 x=7373852u,p=r4-4;ST(u32,4,p,x,5441287u);r4=p;}
goto L530f63;
L530711:steps+=2;
{u32 x=7376160u,p=r4-4;ST(u32,4,p,x,5441297u);r4=p;}
goto L530f63;
L53071b:steps+=2;
{u32 x=7373816u,p=r4-4;ST(u32,4,p,x,5441307u);r4=p;}
goto L530f63;
L530725:steps+=2;
{u32 x=r0,y=(2147746288u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L530752;
L53072c:steps+=2;
{u32 x=r0,y=(2147942414u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L530748;
L530733:steps+=2;
{u32 x=r0,y=(2147942487u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L530f4b;
L53073e:steps+=2;
{u32 x=7374616u,p=r4-4;ST(u32,4,p,x,5441342u);r4=p;}
goto L530f63;
L530748:steps+=2;
{u32 x=7378352u,p=r4-4;ST(u32,4,p,x,5441352u);r4=p;}
goto L530f63;
L530752:steps+=2;
{u32 x=7375564u,p=r4-4;ST(u32,4,p,x,5441362u);r4=p;}
goto L530f63;
L53075c:steps+=2;
{u32 x=7373940u,p=r4-4;ST(u32,4,p,x,5441372u);r4=p;}
goto L530f63;
L530766:steps+=2;
{u32 x=r0,y=(2289434894u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5308c3;
L530771:steps+=1;
if(zf)goto L5308b9;
L530777:steps+=3;
r1=(2005532662u+r0);
{u32 x=r1,y=(250u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L530f4b;
L530789:steps+=2;
r1=LD(u8,1,(5443572u+r1),5441417u);
{pc=LD(u32,4,(5443452u+(r1<<2)),5441424u);if(steps>=X->end)goto out_flags;goto dispatch;}
L530797:steps+=2;
{u32 x=7373992u,p=r4-4;ST(u32,4,p,x,5441431u);r4=p;}
goto L530f63;
L5307a1:steps+=2;
{u32 x=7374020u,p=r4-4;ST(u32,4,p,x,5441441u);r4=p;}
goto L530f63;
L5307ab:steps+=2;
{u32 x=7374208u,p=r4-4;ST(u32,4,p,x,5441451u);r4=p;}
goto L530f63;
L5307b5:steps+=2;
{u32 x=7374320u,p=r4-4;ST(u32,4,p,x,5441461u);r4=p;}
goto L530f63;
L5307bf:steps+=2;
{u32 x=7374384u,p=r4-4;ST(u32,4,p,x,5441471u);r4=p;}
goto L530f63;
L5307c9:steps+=2;
{u32 x=7374476u,p=r4-4;ST(u32,4,p,x,5441481u);r4=p;}
goto L530f63;
L5307d3:steps+=2;
{u32 x=7374504u,p=r4-4;ST(u32,4,p,x,5441491u);r4=p;}
goto L530f63;
L5307dd:steps+=2;
{u32 x=7374524u,p=r4-4;ST(u32,4,p,x,5441501u);r4=p;}
goto L530f63;
L5307e7:steps+=2;
{u32 x=7374576u,p=r4-4;ST(u32,4,p,x,5441511u);r4=p;}
goto L530f63;
L5307f1:steps+=2;
{u32 x=7374596u,p=r4-4;ST(u32,4,p,x,5441521u);r4=p;}
goto L530f63;
L5307fb:steps+=2;
{u32 x=7374636u,p=r4-4;ST(u32,4,p,x,5441531u);r4=p;}
goto L530f63;
L530805:steps+=2;
{u32 x=7374688u,p=r4-4;ST(u32,4,p,x,5441541u);r4=p;}
goto L530f63;
L53080f:steps+=2;
{u32 x=7374756u,p=r4-4;ST(u32,4,p,x,5441551u);r4=p;}
goto L530f63;
L530819:steps+=2;
{u32 x=7374796u,p=r4-4;ST(u32,4,p,x,5441561u);r4=p;}
goto L530f63;
L530823:steps+=2;
{u32 x=7374808u,p=r4-4;ST(u32,4,p,x,5441571u);r4=p;}
goto L530f63;
L53082d:steps+=2;
{u32 x=7374840u,p=r4-4;ST(u32,4,p,x,5441581u);r4=p;}
goto L530f63;
L530837:steps+=2;
{u32 x=7374884u,p=r4-4;ST(u32,4,p,x,5441591u);r4=p;}
goto L530f63;
L530841:steps+=2;
{u32 x=7374904u,p=r4-4;ST(u32,4,p,x,5441601u);r4=p;}
goto L530f63;
L53084b:steps+=2;
{u32 x=7374924u,p=r4-4;ST(u32,4,p,x,5441611u);r4=p;}
goto L530f63;
L530855:steps+=2;
{u32 x=7374944u,p=r4-4;ST(u32,4,p,x,5441621u);r4=p;}
goto L530f63;
L53085f:steps+=2;
{u32 x=7375028u,p=r4-4;ST(u32,4,p,x,5441631u);r4=p;}
goto L530f63;
L530869:steps+=2;
{u32 x=7375076u,p=r4-4;ST(u32,4,p,x,5441641u);r4=p;}
goto L530f63;
L530873:steps+=2;
{u32 x=7375100u,p=r4-4;ST(u32,4,p,x,5441651u);r4=p;}
goto L530f63;
L53087d:steps+=2;
{u32 x=7375136u,p=r4-4;ST(u32,4,p,x,5441661u);r4=p;}
goto L530f63;
L530887:steps+=2;
{u32 x=7375184u,p=r4-4;ST(u32,4,p,x,5441671u);r4=p;}
goto L530f63;
L530891:steps+=2;
{u32 x=7375248u,p=r4-4;ST(u32,4,p,x,5441681u);r4=p;}
goto L530f63;
L53089b:steps+=2;
{u32 x=7375352u,p=r4-4;ST(u32,4,p,x,5441691u);r4=p;}
goto L530f63;
L5308a5:steps+=2;
{u32 x=7375396u,p=r4-4;ST(u32,4,p,x,5441701u);r4=p;}
goto L530f63;
L5308af:steps+=2;
{u32 x=7375548u,p=r4-4;ST(u32,4,p,x,5441711u);r4=p;}
goto L530f63;
L5308b9:steps+=2;
{u32 x=7375756u,p=r4-4;ST(u32,4,p,x,5441721u);r4=p;}
goto L530f63;
L5308c3:steps+=3;
r1=(2005532392u+r0);
{u32 x=r1,y=(230u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L530f4b;
L5308d5:steps+=2;
r2=LD(u8,1,(5443936u+r1),5441749u);
{pc=LD(u32,4,(5443824u+(r2<<2)),5441756u);if(steps>=X->end)goto out_flags;goto dispatch;}
L5308e3:steps+=2;
{u32 x=7374088u,p=r4-4;ST(u32,4,p,x,5441763u);r4=p;}
goto L530f63;
L5308ed:steps+=2;
{u32 x=7374184u,p=r4-4;ST(u32,4,p,x,5441773u);r4=p;}
goto L530f63;
L5308f7:steps+=2;
{u32 x=7375312u,p=r4-4;ST(u32,4,p,x,5441783u);r4=p;}
goto L530f63;
L530901:steps+=2;
{u32 x=7375332u,p=r4-4;ST(u32,4,p,x,5441793u);r4=p;}
goto L530f63;
L53090b:steps+=2;
{u32 x=7375376u,p=r4-4;ST(u32,4,p,x,5441803u);r4=p;}
goto L530f63;
L530915:steps+=2;
{u32 x=7375416u,p=r4-4;ST(u32,4,p,x,5441813u);r4=p;}
goto L530f63;
L53091f:steps+=2;
{u32 x=7375436u,p=r4-4;ST(u32,4,p,x,5441823u);r4=p;}
goto L530f63;
L530929:steps+=2;
{u32 x=7375460u,p=r4-4;ST(u32,4,p,x,5441833u);r4=p;}
goto L530f63;
L530933:steps+=2;
{u32 x=7375508u,p=r4-4;ST(u32,4,p,x,5441843u);r4=p;}
goto L530f63;
L53093d:steps+=2;
{u32 x=7375660u,p=r4-4;ST(u32,4,p,x,5441853u);r4=p;}
goto L530f63;
L530947:steps+=2;
{u32 x=7375676u,p=r4-4;ST(u32,4,p,x,5441863u);r4=p;}
goto L530f63;
L530951:steps+=2;
{u32 x=7375696u,p=r4-4;ST(u32,4,p,x,5441873u);r4=p;}
goto L530f63;
L53095b:steps+=2;
{u32 x=7375716u,p=r4-4;ST(u32,4,p,x,5441883u);r4=p;}
goto L530f63;
L530965:steps+=2;
{u32 x=7375732u,p=r4-4;ST(u32,4,p,x,5441893u);r4=p;}
goto L530f63;
L53096f:steps+=2;
{u32 x=7375780u,p=r4-4;ST(u32,4,p,x,5441903u);r4=p;}
goto L530f63;
L530979:steps+=2;
{u32 x=7375804u,p=r4-4;ST(u32,4,p,x,5441913u);r4=p;}
goto L530f63;
L530983:steps+=2;
{u32 x=7375864u,p=r4-4;ST(u32,4,p,x,5441923u);r4=p;}
goto L530f63;
L53098d:steps+=2;
{u32 x=7375944u,p=r4-4;ST(u32,4,p,x,5441933u);r4=p;}
goto L530f63;
L530997:steps+=2;
{u32 x=7375976u,p=r4-4;ST(u32,4,p,x,5441943u);r4=p;}
goto L530f63;
L5309a1:steps+=2;
{u32 x=7376008u,p=r4-4;ST(u32,4,p,x,5441953u);r4=p;}
goto L530f63;
L5309ab:steps+=2;
{u32 x=7376028u,p=r4-4;ST(u32,4,p,x,5441963u);r4=p;}
goto L530f63;
L5309b5:steps+=2;
{u32 x=7376052u,p=r4-4;ST(u32,4,p,x,5441973u);r4=p;}
goto L530f63;
L5309bf:steps+=2;
{u32 x=7376072u,p=r4-4;ST(u32,4,p,x,5441983u);r4=p;}
goto L530f63;
L5309c9:steps+=2;
{u32 x=7376100u,p=r4-4;ST(u32,4,p,x,5441993u);r4=p;}
goto L530f63;
L5309d3:steps+=2;
{u32 x=7376120u,p=r4-4;ST(u32,4,p,x,5442003u);r4=p;}
goto L530f63;
L5309dd:steps+=2;
{u32 x=7376140u,p=r4-4;ST(u32,4,p,x,5442013u);r4=p;}
goto L530f63;
L5309e7:steps+=2;
{u32 x=7376180u,p=r4-4;ST(u32,4,p,x,5442023u);r4=p;}
goto L530f63;
L5309f1:steps+=2;
{u32 x=7376204u,p=r4-4;ST(u32,4,p,x,5442033u);r4=p;}
goto L530f63;
L5309fb:steps+=2;
{u32 x=r0,y=(2289436672u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L530dd8;
L530a06:steps+=1;
if(zf)goto L530dce;
L530a0c:steps+=3;
r1=(2005532151u+r0);
{u32 x=r1,y=(254u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L530f4b;
L530a1e:steps+=2;
r1=LD(u8,1,(5444544u+r1),5442078u);
{pc=LD(u32,4,(5444168u+(r1<<2)),5442085u);if(steps>=X->end)goto out_flags;goto dispatch;}
L530a2c:steps+=2;
{u32 x=7373968u,p=r4-4;ST(u32,4,p,x,5442092u);r4=p;}
goto L530f63;
L530a36:steps+=2;
{u32 x=7374048u,p=r4-4;ST(u32,4,p,x,5442102u);r4=p;}
goto L530f63;
L530a40:steps+=2;
{u32 x=7374068u,p=r4-4;ST(u32,4,p,x,5442112u);r4=p;}
goto L530f63;
L530a4a:steps+=2;
{u32 x=7374112u,p=r4-4;ST(u32,4,p,x,5442122u);r4=p;}
goto L530f63;
L530a54:steps+=2;
{u32 x=7374132u,p=r4-4;ST(u32,4,p,x,5442132u);r4=p;}
goto L530f63;
L530a5e:steps+=2;
{u32 x=7374156u,p=r4-4;ST(u32,4,p,x,5442142u);r4=p;}
goto L530f63;
L530a68:steps+=2;
{u32 x=7374232u,p=r4-4;ST(u32,4,p,x,5442152u);r4=p;}
goto L530f63;
L530a72:steps+=2;
{u32 x=7374256u,p=r4-4;ST(u32,4,p,x,5442162u);r4=p;}
goto L530f63;
L530a7c:steps+=2;
{u32 x=7374288u,p=r4-4;ST(u32,4,p,x,5442172u);r4=p;}
goto L530f63;
L530a86:steps+=2;
{u32 x=7374336u,p=r4-4;ST(u32,4,p,x,5442182u);r4=p;}
goto L530f63;
L530a90:steps+=2;
{u32 x=7374368u,p=r4-4;ST(u32,4,p,x,5442192u);r4=p;}
goto L530f63;
L530a9a:steps+=2;
{u32 x=7374404u,p=r4-4;ST(u32,4,p,x,5442202u);r4=p;}
goto L530f63;
L530aa4:steps+=2;
{u32 x=7374428u,p=r4-4;ST(u32,4,p,x,5442212u);r4=p;}
goto L530f63;
L530aae:steps+=2;
{u32 x=7374452u,p=r4-4;ST(u32,4,p,x,5442222u);r4=p;}
goto L530f63;
L530ab8:steps+=2;
{u32 x=7374548u,p=r4-4;ST(u32,4,p,x,5442232u);r4=p;}
goto L530f63;
L530ac2:steps+=2;
{u32 x=7374664u,p=r4-4;ST(u32,4,p,x,5442242u);r4=p;}
goto L530f63;
L530acc:steps+=2;
{u32 x=7374708u,p=r4-4;ST(u32,4,p,x,5442252u);r4=p;}
goto L530f63;
L530ad6:steps+=2;
{u32 x=7374728u,p=r4-4;ST(u32,4,p,x,5442262u);r4=p;}
goto L530f63;
L530ae0:steps+=2;
{u32 x=7374780u,p=r4-4;ST(u32,4,p,x,5442272u);r4=p;}
goto L530f63;
L530aea:steps+=2;
{u32 x=7374824u,p=r4-4;ST(u32,4,p,x,5442282u);r4=p;}
goto L530f63;
L530af4:steps+=2;
{u32 x=7374860u,p=r4-4;ST(u32,4,p,x,5442292u);r4=p;}
goto L530f63;
L530afe:steps+=2;
{u32 x=7374972u,p=r4-4;ST(u32,4,p,x,5442302u);r4=p;}
goto L530f63;
L530b08:steps+=2;
{u32 x=7374984u,p=r4-4;ST(u32,4,p,x,5442312u);r4=p;}
goto L530f63;
L530b12:steps+=2;
{u32 x=7375004u,p=r4-4;ST(u32,4,p,x,5442322u);r4=p;}
goto L530f63;
L530b1c:steps+=2;
{u32 x=7375056u,p=r4-4;ST(u32,4,p,x,5442332u);r4=p;}
goto L530f63;
L530b26:steps+=2;
{u32 x=7375116u,p=r4-4;ST(u32,4,p,x,5442342u);r4=p;}
goto L530f63;
L530b30:steps+=2;
{u32 x=7375148u,p=r4-4;ST(u32,4,p,x,5442352u);r4=p;}
goto L530f63;
L530b3a:steps+=2;
{u32 x=7375164u,p=r4-4;ST(u32,4,p,x,5442362u);r4=p;}
goto L530f63;
L530b44:steps+=2;
{u32 x=7375204u,p=r4-4;ST(u32,4,p,x,5442372u);r4=p;}
goto L530f63;
L530b4e:steps+=2;
{u32 x=7375228u,p=r4-4;ST(u32,4,p,x,5442382u);r4=p;}
goto L530f63;
L530b58:steps+=2;
{u32 x=7375268u,p=r4-4;ST(u32,4,p,x,5442392u);r4=p;}
goto L530f63;
L530b62:steps+=2;
{u32 x=7375292u,p=r4-4;ST(u32,4,p,x,5442402u);r4=p;}
goto L530f63;
L530b6c:steps+=2;
{u32 x=7375480u,p=r4-4;ST(u32,4,p,x,5442412u);r4=p;}
goto L530f63;
L530b76:steps+=2;
{u32 x=7375528u,p=r4-4;ST(u32,4,p,x,5442422u);r4=p;}
goto L530f63;
L530b80:steps+=2;
{u32 x=7375588u,p=r4-4;ST(u32,4,p,x,5442432u);r4=p;}
goto L530f63;
L530b8a:steps+=2;
{u32 x=7375604u,p=r4-4;ST(u32,4,p,x,5442442u);r4=p;}
goto L530f63;
L530b94:steps+=2;
{u32 x=7375620u,p=r4-4;ST(u32,4,p,x,5442452u);r4=p;}
goto L530f63;
L530b9e:steps+=2;
{u32 x=7375640u,p=r4-4;ST(u32,4,p,x,5442462u);r4=p;}
goto L530f63;
L530ba8:steps+=2;
{u32 x=7375840u,p=r4-4;ST(u32,4,p,x,5442472u);r4=p;}
goto L530f63;
L530bb2:steps+=2;
{u32 x=7375884u,p=r4-4;ST(u32,4,p,x,5442482u);r4=p;}
goto L530f63;
L530bbc:steps+=2;
{u32 x=7375920u,p=r4-4;ST(u32,4,p,x,5442492u);r4=p;}
goto L530f63;
L530bc6:steps+=2;
{u32 x=7376228u,p=r4-4;ST(u32,4,p,x,5442502u);r4=p;}
goto L530f63;
L530bd0:steps+=2;
{u32 x=7376252u,p=r4-4;ST(u32,4,p,x,5442512u);r4=p;}
goto L530f63;
L530bda:steps+=2;
{u32 x=7376284u,p=r4-4;ST(u32,4,p,x,5442522u);r4=p;}
goto L530f63;
L530be4:steps+=2;
{u32 x=7376308u,p=r4-4;ST(u32,4,p,x,5442532u);r4=p;}
goto L530f63;
L530bee:steps+=2;
{u32 x=7376332u,p=r4-4;ST(u32,4,p,x,5442542u);r4=p;}
goto L530f63;
L530bf8:steps+=2;
{u32 x=7376348u,p=r4-4;ST(u32,4,p,x,5442552u);r4=p;}
goto L530f63;
L530c02:steps+=2;
{u32 x=7376364u,p=r4-4;ST(u32,4,p,x,5442562u);r4=p;}
goto L530f63;
L530c0c:steps+=2;
{u32 x=7376388u,p=r4-4;ST(u32,4,p,x,5442572u);r4=p;}
goto L530f63;
L530c16:steps+=2;
{u32 x=7376536u,p=r4-4;ST(u32,4,p,x,5442582u);r4=p;}
goto L530f63;
L530c20:steps+=2;
{u32 x=7376560u,p=r4-4;ST(u32,4,p,x,5442592u);r4=p;}
goto L530f63;
L530c2a:steps+=2;
{u32 x=7376580u,p=r4-4;ST(u32,4,p,x,5442602u);r4=p;}
goto L530f63;
L530c34:steps+=2;
{u32 x=7376624u,p=r4-4;ST(u32,4,p,x,5442612u);r4=p;}
goto L530f63;
L530c3e:steps+=2;
{u32 x=7376648u,p=r4-4;ST(u32,4,p,x,5442622u);r4=p;}
goto L530f63;
L530c48:steps+=2;
{u32 x=7376704u,p=r4-4;ST(u32,4,p,x,5442632u);r4=p;}
goto L530f63;
L530c52:steps+=2;
{u32 x=7376728u,p=r4-4;ST(u32,4,p,x,5442642u);r4=p;}
goto L530f63;
L530c5c:steps+=2;
{u32 x=7376756u,p=r4-4;ST(u32,4,p,x,5442652u);r4=p;}
goto L530f63;
L530c66:steps+=2;
{u32 x=7376840u,p=r4-4;ST(u32,4,p,x,5442662u);r4=p;}
goto L530f63;
L530c70:steps+=2;
{u32 x=7376868u,p=r4-4;ST(u32,4,p,x,5442672u);r4=p;}
goto L530f63;
L530c7a:steps+=2;
{u32 x=7376892u,p=r4-4;ST(u32,4,p,x,5442682u);r4=p;}
goto L530f63;
L530c84:steps+=2;
{u32 x=7376916u,p=r4-4;ST(u32,4,p,x,5442692u);r4=p;}
goto L530f63;
L530c8e:steps+=2;
{u32 x=7376948u,p=r4-4;ST(u32,4,p,x,5442702u);r4=p;}
goto L530f63;
L530c98:steps+=2;
{u32 x=7376980u,p=r4-4;ST(u32,4,p,x,5442712u);r4=p;}
goto L530f63;
L530ca2:steps+=2;
{u32 x=7377012u,p=r4-4;ST(u32,4,p,x,5442722u);r4=p;}
goto L530f63;
L530cac:steps+=2;
{u32 x=7377044u,p=r4-4;ST(u32,4,p,x,5442732u);r4=p;}
goto L530f63;
L530cb6:steps+=2;
{u32 x=7377076u,p=r4-4;ST(u32,4,p,x,5442742u);r4=p;}
goto L530f63;
L530cc0:steps+=2;
{u32 x=7377104u,p=r4-4;ST(u32,4,p,x,5442752u);r4=p;}
goto L530f63;
L530cca:steps+=2;
{u32 x=7377136u,p=r4-4;ST(u32,4,p,x,5442762u);r4=p;}
goto L530f63;
L530cd4:steps+=2;
{u32 x=7377168u,p=r4-4;ST(u32,4,p,x,5442772u);r4=p;}
goto L530f63;
L530cde:steps+=2;
{u32 x=7377200u,p=r4-4;ST(u32,4,p,x,5442782u);r4=p;}
goto L530f63;
L530ce8:steps+=2;
{u32 x=7377228u,p=r4-4;ST(u32,4,p,x,5442792u);r4=p;}
goto L530f63;
L530cf2:steps+=2;
{u32 x=7377276u,p=r4-4;ST(u32,4,p,x,5442802u);r4=p;}
goto L530f63;
L530cfc:steps+=2;
{u32 x=7377296u,p=r4-4;ST(u32,4,p,x,5442812u);r4=p;}
goto L530f63;
L530d06:steps+=2;
{u32 x=7377324u,p=r4-4;ST(u32,4,p,x,5442822u);r4=p;}
goto L530f63;
L530d10:steps+=2;
{u32 x=7377348u,p=r4-4;ST(u32,4,p,x,5442832u);r4=p;}
goto L530f63;
L530d1a:steps+=2;
{u32 x=7377372u,p=r4-4;ST(u32,4,p,x,5442842u);r4=p;}
goto L530f63;
L530d24:steps+=2;
{u32 x=7377400u,p=r4-4;ST(u32,4,p,x,5442852u);r4=p;}
goto L530f63;
L530d2e:steps+=2;
{u32 x=7377464u,p=r4-4;ST(u32,4,p,x,5442862u);r4=p;}
goto L530f63;
L530d38:steps+=2;
{u32 x=7377492u,p=r4-4;ST(u32,4,p,x,5442872u);r4=p;}
goto L530f63;
L530d42:steps+=2;
{u32 x=7377516u,p=r4-4;ST(u32,4,p,x,5442882u);r4=p;}
goto L530f63;
L530d4c:steps+=2;
{u32 x=7377548u,p=r4-4;ST(u32,4,p,x,5442892u);r4=p;}
goto L530f63;
L530d56:steps+=2;
{u32 x=7377580u,p=r4-4;ST(u32,4,p,x,5442902u);r4=p;}
goto L530f63;
L530d60:steps+=2;
{u32 x=7377612u,p=r4-4;ST(u32,4,p,x,5442912u);r4=p;}
goto L530f63;
L530d6a:steps+=2;
{u32 x=7377640u,p=r4-4;ST(u32,4,p,x,5442922u);r4=p;}
goto L530f63;
L530d74:steps+=2;
{u32 x=7377668u,p=r4-4;ST(u32,4,p,x,5442932u);r4=p;}
goto L530f63;
L530d7e:steps+=2;
{u32 x=7377692u,p=r4-4;ST(u32,4,p,x,5442942u);r4=p;}
goto L530f63;
L530d88:steps+=2;
{u32 x=7377720u,p=r4-4;ST(u32,4,p,x,5442952u);r4=p;}
goto L530f63;
L530d92:steps+=2;
{u32 x=7377748u,p=r4-4;ST(u32,4,p,x,5442962u);r4=p;}
goto L530f63;
L530d9c:steps+=2;
{u32 x=7377776u,p=r4-4;ST(u32,4,p,x,5442972u);r4=p;}
goto L530f63;
L530da6:steps+=2;
{u32 x=7378176u,p=r4-4;ST(u32,4,p,x,5442982u);r4=p;}
goto L530f63;
L530db0:steps+=2;
{u32 x=7378204u,p=r4-4;ST(u32,4,p,x,5442992u);r4=p;}
goto L530f63;
L530dba:steps+=2;
{u32 x=7378260u,p=r4-4;ST(u32,4,p,x,5443002u);r4=p;}
goto L530f63;
L530dc4:steps+=2;
{u32 x=7378292u,p=r4-4;ST(u32,4,p,x,5443012u);r4=p;}
goto L530f63;
L530dce:steps+=2;
{u32 x=7376812u,p=r4-4;ST(u32,4,p,x,5443022u);r4=p;}
goto L530f63;
L530dd8:steps+=2;
{u32 x=r0,y=(2289565706u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L530ef0;
L530de3:steps+=1;
if(zf)goto L530ee9;
L530de9:steps+=3;
r1=(2005530622u+r0);
{u32 x=r1,y=(52u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L530f4b;
L530df8:steps+=2;
r2=LD(u8,1,(5444896u+r1),5443064u);
{pc=LD(u32,4,(5444800u+(r2<<2)),5443071u);if(steps>=X->end)goto out_flags;goto dispatch;}
L530e06:steps+=2;
{u32 x=7376412u,p=r4-4;ST(u32,4,p,x,5443078u);r4=p;}
goto L530f63;
L530e10:steps+=2;
{u32 x=7376436u,p=r4-4;ST(u32,4,p,x,5443088u);r4=p;}
goto L530f63;
L530e1a:steps+=2;
{u32 x=7376468u,p=r4-4;ST(u32,4,p,x,5443098u);r4=p;}
goto L530f63;
L530e24:steps+=2;
{u32 x=7376504u,p=r4-4;ST(u32,4,p,x,5443108u);r4=p;}
goto L530f63;
L530e2e:steps+=2;
{u32 x=7376596u,p=r4-4;ST(u32,4,p,x,5443118u);r4=p;}
goto L530f63;
L530e38:steps+=2;
{u32 x=7376680u,p=r4-4;ST(u32,4,p,x,5443128u);r4=p;}
goto L530f63;
L530e42:steps+=2;
{u32 x=7376784u,p=r4-4;ST(u32,4,p,x,5443138u);r4=p;}
goto L530f63;
L530e4c:steps+=2;
{u32 x=7377248u,p=r4-4;ST(u32,4,p,x,5443148u);r4=p;}
goto L530f63;
L530e56:steps+=2;
{u32 x=7377432u,p=r4-4;ST(u32,4,p,x,5443158u);r4=p;}
goto L530f63;
L530e60:steps+=2;
{u32 x=7377808u,p=r4-4;ST(u32,4,p,x,5443168u);r4=p;}
goto L530f63;
L530e6a:steps+=2;
{u32 x=7377836u,p=r4-4;ST(u32,4,p,x,5443178u);r4=p;}
goto L530f63;
L530e74:steps+=2;
{u32 x=7377864u,p=r4-4;ST(u32,4,p,x,5443188u);r4=p;}
goto L530f63;
L530e7e:steps+=2;
{u32 x=7377892u,p=r4-4;ST(u32,4,p,x,5443198u);r4=p;}
goto L530f63;
L530e88:steps+=2;
{u32 x=7377928u,p=r4-4;ST(u32,4,p,x,5443208u);r4=p;}
goto L530f63;
L530e92:steps+=2;
{u32 x=7377956u,p=r4-4;ST(u32,4,p,x,5443218u);r4=p;}
goto L530f63;
L530e9c:steps+=2;
{u32 x=7377992u,p=r4-4;ST(u32,4,p,x,5443228u);r4=p;}
goto L530f63;
L530ea6:steps+=2;
{u32 x=7378024u,p=r4-4;ST(u32,4,p,x,5443238u);r4=p;}
goto L530f63;
L530eb0:steps+=2;
{u32 x=7378056u,p=r4-4;ST(u32,4,p,x,5443248u);r4=p;}
goto L530f63;
L530eba:steps+=2;
{u32 x=7378084u,p=r4-4;ST(u32,4,p,x,5443258u);r4=p;}
goto L530f63;
L530ec4:steps+=2;
{u32 x=7378112u,p=r4-4;ST(u32,4,p,x,5443268u);r4=p;}
goto L530f63;
L530ece:steps+=2;
{u32 x=7378144u,p=r4-4;ST(u32,4,p,x,5443278u);r4=p;}
goto L530f63;
L530ed8:steps+=2;
{u32 x=7378232u,p=r4-4;ST(u32,4,p,x,5443288u);r4=p;}
goto L530f63;
L530ee2:steps+=2;
{u32 x=7378324u,p=r4-4;ST(u32,4,p,x,5443298u);r4=p;}
goto L530f63;
L530ee9:steps+=2;
{u32 x=7373676u,p=r4-4;ST(u32,4,p,x,5443305u);r4=p;}
goto L530f63;
L530ef0:steps+=3;
r1=(2005401570u+r0);
{u32 x=r1,y=(140u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L530f4b;
L530efe:steps+=2;
r1=LD(u8,1,(5444992u+r1),5443326u);
{pc=LD(u32,4,(5444952u+(r1<<2)),5443333u);if(steps>=X->end)goto out_flags;goto dispatch;}
L530f0c:steps+=2;
{u32 x=7373692u,p=r4-4;ST(u32,4,p,x,5443340u);r4=p;}
goto L530f63;
L530f13:steps+=2;
{u32 x=7373720u,p=r4-4;ST(u32,4,p,x,5443347u);r4=p;}
goto L530f63;
L530f1a:steps+=2;
{u32 x=7373736u,p=r4-4;ST(u32,4,p,x,5443354u);r4=p;}
goto L530f63;
L530f21:steps+=2;
{u32 x=7373756u,p=r4-4;ST(u32,4,p,x,5443361u);r4=p;}
goto L530f63;
L530f28:steps+=2;
{u32 x=7373796u,p=r4-4;ST(u32,4,p,x,5443368u);r4=p;}
goto L530f63;
L530f2f:steps+=2;
{u32 x=7373836u,p=r4-4;ST(u32,4,p,x,5443375u);r4=p;}
goto L530f63;
L530f36:steps+=2;
{u32 x=7373872u,p=r4-4;ST(u32,4,p,x,5443382u);r4=p;}
goto L530f63;
L530f3d:steps+=2;
{u32 x=7373896u,p=r4-4;ST(u32,4,p,x,5443389u);r4=p;}
goto L530f63;
L530f44:steps+=2;
{u32 x=7373920u,p=r4-4;ST(u32,4,p,x,5443396u);r4=p;}
goto L530f63;
L530f4b:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5443403u);r4=p;}
r2=(8u+r4);
{u32 x=7378368u,p=r4-4;ST(u32,4,p,x,5443408u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5443413u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5443419u,5443414u);r4=p;pc=t;goto out;}
L530f5b:steps+=3;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(4u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5443426u);r4=p;}
L530f63:steps+=2;
r1=r6;
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5443434u,5443429u);r4=p;pc=t;goto out;}
L530f6a:steps+=4;
r1=LD(u32,4,(56u+r4),5443434u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5443447u,5443442u);r4=p;pc=t;goto out;}
L530f77:steps+=2;
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5443450u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f531610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5445136u:goto L531610;
case 5445142u:goto L531616;
case 5445197u:goto L53164d;
default:goto out_flags;}
L531610:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5445136u);r4=p;}
{u32 t=5526448u,p=r4-4;ST(u32,4,p,5445142u,5445137u);r4=p;pc=t;goto out;}
L531616:steps+=11;
ST(u32,4,(8123932u),r0,5445142u);
ST(u8,1,(289u+r0),1u,5445147u);
r0=LD(u32,4,(8123932u),5445154u);
ST(u32,4,(4u+r0),r0,5445159u);
r0=LD(u32,4,(8123932u),5445162u);
ST(u32,4,(0u+r0),r0,5445167u);
r0=LD(u32,4,(8123932u),5445169u);
ST(u32,4,(8u+r0),r0,5445174u);
r6=8123940u;
ST(u32,4,(8123936u),0u,5445182u);
{u32 t=5445872u,p=r4-4;ST(u32,4,p,5445197u,5445192u);r4=p;pc=t;goto out;}
L53164d:steps+=4;
ST(u8,1,(7893346u),1u,5445197u);
r0=8123928u;
{u32 x=LD(u32,4,r4,5445209u);r4+=4;r6=x;}
{pc=LD(u32,4,r4,5445210u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f531660(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5445216u:goto L531660;
case 5445232u:goto L531670;
case 5445262u:goto L53168e;
case 5445273u:goto L531699;
case 5445296u:goto L5316b0;
case 5445313u:goto L5316c1;
case 5445320u:goto L5316c8;
case 5445338u:goto L5316da;
case 5445344u:goto L5316e0;
case 5445360u:goto L5316f0;
case 5445371u:goto L5316fb;
case 5445387u:goto L53170b;
case 5445394u:goto L531712;
case 5445424u:goto L531730;
case 5445438u:goto L53173e;
case 5445446u:goto L531746;
case 5445451u:goto L53174b;
case 5445461u:goto L531755;
case 5445465u:goto L531759;
case 5445470u:goto L53175e;
case 5445475u:goto L531763;
case 5445480u:goto L531768;
case 5445491u:goto L531773;
case 5445496u:goto L531778;
case 5445501u:goto L53177d;
case 5445506u:goto L531782;
case 5445511u:goto L531787;
case 5445516u:goto L53178c;
case 5445521u:goto L531791;
case 5445526u:goto L531796;
case 5445557u:goto L5317b5;
case 5445571u:goto L5317c3;
case 5445586u:goto L5317d2;
case 5445594u:goto L5317da;
case 5445599u:goto L5317df;
case 5445615u:goto L5317ef;
case 5445634u:goto L531802;
case 5445649u:goto L531811;
case 5445664u:goto L531820;
case 5445674u:goto L53182a;
case 5445709u:goto L53184d;
case 5445719u:goto L531857;
case 5445730u:goto L531862;
case 5445733u:goto L531865;
case 5445744u:goto L531870;
case 5445761u:goto L531881;
default:goto out_flags;}
L531660:steps+=5;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5445216u);r4=p;}
r5=r4;
{u32 x=r4,y=(4294967288u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=8236u;
{u32 t=7019232u,p=r4-4;ST(u32,4,p,5445232u,5445227u);r4=p;pc=t;goto out;}
L531670:steps+=8;
r0=LD(u32,4,(7721152u),5445232u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(8232u+r4),r0,5445239u);
{u32 x=LD(u8,1,(7893346u),5445246u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5445253u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5445254u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5445255u);r4=p;}
if(zf)goto L531870;
L53168e:steps+=2;
{u32 x=8123940u,p=r4-4;ST(u32,4,p,x,5445262u);r4=p;}
{u32 t=LD(u32,4,(7229596u),5445267u),p=r4-4;ST(u32,4,p,5445273u,5445267u);r4=p;pc=t;goto out;}
L531699:steps+=4;
{u32 x=7378376u,p=r4-4;ST(u32,4,p,x,5445273u);r4=p;}
{u32 x=7378380u,p=r4-4;ST(u32,4,p,x,5445278u);r4=p;}
ST(u32,4,(24u+r4),0u,5445283u);
{u32 t=6902215u,p=r4-4;ST(u32,4,p,5445296u,5445291u);r4=p;pc=t;goto out;}
L5316b0:steps+=5;
r6=r0;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r4),r6,5445303u);
if(zf)goto L531865;
L5316c1:steps+=2;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5445313u);r4=p;}
{u32 t=6902552u,p=r4-4;ST(u32,4,p,5445320u,5445315u);r4=p;pc=t;goto out;}
L5316c8:steps+=5;
ST(u32,4,(36u+r4),r0,5445320u);
r0=(36u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5445328u);r4=p;}
ST(u32,4,(44u+r4),r2,5445329u);
{u32 t=6914423u,p=r4-4;ST(u32,4,p,5445338u,5445333u);r4=p;pc=t;goto out;}
L5316da:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5445338u);r4=p;}
{u32 t=6916050u,p=r4-4;ST(u32,4,p,5445344u,5445339u);r4=p;pc=t;goto out;}
L5316e0:steps+=5;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5445344u);r4=p;}
r1=(64u+r4);
{u32 x=7378396u,p=r4-4;ST(u32,4,p,x,5445349u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5445354u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5445360u,5445355u);r4=p;pc=t;goto out;}
L5316f0:steps+=4;
r2=(72u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5445364u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5445365u);r4=p;}
{u32 t=6900961u,p=r4-4;ST(u32,4,p,5445371u,5445366u);r4=p;pc=t;goto out;}
L5316fb:steps+=4;
r3=LD(u32,4,(7229856u),5445371u);
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=7314440u,p=r4-4;ST(u32,4,p,x,5445380u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5445387u,5445385u);r4=p;pc=t;goto out;}
L53170b:steps+=3;
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5445391u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5445394u,5445392u);r4=p;pc=t;goto out;}
L531712:steps+=6;
r1=LD(u32,4,(8123932u),5445394u);
r6=LD(u32,4,(0u+r1),5445400u);
r7=8123928u;
ST(u32,4,(24u+r4),r7,5445407u);
ST(u32,4,(28u+r4),r6,5445411u);
goto L531730;
L531730:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(8123932u),5445426u);
ST(u32,4,(44u+r4),r2,5445432u);
if(zf)goto L531746;
L53173e:steps+=2;
{u32 x=r7,y=(8123928u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53174b;
L531746:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5445451u,5445446u);r4=p;pc=t;goto out;}
L53174b:steps+=2;
{u32 x=r6,y=(LD(u32,4,(44u+r4),5445451u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L531802;
L531755:steps+=2;
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53175e;
L531759:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5445470u,5445465u);r4=p;pc=t;goto out;}
L53175e:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5445470u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L531768;
L531763:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5445480u,5445475u);r4=p;pc=t;goto out;}
L531768:steps+=3;
{u32 x=LD(u32,4,(16u+r6),5445480u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=7378424u;
if(!((sf^of)|zf))goto L531778;
L531773:steps+=1;
r3=7301825u;
L531778:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5445496u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L531796;
L53177d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5445506u,5445501u);r4=p;pc=t;goto out;}
L531782:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5445506u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L531796;
L531787:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5445516u,5445511u);r4=p;pc=t;goto out;}
L53178c:steps+=2;
{u32 x=r6,y=(LD(u32,4,(4u+r7),5445516u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L531796;
L531791:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5445526u,5445521u);r4=p;pc=t;goto out;}
L531796:steps+=11;
r0=LD(u32,4,(16u+r6),5445526u);
r1=LD(u32,4,(284u+r6),5445529u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5445535u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5445536u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5445537u);r4=p;}
r2=(20u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5445541u);r4=p;}
r0=(64u+r4);
{u32 x=7378428u,p=r4-4;ST(u32,4,p,x,5445546u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5445551u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5445557u,5445552u);r4=p;pc=t;goto out;}
L5317b5:steps+=4;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5445564u);r4=p;}
{u32 t=LD(u32,4,(7229856u),5445565u),p=r4-4;ST(u32,4,p,5445571u,5445565u);r4=p;pc=t;goto out;}
L5317c3:steps+=5;
r0=LD(u32,4,(20u+r4),5445571u);
r2=(48u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5445579u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5445580u);r4=p;}
{u32 t=6900961u,p=r4-4;ST(u32,4,p,5445586u,5445581u);r4=p;pc=t;goto out;}
L5317d2:steps+=3;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,y=(LD(u32,4,(4u+r7),5445589u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5317df;
L5317da:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5445599u,5445594u);r4=p;pc=t;goto out;}
L5317df:steps+=4;
r1=LD(u32,4,(16u+r6),5445599u);
{u32 x=LD(u32,4,(16u+r4),5445602u),y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);ST(u32,4,(16u+r4),z,5445602u);}
r6=(24u+r4);
{u32 t=5526512u,p=r4-4;ST(u32,4,p,5445615u,5445610u);r4=p;pc=t;goto out;}
L5317ef:steps+=4;
r6=LD(u32,4,(28u+r4),5445615u);
r7=LD(u32,4,(24u+r4),5445619u);
r3=LD(u32,4,(7229856u),5445623u);
{if(steps>=X->end){pc=5445424u;goto out_flags;}goto L531730;}
L531802:steps+=4;
r2=(48u+r4);
{u32 x=7378456u,p=r4-4;ST(u32,4,p,x,5445638u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5445643u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5445649u,5445644u);r4=p;pc=t;goto out;}
L531811:steps+=5;
r6=LD(u32,4,(28u+r4),5445649u);
r0=(56u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5445657u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5445658u);r4=p;}
{u32 t=6900961u,p=r4-4;ST(u32,4,p,5445664u,5445659u);r4=p;pc=t;goto out;}
L531820:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5445671u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5445674u,5445672u);r4=p;pc=t;goto out;}
L53182a:steps+=12;
r1=LD(u32,4,(16u+r4),5445674u);
r0=r1;
r2=(u32)((i32)r0>>31);
{u32 x=r2,y=(1023u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 k=(10u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5445692u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5445693u);r4=p;}
r2=(56u+r4);
{u32 x=7378520u,p=r4-4;ST(u32,4,p,x,5445698u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5445703u);r4=p;}
{u32 t=6899954u,p=r4-4;ST(u32,4,p,5445709u,5445704u);r4=p;pc=t;goto out;}
L53184d:steps+=4;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=(48u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5445716u);r4=p;}
{u32 t=r3,p=r4-4;ST(u32,4,p,5445719u,5445717u);r4=p;pc=t;goto out;}
L531857:steps+=4;
r1=(48u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5445723u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5445724u);r4=p;}
{u32 t=6900961u,p=r4-4;ST(u32,4,p,5445730u,5445725u);r4=p;pc=t;goto out;}
L531862:steps+=1;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L531865:steps+=2;
{u32 x=8123940u,p=r4-4;ST(u32,4,p,x,5445733u);r4=p;}
{u32 t=LD(u32,4,(7229628u),5445738u),p=r4-4;ST(u32,4,p,5445744u,5445738u);r4=p;pc=t;goto out;}
L531870:steps+=6;
r1=LD(u32,4,(8244u+r4),5445744u);
{u32 x=LD(u32,4,r4,5445751u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5445752u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5445753u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5445761u,5445756u);r4=p;pc=t;goto out;}
L531881:steps+=3;
r4=r5;
{u32 x=LD(u32,4,r4,5445763u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5445764u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f531890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5445776u:goto L531890;
case 5445809u:goto L5318b1;
case 5445823u:goto L5318bf;
case 5445827u:goto L5318c3;
case 5445834u:goto L5318ca;
case 5445841u:goto L5318d1;
case 5445851u:goto L5318db;
case 5445854u:goto L5318de;
case 5445865u:goto L5318e9;
default:goto out_flags;}
L531890:steps+=10;
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5445779u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5445786u);
r0=(40u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5445794u);r4=p;}
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5445799u);r4=p;}
r1=LD(u32,4,(44u+r4),5445800u);
{u32 t=5452000u,p=r4-4;ST(u32,4,p,5445809u,5445804u);r4=p;pc=t;goto out;}
L5318b1:steps+=4;
r0=LD(u32,4,(12u+r4),5445809u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r4),5445816u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5318c3;
L5318bf:steps+=1;
r0=(4u+r4);
L5318c3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5445827u);r4=p;}
{u32 t=LD(u32,4,(7229856u),5445828u),p=r4-4;ST(u32,4,p,5445834u,5445828u);r4=p;pc=t;goto out;}
L5318ca:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5445834u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5318de;
L5318d1:steps+=3;
r2=LD(u32,4,(4u+r4),5445841u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5445845u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5445851u,5445846u);r4=p;pc=t;goto out;}
L5318db:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5318de:steps+=3;
r1=LD(u32,4,(28u+r4),5445854u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5445865u,5445860u);r4=p;pc=t;goto out;}
L5318e9:steps+=2;
{u32 x=r4,y=(32u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5445868u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5318f0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5445872u:goto L5318f0;
case 5445879u:goto L5318f7;
default:goto out_flags;}
L5318f0:steps+=2;
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5445872u);r4=p;}
{u32 t=LD(u32,4,(7229620u),5445873u),p=r4-4;ST(u32,4,p,5445879u,5445873u);r4=p;pc=t;goto out;}
L5318f7:steps+=2;
r0=r6;
{pc=LD(u32,4,r4,5445881u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f531900(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5445888u:goto L531900;
case 5445895u:goto L531907;
default:goto out_flags;}
L531900:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5445888u);r4=p;}
{u32 t=LD(u32,4,(7229608u),5445889u),p=r4-4;ST(u32,4,p,5445895u,5445889u);r4=p;pc=t;goto out;}
L531907:steps+=1;
{pc=LD(u32,4,r4,5445895u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f531910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5445904u:goto L531910;
default:goto out_flags;}
L531910:steps+=1;
{pc=5422592u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f531920(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5445920u:goto L531920;
default:goto out_flags;}
L531920:steps+=1;
{pc=5422496u;goto out_flags;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f531930(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5445936u:goto L531930;
case 5445966u:goto L53194e;
case 5445983u:goto L53195f;
case 5446007u:goto L531977;
case 5446011u:goto L53197b;
case 5446026u:goto L53198a;
case 5446030u:goto L53198e;
case 5446047u:goto L53199f;
case 5446054u:goto L5319a6;
case 5446073u:goto L5319b9;
case 5446093u:goto L5319cd;
default:goto out_flags;}
L531930:steps+=7;
{u32 x=r4,y=(160u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5445942u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(156u+r4),r0,5445949u);
{u32 x=LD(u8,1,(7758300u),5445956u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5445963u);r4=p;}
if(zf)goto L5319b9;
L53194e:steps+=5;
{u32 x=156u,p=r4-4;ST(u32,4,p,x,5445966u);r4=p;}
r0=(8u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5445975u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5445977u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,5445983u,5445978u);r4=p;pc=t;goto out;}
L53195f:steps+=6;
r6=LD(u32,4,(7229808u),5445983u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5445996u);r4=p;}
ST(u32,4,(8u+r4),156u,5445997u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5446007u,5446005u);r4=p;pc=t;goto out;}
L531977:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5319a6;
L53197b:steps+=4;
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5446015u);r4=p;}
ST(u32,4,(8u+r4),148u,5446016u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5446026u,5446024u);r4=p;pc=t;goto out;}
L53198a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5319a6;
L53198e:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5446032u);r4+=4;r6=x;}
r1=LD(u32,4,(156u+r4),5446033u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5446047u,5446042u);r4=p;pc=t;goto out;}
L53199f:steps+=2;
{u32 x=r4,y=(160u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5446053u);r4+=4;goto out;}
L5319a6:steps+=3;
{u32 x=LD(u32,4,(20u+r4),5446054u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(7758300u),0u,5446059u);
ST(u8,1,(8128092u),zf,5446066u);
L5319b9:steps+=5;
r1=LD(u32,4,(160u+r4),5446073u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8128092u),5446080u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5446085u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5446093u,5446088u);r4=p;pc=t;goto out;}
L5319cd:steps+=2;
{u32 x=r4,y=(160u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5446099u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5319e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5446112u:goto L5319e0;
case 5446142u:goto L5319fe;
case 5446159u:goto L531a0f;
case 5446183u:goto L531a27;
case 5446187u:goto L531a2b;
case 5446202u:goto L531a3a;
case 5446206u:goto L531a3e;
case 5446223u:goto L531a4f;
case 5446230u:goto L531a56;
case 5446249u:goto L531a69;
case 5446269u:goto L531a7d;
default:goto out_flags;}
L5319e0:steps+=7;
{u32 x=r4,y=(160u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5446118u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(156u+r4),r0,5446125u);
{u32 x=LD(u8,1,(7758301u),5446132u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5446139u);r4=p;}
if(zf)goto L531a69;
L5319fe:steps+=5;
{u32 x=156u,p=r4-4;ST(u32,4,p,x,5446142u);r4=p;}
r0=(8u+r4);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5446151u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5446153u);r4=p;}
{u32 t=6940160u,p=r4-4;ST(u32,4,p,5446159u,5446154u);r4=p;pc=t;goto out;}
L531a0f:steps+=6;
r6=LD(u32,4,(7229808u),5446159u);
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(4u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5446172u);r4=p;}
ST(u32,4,(8u+r4),156u,5446173u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5446183u,5446181u);r4=p;pc=t;goto out;}
L531a27:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L531a56;
L531a2b:steps+=4;
r2=(4u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5446191u);r4=p;}
ST(u32,4,(8u+r4),148u,5446192u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5446202u,5446200u);r4=p;pc=t;goto out;}
L531a3a:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L531a56;
L531a3e:steps+=5;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5446208u);r4+=4;r6=x;}
r1=LD(u32,4,(156u+r4),5446209u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5446223u,5446218u);r4=p;pc=t;goto out;}
L531a4f:steps+=2;
{u32 x=r4,y=(160u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5446229u);r4+=4;goto out;}
L531a56:steps+=3;
{u32 x=LD(u32,4,(8u+r4),5446230u),y=(6u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(7758301u),0u,5446235u);
ST(u8,1,(8128093u),!cf,5446242u);
L531a69:steps+=5;
r1=LD(u32,4,(160u+r4),5446249u);
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(8128093u),5446256u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5446261u);r4+=4;r6=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5446269u,5446264u);r4=p;pc=t;goto out;}
L531a7d:steps+=2;
{u32 x=r4,y=(160u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5446275u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f531a90(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5446288u:goto L531a90;
case 5446323u:goto L531ab3;
default:goto out_flags;}
L531a90:steps+=11;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5446288u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5446291u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5446293u);r4=p;}
ST(u32,4,(24u+r6),15u,5446294u);
ST(u32,4,(20u+r6),r0,5446301u);
{u32 x=7741568u,p=r4-4;ST(u32,4,p,x,5446304u);r4=p;}
r1=r6;
ST(u32,4,(12u+r4),r0,5446311u);
ST(u8,1,(4u+r6),((r0>>0)&255u),5446315u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5446323u,5446318u);r4=p;pc=t;goto out;}
L531ab3:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5446325u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5446326u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f531ac0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5446336u:goto L531ac0;
case 5446390u:goto L531af6;
case 5446398u:goto L531afe;
case 5446433u:goto L531b21;
case 5446449u:goto L531b31;
case 5446456u:goto L531b38;
case 5446461u:goto L531b3d;
case 5446465u:goto L531b41;
case 5446476u:goto L531b4c;
case 5446480u:goto L531b50;
case 5446486u:goto L531b56;
case 5446499u:goto L531b63;
case 5446504u:goto L531b68;
case 5446517u:goto L531b75;
case 5446536u:goto L531b88;
case 5446543u:goto L531b8f;
case 5446553u:goto L531b99;
case 5446556u:goto L531b9c;
case 5446580u:goto L531bb4;
default:goto out_flags;}
L531ac0:steps+=16;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5446336u);r4=p;}
{u32 x=7073416u,p=r4-4;ST(u32,4,p,x,5446338u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5446343u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5446349u);r4=p;}
{u32 x=r4,y=(32u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5446353u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(28u+r4),r0,5446360u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5446364u);r4=p;}
r0=LD(u32,4,(7721152u),5446365u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5446372u);r4=p;}
r0=(40u+r4);
ST(u32,4,(0u+X->fs),r0,5446377u);
r6=r1;
{u32 t=5446112u,p=r4-4;ST(u32,4,p,5446390u,5446385u);r4=p;pc=t;goto out;}
L531af6:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L531b9c;
L531afe:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5446398u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5446400u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5446402u);r4=p;}
r1=(20u+r4);
ST(u32,4,(44u+r4),15u,5446407u);
ST(u32,4,(40u+r4),0u,5446415u);
ST(u8,1,(24u+r4),0u,5446423u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5446433u,5446428u);r4=p;pc=t;goto out;}
L531b21:steps+=4;
ST(u32,4,(48u+r4),0u,5446433u);
r0=LD(u32,4,(28u+r4),5446441u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L531b75;
L531b31:steps+=3;
r6=(4294967295u+r0);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L531b41;
L531b38:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5446461u,5446456u);r4=p;pc=t;goto out;}
L531b3d:steps+=1;
r0=LD(u32,4,(28u+r4),5446461u);
L531b41:steps+=3;
{u32 x=LD(u32,4,(32u+r4),5446465u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=LD(u32,4,(12u+r4),5446470u);
if(!cf)goto L531b50;
L531b4c:steps+=1;
r1=(12u+r4);
L531b50:steps+=2;
{u32 x=LD(u8,1,(0u+r1+(r6<<0)),5446480u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L531b75;
L531b56:steps+=4;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5446489u);r4=p;}
r1=(12u+r4);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5446499u,5446494u);r4=p;pc=t;goto out;}
L531b63:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5446499u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L531b75;
L531b68:steps+=4;
{u32 x=92u,p=r4-4;ST(u32,4,p,x,5446504u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5446506u);r4=p;}
r1=(16u+r4);
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5446517u,5446512u);r4=p;pc=t;goto out;}
L531b75:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5446517u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5446519u);r4=p;}
r0=(16u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5446525u);r4=p;}
r1=7741568u;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5446536u,5446531u);r4=p;pc=t;goto out;}
L531b88:steps+=2;
{u32 x=LD(u32,4,(32u+r4),5446536u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L531b9c;
L531b8f:steps+=3;
r1=LD(u32,4,(12u+r4),5446543u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5446547u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5446553u,5446548u);r4=p;pc=t;goto out;}
L531b99:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L531b9c:steps+=7;
r1=LD(u32,4,(40u+r4),5446556u);
ST(u32,4,(0u+X->fs),r1,5446560u);
{u32 x=LD(u32,4,r4,5446567u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5446568u);r4+=4;r6=x;}
r1=LD(u32,4,(28u+r4),5446569u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5446580u,5446575u);r4=p;pc=t;goto out;}
L531bb4:steps+=2;
{u32 x=r4,y=(44u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5446583u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f531bc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5446592u:goto L531bc0;
case 5446686u:goto L531c1e;
case 5446688u:goto L531c20;
case 5446690u:goto L531c22;
case 5446694u:goto L531c26;
case 5446699u:goto L531c2b;
case 5446708u:goto L531c34;
case 5446710u:goto L531c36;
case 5446726u:goto L531c46;
case 5446740u:goto L531c54;
case 5446748u:goto L531c5c;
case 5446753u:goto L531c61;
case 5446755u:goto L531c63;
case 5446765u:goto L531c6d;
case 5446770u:goto L531c72;
case 5446775u:goto L531c77;
case 5446777u:goto L531c79;
case 5446781u:goto L531c7d;
case 5446786u:goto L531c82;
case 5446791u:goto L531c87;
case 5446793u:goto L531c89;
case 5446799u:goto L531c8f;
case 5446804u:goto L531c94;
case 5446818u:goto L531ca2;
case 5446826u:goto L531caa;
case 5446831u:goto L531caf;
case 5446833u:goto L531cb1;
case 5446843u:goto L531cbb;
case 5446848u:goto L531cc0;
case 5446853u:goto L531cc5;
case 5446855u:goto L531cc7;
case 5446859u:goto L531ccb;
case 5446864u:goto L531cd0;
case 5446869u:goto L531cd5;
case 5446871u:goto L531cd7;
case 5446877u:goto L531cdd;
case 5446882u:goto L531ce2;
case 5446891u:goto L531ceb;
case 5446896u:goto L531cf0;
case 5446900u:goto L531cf4;
case 5446906u:goto L531cfa;
case 5446913u:goto L531d01;
case 5446916u:goto L531d04;
case 5446943u:goto L531d1f;
case 5446951u:goto L531d27;
case 5446956u:goto L531d2c;
case 5446958u:goto L531d2e;
case 5446968u:goto L531d38;
case 5446973u:goto L531d3d;
case 5446978u:goto L531d42;
case 5446980u:goto L531d44;
case 5446984u:goto L531d48;
case 5446989u:goto L531d4d;
case 5446994u:goto L531d52;
case 5446996u:goto L531d54;
case 5447002u:goto L531d5a;
case 5447007u:goto L531d5f;
case 5447016u:goto L531d68;
case 5447021u:goto L531d6d;
case 5447025u:goto L531d71;
case 5447031u:goto L531d77;
case 5447038u:goto L531d7e;
case 5447041u:goto L531d81;
case 5447065u:goto L531d99;
case 5447073u:goto L531da1;
case 5447078u:goto L531da6;
case 5447080u:goto L531da8;
case 5447090u:goto L531db2;
case 5447095u:goto L531db7;
case 5447100u:goto L531dbc;
case 5447102u:goto L531dbe;
case 5447106u:goto L531dc2;
case 5447111u:goto L531dc7;
case 5447116u:goto L531dcc;
case 5447118u:goto L531dce;
case 5447124u:goto L531dd4;
case 5447129u:goto L531dd9;
case 5447138u:goto L531de2;
case 5447143u:goto L531de7;
case 5447147u:goto L531deb;
case 5447153u:goto L531df1;
case 5447160u:goto L531df8;
case 5447163u:goto L531dfb;
case 5447175u:goto L531e07;
case 5447180u:goto L531e0c;
case 5447198u:goto L531e1e;
default:goto out_flags;}
L531bc0:steps+=28;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5446592u);r4=p;}
{u32 x=7073369u,p=r4-4;ST(u32,4,p,x,5446594u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5446599u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5446605u);r4=p;}
{u32 x=r4,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5446609u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5446610u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5446611u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5446612u);r4=p;}
r0=LD(u32,4,(7721152u),5446613u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5446620u);r4=p;}
r0=(68u+r4);
ST(u32,4,(0u+X->fs),r0,5446625u);
r6=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(24u+r4),r3,5446635u);
r5=(4u+r6);
ST(u32,4,(24u+r6),15u,5446642u);
ST(u32,4,(20u+r6),r3,5446649u);
ST(u32,4,(28u+r4),r6,5446652u);
ST(u8,1,(0u+r5),((r3>>0)&255u),5446656u);
r7=LD(u32,4,(84u+r4),5446659u);
ST(u32,4,(76u+r4),r3,5446663u);
r0=LD(u32,4,(20u+r7),5446667u);
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(24u+r4),1u,5446672u);
if((cf|zf))goto L531e1e;
L531c1e:steps+=1;
goto L531c22;
L531c20:steps+=1;
r7=r1;
L531c22:steps+=2;
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L531c2b;
L531c26:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5446699u,5446694u);r4=p;pc=t;goto out;}
L531c2b:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5446699u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r7);
if(cf)goto L531c36;
L531c34:steps+=1;
r0=LD(u32,4,(0u+r0),5446708u);
L531c36:steps+=4;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r3<<0)),5446710u));
{u32 x=r0,y=(4294967287u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,y=(54u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L531d99;
L531c46:steps+=2;
r0=LD(u8,1,(5447228u+r0),5446726u);
{pc=LD(u32,4,(5447220u+(r0<<2)),5446733u);if(steps>=X->end)goto out_flags;goto dispatch;}
L531c54:steps+=3;
r2=LD(u32,4,(24u+r6),5446740u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L531c61;
L531c5c:steps+=2;
r0=LD(u32,4,(0u+r5),5446748u);
goto L531c63;
L531c61:steps+=1;
r0=r5;
L531c63:steps+=4;
r1=LD(u32,4,(20u+r6),5446755u);
r7=(0u+r1+(r0<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L531c8f;
L531c6d:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L531c77;
L531c72:steps+=2;
r0=LD(u32,4,(0u+r5),5446770u);
goto L531c79;
L531c77:steps+=1;
r0=r5;
L531c79:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L531c8f;
L531c7d:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L531c87;
L531c82:steps+=2;
r0=LD(u32,4,(0u+r5),5446786u);
goto L531c89;
L531c87:steps+=1;
r0=r5;
L531c89:steps+=3;
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L531c94;
L531c8f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5446804u,5446799u);r4=p;pc=t;goto out;}
L531c94:steps+=6;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5446804u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5446805u);r4=p;}
{u32 x=37u,p=r4-4;ST(u32,4,p,x,5446806u);r4=p;}
r1=(44u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5446812u);r4=p;}
{u32 t=4902240u,p=r4-4;ST(u32,4,p,5446818u,5446813u);r4=p;pc=t;goto out;}
L531ca2:steps+=3;
r1=LD(u32,4,(24u+r6),5446818u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L531caf;
L531caa:steps+=2;
r0=LD(u32,4,(0u+r5),5446826u);
goto L531cb1;
L531caf:steps+=1;
r0=r5;
L531cb1:steps+=4;
r2=LD(u32,4,(20u+r6),5446833u);
r7=(0u+r2+(r0<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L531cdd;
L531cbb:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L531cc5;
L531cc0:steps+=2;
r0=LD(u32,4,(0u+r5),5446848u);
goto L531cc7;
L531cc5:steps+=1;
r0=r5;
L531cc7:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L531cdd;
L531ccb:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L531cd5;
L531cd0:steps+=2;
r0=LD(u32,4,(0u+r5),5446864u);
goto L531cd7;
L531cd5:steps+=1;
r0=r5;
L531cd7:steps+=3;
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L531ce2;
L531cdd:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5446882u,5446877u);r4=p;pc=t;goto out;}
L531ce2:steps+=3;
r0=LD(u32,4,(84u+r4),5446882u);
{u32 x=r3,y=(LD(u32,4,(20u+r0),5446886u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L531cf4;
L531ceb:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5446896u,5446891u);r4=p;pc=t;goto out;}
L531cf0:steps+=1;
r0=LD(u32,4,(84u+r4),5446896u);
L531cf4:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5446900u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L531d01;
L531cfa:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),5446909u);
goto L531d04;
L531d01:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L531d04:steps+=9;
r2=LD(u8,1,(0u+r0+(r3<<0)),5446916u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5446920u);r4=p;}
{u32 k=(4u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r0=LD(u8,1,(7378580u+r2),5446924u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5446931u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5446932u);r4=p;}
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5446937u);r4=p;}
{u32 t=4902240u,p=r4-4;ST(u32,4,p,5446943u,5446938u);r4=p;pc=t;goto out;}
L531d1f:steps+=3;
r1=LD(u32,4,(24u+r6),5446943u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L531d2c;
L531d27:steps+=2;
r0=LD(u32,4,(0u+r5),5446951u);
goto L531d2e;
L531d2c:steps+=1;
r0=r5;
L531d2e:steps+=4;
r2=LD(u32,4,(20u+r6),5446958u);
r7=(0u+r2+(r0<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L531d5a;
L531d38:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L531d42;
L531d3d:steps+=2;
r0=LD(u32,4,(0u+r5),5446973u);
goto L531d44;
L531d42:steps+=1;
r0=r5;
L531d44:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L531d5a;
L531d48:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L531d52;
L531d4d:steps+=2;
r0=LD(u32,4,(0u+r5),5446989u);
goto L531d54;
L531d52:steps+=1;
r0=r5;
L531d54:steps+=3;
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L531d5f;
L531d5a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5447007u,5447002u);r4=p;pc=t;goto out;}
L531d5f:steps+=3;
r0=LD(u32,4,(84u+r4),5447007u);
{u32 x=r3,y=(LD(u32,4,(20u+r0),5447011u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L531d71;
L531d68:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5447021u,5447016u);r4=p;pc=t;goto out;}
L531d6d:steps+=1;
r0=LD(u32,4,(84u+r4),5447021u);
L531d71:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5447025u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L531d7e;
L531d77:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),5447034u);
goto L531d81;
L531d7e:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L531d81:steps+=9;
r2=LD(u8,1,(0u+r0+(r3<<0)),5447041u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5447045u);r4=p;}
{u32 x=r2,y=(15u)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=LD(u8,1,(7378580u+r2),5447049u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5447056u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5447057u);r4=p;}
r1=(52u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5447062u);r4=p;}
goto L531e07;
L531d99:steps+=3;
r2=LD(u32,4,(24u+r6),5447065u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L531da6;
L531da1:steps+=2;
r0=LD(u32,4,(0u+r5),5447073u);
goto L531da8;
L531da6:steps+=1;
r0=r5;
L531da8:steps+=4;
r1=LD(u32,4,(20u+r6),5447080u);
r7=(0u+r1+(r0<<0));
{u32 x=r7,y=(r7)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L531dd4;
L531db2:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L531dbc;
L531db7:steps+=2;
r0=LD(u32,4,(0u+r5),5447095u);
goto L531dbe;
L531dbc:steps+=1;
r0=r5;
L531dbe:steps+=2;
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L531dd4;
L531dc2:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L531dcc;
L531dc7:steps+=2;
r0=LD(u32,4,(0u+r5),5447111u);
goto L531dce;
L531dcc:steps+=1;
r0=r5;
L531dce:steps+=3;
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L531dd9;
L531dd4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5447129u,5447124u);r4=p;pc=t;goto out;}
L531dd9:steps+=3;
r0=LD(u32,4,(84u+r4),5447129u);
{u32 x=r3,y=(LD(u32,4,(20u+r0),5447133u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L531deb;
L531de2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5447143u,5447138u);r4=p;pc=t;goto out;}
L531de7:steps+=1;
r0=LD(u32,4,(84u+r4),5447143u);
L531deb:steps+=2;
{u32 x=LD(u32,4,(24u+r0),5447147u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L531df8;
L531df1:steps+=3;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r0=LD(u32,4,(0u+r0),5447156u);
goto L531dfb;
L531df8:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L531dfb:steps+=6;
r2=LD(u8,1,(0u+r0+(r3<<0)),5447163u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5447167u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5447168u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5447169u);r4=p;}
r0=(68u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5447174u);r4=p;}
L531e07:steps+=1;
{u32 t=4902240u,p=r4-4;ST(u32,4,p,5447180u,5447175u);r4=p;pc=t;goto out;}
L531e0c:steps+=5;
r1=LD(u32,4,(84u+r4),5447180u);
r0=LD(u32,4,(20u+r1),5447184u);
{u32 x=r3,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5446688u;goto out_flags;}goto L531c20;}
L531e1e:steps+=10;
r0=r6;
r1=LD(u32,4,(68u+r4),5447200u);
ST(u32,4,(0u+X->fs),r1,5447204u);
{u32 x=LD(u32,4,r4,5447211u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5447212u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5447213u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5447214u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5447215u);r4+=4;r3=x;}
{u32 x=r4,y=(60u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5447219u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f531e80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5447296u:goto L531e80;
case 5447377u:goto L531ed1;
case 5447384u:goto L531ed8;
case 5447389u:goto L531edd;
case 5447395u:goto L531ee3;
case 5447400u:goto L531ee8;
case 5447402u:goto L531eea;
case 5447412u:goto L531ef4;
case 5447433u:goto L531f09;
case 5447443u:goto L531f13;
default:goto out_flags;}
L531e80:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5447296u);r4=p;}
{u32 x=7073305u,p=r4-4;ST(u32,4,p,x,5447298u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5447303u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5447309u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5447313u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5447314u);r4=p;}
r0=LD(u32,4,(7721152u),5447315u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5447322u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5447327u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,5447335u);
ST(u32,4,(24u+r7),15u,5447339u);
ST(u32,4,(20u+r7),r1,5447346u);
ST(u32,4,(20u+r4),r7,5447349u);
ST(u8,1,(4u+r7),((r1>>0)&255u),5447353u);
ST(u32,4,(32u+r4),r1,5447356u);
r0=LD(u32,4,(20u+r3),5447360u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),1u,5447367u);
if((cf|zf))goto L531f13;
L531ed1:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(4u+r3);
if((cf|zf))goto L531edd;
L531ed8:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5447389u,5447384u);r4=p;pc=t;goto out;}
L531edd:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5447389u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L531ee8;
L531ee3:steps+=2;
r0=LD(u32,4,(0u+r5),5447395u);
goto L531eea;
L531ee8:steps+=1;
r0=r5;
L531eea:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r6<<0)),5447402u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5447406u);r4=p;}
{u32 t=6905258u,p=r4-4;ST(u32,4,p,5447412u,5447407u);r4=p;pc=t;goto out;}
L531ef4:steps+=7;
ST(u8,1,(16u+r4),((r0>>0)&255u),5447412u);
r1=LD(u32,4,(16u+r4),5447416u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5447423u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5447424u);r4=p;}
r1=r7;
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5447433u,5447428u);r4=p;pc=t;goto out;}
L531f09:steps+=4;
r0=LD(u32,4,(20u+r3),5447433u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5447389u;goto out_flags;}goto L531edd;}
L531f13:steps+=8;
r0=r7;
r1=LD(u32,4,(24u+r4),5447445u);
ST(u32,4,(0u+X->fs),r1,5447449u);
{u32 x=LD(u32,4,r4,5447456u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5447457u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5447458u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5447462u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f531f30(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5447472u:goto L531f30;
case 5447553u:goto L531f81;
case 5447560u:goto L531f88;
case 5447565u:goto L531f8d;
case 5447571u:goto L531f93;
case 5447576u:goto L531f98;
case 5447578u:goto L531f9a;
case 5447588u:goto L531fa4;
case 5447609u:goto L531fb9;
case 5447619u:goto L531fc3;
default:goto out_flags;}
L531f30:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5447472u);r4=p;}
{u32 x=7073241u,p=r4-4;ST(u32,4,p,x,5447474u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5447479u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5447485u);r4=p;}
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5447489u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5447490u);r4=p;}
r0=LD(u32,4,(7721152u),5447491u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5447498u);r4=p;}
r0=(24u+r4);
ST(u32,4,(0u+X->fs),r0,5447503u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(16u+r4),r1,5447511u);
ST(u32,4,(24u+r7),15u,5447515u);
ST(u32,4,(20u+r7),r1,5447522u);
ST(u32,4,(20u+r4),r7,5447525u);
ST(u8,1,(4u+r7),((r1>>0)&255u),5447529u);
ST(u32,4,(32u+r4),r1,5447532u);
r0=LD(u32,4,(20u+r3),5447536u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(16u+r4),1u,5447543u);
if((cf|zf))goto L531fc3;
L531f81:steps+=3;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(4u+r3);
if((cf|zf))goto L531f8d;
L531f88:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5447565u,5447560u);r4=p;pc=t;goto out;}
L531f8d:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5447565u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L531f98;
L531f93:steps+=2;
r0=LD(u32,4,(0u+r5),5447571u);
goto L531f9a;
L531f98:steps+=1;
r0=r5;
L531f9a:steps+=3;
r0=(u32)(i32)(i8)(LD(u8,1,(0u+r0+(r6<<0)),5447578u));
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5447582u);r4=p;}
{u32 t=6902513u,p=r4-4;ST(u32,4,p,5447588u,5447583u);r4=p;pc=t;goto out;}
L531fa4:steps+=7;
ST(u8,1,(16u+r4),((r0>>0)&255u),5447588u);
r1=LD(u32,4,(16u+r4),5447592u);
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5447599u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5447600u);r4=p;}
r1=r7;
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5447609u,5447604u);r4=p;pc=t;goto out;}
L531fb9:steps+=4;
r0=LD(u32,4,(20u+r3),5447609u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5447565u;goto out_flags;}goto L531f8d;}
L531fc3:steps+=8;
r0=r7;
r1=LD(u32,4,(24u+r4),5447621u);
ST(u32,4,(0u+X->fs),r1,5447625u);
{u32 x=LD(u32,4,r4,5447632u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5447633u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5447634u);r4+=4;r5=x;}
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5447638u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f531fe0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5447648u:goto L531fe0;
case 5447734u:goto L532036;
case 5447739u:goto L53203b;
case 5447749u:goto L532045;
case 5447753u:goto L532049;
case 5447762u:goto L532052;
case 5447765u:goto L532055;
case 5447772u:goto L53205c;
case 5447781u:goto L532065;
case 5447788u:goto L53206c;
case 5447793u:goto L532071;
case 5447799u:goto L532077;
case 5447804u:goto L53207c;
case 5447806u:goto L53207e;
case 5447824u:goto L532090;
case 5447834u:goto L53209a;
default:goto out_flags;}
L531fe0:steps+=25;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5447648u);r4=p;}
{u32 x=7067401u,p=r4-4;ST(u32,4,p,x,5447650u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5447655u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5447661u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5447665u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5447666u);r4=p;}
r0=LD(u32,4,(7721152u),5447667u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5447674u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5447679u);
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(12u+r4),r0,5447687u);
r5=(4u+r6);
ST(u32,4,(24u+r6),7u,5447694u);
ST(u32,4,(20u+r6),r0,5447701u);
ST(u32,4,(16u+r4),r6,5447704u);
ST(u16,2,(0u+r5),((r0>>0)&65535u),5447708u);
ST(u32,4,(28u+r4),r0,5447712u);
r0=LD(u32,4,(20u+r3),5447716u);
r7=LD(u32,4,(20u+r6),5447719u);
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),1u,5447724u);
if(!(cf|zf))goto L53205c;
L532036:steps+=2;
{u32 x=LD(u32,4,(24u+r6),5447734u),y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53205c;
L53203b:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5447739u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5447741u);r4=p;}
r1=r6;
{u32 t=5243264u,p=r4-4;ST(u32,4,p,5447749u,5447744u);r4=p;pc=t;goto out;}
L532045:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53205c;
L532049:steps+=3;
{u32 x=LD(u32,4,(24u+r6),5447753u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(20u+r6),r7,5447757u);
if(cf)goto L532055;
L532052:steps+=1;
r5=LD(u32,4,(0u+r5),5447762u);
L532055:steps+=1;
ST(u16,2,(0u+r5+(r7<<1)),0u,5447765u);
L53205c:steps+=4;
r0=LD(u32,4,(20u+r3),5447772u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53209a;
L532065:steps+=3;
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(4u+r3);
if((cf|zf))goto L532071;
L53206c:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5447793u,5447788u);r4=p;pc=t;goto out;}
L532071:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5447793u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53207c;
L532077:steps+=2;
r0=LD(u32,4,(0u+r5),5447799u);
goto L53207e;
L53207c:steps+=1;
r0=r5;
L53207e:steps+=6;
r0=(r0&4294901760u)|((((u32)(LD(u8,1,(0u+r0+(r7<<0)),5447806u)))<<0)&65535u);
r0=((r0>>0)&65535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5447814u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5447815u);r4=p;}
r1=r6;
{u32 t=5506080u,p=r4-4;ST(u32,4,p,5447824u,5447819u);r4=p;pc=t;goto out;}
L532090:steps+=4;
r0=LD(u32,4,(20u+r3),5447824u);
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5447793u;goto out_flags;}goto L532071;}
L53209a:steps+=8;
r0=r6;
r1=LD(u32,4,(20u+r4),5447836u);
ST(u32,4,(0u+X->fs),r1,5447840u);
{u32 x=LD(u32,4,r4,5447847u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5447848u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5447849u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5447853u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5320b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5447856u:goto L5320b0;
case 5447937u:goto L532101;
case 5447942u:goto L532106;
case 5447944u:goto L532108;
case 5447949u:goto L53210d;
case 5447955u:goto L532113;
case 5447960u:goto L532118;
case 5447962u:goto L53211a;
case 5447974u:goto L532126;
case 5447984u:goto L532130;
default:goto out_flags;}
L5320b0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5447856u);r4=p;}
{u32 x=7073177u,p=r4-4;ST(u32,4,p,x,5447858u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5447863u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5447869u);r4=p;}
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5447873u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5447874u);r4=p;}
r0=LD(u32,4,(7721152u),5447875u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5447882u);r4=p;}
r0=(20u+r4);
ST(u32,4,(0u+X->fs),r0,5447887u);
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(12u+r4),r1,5447895u);
ST(u32,4,(24u+r7),15u,5447899u);
ST(u32,4,(20u+r7),r1,5447906u);
ST(u32,4,(16u+r4),r7,5447909u);
ST(u8,1,(4u+r7),((r1>>0)&255u),5447913u);
ST(u32,4,(28u+r4),r1,5447916u);
r0=LD(u32,4,(20u+r3),5447920u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),1u,5447927u);
if(((sf^of)|zf))goto L532130;
L532101:steps+=2;
r5=(4u+r3);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
L532106:steps+=1;
if((cf|zf))goto L53210d;
L532108:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5447949u,5447944u);r4=p;pc=t;goto out;}
L53210d:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5447949u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L532118;
L532113:steps+=2;
r0=LD(u32,4,(0u+r5),5447955u);
goto L53211a;
L532118:steps+=1;
r0=r5;
L53211a:steps+=4;
r0=LD(u16,2,(0u+r0+(r6<<1)),5447962u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5447966u);r4=p;}
r0=r7;
{u32 t=4901872u,p=r4-4;ST(u32,4,p,5447974u,5447969u);r4=p;pc=t;goto out;}
L532126:steps+=4;
r0=LD(u32,4,(20u+r3),5447974u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of)){if(steps>=X->end){pc=5447942u;goto out_flags;}goto L532106;}
L532130:steps+=8;
r0=r7;
r1=LD(u32,4,(20u+r4),5447986u);
ST(u32,4,(0u+X->fs),r1,5447990u);
{u32 x=LD(u32,4,r4,5447997u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5447998u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5447999u);r4+=4;r5=x;}
{u32 x=r4,y=(20u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5448003u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f532150(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5448016u:goto L532150;
case 5448035u:goto L532163;
default:goto out_flags;}
L532150:steps+=5;
{u32 x=r4,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5448019u);r4=p;}
r7=r0;
ST(u32,4,(8u+r4),0u,5448022u);
{u32 t=5447856u,p=r4-4;ST(u32,4,p,5448035u,5448030u);r4=p;pc=t;goto out;}
L532163:steps+=4;
r0=r7;
{u32 x=LD(u32,4,r4,5448037u);r4+=4;r7=x;}
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5448041u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f532170(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5448048u:goto L532170;
case 5448083u:goto L532193;
default:goto out_flags;}
L532170:steps+=12;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5448048u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5448051u);r4=p;}
ST(u32,4,(20u+r6),r0,5448053u);
ST(u32,4,(24u+r6),15u,5448056u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5448063u);r4=p;}
ST(u32,4,(8u+r4),r0,5448064u);
ST(u8,1,(4u+r6),((r0>>0)&255u),5448068u);
r0=LD(u32,4,(16u+r4),5448071u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5448075u);r4=p;}
r1=r6;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5448083u,5448078u);r4=p;pc=t;goto out;}
L532193:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5448085u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5448086u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5321a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5448096u:goto L5321a0;
case 5448113u:goto L5321b1;
default:goto out_flags;}
L5321a0:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5448096u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5448097u);r4=p;}
r6=r0;
ST(u32,4,(4u+r4),0u,5448100u);
{u32 t=5447648u,p=r4-4;ST(u32,4,p,5448113u,5448108u);r4=p;pc=t;goto out;}
L5321b1:steps+=4;
r0=r6;
{u32 x=LD(u32,4,r4,5448115u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5448116u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5448117u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5321c0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5448128u:goto L5321c0;
case 5448146u:goto L5321d2;
default:goto out_flags;}
L5321c0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5448128u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5448129u);r4=p;}
r6=r1;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5448132u);r4=p;}
ST(u32,4,(8u+r4),0u,5448133u);
{u32 t=5448048u,p=r4-4;ST(u32,4,p,5448146u,5448141u);r4=p;pc=t;goto out;}
L5321d2:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 x=LD(u32,4,r4,5448151u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5448152u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5448153u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5321e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5448160u:goto L5321e0;
case 5448176u:goto L5321f0;
case 5448183u:goto L5321f7;
case 5448193u:goto L532201;
case 5448196u:goto L532204;
case 5448201u:goto L532209;
case 5448228u:goto L532224;
case 5448232u:goto L532228;
case 5448237u:goto L53222d;
case 5448247u:goto L532237;
case 5448255u:goto L53223f;
case 5448257u:goto L532241;
case 5448262u:goto L532246;
case 5448270u:goto L53224e;
case 5448279u:goto L532257;
case 5448283u:goto L53225b;
case 5448291u:goto L532263;
case 5448301u:goto L53226d;
case 5448317u:goto L53227d;
case 5448322u:goto L532282;
case 5448326u:goto L532286;
case 5448330u:goto L53228a;
case 5448334u:goto L53228e;
case 5448338u:goto L532292;
case 5448348u:goto L53229c;
case 5448352u:goto L5322a0;
case 5448369u:goto L5322b1;
case 5448381u:goto L5322bd;
case 5448389u:goto L5322c5;
case 5448397u:goto L5322cd;
case 5448401u:goto L5322d1;
case 5448405u:goto L5322d5;
case 5448410u:goto L5322da;
case 5448415u:goto L5322df;
case 5448418u:goto L5322e2;
case 5448429u:goto L5322ed;
case 5448436u:goto L5322f4;
case 5448442u:goto L5322fa;
case 5448447u:goto L5322ff;
case 5448457u:goto L532309;
case 5448460u:goto L53230c;
case 5448467u:goto L532313;
case 5448478u:goto L53231e;
case 5448488u:goto L532328;
case 5448491u:goto L53232b;
default:goto out_flags;}
L5321e0:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5448160u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5448161u);r4=p;}
r3=LD(u32,4,(32u+r4),5448162u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5448168u);
if(!zf)goto L532209;
L5321f0:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5448176u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L532204;
L5321f7:steps+=3;
r0=LD(u32,4,(16u+r4),5448183u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5448187u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5448193u,5448188u);r4=p;pc=t;goto out;}
L532201:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L532204:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5448198u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5448199u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5448200u);r4+=4;goto out;}
L532209:steps+=9;
r2=LD(u32,4,(36u+r4),5448201u);
r0=LD(u32,4,(16u+r4),5448205u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5448209u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5448210u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=10u;
ST(u8,1,(15u+r4),0u,5448221u);
if(!cf)goto L532228;
L532224:steps+=1;
r0=(24u+r4);
L532228:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5448232u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532237;
L53222d:steps+=2;
ST(u8,1,(15u+r4),1u,5448237u);
r7=1u;
L532237:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5322ed;
L53223f:steps+=1;
if((cf|zf))goto L53224e;
L532241:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5448262u,5448257u);r4=p;pc=t;goto out;}
L532246:steps+=2;
r2=LD(u32,4,(44u+r4),5448262u);
r3=LD(u32,4,(40u+r4),5448266u);
L53224e:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),5448273u);
if(!cf)goto L53225b;
L532257:steps+=1;
r0=(24u+r4);
L53225b:steps+=3;
{u32 x=r5,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r7<<0)),5448286u)))<<0)&255u);
if(!zf)goto L53227d;
L532263:steps+=4;
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5322cd;
L53226d:steps+=6;
r1=LD(u32,4,(0u+r6),5448301u);
r0=(u32)(i32)(i8)(((r0>>0)&255u));
r1=(0u+r1+(r1<<2));
r1=(4294967248u+r0+(r1<<1));
ST(u32,4,(0u+r6),r1,5448313u);
goto L5322e2;
L53227d:steps+=2;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5322cd;
L532282:steps+=2;
{u32 x=((r0>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L53228a;
L532286:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5322a0;
L53228a:steps+=2;
{u32 x=((r0>>0)&255u),y=(65u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L532292;
L53228e:steps+=2;
{u32 x=((r0>>0)&255u),y=(70u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L53229c;
L532292:steps+=4;
r1=(r1&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r1>>0)&255u),y=(97u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r1=(r1&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r1>>0)&255u),y=(5u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5322cd;
L53229c:steps+=2;
{u32 x=((r0>>0)&255u),y=(57u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L5322b1;
L5322a0:steps+=7;
r1=LD(u32,4,(0u+r6),5448352u);
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,5448365u);
goto L5322e2;
L5322b1:steps+=5;
r1=LD(u32,4,(0u+r6),5448369u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r0>>0)&255u),y=(70u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r0=(u32)(i32)(i8)(((r0>>0)&255u));
if(!((sf^of)|zf))goto L5322c5;
L5322bd:steps+=3;
r1=(4294967241u+r1+(r0<<0));
ST(u32,4,(0u+r6),r1,5448385u);
goto L5322e2;
L5322c5:steps+=3;
r1=(4294967209u+r1+(r0<<0));
ST(u32,4,(0u+r6),r1,5448393u);
goto L5322e2;
L5322cd:steps+=2;
{u32 x=((r0>>0)&255u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5322d5;
L5322d1:steps+=2;
{u32 x=((r0>>0)&255u),y=(88u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532313;
L5322d5:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532313;
L5322da:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5448410u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532313;
L5322df:steps+=1;
r5=(15u+r7);
L5322e2:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5448270u;goto out_flags;}goto L53224e;}
L5322ed:steps+=2;
{u32 x=LD(u8,1,(15u+r4),5448429u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5322fa;
L5322f4:steps+=3;
r0=LD(u32,4,(0u+r6),5448436u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,5448440u);
L5322fa:steps+=2;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53230c;
L5322ff:steps+=3;
r1=LD(u32,4,(24u+r4),5448447u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5448451u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5448457u,5448452u);r4=p;pc=t;goto out;}
L532309:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53230c:steps+=6;
{u32 x=LD(u32,4,r4,5448460u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5448461u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5448464u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5448465u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5448466u);r4+=4;goto out;}
L532313:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5448470u);
if(cf)goto L53232b;
L53231e:steps+=3;
r2=LD(u32,4,(24u+r4),5448478u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5448482u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5448488u,5448483u);r4=p;pc=t;goto out;}
L532328:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53232b:steps+=6;
{u32 x=LD(u32,4,r4,5448491u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5448492u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5448495u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5448496u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5448497u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f532340(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5448512u:goto L532340;
case 5448528u:goto L532350;
case 5448535u:goto L532357;
case 5448545u:goto L532361;
case 5448548u:goto L532364;
case 5448553u:goto L532369;
case 5448580u:goto L532384;
case 5448584u:goto L532388;
case 5448590u:goto L53238e;
case 5448600u:goto L532398;
case 5448608u:goto L5323a0;
case 5448610u:goto L5323a2;
case 5448615u:goto L5323a7;
case 5448623u:goto L5323af;
case 5448632u:goto L5323b8;
case 5448636u:goto L5323bc;
case 5448645u:goto L5323c5;
case 5448654u:goto L5323ce;
case 5448670u:goto L5323de;
case 5448675u:goto L5323e3;
case 5448681u:goto L5323e9;
case 5448687u:goto L5323ef;
case 5448693u:goto L5323f5;
case 5448699u:goto L5323fb;
case 5448708u:goto L532404;
case 5448714u:goto L53240a;
case 5448731u:goto L53241b;
case 5448745u:goto L532429;
case 5448753u:goto L532431;
case 5448761u:goto L532439;
case 5448767u:goto L53243f;
case 5448773u:goto L532445;
case 5448778u:goto L53244a;
case 5448783u:goto L53244f;
case 5448786u:goto L532452;
case 5448797u:goto L53245d;
case 5448804u:goto L532464;
case 5448810u:goto L53246a;
case 5448815u:goto L53246f;
case 5448825u:goto L532479;
case 5448828u:goto L53247c;
case 5448835u:goto L532483;
case 5448846u:goto L53248e;
case 5448856u:goto L532498;
case 5448859u:goto L53249b;
default:goto out_flags;}
L532340:steps+=6;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5448512u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5448513u);r4=p;}
r3=LD(u32,4,(32u+r4),5448514u);
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5448520u);
if(!zf)goto L532369;
L532350:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5448528u),y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L532364;
L532357:steps+=3;
r0=LD(u32,4,(16u+r4),5448535u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5448539u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5448545u,5448540u);r4=p;pc=t;goto out;}
L532361:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L532364:steps+=4;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5448550u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5448551u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5448552u);r4+=4;goto out;}
L532369:steps+=9;
r2=LD(u32,4,(36u+r4),5448553u);
r0=LD(u32,4,(16u+r4),5448557u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5448561u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5448562u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=10u;
ST(u8,1,(15u+r4),0u,5448573u);
if(!cf)goto L532388;
L532384:steps+=1;
r0=(24u+r4);
L532388:steps+=2;
{u32 x=LD(u16,2,(0u+r0),5448584u),y=(45u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532398;
L53238e:steps+=2;
ST(u8,1,(15u+r4),1u,5448590u);
r7=1u;
L532398:steps+=2;
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53245d;
L5323a0:steps+=1;
if((cf|zf))goto L5323af;
L5323a2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5448615u,5448610u);r4=p;pc=t;goto out;}
L5323a7:steps+=2;
r2=LD(u32,4,(44u+r4),5448615u);
r3=LD(u32,4,(40u+r4),5448619u);
L5323af:steps+=3;
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(24u+r4),5448626u);
if(!cf)goto L5323bc;
L5323b8:steps+=1;
r0=(24u+r4);
L5323bc:steps+=3;
{u32 x=r5,y=(10u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u16,2,(0u+r0+(r7<<1)),5448639u);
if(!zf)goto L5323de;
L5323c5:steps+=3;
r1=(4294967248u+r0);
{u32 x=((r1>>0)&65535u),y=(9u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L532439;
L5323ce:steps+=6;
r1=LD(u32,4,(0u+r6),5448654u);
r0=((r0>>0)&65535u);
r1=(0u+r1+(r1<<2));
r1=(4294967248u+r0+(r1<<1));
ST(u32,4,(0u+r6),r1,5448666u);
goto L532452;
L5323de:steps+=2;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532439;
L5323e3:steps+=2;
{u32 x=((r0>>0)&65535u),y=(48u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5323ef;
L5323e9:steps+=2;
{u32 x=((r0>>0)&65535u),y=(57u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53240a;
L5323ef:steps+=2;
{u32 x=((r0>>0)&65535u),y=(65u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5323fb;
L5323f5:steps+=2;
{u32 x=((r0>>0)&65535u),y=(70u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L532404;
L5323fb:steps+=3;
r1=(4294967199u+r0);
{u32 x=((r1>>0)&65535u),y=(5u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L532439;
L532404:steps+=2;
{u32 x=((r0>>0)&65535u),y=(57u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L53241b;
L53240a:steps+=7;
r1=LD(u32,4,(0u+r6),5448714u);
{u32 x=r1,y=(3u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=((r0>>0)&65535u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
ST(u32,4,(0u+r6),r1,5448727u);
goto L532452;
L53241b:steps+=5;
r1=LD(u32,4,(0u+r6),5448731u);
{u32 k=(4u)&31;if(k){u32 x=r1;u32 z=(x<<k)&4294967295u;cf=((x<<(k-1))>>31)&1;if(k==1)of=((z^x)>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=((r0>>0)&65535u),y=(70u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
r0=((r0>>0)&65535u);
if(!(cf|zf))goto L532431;
L532429:steps+=3;
r1=(4294967241u+r1+(r0<<0));
ST(u32,4,(0u+r6),r1,5448749u);
goto L532452;
L532431:steps+=3;
r1=(4294967209u+r1+(r0<<0));
ST(u32,4,(0u+r6),r1,5448757u);
goto L532452;
L532439:steps+=2;
{u32 x=((r0>>0)&65535u),y=(120u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L532445;
L53243f:steps+=2;
{u32 x=((r0>>0)&65535u),y=(88u)&65535u,z=(x-y-0u)&65535u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>15)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>15)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532483;
L532445:steps+=2;
{u32 x=r7,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532483;
L53244a:steps+=2;
{u32 x=LD(u32,4,(0u+r6),5448778u),y=(0u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532483;
L53244f:steps+=1;
r5=(15u+r7);
L532452:steps+=3;
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5448623u;goto out_flags;}goto L5323af;}
L53245d:steps+=2;
{u32 x=LD(u8,1,(15u+r4),5448797u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53246a;
L532464:steps+=3;
r0=LD(u32,4,(0u+r6),5448804u);
{u32 y=r0,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(0u+r6),r0,5448808u);
L53246a:steps+=2;
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53247c;
L53246f:steps+=3;
r1=LD(u32,4,(24u+r4),5448815u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5448819u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5448825u,5448820u);r4=p;pc=t;goto out;}
L532479:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53247c:steps+=6;
{u32 x=LD(u32,4,r4,5448828u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5448829u);r4+=4;r5=x;}
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5448832u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5448833u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5448834u);r4+=4;goto out;}
L532483:steps+=3;
{u32 x=r2,y=(8u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(0u+r6),0u,5448838u);
if(cf)goto L53249b;
L53248e:steps+=3;
r2=LD(u32,4,(24u+r4),5448846u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5448850u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5448856u,5448851u);r4=p;pc=t;goto out;}
L532498:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53249b:steps+=6;
{u32 x=LD(u32,4,r4,5448859u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5448860u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5448863u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5448864u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5448865u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5324b0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5448880u:goto L5324b0;
case 5448898u:goto L5324c2;
case 5448905u:goto L5324c9;
case 5448915u:goto L5324d3;
case 5448918u:goto L5324d6;
case 5448927u:goto L5324df;
case 5448949u:goto L5324f5;
case 5448953u:goto L5324f9;
case 5448958u:goto L5324fe;
case 5448968u:goto L532508;
case 5448972u:goto L53250c;
case 5448974u:goto L53250e;
case 5448979u:goto L532513;
case 5448991u:goto L53251f;
case 5448998u:goto L532526;
case 5449002u:goto L53252a;
case 5449015u:goto L532537;
case 5449048u:goto L532558;
case 5449050u:goto L53255a;
case 5449058u:goto L532562;
case 5449061u:goto L532565;
case 5449075u:goto L532573;
case 5449077u:goto L532575;
case 5449084u:goto L53257c;
case 5449100u:goto L53258c;
case 5449107u:goto L532593;
case 5449111u:goto L532597;
case 5449124u:goto L5325a4;
case 5449161u:goto L5325c9;
case 5449170u:goto L5325d2;
case 5449176u:goto L5325d8;
case 5449181u:goto L5325dd;
case 5449187u:goto L5325e3;
case 5449190u:goto L5325e6;
case 5449199u:goto L5325ef;
case 5449201u:goto L5325f1;
case 5449214u:goto L5325fe;
case 5449220u:goto L532604;
default:goto out_flags;}
L5324b0:steps+=9;
SAVE_REGS;SAVE_FLAGS;*X->eip=5448880u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5448880u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(24u+r4),5448882u);
{u32 x=r4,y=(12u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5448889u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5448889u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=r1,y=(r1)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5448893u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5448894u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5448895u);r4=p;}
if(!zf)goto L5324df;
L5324c2:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5448898u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5324d6;
L5324c9:steps+=3;
r0=LD(u32,4,(32u+r4),5448905u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5448909u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5448915u,5448910u);r4=p;pc=t;goto out;}
L5324d3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5324d6:steps+=6;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5448920u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5448921u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5448922u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5448926u);r4+=4;goto out;}
L5324df:steps+=7;
r5=LD(u32,4,(52u+r4),5448927u);
r2=LD(u32,4,(32u+r4),5448931u);
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(15u+r4),0u,5448940u);
r0=r2;
if(!cf)goto L5324f9;
L5324f5:steps+=1;
r0=(32u+r4);
L5324f9:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5448953u),y=(45u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532508;
L5324fe:steps+=2;
ST(u8,1,(15u+r4),1u,5448958u);
r6=1u;
L532508:steps+=2;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L532565;
L53250c:steps+=1;
if((cf|zf))goto L53251f;
L53250e:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5448979u,5448974u);r4=p;pc=t;goto out;}
L532513:steps+=3;
r5=LD(u32,4,(52u+r4),5448979u);
r1=LD(u32,4,(48u+r4),5448983u);
r2=LD(u32,4,(32u+r4),5448987u);
L53251f:steps+=3;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!cf)goto L53252a;
L532526:steps+=1;
r0=(32u+r4);
L53252a:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r6<<0)),5449002u)))<<0)&255u);
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L53255a;
L532537:steps+=11;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5449021u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5449030u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5449030u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5449034u;if(X->exec(X->cpu,3,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5449034u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5449036u;if(X->exec(X->cpu,17,70239902587968ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5449036u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5449042u;if(X->exec(X->cpu,29,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5449042u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5449044u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5449044u;}LOAD_REGS;LOAD_FLAGS;
if(cf){if(steps>=X->end){pc=5448991u;goto out_flags;}goto L53251f;}
L532558:steps+=1;
goto L532565;
L53255a:steps+=2;
{u32 x=((r0>>0)&255u),y=(46u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5325f1;
L532562:steps+=1;
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
L532565:steps+=4;
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5449063u;if(X->exec(X->cpu,3,70239902588120ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5449063u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5449069u;if(X->exec(X->cpu,20,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5449069u;}LOAD_REGS;LOAD_FLAGS;
if(!cf)goto L5325c9;
L532573:steps+=1;
if((cf|zf))goto L53258c;
L532575:steps+=2;
SAVE_REGS;SAVE_FLAGS;*X->eip=5449077u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5449077u;}LOAD_REGS;LOAD_FLAGS;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5449084u,5449079u);r4=p;pc=t;goto out;}
L53257c:steps+=4;
r5=LD(u32,4,(52u+r4),5449084u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5449088u;if(X->exec(X->cpu,3,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5449088u;}LOAD_REGS;LOAD_FLAGS;
r1=LD(u32,4,(48u+r4),5449092u);
r2=LD(u32,4,(32u+r4),5449096u);
L53258c:steps+=3;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r2;
if(!cf)goto L532597;
L532593:steps+=1;
r0=(32u+r4);
L532597:steps+=5;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r6<<0)),5449111u)))<<0)&255u);
r3=(r3&4294967040u)|((((u32)(((r0>>0)&255u)))<<0)&255u);
{u32 x=((r3>>0)&255u),y=(48u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(9u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5325ef;
L5325a4:steps+=12;
r0=(u32)(i32)(i8)(((r0>>0)&255u));
{u32 x=r0,y=(48u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(16u+r4),r0,5449130u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5449139u;if(X->exec(X->cpu,7,67147518705680ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5449139u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5449143u;if(X->exec(X->cpu,17,459561500672ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5449143u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5449145u;if(X->exec(X->cpu,8,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5449145u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5449147u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5449147u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5449149u;if(X->exec(X->cpu,10,70239902587968ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5449149u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5449155u;if(X->exec(X->cpu,20,67216238182416ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5449155u;}LOAD_REGS;LOAD_FLAGS;
if(cf){if(steps>=X->end){pc=5449100u;goto out_flags;}goto L53258c;}
L5325c9:steps+=3;
{u32 x=LD(u8,1,(15u+r4),5449161u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5449166u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5449166u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L5325d8;
L5325d2:steps+=3;
SAVE_REGS;SAVE_FLAGS;*X->eip=5449170u;if(X->exec(X->cpu,3,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5449170u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5449172u;if(X->exec(X->cpu,56,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5449172u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5449174u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5449174u;}LOAD_REGS;LOAD_FLAGS;
L5325d8:steps+=2;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5325e6;
L5325dd:steps+=2;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5449181u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5449187u,5449182u);r4=p;pc=t;goto out;}
L5325e3:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5325e6:steps+=6;
r0=(r0&4294967040u)|((((u32)(1u))<<0)&255u);
{u32 x=LD(u32,4,r4,5449192u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5449193u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5449194u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5449198u);r4+=4;goto out;}
L5325ef:steps+=1;
SAVE_REGS;SAVE_FLAGS;*X->eip=5449199u;if(X->exec(X->cpu,5,184683593728ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5449199u;}LOAD_REGS;LOAD_FLAGS;
L5325f1:steps+=4;
{u32 x=r5,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
SAVE_REGS;SAVE_FLAGS;*X->eip=5449204u;if(X->exec(X->cpu,4,0ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5449204u;}LOAD_REGS;LOAD_FLAGS;
SAVE_REGS;SAVE_FLAGS;*X->eip=5449206u;if(X->exec(X->cpu,5,68040871903232ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5449206u;}LOAD_REGS;LOAD_FLAGS;
if(cf){if(steps>=X->end){pc=5448918u;goto out_flags;}goto L5324d6;}
L5325fe:steps+=2;
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5449214u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5449220u,5449215u);r4=p;pc=t;goto out;}
L532604:steps+=7;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,r4,5449223u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5449224u);r4+=4;r5=x;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=LD(u32,4,r4,5449227u);r4+=4;r3=x;}
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5449231u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f532610(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5449232u:goto L532610;
case 5449293u:goto L53264d;
case 5449315u:goto L532663;
case 5449320u:goto L532668;
case 5449328u:goto L532670;
case 5449335u:goto L532677;
case 5449343u:goto L53267f;
case 5449350u:goto L532686;
case 5449360u:goto L532690;
case 5449386u:goto L5326aa;
case 5449399u:goto L5326b7;
case 5449406u:goto L5326be;
case 5449414u:goto L5326c6;
default:goto out_flags;}
L532610:steps+=22;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5449232u);r4=p;}
r5=r4;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5449235u);r4=p;}
{u32 x=7112560u,p=r4-4;ST(u32,4,p,x,5449237u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5449242u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5449248u);r4=p;}
{u32 x=r4,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5449252u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5449253u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5449254u);r4=p;}
r0=LD(u32,4,(7721152u),5449255u);
{u32 x=r0,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5449262u);r4=p;}
r0=(4294967284u+r5);
ST(u32,4,(0u+X->fs),r0,5449266u);
ST(u32,4,(4294967280u+r5),r4,5449272u);
r0=LD(u32,4,(8u+r5),5449275u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5449278u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5449280u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5449282u);r4=p;}
r1=7741596u;
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5449293u,5449288u);r4=p;pc=t;goto out;}
L53264d:steps+=4;
ST(u32,4,(4294967292u+r5),0u,5449293u);
{u32 x=LD(u32,4,(7741620u),5449300u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r2=LD(u32,4,(7741600u),5449307u);
if(!cf)goto L532668;
L532663:steps+=1;
r2=7741600u;
L532668:steps+=2;
r1=(4294967276u+r5);
{u32 t=5388320u,p=r4-4;ST(u32,4,p,5449328u,5449323u);r4=p;pc=t;goto out;}
L532670:steps+=2;
r3=r0;
{u32 t=5388720u,p=r4-4;ST(u32,4,p,5449335u,5449330u);r4=p;pc=t;goto out;}
L532677:steps+=2;
r1=(4294967276u+r5);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,5449343u,5449338u);r4=p;pc=t;goto out;}
L53267f:steps+=1;
ST(u32,4,(4294967292u+r5),4294967295u,5449343u);
L532686:steps+=2;
{u32 x=8123964u,p=r4-4;ST(u32,4,p,x,5449350u);r4=p;}
{u32 t=5530352u,p=r4-4;ST(u32,4,p,5449360u,5449355u);r4=p;pc=t;goto out;}
L532690:steps+=11;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u32,4,(8126524u),r0,5449363u);
r1=LD(u32,4,(4294967284u+r5),5449368u);
ST(u32,4,(0u+X->fs),r1,5449371u);
{u32 x=LD(u32,4,r4,5449378u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5449379u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5449380u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5449381u);r4+=4;r3=x;}
r4=r5;
{u32 x=LD(u32,4,r4,5449384u);r4+=4;r5=x;}
{pc=LD(u32,4,r4,5449385u);r4+=4;goto out;}
L5326aa:steps+=3;
r2=7378556u;
r1=(4294967272u+r5);
{u32 t=5388320u,p=r4-4;ST(u32,4,p,5449399u,5449394u);r4=p;pc=t;goto out;}
L5326b7:steps+=2;
r3=r0;
{u32 t=5388720u,p=r4-4;ST(u32,4,p,5449406u,5449401u);r4=p;pc=t;goto out;}
L5326be:steps+=2;
r1=(4294967272u+r5);
{u32 t=5358416u,p=r4-4;ST(u32,4,p,5449414u,5449409u);r4=p;pc=t;goto out;}
L5326c6:steps+=3;
ST(u32,4,(4294967292u+r5),4294967295u,5449414u);
r0=5449350u;
{pc=LD(u32,4,r4,5449426u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5326e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5449440u:goto L5326e0;
case 5449511u:goto L532727;
case 5449539u:goto L532743;
case 5449544u:goto L532748;
case 5449555u:goto L532753;
case 5449557u:goto L532755;
case 5449580u:goto L53276c;
case 5449598u:goto L53277e;
case 5449602u:goto L532782;
case 5449609u:goto L532789;
case 5449613u:goto L53278d;
case 5449626u:goto L53279a;
case 5449636u:goto L5327a4;
case 5449677u:goto L5327cd;
case 5449688u:goto L5327d8;
case 5449705u:goto L5327e9;
case 5449710u:goto L5327ee;
case 5449714u:goto L5327f2;
case 5449753u:goto L532819;
case 5449755u:goto L53281b;
case 5449759u:goto L53281f;
case 5449766u:goto L532826;
case 5449772u:goto L53282c;
case 5449805u:goto L53284d;
case 5449812u:goto L532854;
case 5449822u:goto L53285e;
case 5449825u:goto L532861;
case 5449857u:goto L532881;
default:goto out_flags;}
L5326e0:steps+=24;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5449440u);r4=p;}
{u32 x=7092904u,p=r4-4;ST(u32,4,p,x,5449442u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5449447u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5449453u);r4=p;}
{u32 x=r4,y=(108u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5449457u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(104u+r4),r0,5449464u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5449468u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5449469u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5449470u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5449471u);r4=p;}
r0=LD(u32,4,(7721152u),5449472u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5449479u);r4=p;}
r0=(128u+r4);
ST(u32,4,(0u+X->fs),r0,5449487u);
r3=r1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r3,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=r2;
ST(u32,4,(24u+r4),r7,5449501u);
ST(u32,4,(28u+r4),r5,5449505u);
if(!zf)goto L532748;
L532727:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5449511u);r4=p;}
ST(u32,4,(24u+r7),15u,5449513u);
ST(u32,4,(20u+r7),r5,5449520u);
{u32 x=7324268u,p=r4-4;ST(u32,4,p,x,5449523u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),0u,5449530u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5449539u,5449534u);r4=p;pc=t;goto out;}
L532743:steps+=1;
goto L532861;
L532748:steps+=4;
r0=(r0&4294967040u)|((((u32)((sf^of)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(23u+r4),((r0>>0)&255u),5449549u);
if(zf)goto L532755;
L532753:steps+=1;
{u32 y=r3,z=(0u-y)&4294967295u;cf=y!=0;of=((y&z)>>31)&1;af=((y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L532755:steps+=5;
r1=LD(u32,4,(8126524u),5449557u);
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5449567u);r4=p;}
r6=(128u+r4);
{u32 t=5502960u,p=r4-4;ST(u32,4,p,5449580u,5449575u);r4=p;pc=t;goto out;}
L53276c:steps+=4;
ST(u32,4,(136u+r4),r5,5449580u);
{u32 x=LD(u32,4,(56u+r4),5449587u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=LD(u32,4,(36u+r4),5449592u);
if(!cf)goto L532782;
L53277e:steps+=1;
r5=(36u+r4);
L532782:steps+=3;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r5),5449602u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(127u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5327ee;
L532789:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L5327ee;
L53278d:steps+=4;
r1=LD(u32,4,(8126524u),5449613u);
r2=LD(u32,4,(0u+r1),5449619u);
r0=LD(u32,4,(8u+r2),5449621u);
{u32 t=r0,p=r4-4;ST(u32,4,p,5449626u,5449624u);r4=p;pc=t;goto out;}
L53279a:steps+=4;
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(22u+r4),((r0>>0)&255u),5449630u);
if(zf)goto L53281b;
L5327a4:steps+=17;
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5449641u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5449641u;}LOAD_REGS;LOAD_FLAGS;
r0=r2;
{u32 k=(2u)&31;if(k){u32 x=r0;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}}
r2=r0;
{u32 k=(31u)&31;if(k){u32 x=r2;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
{u32 x=r2,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
r0=(r0&4294967040u)|((((u32)(((r2>>0)&255u)))<<0)&255u);
r1=(r1&4294967040u)|((((u32)(10u))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5449659u;if(X->exec(X->cpu,2,296352743424ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5449659u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),((r3>>0)&255u),5449669u);
r3=r2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53281b;
L5327cd:steps+=4;
r2=(u32)(i32)(i8)(LD(u8,1,(0u+r5),5449677u));
{u32 x=r7,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r7,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5449636u;goto out_flags;}goto L5327a4;}
L5327d8:steps+=6;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(22u+r4),5449688u)))<<0)&255u);
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),((r0>>0)&255u),5449695u);
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=LD(u8,1,(1u+r5),5449699u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf)){if(steps>=X->end){pc=5449636u;goto out_flags;}goto L5327a4;}
L5327e9:steps+=2;
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{if(steps>=X->end){pc=5449636u;goto out_flags;}goto L5327a4;}
L5327ee:steps+=2;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53281f;
L5327f2:steps+=16;
r0=1717986919u;
SAVE_REGS;SAVE_FLAGS;*X->eip=5449719u;if(X->exec(X->cpu,2,897648164864ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5449719u;}LOAD_REGS;LOAD_FLAGS;
{u32 k=(2u)&31;if(k){u32 x=r2;i32 s=(i32)x;u32 z=(u32)(s>>k)&4294967295u;cf=(u32)(s>>(k-1))&1;if(k==1)of=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}}
r1=r2;
{u32 k=(31u)&31;if(k){u32 x=r1;u32 z=x>>k;cf=(x>>(k-1))&1;if(k==1)of=(x>>31)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}}
{u32 x=r1,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=(r0&4294967040u)|((((u32)(((r1>>0)&255u)))<<0)&255u);
r2=(r2&4294967040u)|((((u32)(10u))<<0)&255u);
SAVE_REGS;SAVE_FLAGS;*X->eip=5449735u;if(X->exec(X->cpu,2,571230650368ull,0ull,0ull)){X->fault=3;*X->steps=steps;return 5449735u;}LOAD_REGS;LOAD_FLAGS;
{u32 x=((r3>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=((r3>>0)&255u),y=(48u)&255u,z=(x+y+0u)&255u;cf=(((u64)x+y+0u)>>8)&1;of=((~(x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r3=(r3&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),((r3>>0)&255u),5449745u);
r3=r1;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5449714u;goto out_flags;}goto L5327f2;}
L532819:steps+=1;
goto L53281f;
L53281b:steps+=1;
r7=LD(u32,4,(24u+r4),5449755u);
L53281f:steps+=2;
{u32 x=LD(u8,1,(23u+r4),5449759u),y=(0u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53282c;
L532826:steps+=2;
{u32 x=r6,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
ST(u8,1,(0u+r6),45u,5449769u);
L53282c:steps+=9;
r0=(124u+r4);
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5449778u);r4=p;}
ST(u32,4,(24u+r7),15u,5449779u);
ST(u32,4,(20u+r7),0u,5449786u);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5449793u);r4=p;}
r1=r7;
ST(u8,1,(4u+r7),0u,5449796u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5449805u,5449800u);r4=p;pc=t;goto out;}
L53284d:steps+=2;
{u32 x=LD(u32,4,(56u+r4),5449805u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L532861;
L532854:steps+=3;
r1=LD(u32,4,(36u+r4),5449812u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5449816u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5449822u,5449817u);r4=p;pc=t;goto out;}
L53285e:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L532861:steps+=11;
r0=r7;
r1=LD(u32,4,(128u+r4),5449827u);
ST(u32,4,(0u+X->fs),r1,5449834u);
{u32 x=LD(u32,4,r4,5449841u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5449842u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5449843u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5449844u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5449845u);r4+=4;r3=x;}
r1=LD(u32,4,(104u+r4),5449846u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5449857u,5449852u);r4=p;pc=t;goto out;}
L532881:steps+=2;
{u32 x=r4,y=(120u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5449860u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f532890(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5449872u:goto L532890;
case 5449916u:goto L5328bc;
case 5449942u:goto L5328d6;
case 5449951u:goto L5328df;
case 5449962u:goto L5328ea;
case 5449979u:goto L5328fb;
default:goto out_flags;}
L532890:steps+=10;
{u32 x=r4,y=(264u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5449878u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(260u+r4),r0,5449885u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5449892u);r4=p;}
r0=(8u+r4);
{u32 x=256u,p=r4-4;ST(u32,4,p,x,5449897u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5449902u);r4=p;}
ST(u32,4,(12u+r4),0u,5449903u);
{u32 t=6916529u,p=r4-4;ST(u32,4,p,5449916u,5449911u);r4=p;pc=t;goto out;}
L5328bc:steps+=6;
r1=r0;
ST(u32,4,(24u+r6),15u,5449918u);
ST(u32,4,(20u+r6),0u,5449925u);
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
ST(u8,1,(4u+r6),0u,5449935u);
r7=(1u+r1);
L5328d6:steps+=4;
r2=(r2&4294967040u)|((((u32)(LD(u8,1,(0u+r1),5449942u)))<<0)&255u);
{u32 x=r1,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r2>>0)&255u),y=(((r2>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5449942u;goto out_flags;}goto L5328d6;}
L5328df:steps+=5;
{u32 x=r1,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5449953u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5449954u);r4=p;}
r1=r6;
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5449962u,5449957u);r4=p;pc=t;goto out;}
L5328ea:steps+=5;
r1=LD(u32,4,(264u+r4),5449962u);
{u32 x=LD(u32,4,r4,5449969u);r4+=4;r7=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r0=r6;
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5449979u,5449974u);r4=p;pc=t;goto out;}
L5328fb:steps+=2;
{u32 x=r4,y=(264u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5449985u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f532910(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5450000u:goto L532910;
case 5450053u:goto L532945;
case 5450072u:goto L532958;
case 5450079u:goto L53295f;
case 5450089u:goto L532969;
case 5450092u:goto L53296c;
default:goto out_flags;}
L532910:steps+=14;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5450000u);r4=p;}
{u32 x=7092856u,p=r4-4;ST(u32,4,p,x,5450002u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5450007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5450013u);r4=p;}
{u32 x=r4,y=(36u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5450017u);r4=p;}
r0=LD(u32,4,(7721152u),5450018u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5450025u);r4=p;}
r0=(44u+r4);
ST(u32,4,(0u+X->fs),r0,5450030u);
r6=(16u+r4);
ST(u32,4,(12u+r4),0u,5450040u);
{u32 t=5449872u,p=r4-4;ST(u32,4,p,5450053u,5450048u);r4=p;pc=t;goto out;}
L532945:steps+=4;
r2=LD(u32,4,(60u+r4),5450053u);
r6=r7;
ST(u32,4,(52u+r4),0u,5450059u);
{u32 t=5450112u,p=r4-4;ST(u32,4,p,5450072u,5450067u);r4=p;pc=t;goto out;}
L532958:steps+=2;
{u32 x=LD(u32,4,(40u+r4),5450072u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53296c;
L53295f:steps+=3;
r0=LD(u32,4,(20u+r4),5450079u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5450083u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5450089u,5450084u);r4=p;pc=t;goto out;}
L532969:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53296c:steps+=7;
r0=r7;
r1=LD(u32,4,(44u+r4),5450094u);
ST(u32,4,(0u+X->fs),r1,5450098u);
{u32 x=LD(u32,4,r4,5450105u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5450106u);r4+=4;r6=x;}
{u32 x=r4,y=(48u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5450110u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f532980(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5450112u:goto L532980;
case 5450129u:goto L532991;
default:goto out_flags;}
L532980:steps+=5;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5450112u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5450113u);r4=p;}
r1=r6;
ST(u32,4,(4u+r4),0u,5450116u);
{u32 t=5530656u,p=r4-4;ST(u32,4,p,5450129u,5450124u);r4=p;pc=t;goto out;}
L532991:steps+=3;
r0=r6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5450134u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5329a0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5450144u:goto L5329a0;
case 5450181u:goto L5329c5;
case 5450193u:goto L5329d1;
case 5450207u:goto L5329df;
case 5450219u:goto L5329eb;
case 5450231u:goto L5329f7;
case 5450243u:goto L532a03;
case 5450253u:goto L532a0d;
case 5450265u:goto L532a19;
case 5450275u:goto L532a23;
case 5450285u:goto L532a2d;
case 5450295u:goto L532a37;
case 5450303u:goto L532a3f;
case 5450315u:goto L532a4b;
case 5450323u:goto L532a53;
case 5450374u:goto L532a86;
case 5450382u:goto L532a8e;
case 5450479u:goto L532aef;
case 5450483u:goto L532af3;
case 5450490u:goto L532afa;
case 5450502u:goto L532b06;
case 5450506u:goto L532b0a;
case 5450519u:goto L532b17;
case 5450523u:goto L532b1b;
case 5450533u:goto L532b25;
case 5450538u:goto L532b2a;
case 5450541u:goto L532b2d;
case 5450549u:goto L532b35;
case 5450553u:goto L532b39;
case 5450555u:goto L532b3b;
case 5450562u:goto L532b42;
case 5450579u:goto L532b53;
case 5450583u:goto L532b57;
case 5450590u:goto L532b5e;
case 5450607u:goto L532b6f;
default:goto out_flags;}
L5329a0:steps+=12;
{u32 x=r4,y=(72u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5450147u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(68u+r4),r0,5450154u);
r0=LD(u32,4,(76u+r4),5450158u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5450162u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5450163u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5450164u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5450165u);r4=p;}
{u32 x=7378600u,p=r4-4;ST(u32,4,p,x,5450166u);r4=p;}
ST(u32,4,(44u+r4),r0,5450171u);
{u32 t=LD(u32,4,(7229772u),5450175u),p=r4-4;ST(u32,4,p,5450181u,5450175u);r4=p;pc=t;goto out;}
L5329c5:steps+=4;
r7=r0;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L532b5e;
L5329d1:steps+=4;
r6=LD(u32,4,(7229788u),5450193u);
{u32 x=7378616u,p=r4-4;ST(u32,4,p,x,5450199u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5450204u);r4=p;}
{u32 t=r6,p=r4-4;ST(u32,4,p,5450207u,5450205u);r4=p;pc=t;goto out;}
L5329df:steps+=4;
{u32 x=7378636u,p=r4-4;ST(u32,4,p,x,5450207u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5450212u);r4=p;}
ST(u32,4,(36u+r4),r0,5450213u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5450219u,5450217u);r4=p;pc=t;goto out;}
L5329eb:steps+=4;
{u32 x=7378664u,p=r4-4;ST(u32,4,p,x,5450219u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5450224u);r4=p;}
ST(u32,4,(32u+r4),r0,5450225u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5450231u,5450229u);r4=p;pc=t;goto out;}
L5329f7:steps+=4;
{u32 x=7378696u,p=r4-4;ST(u32,4,p,x,5450231u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5450236u);r4=p;}
ST(u32,4,(44u+r4),r0,5450237u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5450243u,5450241u);r4=p;pc=t;goto out;}
L532a03:steps+=4;
{u32 x=7378724u,p=r4-4;ST(u32,4,p,x,5450243u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5450248u);r4=p;}
r5=r0;
{u32 t=r6,p=r4-4;ST(u32,4,p,5450253u,5450251u);r4=p;pc=t;goto out;}
L532a0d:steps+=4;
{u32 x=7378744u,p=r4-4;ST(u32,4,p,x,5450253u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5450258u);r4=p;}
ST(u32,4,(28u+r4),r0,5450259u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5450265u,5450263u);r4=p;pc=t;goto out;}
L532a19:steps+=2;
{u32 x=LD(u32,4,(28u+r4),5450265u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L532b57;
L532a23:steps+=2;
{u32 x=LD(u32,4,(24u+r4),5450275u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L532b57;
L532a2d:steps+=2;
{u32 x=LD(u32,4,(36u+r4),5450285u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L532b57;
L532a37:steps+=2;
{u32 x=r5,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L532b57;
L532a3f:steps+=3;
r6=LD(u32,4,(20u+r4),5450303u);
{u32 x=r6,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L532b57;
L532a4b:steps+=2;
{u32 x=r0,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L532b57;
L532a53:steps+=21;
r1=(32u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5450327u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5450328u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5450329u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5450330u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5450331u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5450332u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5450333u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5450334u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5450335u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5450336u);r4=p;}
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5450342u);r4=p;}
ST(u32,4,(76u+r4),r3,5450343u);
ST(u8,1,(120u+r4),((r3>>0)&255u),5450347u);
ST(u8,1,(121u+r4),((r3>>0)&255u),5450351u);
ST(u8,1,(122u+r4),((r3>>0)&255u),5450355u);
ST(u8,1,(123u+r4),((r3>>0)&255u),5450359u);
ST(u8,1,(124u+r4),((r3>>0)&255u),5450363u);
ST(u8,1,(125u+r4),1u,5450367u);
{u32 t=r5,p=r4-4;ST(u32,4,p,5450374u,5450372u);r4=p;pc=t;goto out;}
L532a86:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L532b3b;
L532a8e:steps+=24;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(20u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5450388u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5450389u);r4=p;}
r2=(52u+r4);
ST(u32,4,(52u+r4),r0,5450394u);
ST(u32,4,(56u+r4),r0,5450398u);
ST(u32,4,(60u+r4),r0,5450402u);
ST(u32,4,(72u+r4),r0,5450406u);
ST(u32,4,(76u+r4),r0,5450410u);
ST(u32,4,(80u+r4),r0,5450414u);
ST(u32,4,(64u+r4),r0,5450418u);
ST(u32,4,(68u+r4),r0,5450422u);
r0=LD(u32,4,(40u+r4),5450426u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5450430u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5450431u);r4=p;}
ST(u32,4,(60u+r4),2097151u,5450433u);
ST(u32,4,(64u+r4),2u,5450441u);
ST(u32,4,(68u+r4),3u,5450449u);
ST(u32,4,(80u+r4),r3,5450457u);
ST(u32,4,(84u+r4),5u,5450461u);
ST(u32,4,(88u+r4),r0,5450469u);
ST(u32,4,(36u+r4),r3,5450473u);
{u32 t=r6,p=r4-4;ST(u32,4,p,5450479u,5450477u);r4=p;pc=t;goto out;}
L532aef:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532b3b;
L532af3:steps+=2;
{u32 x=20u,p=r4-4;ST(u32,4,p,x,5450483u);r4=p;}
{u32 t=6826676u,p=r4-4;ST(u32,4,p,5450490u,5450485u);r4=p;pc=t;goto out;}
L532afa:steps+=5;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r5=r0;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5450495u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5450497u);r4=p;}
{u32 t=LD(u32,4,(44u+r4),5450498u),p=r4-4;ST(u32,4,p,5450502u,5450498u);r4=p;pc=t;goto out;}
L532b06:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L532b3b;
L532b0a:steps+=6;
r0=LD(u32,4,(20u+r4),5450506u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5450510u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5450511u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5450512u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5450514u);r4=p;}
{u32 t=LD(u32,4,(40u+r4),5450515u),p=r4-4;ST(u32,4,p,5450519u,5450515u);r4=p;pc=t;goto out;}
L532b17:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L532b3b;
L532b1b:steps+=3;
r0=LD(u32,4,(40u+r4),5450523u);
{u32 x=LD(u32,4,(24u+r0),5450527u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L532b2a;
L532b25:steps+=2;
r0=LD(u32,4,(4u+r0),5450533u);
goto L532b2d;
L532b2a:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L532b2d:steps+=4;
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5450541u);r4=p;}
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5450542u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5450544u);r4=p;}
{u32 t=LD(u32,4,(40u+r4),5450545u),p=r4-4;ST(u32,4,p,5450549u,5450545u);r4=p;pc=t;goto out;}
L532b35:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L532b3b;
L532b39:steps+=1;
r3=(r3&4294967040u)|((((u32)(1u))<<0)&255u);
L532b3b:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5450555u);r4=p;}
{u32 t=LD(u32,4,(7229784u),5450556u),p=r4-4;ST(u32,4,p,5450562u,5450556u);r4=p;pc=t;goto out;}
L532b42:steps+=8;
r0=(r0&4294967040u)|((((u32)(((r3>>0)&255u)))<<0)&255u);
{u32 x=LD(u32,4,r4,5450564u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5450565u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5450566u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5450567u);r4+=4;r3=x;}
r1=LD(u32,4,(68u+r4),5450568u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5450579u,5450574u);r4=p;pc=t;goto out;}
L532b53:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5450582u);r4+=4;goto out;}
L532b57:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5450583u);r4=p;}
{u32 t=LD(u32,4,(7229784u),5450584u),p=r4-4;ST(u32,4,p,5450590u,5450584u);r4=p;pc=t;goto out;}
L532b5e:steps+=8;
r1=LD(u32,4,(84u+r4),5450590u);
{u32 x=LD(u32,4,r4,5450594u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5450595u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5450596u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5450597u);r4+=4;r3=x;}
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5450607u,5450602u);r4=p;pc=t;goto out;}
L532b6f:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5450610u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f532b80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5450624u:goto L532b80;
case 5450731u:goto L532beb;
case 5450747u:goto L532bfb;
case 5450754u:goto L532c02;
case 5450764u:goto L532c0c;
case 5450767u:goto L532c0f;
case 5450774u:goto L532c16;
case 5450781u:goto L532c1d;
case 5450786u:goto L532c22;
case 5450790u:goto L532c26;
case 5450805u:goto L532c35;
case 5450809u:goto L532c39;
case 5450815u:goto L532c3f;
case 5450822u:goto L532c46;
case 5450827u:goto L532c4b;
case 5450837u:goto L532c55;
case 5450841u:goto L532c59;
case 5450847u:goto L532c5f;
case 5450863u:goto L532c6f;
case 5450882u:goto L532c82;
case 5450895u:goto L532c8f;
case 5450900u:goto L532c94;
case 5450903u:goto L532c97;
case 5450915u:goto L532ca3;
case 5450927u:goto L532caf;
case 5450937u:goto L532cb9;
case 5450940u:goto L532cbc;
case 5450958u:goto L532cce;
case 5450968u:goto L532cd8;
case 5450978u:goto L532ce2;
case 5450988u:goto L532cec;
case 5450994u:goto L532cf2;
case 5451005u:goto L532cfd;
case 5451032u:goto L532d18;
case 5451059u:goto L532d33;
case 5451080u:goto L532d48;
case 5451097u:goto L532d59;
case 5451120u:goto L532d70;
case 5451130u:goto L532d7a;
case 5451133u:goto L532d7d;
case 5451137u:goto L532d81;
case 5451144u:goto L532d88;
case 5451165u:goto L532d9d;
case 5451183u:goto L532daf;
case 5451187u:goto L532db3;
case 5451190u:goto L532db6;
case 5451194u:goto L532dba;
case 5451198u:goto L532dbe;
case 5451204u:goto L532dc4;
case 5451214u:goto L532dce;
case 5451217u:goto L532dd1;
case 5451233u:goto L532de1;
case 5451241u:goto L532de9;
case 5451252u:goto L532df4;
case 5451266u:goto L532e02;
case 5451271u:goto L532e07;
case 5451274u:goto L532e0a;
case 5451280u:goto L532e10;
case 5451287u:goto L532e17;
case 5451291u:goto L532e1b;
case 5451297u:goto L532e21;
case 5451307u:goto L532e2b;
case 5451310u:goto L532e2e;
case 5451314u:goto L532e32;
case 5451347u:goto L532e53;
default:goto out_flags;}
L532b80:steps+=30;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5450624u);r4=p;}
{u32 x=7112502u,p=r4-4;ST(u32,4,p,x,5450626u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5450631u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5450637u);r4=p;}
{u32 x=r4,y=(424u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5450644u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(416u+r4),r0,5450651u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5450658u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5450659u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5450660u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5450661u);r4=p;}
r0=LD(u32,4,(7721152u),5450662u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5450669u);r4=p;}
r0=(444u+r4);
ST(u32,4,(0u+X->fs),r0,5450677u);
r0=LD(u32,4,(460u+r4),5450683u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5450692u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5450694u);r4=p;}
r5=15u;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5450700u);r4=p;}
r1=(72u+r4);
ST(u32,4,(40u+r4),r0,5450705u);
ST(u8,1,(35u+r4),1u,5450709u);
ST(u32,4,(96u+r4),r5,5450714u);
ST(u32,4,(92u+r4),r3,5450718u);
ST(u8,1,(76u+r4),((r3>>0)&255u),5450722u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5450731u,5450726u);r4=p;pc=t;goto out;}
L532beb:steps+=4;
ST(u32,4,(452u+r4),r3,5450731u);
r0=LD(u32,4,(80u+r4),5450738u);
{u32 x=r0,y=(2u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L532c16;
L532bfb:steps+=2;
{u32 x=LD(u32,4,(84u+r4),5450747u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L532c0f;
L532c02:steps+=3;
r0=LD(u32,4,(64u+r4),5450754u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5450758u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5450764u,5450759u);r4=p;pc=t;goto out;}
L532c0c:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L532c0f:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L532e32;
L532c16:steps+=3;
r6=(4294967295u+r0);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L532c26;
L532c1d:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5450786u,5450781u);r4=p;pc=t;goto out;}
L532c22:steps+=1;
r0=LD(u32,4,(80u+r4),5450786u);
L532c26:steps+=4;
r1=LD(u32,4,(64u+r4),5450790u);
r7=16u;
{u32 x=LD(u32,4,(84u+r4),5450799u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L532c39;
L532c35:steps+=1;
r1=(64u+r4);
L532c39:steps+=2;
{u32 x=LD(u8,1,(0u+r1+(r6<<0)),5450809u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532c5f;
L532c3f:steps+=3;
r6=(4294967295u+r0);
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L532c4b;
L532c46:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5450827u,5450822u);r4=p;pc=t;goto out;}
L532c4b:steps+=3;
{u32 x=LD(u32,4,(84u+r4),5450827u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(64u+r4),5450831u);
if(!cf)goto L532c59;
L532c55:steps+=1;
r0=(64u+r4);
L532c59:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r6<<0)),5450841u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L532c6f;
L532c5f:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5450847u);r4=p;}
{u32 x=7357052u,p=r4-4;ST(u32,4,p,x,5450849u);r4=p;}
r1=(68u+r4);
{u32 t=4307856u,p=r4-4;ST(u32,4,p,5450863u,5450858u);r4=p;pc=t;goto out;}
L532c6f:steps+=5;
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5450867u);r4=p;}
r7=7378752u;
r6=(36u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5450882u,5450877u);r4=p;pc=t;goto out;}
L532c82:steps+=4;
r7=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(24u+r0),5450890u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L532c94;
L532c8f:steps+=2;
r0=LD(u32,4,(4u+r0),5450895u);
goto L532c97;
L532c94:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L532c97:steps+=4;
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5450907u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5450908u);r4=p;}
{u32 t=LD(u32,4,(7229664u),5450909u),p=r4-4;ST(u32,4,p,5450915u,5450909u);r4=p;pc=t;goto out;}
L532ca3:steps+=4;
{u32 x=LD(u32,4,(56u+r4),5450915u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r0;
ST(u32,4,(24u+r4),r6,5450921u);
if(cf)goto L532cbc;
L532caf:steps+=3;
r0=LD(u32,4,(36u+r4),5450927u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5450931u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5450937u,5450932u);r4=p;pc=t;goto out;}
L532cb9:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L532cbc:steps+=5;
{u32 x=r6,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r5,5450943u);
ST(u32,4,(52u+r4),r3,5450947u);
ST(u8,1,(36u+r4),0u,5450951u);
if(!zf)goto L532cec;
L532cce:steps+=2;
{u32 x=LD(u32,4,(84u+r4),5450958u),y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5450767u;goto out_flags;}goto L532c0f;}
L532cd8:steps+=3;
r1=LD(u32,4,(64u+r4),5450968u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5450972u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5450978u,5450973u);r4=p;pc=t;goto out;}
L532ce2:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x^y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);r0=(r0&4294967040u)|((((u32)(z))<<0)&255u);}
goto L532e32;
L532cec:steps+=1;
r5=LD(u32,4,(7229800u),5450988u);
L532cf2:steps+=2;
{u32 x=LD(u8,1,(116u+r4),5450994u),y=(16u)&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L532d88;
L532cfd:steps+=6;
r7=7378756u;
r6=(160u+r4);
r1=2u;
{u32 x=r2,y=(r2)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5451024u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 5451024u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L532dd1;
L532d18:steps+=6;
r7=7356096u;
r6=(160u+r4);
r1=3u;
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
SAVE_REGS;SAVE_FLAGS;*X->eip=5451051u;if(X->exec(X->cpu,35,67645734912000ull,67920612818944ull,0ull)){X->fault=3;*X->steps=steps;return 5451051u;}LOAD_REGS;LOAD_FLAGS;
if(zf)goto L532dd1;
L532d33:steps+=5;
r1=(60u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5451063u);r4=p;}
r7=(164u+r4);
r6=(92u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5451080u,5451075u);r4=p;pc=t;goto out;}
L532d48:steps+=4;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5451083u);r4=p;}
ST(u8,1,(456u+r4),1u,5451084u);
{u32 t=5450624u,p=r4-4;ST(u32,4,p,5451097u,5451092u);r4=p;pc=t;goto out;}
L532d59:steps+=6;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r3=(r3&4294967040u)|((((u32)(zf))<<0)&255u);
ST(u8,1,(452u+r4),0u,5451105u);
{u32 x=LD(u32,4,(112u+r4),5451113u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L532d7d;
L532d70:steps+=3;
r2=LD(u32,4,(92u+r4),5451120u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5451124u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5451130u,5451125u);r4=p;pc=t;goto out;}
L532d7a:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L532d7d:steps+=2;
{u32 x=((r3>>0)&255u),y=(((r3>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L532dd1;
L532d81:steps+=2;
ST(u8,1,(23u+r4),0u,5451137u);
goto L532dd1;
L532d88:steps+=5;
r0=(60u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5451148u);r4=p;}
r7=(164u+r4);
r6=(92u+r4);
{u32 t=4321872u,p=r4-4;ST(u32,4,p,5451165u,5451160u);r4=p;pc=t;goto out;}
L532d9d:steps+=5;
r0=LD(u32,4,(96u+r4),5451165u);
r6=16u;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(112u+r4),5451177u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L532db3;
L532daf:steps+=1;
r0=(92u+r4);
L532db3:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5451187u);r4=p;}
{u32 t=r5,p=r4-4;ST(u32,4,p,5451190u,5451188u);r4=p;pc=t;goto out;}
L532db6:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532dbe;
L532dba:steps+=1;
ST(u8,1,(23u+r4),((r0>>0)&255u),5451194u);
L532dbe:steps+=2;
{u32 x=LD(u32,4,(112u+r4),5451198u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L532dd1;
L532dc4:steps+=3;
r1=LD(u32,4,(92u+r4),5451204u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5451208u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5451214u,5451209u);r4=p;pc=t;goto out;}
L532dce:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L532dd1:steps+=5;
r0=LD(u32,4,(24u+r4),5451217u);
r2=(116u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5451225u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5451226u);r4=p;}
{u32 t=LD(u32,4,(7229756u),5451227u),p=r4-4;ST(u32,4,p,5451233u,5451227u);r4=p;pc=t;goto out;}
L532de1:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5450994u;goto out_flags;}goto L532cf2;}
L532de9:steps+=3;
r1=LD(u32,4,(24u+r4),5451241u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5451245u);r4=p;}
{u32 t=LD(u32,4,(7229760u),5451246u),p=r4-4;ST(u32,4,p,5451252u,5451246u);r4=p;pc=t;goto out;}
L532df4:steps+=4;
r0=LD(u32,4,(28u+r4),5451252u);
r6=16u;
{u32 x=LD(u32,4,(24u+r0),5451261u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L532e07;
L532e02:steps+=2;
r0=LD(u32,4,(4u+r0),5451266u);
goto L532e0a;
L532e07:steps+=1;
{u32 x=r0,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
L532e0a:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5451274u);r4=p;}
{u32 t=7031398u,p=r4-4;ST(u32,4,p,5451280u,5451275u);r4=p;pc=t;goto out;}
L532e10:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L532e1b;
L532e17:steps+=1;
ST(u8,1,(23u+r4),((r0>>0)&255u),5451287u);
L532e1b:steps+=2;
{u32 x=LD(u32,4,(84u+r4),5451291u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L532e2e;
L532e21:steps+=3;
r2=LD(u32,4,(64u+r4),5451297u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5451301u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5451307u,5451302u);r4=p;pc=t;goto out;}
L532e2b:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L532e2e:steps+=1;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(23u+r4),5451310u)))<<0)&255u);
L532e32:steps+=10;
r1=LD(u32,4,(444u+r4),5451314u);
ST(u32,4,(0u+X->fs),r1,5451321u);
{u32 x=LD(u32,4,r4,5451328u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5451329u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5451330u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5451331u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5451332u);r4+=4;r3=x;}
r1=LD(u32,4,(416u+r4),5451333u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5451347u,5451342u);r4=p;pc=t;goto out;}
L532e53:steps+=2;
{u32 x=r4,y=(436u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5451353u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f532e60(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5451360u:goto L532e60;
case 5451444u:goto L532eb4;
case 5451467u:goto L532ecb;
case 5451477u:goto L532ed5;
case 5451496u:goto L532ee8;
case 5451506u:goto L532ef2;
case 5451510u:goto L532ef6;
case 5451516u:goto L532efc;
case 5451525u:goto L532f05;
case 5451535u:goto L532f0f;
case 5451538u:goto L532f12;
case 5451557u:goto L532f25;
case 5451562u:goto L532f2a;
case 5451572u:goto L532f34;
case 5451576u:goto L532f38;
case 5451582u:goto L532f3e;
case 5451591u:goto L532f47;
case 5451601u:goto L532f51;
case 5451604u:goto L532f54;
case 5451630u:goto L532f6e;
default:goto out_flags;}
L532e60:steps+=26;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5451360u);r4=p;}
{u32 x=7073112u,p=r4-4;ST(u32,4,p,x,5451362u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5451367u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5451373u);r4=p;}
{u32 x=r4,y=(60u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5451377u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(56u+r4),r0,5451384u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5451388u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5451389u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5451390u);r4=p;}
r0=LD(u32,4,(7721152u),5451391u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5451398u);r4=p;}
r0=(76u+r4);
ST(u32,4,(0u+X->fs),r0,5451403u);
r0=LD(u32,4,(92u+r4),5451409u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5451415u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5451417u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5451418u);r4=p;}
r1=(28u+r4);
ST(u32,4,(52u+r4),15u,5451423u);
ST(u32,4,(48u+r4),r3,5451431u);
ST(u8,1,(32u+r4),((r3>>0)&255u),5451435u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5451444u,5451439u);r4=p;pc=t;goto out;}
L532eb4:steps+=7;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5451444u);r4=p;}
{u32 x=7378760u,p=r4-4;ST(u32,4,p,x,5451446u);r4=p;}
r0=(24u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5451455u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(96u+r4),r3,5451458u);
{u32 t=5229264u,p=r4-4;ST(u32,4,p,5451467u,5451462u);r4=p;pc=t;goto out;}
L532ecb:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=16u;
if(zf)goto L532f2a;
L532ed5:steps+=6;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5451477u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r6=(48u+r4);
r2=(20u+r4);
r7=(1u+r0);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5451496u,5451491u);r4=p;pc=t;goto out;}
L532ee8:steps+=3;
{u32 x=LD(u32,4,(68u+r4),5451496u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(48u+r4),5451500u);
if(!cf)goto L532ef6;
L532ef2:steps+=1;
r0=(48u+r4);
L532ef6:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5451510u);r4=p;}
{u32 t=6916121u,p=r4-4;ST(u32,4,p,5451516u,5451511u);r4=p;pc=t;goto out;}
L532efc:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(68u+r4),5451519u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L532f12;
L532f05:steps+=3;
r1=LD(u32,4,(48u+r4),5451525u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5451529u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5451535u,5451530u);r4=p;pc=t;goto out;}
L532f0f:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L532f12:steps+=6;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5451538u);r4=p;}
{u32 x=7378760u,p=r4-4;ST(u32,4,p,x,5451540u);r4=p;}
r2=(24u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5451549u);r4=p;}
r0=r7;
{u32 t=5229264u,p=r4-4;ST(u32,4,p,5451557u,5451552u);r4=p;pc=t;goto out;}
L532f25:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5451477u;goto out_flags;}goto L532ed5;}
L532f2a:steps+=3;
{u32 x=LD(u32,4,(40u+r4),5451562u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=LD(u32,4,(20u+r4),5451566u);
if(!cf)goto L532f38;
L532f34:steps+=1;
r0=(20u+r4);
L532f38:steps+=2;
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5451576u);r4=p;}
{u32 t=6916121u,p=r4-4;ST(u32,4,p,5451582u,5451577u);r4=p;pc=t;goto out;}
L532f3e:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=LD(u32,4,(40u+r4),5451585u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L532f54;
L532f47:steps+=3;
r0=LD(u32,4,(20u+r4),5451591u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5451595u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5451601u,5451596u);r4=p;pc=t;goto out;}
L532f51:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L532f54:steps+=9;
r1=LD(u32,4,(76u+r4),5451604u);
ST(u32,4,(0u+X->fs),r1,5451608u);
{u32 x=LD(u32,4,r4,5451615u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5451616u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5451617u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5451618u);r4+=4;r3=x;}
r1=LD(u32,4,(56u+r4),5451619u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5451630u,5451625u);r4=p;pc=t;goto out;}
L532f6e:steps+=2;
{u32 x=r4,y=(72u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5451633u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f532f80(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5451648u:goto L532f80;
case 5451663u:goto L532f8f;
default:goto out_flags;}
L532f80:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5451648u);r4=p;}
r1=r6;
ST(u32,4,(0u+r4),0u,5451651u);
{u32 t=5533232u,p=r4-4;ST(u32,4,p,5451663u,5451658u);r4=p;pc=t;goto out;}
L532f8f:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5451665u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5451666u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f532fa0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5451680u:goto L532fa0;
case 5451695u:goto L532faf;
default:goto out_flags;}
L532fa0:steps+=4;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5451680u);r4=p;}
r1=r6;
ST(u32,4,(0u+r4),0u,5451683u);
{u32 t=5533408u,p=r4-4;ST(u32,4,p,5451695u,5451690u);r4=p;pc=t;goto out;}
L532faf:steps+=3;
r0=r6;
{u32 x=LD(u32,4,r4,5451697u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5451698u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f532fc0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5451712u:goto L532fc0;
case 5451733u:goto L532fd5;
case 5451740u:goto L532fdc;
case 5451745u:goto L532fe1;
case 5451754u:goto L532fea;
case 5451759u:goto L532fef;
case 5451761u:goto L532ff1;
case 5451767u:goto L532ff7;
case 5451772u:goto L532ffc;
case 5451777u:goto L533001;
case 5451783u:goto L533007;
case 5451786u:goto L53300a;
case 5451792u:goto L533010;
case 5451802u:goto L53301a;
case 5451809u:goto L533021;
case 5451839u:goto L53303f;
default:goto out_flags;}
L532fc0:steps+=9;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5451712u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5451713u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5451714u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5451715u);r4=p;}
r6=r0;
r0=LD(u32,4,(20u+r7),5451718u);
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(12u+r4),0u,5451723u);
if(((sf^of)|zf))goto L533021;
L532fd5:steps+=3;
r3=(4294967295u+r0);
{u32 x=r3,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L532fe1;
L532fdc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5451745u,5451740u);r4=p;pc=t;goto out;}
L532fe1:steps+=3;
{u32 x=LD(u32,4,(24u+r7),5451745u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r5=(4u+r7);
if(cf)goto L532fef;
L532fea:steps+=2;
r0=LD(u32,4,(0u+r5),5451754u);
goto L532ff1;
L532fef:steps+=1;
r0=r5;
L532ff1:steps+=2;
{u32 x=LD(u8,1,(0u+r0+(r3<<0)),5451761u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L533010;
L532ff7:steps+=2;
{u32 x=r3,y=(LD(u32,4,(20u+r7),5451767u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L533001;
L532ffc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5451777u,5451772u);r4=p;pc=t;goto out;}
L533001:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5451777u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53300a;
L533007:steps+=1;
r5=LD(u32,4,(0u+r5),5451783u);
L53300a:steps+=2;
{u32 x=LD(u8,1,(0u+r3+(r5<<0)),5451786u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L533021;
L533010:steps+=4;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5451792u);r4=p;}
{u32 x=r1,y=(r1)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r7;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5451802u,5451797u);r4=p;pc=t;goto out;}
L53301a:steps+=6;
r0=r6;
{u32 x=LD(u32,4,r4,5451804u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5451805u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5451806u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5451807u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5451808u);r4+=4;goto out;}
L533021:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5451809u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5451811u);r4=p;}
ST(u32,4,(24u+r6),15u,5451813u);
ST(u32,4,(20u+r6),0u,5451820u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5451827u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),0u,5451830u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5451839u,5451834u);r4=p;pc=t;goto out;}
L53303f:steps+=6;
r0=r6;
{u32 x=LD(u32,4,r4,5451841u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5451842u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5451843u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5451844u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5451845u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f533050(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5451856u:goto L533050;
case 5451872u:goto L533060;
case 5451883u:goto L53306b;
case 5451888u:goto L533070;
case 5451894u:goto L533076;
case 5451899u:goto L53307b;
case 5451902u:goto L53307e;
case 5451910u:goto L533086;
case 5451914u:goto L53308a;
case 5451922u:goto L533092;
case 5451931u:goto L53309b;
case 5451955u:goto L5330b3;
case 5451961u:goto L5330b9;
case 5451987u:goto L5330d3;
default:goto out_flags;}
L533050:steps+=8;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5451856u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5451857u);r4=p;}
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=LD(u32,4,(20u+r7),5451860u),y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5451863u);r4=p;}
r6=r0;
ST(u32,4,(8u+r4),r3,5451866u);
if(zf)goto L5330b9;
L533060:steps+=5;
r0=LD(u32,4,(20u+r7),5451872u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5451875u);r4=p;}
r5=(4294967295u+r0);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L533070;
L53306b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5451888u,5451883u);r4=p;pc=t;goto out;}
L533070:steps+=2;
{u32 x=LD(u32,4,(24u+r7),5451888u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53307b;
L533076:steps+=2;
r0=LD(u32,4,(4u+r7),5451894u);
goto L53307e;
L53307b:steps+=1;
r0=(4u+r7);
L53307e:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r5<<0)),5451902u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(92u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
{u32 x=LD(u32,4,r4,5451907u);r4+=4;r5=x;}
if(zf)goto L53309b;
L533086:steps+=2;
{u32 x=((r0>>0)&255u),y=(47u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53309b;
L53308a:steps+=3;
{u32 x=92u,p=r4-4;ST(u32,4,p,x,5451914u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5451916u);r4=p;}
{u32 t=4322048u,p=r4-4;ST(u32,4,p,5451922u,5451917u);r4=p;pc=t;goto out;}
L533092:steps+=6;
{u32 x=r4,y=(8u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=r6;
{u32 x=LD(u32,4,r4,5451927u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5451928u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5451929u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5451930u);r4+=4;goto out;}
L53309b:steps+=8;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5451931u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5451933u);r4=p;}
ST(u32,4,(24u+r6),15u,5451934u);
ST(u32,4,(20u+r6),r3,5451941u);
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5451944u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),5451947u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5451955u,5451950u);r4=p;pc=t;goto out;}
L5330b3:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,5451957u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5451958u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5451959u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5451960u);r4+=4;goto out;}
L5330b9:steps+=7;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5451961u);r4=p;}
ST(u32,4,(24u+r6),15u,5451962u);
ST(u32,4,(20u+r6),r3,5451969u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5451972u);r4=p;}
r1=r6;
ST(u8,1,(4u+r6),((r3>>0)&255u),5451979u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5451987u,5451982u);r4=p;pc=t;goto out;}
L5330d3:steps+=5;
r0=r6;
{u32 x=LD(u32,4,r4,5451989u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5451990u);r4+=4;r3=x;}
{u32 x=LD(u32,4,r4,5451991u);r4+=4;r1=x;}
{pc=LD(u32,4,r4,5451992u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f5330e0(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5452000u:goto L5330e0;
case 5452103u:goto L533147;
case 5452110u:goto L53314e;
case 5452114u:goto L533152;
case 5452131u:goto L533163;
case 5452136u:goto L533168;
case 5452141u:goto L53316d;
case 5452145u:goto L533171;
case 5452153u:goto L533179;
case 5452165u:goto L533185;
case 5452180u:goto L533194;
case 5452185u:goto L533199;
case 5452190u:goto L53319e;
case 5452196u:goto L5331a4;
case 5452231u:goto L5331c7;
case 5452233u:goto L5331c9;
case 5452262u:goto L5331e6;
case 5452271u:goto L5331ef;
case 5452284u:goto L5331fc;
case 5452297u:goto L533209;
case 5452325u:goto L533225;
case 5452332u:goto L53322c;
case 5452342u:goto L533236;
case 5452345u:goto L533239;
case 5452380u:goto L53325c;
default:goto out_flags;}
L5330e0:steps+=30;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5452000u);r4=p;}
{u32 x=7073051u,p=r4-4;ST(u32,4,p,x,5452002u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5452007u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5452013u);r4=p;}
{u32 x=r4,y=(204u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5452020u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(200u+r4),r0,5452027u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5452034u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5452035u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5452036u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5452037u);r4=p;}
r0=LD(u32,4,(7721152u),5452038u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5452045u);r4=p;}
r0=(224u+r4);
ST(u32,4,(0u+X->fs),r0,5452053u);
r0=LD(u32,4,(244u+r4),5452059u);
r5=LD(u32,4,(240u+r4),5452066u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5452073u);r4=p;}
r3=r1;
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5452076u);r4=p;}
ST(u32,4,(28u+r4),r0,5452077u);
r6=160u;
r0=(64u+r4);
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5452090u);r4=p;}
{u32 x=r7,y=(r7)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5452093u);r4=p;}
ST(u32,4,(40u+r4),r7,5452094u);
{u32 t=6908110u,p=r4-4;ST(u32,4,p,5452103u,5452098u);r4=p;pc=t;goto out;}
L533147:steps+=3;
{u32 x=r4,y=(16u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=r0,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((sf^of))goto L533168;
L53314e:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!((sf^of)|zf))goto L533168;
L533152:steps+=5;
r1=(56u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5452118u);r4=p;}
r1=r5;
ST(u8,1,(60u+r4+(r0<<0)),0u,5452121u);
{u32 t=4200672u,p=r4-4;ST(u32,4,p,5452131u,5452126u);r4=p;pc=t;goto out;}
L533163:steps+=1;
goto L533239;
L533168:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L533171;
L53316d:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(((sf^of)|zf))goto L533199;
L533171:steps+=2;
{u32 x=r6,y=(1000000u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(sf^of))goto L533199;
L533179:steps+=5;
{u32 x=r6,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r2=(1u+r6);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5452158u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5452159u);r4=p;}
{u32 t=6903028u,p=r4-4;ST(u32,4,p,5452165u,5452160u);r4=p;pc=t;goto out;}
L533185:steps+=7;
r7=r0;
r0=LD(u32,4,(28u+r4),5452167u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5452171u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5452172u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5452173u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5452174u);r4=p;}
{u32 t=6908110u,p=r4-4;ST(u32,4,p,5452180u,5452175u);r4=p;pc=t;goto out;}
L533194:steps+=2;
{u32 x=r4,y=(24u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{if(steps>=X->end){pc=5452136u;goto out_flags;}goto L533168;}
L533199:steps+=2;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5331c9;
L53319e:steps+=2;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5452190u);r4=p;}
{u32 t=6902612u,p=r4-4;ST(u32,4,p,5452196u,5452191u);r4=p;pc=t;goto out;}
L5331a4:steps+=8;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5452199u);r4=p;}
ST(u32,4,(24u+r5),15u,5452201u);
ST(u32,4,(20u+r5),0u,5452208u);
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5452215u);r4=p;}
r1=r5;
ST(u8,1,(4u+r5),0u,5452222u);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5452231u,5452226u);r4=p;pc=t;goto out;}
L5331c7:steps+=1;
goto L533239;
L5331c9:steps+=8;
ST(u8,1,(0u+r7+(r0<<0)),0u,5452233u);
r3=15u;
{u32 x=r6,y=(r6)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
r0=r7;
ST(u32,4,(52u+r4),r3,5452246u);
ST(u32,4,(48u+r4),r6,5452250u);
ST(u8,1,(32u+r4),0u,5452254u);
r2=(1u+r0);
L5331e6:steps+=4;
r1=(r1&4294967040u)|((((u32)(LD(u8,1,(0u+r0),5452262u)))<<0)&255u);
{u32 x=r0,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=((r1>>0)&255u),y=(((r1>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf){if(steps>=X->end){pc=5452262u;goto out_flags;}goto L5331e6;}
L5331ef:steps+=5;
{u32 x=r0,y=(r2)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5452273u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5452274u);r4=p;}
r1=(36u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5452284u,5452279u);r4=p;pc=t;goto out;}
L5331fc:steps+=3;
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5452284u);r4=p;}
ST(u32,4,(236u+r4),r6,5452285u);
{u32 t=6902612u,p=r4-4;ST(u32,4,p,5452297u,5452292u);r4=p;pc=t;goto out;}
L533209:steps+=10;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5452300u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5452302u);r4=p;}
r1=(36u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5452307u);r4=p;}
ST(u32,4,(24u+r5),r3,5452308u);
ST(u32,4,(20u+r5),r6,5452311u);
r1=r5;
ST(u8,1,(4u+r5),0u,5452316u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5452325u,5452320u);r4=p;pc=t;goto out;}
L533225:steps+=2;
{u32 x=LD(u32,4,(52u+r4),5452325u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L533239;
L53322c:steps+=3;
r2=LD(u32,4,(32u+r4),5452332u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5452336u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5452342u,5452337u);r4=p;pc=t;goto out;}
L533236:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L533239:steps+=11;
r0=r5;
r1=LD(u32,4,(224u+r4),5452347u);
ST(u32,4,(0u+X->fs),r1,5452354u);
{u32 x=LD(u32,4,r4,5452361u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5452362u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5452363u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5452364u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5452365u);r4+=4;r3=x;}
r1=LD(u32,4,(200u+r4),5452366u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5452380u,5452375u);r4=p;pc=t;goto out;}
L53325c:steps+=2;
{u32 x=r4,y=(216u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5452386u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f533270(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5452400u:goto L533270;
case 5452424u:goto L533288;
default:goto out_flags;}
L533270:steps+=7;
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5452400u);r4=p;}
r1=LD(u32,4,(8u+r4),5452401u);
r0=(12u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5452409u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5452410u);r4=p;}
ST(u32,4,(8u+r4),0u,5452411u);
{u32 t=5452000u,p=r4-4;ST(u32,4,p,5452424u,5452419u);r4=p;pc=t;goto out;}
L533288:steps+=3;
r0=r6;
{u32 x=r4,y=(12u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5452429u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f533290(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5452432u:goto L533290;
case 5452544u:goto L533300;
case 5452579u:goto L533323;
case 5452592u:goto L533330;
case 5452608u:goto L533340;
case 5452610u:goto L533342;
case 5452632u:goto L533358;
case 5452645u:goto L533365;
case 5452668u:goto L53337c;
case 5452719u:goto L5333af;
case 5452732u:goto L5333bc;
case 5452736u:goto L5333c0;
case 5452741u:goto L5333c5;
case 5452749u:goto L5333cd;
case 5452753u:goto L5333d1;
case 5452758u:goto L5333d6;
case 5452763u:goto L5333db;
case 5452768u:goto L5333e0;
case 5452785u:goto L5333f1;
case 5452787u:goto L5333f3;
case 5452803u:goto L533403;
case 5452814u:goto L53340e;
case 5452818u:goto L533412;
case 5452820u:goto L533414;
case 5452824u:goto L533418;
case 5452829u:goto L53341d;
case 5452833u:goto L533421;
case 5452835u:goto L533423;
case 5452839u:goto L533427;
case 5452844u:goto L53342c;
case 5452848u:goto L533430;
case 5452850u:goto L533432;
case 5452859u:goto L53343b;
case 5452864u:goto L533440;
case 5452873u:goto L533449;
case 5452883u:goto L533453;
case 5452887u:goto L533457;
case 5452889u:goto L533459;
case 5452904u:goto L533468;
case 5452909u:goto L53346d;
case 5452911u:goto L53346f;
case 5452915u:goto L533473;
case 5452920u:goto L533478;
case 5452939u:goto L53348b;
case 5452943u:goto L53348f;
case 5452948u:goto L533494;
case 5452959u:goto L53349f;
case 5452963u:goto L5334a3;
case 5452965u:goto L5334a5;
case 5452977u:goto L5334b1;
case 5452982u:goto L5334b6;
case 5452984u:goto L5334b8;
case 5452988u:goto L5334bc;
case 5452993u:goto L5334c1;
case 5453011u:goto L5334d3;
case 5453015u:goto L5334d7;
case 5453017u:goto L5334d9;
case 5453021u:goto L5334dd;
case 5453026u:goto L5334e2;
case 5453030u:goto L5334e6;
case 5453032u:goto L5334e8;
case 5453036u:goto L5334ec;
case 5453041u:goto L5334f1;
case 5453045u:goto L5334f5;
case 5453047u:goto L5334f7;
case 5453056u:goto L533500;
case 5453061u:goto L533505;
case 5453070u:goto L53350e;
case 5453078u:goto L533516;
case 5453082u:goto L53351a;
case 5453084u:goto L53351c;
case 5453099u:goto L53352b;
case 5453107u:goto L533533;
case 5453109u:goto L533535;
case 5453113u:goto L533539;
case 5453118u:goto L53353e;
case 5453148u:goto L53355c;
case 5453169u:goto L533571;
case 5453175u:goto L533577;
case 5453182u:goto L53357e;
case 5453186u:goto L533582;
case 5453190u:goto L533586;
case 5453197u:goto L53358d;
case 5453201u:goto L533591;
case 5453211u:goto L53359b;
case 5453216u:goto L5335a0;
case 5453224u:goto L5335a8;
case 5453241u:goto L5335b9;
case 5453248u:goto L5335c0;
case 5453252u:goto L5335c4;
case 5453265u:goto L5335d1;
case 5453276u:goto L5335dc;
case 5453280u:goto L5335e0;
case 5453284u:goto L5335e4;
case 5453289u:goto L5335e9;
case 5453297u:goto L5335f1;
case 5453308u:goto L5335fc;
case 5453318u:goto L533606;
case 5453325u:goto L53360d;
case 5453329u:goto L533611;
case 5453333u:goto L533615;
case 5453340u:goto L53361c;
case 5453344u:goto L533620;
case 5453354u:goto L53362a;
case 5453359u:goto L53362f;
case 5453370u:goto L53363a;
case 5453374u:goto L53363e;
case 5453383u:goto L533647;
case 5453393u:goto L533651;
case 5453395u:goto L533653;
case 5453399u:goto L533657;
case 5453404u:goto L53365c;
case 5453408u:goto L533660;
case 5453410u:goto L533662;
case 5453414u:goto L533666;
case 5453419u:goto L53366b;
case 5453423u:goto L53366f;
case 5453425u:goto L533671;
case 5453434u:goto L53367a;
case 5453439u:goto L53367f;
case 5453448u:goto L533688;
case 5453458u:goto L533692;
case 5453462u:goto L533696;
case 5453464u:goto L533698;
case 5453479u:goto L5336a7;
case 5453484u:goto L5336ac;
case 5453486u:goto L5336ae;
case 5453490u:goto L5336b2;
case 5453495u:goto L5336b7;
case 5453537u:goto L5336e1;
case 5453548u:goto L5336ec;
case 5453558u:goto L5336f6;
case 5453561u:goto L5336f9;
case 5453599u:goto L53371f;
case 5453609u:goto L533729;
case 5453612u:goto L53372c;
case 5453627u:goto L53373b;
case 5453640u:goto L533748;
case 5453672u:goto L533768;
default:goto out_flags;}
L533290:steps+=32;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5452432u);r4=p;}
{u32 x=7092793u,p=r4-4;ST(u32,4,p,x,5452434u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5452439u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5452445u);r4=p;}
{u32 x=r4,y=(124u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5452449u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(120u+r4),r0,5452456u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5452460u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5452461u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5452462u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5452463u);r4=p;}
r0=LD(u32,4,(7721152u),5452464u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5452471u);r4=p;}
r0=(144u+r4);
ST(u32,4,(0u+X->fs),r0,5452479u);
r5=LD(u32,4,(160u+r4),5452485u);
r0=LD(u32,4,(164u+r4),5452492u);
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
ST(u32,4,(152u+r4),r3,5452501u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5452508u);r4=p;}
ST(u32,4,(76u+r4),r3,5452510u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5452514u);r4=p;}
ST(u32,4,(48u+r4),r1,5452515u);
ST(u32,4,(24u+r5),15u,5452519u);
ST(u32,4,(20u+r5),r3,5452526u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5452529u);r4=p;}
r1=r5;
ST(u32,4,(72u+r4),r5,5452532u);
ST(u8,1,(4u+r5),((r3>>0)&255u),5452536u);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5452544u,5452539u);r4=p;pc=t;goto out;}
L533300:steps+=9;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5452544u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5452550u);r4=p;}
ST(u32,4,(160u+r4),r3,5452551u);
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5452558u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),1u,5452561u);
ST(u8,1,(36u+r4),37u,5452569u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5452579u,5452574u);r4=p;pc=t;goto out;}
L533323:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,5452582u);
if(zf)goto L533748;
L533330:steps+=3;
ST(u8,1,(28u+r4),37u,5452592u);
ST(u8,1,(24u+r4),37u,5452597u);
goto L533342;
L533340:steps+=1;
{u32 x=r3,y=(r3)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
L533342:steps+=8;
r6=LD(u32,4,(32u+r4),5452610u);
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5452614u);r4=p;}
r0=(32u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5452620u);r4=p;}
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5452624u);r4=p;}
r0=r6;
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5452632u,5452627u);r4=p;pc=t;goto out;}
L533358:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),r0,5452635u);
if(zf)goto L533748;
L533365:steps+=8;
r1=r0;
{u32 x=r1,y=(LD(u32,4,(32u+r4),5452647u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
r2=r5;
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5452656u);r4=p;}
r1=r6;
r6=(116u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5452668u,5452663u);r4=p;pc=t;goto out;}
L53337c:steps+=10;
ST(u32,4,(152u+r4),1u,5452668u);
ST(u32,4,(108u+r4),15u,5452679u);
ST(u32,4,(104u+r4),r3,5452687u);
ST(u8,1,(88u+r4),((r3>>0)&255u),5452691u);
r7=LD(u32,4,(40u+r4),5452695u);
r2=(76u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5452703u);r4=p;}
r3=r6;
ST(u8,1,(156u+r4),2u,5452706u);
{u32 t=5499296u,p=r4-4;ST(u32,4,p,5452719u,5452714u);r4=p;pc=t;goto out;}
L5333af:steps+=5;
r6=LD(u32,4,(76u+r4),5452719u);
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
r3=LD(u32,4,(4u+r0),5452727u);
if(zf)goto L5333c0;
L5333bc:steps+=2;
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5333c5;
L5333c0:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5452741u,5452736u);r4=p;pc=t;goto out;}
L5333c5:steps+=3;
r7=LD(u32,4,(80u+r4),5452741u);
{u32 x=r7,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5333f3;
L5333cd:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5333d6;
L5333d1:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5452758u,5452753u);r4=p;pc=t;goto out;}
L5333d6:steps+=2;
{u32 x=r7,y=(LD(u32,4,(4u+r6),5452758u))&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5333e0;
L5333db:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5452768u,5452763u);r4=p;pc=t;goto out;}
L5333e0:steps+=6;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5452768u);r4=p;}
r0=(40u+r7);
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5452773u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5452775u);r4=p;}
r1=(96u+r4);
{u32 t=4200976u,p=r4-4;ST(u32,4,p,5452785u,5452780u);r4=p;pc=t;goto out;}
L5333f1:steps+=1;
goto L533403;
L5333f3:steps+=4;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5452787u);r4=p;}
{u32 x=7301825u,p=r4-4;ST(u32,4,p,x,5452789u);r4=p;}
r1=(92u+r4);
{u32 t=4201376u,p=r4-4;ST(u32,4,p,5452803u,5452798u);r4=p;pc=t;goto out;}
L533403:steps+=4;
r1=LD(u32,4,(24u+r5),5452803u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4u+r5);
if(cf)goto L533412;
L53340e:steps+=2;
r6=LD(u32,4,(0u+r7),5452814u);
goto L533414;
L533412:steps+=1;
r6=r7;
L533414:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53343b;
L533418:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L533421;
L53341d:steps+=2;
r0=LD(u32,4,(0u+r7),5452829u);
goto L533423;
L533421:steps+=1;
r0=r7;
L533423:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L53343b;
L533427:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L533430;
L53342c:steps+=2;
r0=LD(u32,4,(0u+r7),5452844u);
goto L533432;
L533430:steps+=1;
r0=r7;
L533432:steps+=4;
r1=LD(u32,4,(20u+r5),5452850u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L533440;
L53343b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5452864u,5452859u);r4=p;pc=t;goto out;}
L533440:steps+=3;
{u32 x=r5,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r6,5452867u);
if(zf)goto L533478;
L533449:steps+=4;
r3=LD(u32,4,(24u+r5),5452873u);
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(cf)goto L533457;
L533453:steps+=2;
r1=LD(u32,4,(0u+r0),5452883u);
goto L533459;
L533457:steps+=1;
r1=r0;
L533459:steps+=6;
r2=LD(u32,4,(36u+r4),5452889u);
r7=LD(u32,4,(20u+r5),5452893u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L533473;
L533468:steps+=2;
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53346f;
L53346d:steps+=1;
r0=LD(u32,4,(0u+r0),5452909u);
L53346f:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L533478;
L533473:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5452920u,5452915u);r4=p;pc=t;goto out;}
L533478:steps+=6;
r0=LD(u32,4,(36u+r4),5452920u);
{u32 x=r6,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r5,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(52u+r4),r5,5452929u);
ST(u32,4,(56u+r4),r6,5452933u);
if(zf)goto L5334c1;
L53348b:steps+=2;
{u32 x=r5,y=(r5)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L533494;
L53348f:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5452948u,5452943u);r4=p;pc=t;goto out;}
L533494:steps+=4;
r7=LD(u32,4,(24u+r5),5452948u);
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=(4u+r5);
if(cf)goto L5334a3;
L53349f:steps+=2;
r1=LD(u32,4,(0u+r0),5452959u);
goto L5334a5;
L5334a3:steps+=1;
r1=r0;
L5334a5:steps+=5;
r3=LD(u32,4,(20u+r5),5452965u);
r2=(1u+r6);
{u32 x=r3,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r3=z;}
{u32 x=r2,y=(r3)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5334bc;
L5334b1:steps+=2;
{u32 x=r7,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5334b8;
L5334b6:steps+=1;
r0=LD(u32,4,(0u+r0),5452982u);
L5334b8:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5334c1;
L5334bc:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5452993u,5452988u);r4=p;pc=t;goto out;}
L5334c1:steps+=6;
r0=LD(u32,4,(24u+r5),5452993u);
{u32 x=r6,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(56u+r4),r6,5453002u);
r7=(4u+r5);
if(cf)goto L5334d7;
L5334d3:steps+=2;
r6=LD(u32,4,(0u+r7),5453011u);
goto L5334d9;
L5334d7:steps+=1;
r6=r7;
L5334d9:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L533500;
L5334dd:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5334e6;
L5334e2:steps+=2;
r1=LD(u32,4,(0u+r7),5453026u);
goto L5334e8;
L5334e6:steps+=1;
r1=r7;
L5334e8:steps+=2;
{u32 x=r1,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L533500;
L5334ec:steps+=2;
{u32 x=r0,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5334f5;
L5334f1:steps+=2;
r0=LD(u32,4,(0u+r7),5453041u);
goto L5334f7;
L5334f5:steps+=1;
r0=r7;
L5334f7:steps+=4;
r1=LD(u32,4,(20u+r5),5453047u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L533505;
L533500:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5453061u,5453056u);r4=p;pc=t;goto out;}
L533505:steps+=3;
{u32 x=r5,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r6,5453064u);
if(zf)goto L53353e;
L53350e:steps+=3;
{u32 x=LD(u32,4,(24u+r5),5453070u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(cf)goto L53351a;
L533516:steps+=2;
r1=LD(u32,4,(0u+r0),5453078u);
goto L53351c;
L53351a:steps+=1;
r1=r0;
L53351c:steps+=6;
r2=LD(u32,4,(32u+r4),5453084u);
r7=LD(u32,4,(20u+r5),5453088u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L533539;
L53352b:steps+=3;
r1=LD(u32,4,(24u+r5),5453099u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L533535;
L533533:steps+=1;
r0=LD(u32,4,(0u+r0),5453107u);
L533535:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L53353e;
L533539:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5453118u,5453113u);r4=p;pc=t;goto out;}
L53353e:steps+=12;
r1=LD(u32,4,(56u+r4),5453118u);
r2=LD(u32,4,(52u+r4),5453122u);
r0=LD(u32,4,(32u+r4),5453126u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5453130u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5453133u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5453134u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5453135u);r4=p;}
r0=(80u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5453140u);r4=p;}
r0=r5;
{u32 t=4304336u,p=r4-4;ST(u32,4,p,5453148u,5453143u);r4=p;pc=t;goto out;}
L53355c:steps+=5;
r2=LD(u32,4,(108u+r4),5453148u);
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=LD(u32,4,(104u+r4),5453155u);
r3=LD(u32,4,(88u+r4),5453159u);
if(cf)goto L53363e;
L533571:steps+=3;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r6=r3;
if(zf)goto L53359b;
L533577:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(!cf)goto L533582;
L53357e:steps+=1;
r0=(88u+r4);
L533582:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L53359b;
L533586:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(!cf)goto L533591;
L53358d:steps+=1;
r0=(88u+r4);
L533591:steps+=4;
r1=LD(u32,4,(104u+r4),5453201u);
{u32 x=r0,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r6,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5335a8;
L53359b:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5453216u,5453211u);r4=p;pc=t;goto out;}
L5335a0:steps+=2;
r2=LD(u32,4,(108u+r4),5453216u);
r3=LD(u32,4,(88u+r4),5453220u);
L5335a8:steps+=5;
r0=(84u+r4);
{u32 x=r0,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(44u+r4),r0,5453231u);
ST(u32,4,(48u+r4),r6,5453235u);
if(zf)goto L5335f1;
L5335b9:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
if(!cf)goto L5335c4;
L5335c0:steps+=1;
r1=(88u+r4);
L5335c4:steps+=5;
r3=LD(u32,4,(104u+r4),5453252u);
r0=(0u+r6+(r7<<0));
{u32 x=r1,y=(r3)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5335e4;
L5335d1:steps+=4;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r3=LD(u32,4,(88u+r4),5453268u);
r1=r3;
if(!cf)goto L5335e0;
L5335dc:steps+=1;
r1=(88u+r4);
L5335e0:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5335f1;
L5335e4:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5453289u,5453284u);r4=p;pc=t;goto out;}
L5335e9:steps+=2;
r2=LD(u32,4,(108u+r4),5453289u);
r3=LD(u32,4,(88u+r4),5453293u);
L5335f1:steps+=4;
{u32 x=r6,y=(r7)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r6=z;}
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(48u+r4),r6,5453302u);
if(cf)goto L533647;
L5335fc:steps+=4;
{u32 x=r3,y=(r3)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r1=r3;
ST(u32,4,(36u+r4),r1,5453312u);
if(zf)goto L53362a;
L533606:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(!cf)goto L533611;
L53360d:steps+=1;
r0=(88u+r4);
L533611:steps+=2;
{u32 x=r0,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L53362a;
L533615:steps+=3;
{u32 x=r2,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r3;
if(!cf)goto L533620;
L53361c:steps+=1;
r0=(88u+r4);
L533620:steps+=4;
r2=LD(u32,4,(104u+r4),5453344u);
{u32 x=r0,y=(r2)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r1,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53362f;
L53362a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5453359u,5453354u);r4=p;pc=t;goto out;}
L53362f:steps+=4;
r1=LD(u32,4,(24u+r5),5453359u);
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r7=(4u+r5);
if(cf)goto L533651;
L53363a:steps+=2;
r6=LD(u32,4,(0u+r7),5453370u);
goto L533653;
L53363e:steps+=2;
r6=(88u+r4);
{if(steps>=X->end){pc=5453175u;goto out_flags;}goto L533577;}
L533647:steps+=3;
r1=(88u+r4);
ST(u32,4,(36u+r4),r1,5453387u);
{if(steps>=X->end){pc=5453318u;goto out_flags;}goto L533606;}
L533651:steps+=1;
r6=r7;
L533653:steps+=2;
{u32 x=r6,y=(r6)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L53367a;
L533657:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L533660;
L53365c:steps+=2;
r0=LD(u32,4,(0u+r7),5453404u);
goto L533662;
L533660:steps+=1;
r0=r7;
L533662:steps+=2;
{u32 x=r0,y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L53367a;
L533666:steps+=2;
{u32 x=r1,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L53366f;
L53366b:steps+=2;
r0=LD(u32,4,(0u+r7),5453419u);
goto L533671;
L53366f:steps+=1;
r0=r7;
L533671:steps+=4;
r1=LD(u32,4,(20u+r5),5453425u);
{u32 x=r1,y=(r0)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r6,y=(r1)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L53367f;
L53367a:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5453439u,5453434u);r4=p;pc=t;goto out;}
L53367f:steps+=3;
{u32 x=r5,y=(4294967294u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(68u+r4),r6,5453442u);
if(zf)goto L5336b7;
L533688:steps+=4;
r3=LD(u32,4,(24u+r5),5453448u);
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
r0=r7;
if(cf)goto L533696;
L533692:steps+=2;
r1=LD(u32,4,(0u+r0),5453458u);
goto L533698;
L533696:steps+=1;
r1=r0;
L533698:steps+=6;
r2=LD(u32,4,(32u+r4),5453464u);
r7=LD(u32,4,(20u+r5),5453468u);
{u32 x=r2,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r2=z;}
{u32 x=r7,y=(r1)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r7=z;}
{u32 x=r2,y=(r7)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!(cf|zf))goto L5336b2;
L5336a7:steps+=2;
{u32 x=r3,y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5336ae;
L5336ac:steps+=1;
r0=LD(u32,4,(0u+r0),5453484u);
L5336ae:steps+=2;
{u32 x=r2,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!cf)goto L5336b7;
L5336b2:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5453495u,5453490u);r4=p;pc=t;goto out;}
L5336b7:steps+=18;
r1=LD(u32,4,(48u+r4),5453495u);
r2=LD(u32,4,(44u+r4),5453499u);
r0=LD(u32,4,(32u+r4),5453503u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5453507u);r4=p;}
r1=LD(u32,4,(40u+r4),5453508u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5453512u);r4=p;}
r2=LD(u32,4,(68u+r4),5453513u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5453517u);r4=p;}
{u32 x=r0,y=(r6)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
r1=(96u+r4);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5453524u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5453525u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5453526u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5453527u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5453528u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5453529u);r4=p;}
r6=r5;
{u32 t=5536864u,p=r4-4;ST(u32,4,p,5453537u,5453532u);r4=p;pc=t;goto out;}
L5336e1:steps+=3;
r6=16u;
{u32 x=LD(u32,4,(108u+r4),5453542u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5336f9;
L5336ec:steps+=3;
r0=LD(u32,4,(88u+r4),5453548u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5453552u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5453558u,5453553u);r4=p;pc=t;goto out;}
L5336f6:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5336f9:steps+=6;
ST(u8,1,(152u+r4),0u,5453561u);
{u32 x=LD(u32,4,(136u+r4),5453569u),y=(r6)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(108u+r4),15u,5453576u);
ST(u32,4,(104u+r4),0u,5453584u);
ST(u8,1,(88u+r4),0u,5453592u);
if(cf)goto L53372c;
L53371f:steps+=3;
r1=LD(u32,4,(116u+r4),5453599u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5453603u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5453609u,5453604u);r4=p;pc=t;goto out;}
L533729:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L53372c:steps+=6;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5453612u);r4=p;}
r2=(28u+r4);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5453618u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5453619u);r4=p;}
{u32 x=r0,y=(r0)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5453627u,5453622u);r4=p;pc=t;goto out;}
L53373b:steps+=3;
{u32 x=r0,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(32u+r4),r0,5453630u);
if(!zf){if(steps>=X->end){pc=5452608u;goto out_flags;}goto L533340;}
L533748:steps+=11;
r0=r5;
r1=LD(u32,4,(144u+r4),5453642u);
ST(u32,4,(0u+X->fs),r1,5453649u);
{u32 x=LD(u32,4,r4,5453656u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5453657u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5453658u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5453659u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5453660u);r4+=4;r3=x;}
r1=LD(u32,4,(120u+r4),5453661u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5453672u,5453667u);r4=p;pc=t;goto out;}
L533768:steps+=2;
{u32 x=r4,y=(136u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5453678u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
u32 a2_f533770(Ctx*X,u32 pc){u32 r0,r1,r2,r3,r4,r5,r6,r7,cf,pf,af,zf,sf,of;u8*const mem=X->mem;const u32 top=X->limit-0x10000u;u64 steps=*X->steps;LOAD_REGS;LOAD_FLAGS;
dispatch:switch(pc){
case 5453680u:goto L533770;
case 5453785u:goto L5337d9;
case 5453787u:goto L5337db;
case 5453792u:goto L5337e0;
case 5453798u:goto L5337e6;
case 5453803u:goto L5337eb;
case 5453806u:goto L5337ee;
case 5453821u:goto L5337fd;
case 5453841u:goto L533811;
case 5453852u:goto L53381c;
case 5453874u:goto L533832;
case 5453905u:goto L533851;
case 5453909u:goto L533855;
case 5453919u:goto L53385f;
case 5453942u:goto L533876;
case 5453946u:goto L53387a;
case 5453956u:goto L533884;
case 5453979u:goto L53389b;
case 5453983u:goto L53389f;
case 5453993u:goto L5338a9;
case 5454016u:goto L5338c0;
case 5454020u:goto L5338c4;
case 5454030u:goto L5338ce;
case 5454044u:goto L5338dc;
case 5454048u:goto L5338e0;
case 5454058u:goto L5338ea;
case 5454072u:goto L5338f8;
case 5454076u:goto L5338fc;
case 5454086u:goto L533906;
case 5454100u:goto L533914;
case 5454104u:goto L533918;
case 5454114u:goto L533922;
case 5454125u:goto L53392d;
case 5454134u:goto L533936;
case 5454145u:goto L533941;
case 5454164u:goto L533954;
case 5454173u:goto L53395d;
case 5454193u:goto L533971;
case 5454221u:goto L53398d;
case 5454231u:goto L533997;
case 5454243u:goto L5339a3;
case 5454249u:goto L5339a9;
case 5454274u:goto L5339c2;
case 5454281u:goto L5339c9;
case 5454284u:goto L5339cc;
case 5454292u:goto L5339d4;
case 5454304u:goto L5339e0;
case 5454314u:goto L5339ea;
case 5454317u:goto L5339ed;
case 5454321u:goto L5339f1;
case 5454335u:goto L5339ff;
case 5454349u:goto L533a0d;
case 5454378u:goto L533a2a;
default:goto out_flags;}
L533770:steps+=31;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5453680u);r4=p;}
{u32 x=7092697u,p=r4-4;ST(u32,4,p,x,5453682u);r4=p;}
r0=LD(u32,4,(0u+X->fs),5453687u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5453693u);r4=p;}
{u32 x=r4,y=(88u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r0=LD(u32,4,(7721152u),5453697u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
ST(u32,4,(84u+r4),r0,5453704u);
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5453708u);r4=p;}
{u32 x=r5,p=r4-4;ST(u32,4,p,x,5453709u);r4=p;}
{u32 x=r6,p=r4-4;ST(u32,4,p,x,5453710u);r4=p;}
{u32 x=r7,p=r4-4;ST(u32,4,p,x,5453711u);r4=p;}
r0=LD(u32,4,(7721152u),5453712u);
{u32 x=r0,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r0=z;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5453719u);r4=p;}
r0=(108u+r4);
ST(u32,4,(0u+X->fs),r0,5453724u);
r6=r1;
{u32 x=r5,y=(r5)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
ST(u32,4,(36u+r4),r5,5453734u);
r3=r2;
ST(u32,4,(24u+r6),15u,5453740u);
ST(u32,4,(20u+r6),r5,5453747u);
ST(u32,4,(32u+r4),r6,5453750u);
ST(u32,4,(44u+r4),r3,5453754u);
ST(u8,1,(4u+r6),0u,5453758u);
ST(u32,4,(116u+r4),r5,5453762u);
r0=LD(u32,4,(20u+r3),5453766u);
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
ST(u32,4,(36u+r4),1u,5453771u);
if(!cf)goto L533a0d;
L5337d9:steps+=1;
if((cf|zf))goto L5337e0;
L5337db:steps+=1;
{u32 t=6897735u,p=r4-4;ST(u32,4,p,5453792u,5453787u);r4=p;pc=t;goto out;}
L5337e0:steps+=2;
{u32 x=LD(u32,4,(24u+r3),5453792u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5337eb;
L5337e6:steps+=2;
r0=LD(u32,4,(4u+r3),5453798u);
goto L5337ee;
L5337eb:steps+=1;
r0=(4u+r3);
L5337ee:steps+=4;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(0u+r0+(r5<<0)),5453806u)))<<0)&255u);
{u32 x=((r0>>0)&255u),y=(38u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
ST(u8,1,(20u+r4),((r0>>0)&255u),5453811u);
if(!zf)goto L5339f1;
L5337fd:steps+=7;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5453821u);r4=p;}
r0=(28u+r4);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5453827u);r4=p;}
{u32 x=r3,p=r4-4;ST(u32,4,p,x,5453828u);r4=p;}
r0=r5;
ST(u8,1,(36u+r4),59u,5453831u);
{u32 t=4304512u,p=r4-4;ST(u32,4,p,5453841u,5453836u);r4=p;pc=t;goto out;}
L533811:steps+=3;
r7=r0;
{u32 x=r7,y=(4294967295u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5339f1;
L53381c:steps+=8;
r1=r7;
{u32 x=r1,y=(r5)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5453859u);r4=p;}
r1=(1u+r5);
r6=(80u+r4);
r2=r3;
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5453874u,5453869u);r4=p;pc=t;goto out;}
L533832:steps+=9;
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5453874u);r4=p;}
ST(u32,4,(120u+r4),1u,5453876u);
r2=LD(u32,4,(100u+r4),5453884u);
{u32 x=7378764u,p=r4-4;ST(u32,4,p,x,5453888u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5453893u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5453894u);r4=p;}
r1=r6;
r5=r7;
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5453905u,5453900u);r4=p;pc=t;goto out;}
L533851:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L53385f;
L533855:steps+=2;
ST(u8,1,(20u+r4),60u,5453909u);
goto L5339d4;
L53385f:steps+=7;
r0=LD(u32,4,(96u+r4),5453919u);
{u32 x=3u,p=r4-4;ST(u32,4,p,x,5453923u);r4=p;}
{u32 x=7378768u,p=r4-4;ST(u32,4,p,x,5453925u);r4=p;}
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5453930u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5453931u);r4=p;}
r1=(92u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5453942u,5453937u);r4=p;pc=t;goto out;}
L533876:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L533884;
L53387a:steps+=2;
ST(u8,1,(20u+r4),38u,5453946u);
goto L5339d4;
L533884:steps+=7;
r1=LD(u32,4,(96u+r4),5453956u);
{u32 x=2u,p=r4-4;ST(u32,4,p,x,5453960u);r4=p;}
{u32 x=7378772u,p=r4-4;ST(u32,4,p,x,5453962u);r4=p;}
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5453967u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5453968u);r4=p;}
r1=(92u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5453979u,5453974u);r4=p;pc=t;goto out;}
L53389b:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5338a9;
L53389f:steps+=2;
ST(u8,1,(20u+r4),62u,5453983u);
goto L5339d4;
L5338a9:steps+=7;
r2=LD(u32,4,(96u+r4),5453993u);
{u32 x=4u,p=r4-4;ST(u32,4,p,x,5453997u);r4=p;}
{u32 x=7378776u,p=r4-4;ST(u32,4,p,x,5453999u);r4=p;}
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5454004u);r4=p;}
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5454005u);r4=p;}
r1=(92u+r4);
{u32 t=4213488u,p=r4-4;ST(u32,4,p,5454016u,5454011u);r4=p;pc=t;goto out;}
L5338c0:steps+=2;
{u32 x=r0,y=(r0)&4294967295u,z=(x&y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5338ce;
L5338c4:steps+=2;
ST(u8,1,(20u+r4),34u,5454020u);
goto L5339d4;
L5338ce:steps+=3;
r6=7378784u;
r1=(76u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,5454044u,5454039u);r4=p;pc=t;goto out;}
L5338dc:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L5338ea;
L5338e0:steps+=2;
ST(u8,1,(20u+r4),39u,5454048u);
goto L5339d4;
L5338ea:steps+=3;
r6=7378792u;
r1=(76u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,5454072u,5454067u);r4=p;pc=t;goto out;}
L5338f8:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L533906;
L5338fc:steps+=2;
ST(u8,1,(20u+r4),32u,5454076u);
goto L5339d4;
L533906:steps+=3;
r6=7378800u;
r1=(76u+r4);
{u32 t=4322432u,p=r4-4;ST(u32,4,p,5454100u,5454095u);r4=p;pc=t;goto out;}
L533914:steps+=2;
{u32 x=((r0>>0)&255u),y=(((r0>>0)&255u))&255u,z=(x&y)&255u;cf=of=af=0;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(zf)goto L533922;
L533918:steps+=2;
ST(u8,1,(20u+r4),10u,5454104u);
goto L5339d4;
L533922:steps+=3;
{u32 x=0u,p=r4-4;ST(u32,4,p,x,5454114u);r4=p;}
r1=(80u+r4);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5454125u,5454120u);r4=p;pc=t;goto out;}
L53392d:steps+=2;
{u32 x=LD(u8,1,(0u+r0),5454125u),y=(35u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
if(!zf)goto L5339d4;
L533936:steps+=2;
{u32 x=LD(u32,4,(96u+r4),5454134u),y=(1u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if((cf|zf))goto L5339d4;
L533941:steps+=4;
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5454145u);r4=p;}
r1=(80u+r4);
ST(u32,4,(32u+r4),38u,5454151u);
{u32 t=4212160u,p=r4-4;ST(u32,4,p,5454164u,5454159u);r4=p;pc=t;goto out;}
L533954:steps+=3;
{u32 x=LD(u8,1,(0u+r0),5454164u),y=(120u)&255u,z=(x-y-0u)&255u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>7)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>7)&1;pf=!__builtin_parity(z&255);}
r2=(76u+r4);
if(!zf)goto L5339a9;
L53395d:steps+=5;
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5454173u);r4=p;}
r1=2u;
r6=(52u+r4);
r3=(32u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5454193u,5454188u);r4=p;pc=t;goto out;}
L533971:steps+=7;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(68u+r4),r4,5454198u);
{u32 x=r0,p=r4-4;ST(u32,4,p,x,5454202u);r4=p;}
r7=7373488u;
ST(u8,1,(148u+r4),2u,5454208u);
{u32 t=4498848u,p=r4-4;ST(u32,4,p,5454221u,5454216u);r4=p;pc=t;goto out;}
L53398d:steps+=3;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r3;
{u32 t=5448160u,p=r4-4;ST(u32,4,p,5454231u,5454226u);r4=p;pc=t;goto out;}
L533997:steps+=3;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r1=(48u+r4);
{u32 t=4200784u,p=r4-4;ST(u32,4,p,5454243u,5454238u);r4=p;pc=t;goto out;}
L5339a3:steps+=2;
r3=LD(u32,4,(44u+r4),5454243u);
goto L5339cc;
L5339a9:steps+=7;
{u32 x=r4,y=(28u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
r6=r4;
ST(u32,4,(68u+r4),r4,5454254u);
{u32 x=4294967295u,p=r4-4;ST(u32,4,p,x,5454258u);r4=p;}
r1=1u;
r7=(60u+r4);
{u32 t=4301632u,p=r4-4;ST(u32,4,p,5454274u,5454269u);r4=p;pc=t;goto out;}
L5339c2:steps+=2;
r6=r7;
{u32 t=5448160u,p=r4-4;ST(u32,4,p,5454281u,5454276u);r4=p;pc=t;goto out;}
L5339c9:steps+=1;
{u32 x=r4,y=(28u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5339cc:steps+=2;
r0=(r0&4294967040u)|((((u32)(LD(u8,1,(28u+r4),5454284u)))<<0)&255u);
ST(u8,1,(20u+r4),((r0>>0)&255u),5454288u);
L5339d4:steps+=3;
ST(u8,1,(116u+r4),0u,5454292u);
{u32 x=LD(u32,4,(100u+r4),5454297u),y=(16u)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf)goto L5339ed;
L5339e0:steps+=3;
r1=LD(u32,4,(80u+r4),5454304u);
{u32 x=r1,p=r4-4;ST(u32,4,p,x,5454308u);r4=p;}
{u32 t=6896586u,p=r4-4;ST(u32,4,p,5454314u,5454309u);r4=p;pc=t;goto out;}
L5339ea:steps+=1;
{u32 x=r4,y=(4u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
L5339ed:steps+=1;
r6=LD(u32,4,(32u+r4),5454317u);
L5339f1:steps+=5;
r2=LD(u32,4,(20u+r4),5454321u);
{u32 x=r2,p=r4-4;ST(u32,4,p,x,5454325u);r4=p;}
{u32 x=1u,p=r4-4;ST(u32,4,p,x,5454326u);r4=p;}
r1=r6;
{u32 t=4304160u,p=r4-4;ST(u32,4,p,5454335u,5454330u);r4=p;pc=t;goto out;}
L5339ff:steps+=4;
r0=LD(u32,4,(20u+r3),5454335u);
{u32 x=r5,y=(1u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r5=z;}
{u32 x=r5,y=(r0)&4294967295u,z=(x-y-0u)&4294967295u;cf=(u64)x<(u64)y+0u;of=(((x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);}
if(cf){if(steps>=X->end){pc=5453792u;goto out_flags;}goto L5337e0;}
L533a0d:steps+=11;
r0=r6;
r1=LD(u32,4,(108u+r4),5454351u);
ST(u32,4,(0u+X->fs),r1,5454355u);
{u32 x=LD(u32,4,r4,5454362u);r4+=4;r1=x;}
{u32 x=LD(u32,4,r4,5454363u);r4+=4;r7=x;}
{u32 x=LD(u32,4,r4,5454364u);r4+=4;r6=x;}
{u32 x=LD(u32,4,r4,5454365u);r4+=4;r5=x;}
{u32 x=LD(u32,4,r4,5454366u);r4+=4;r3=x;}
r1=LD(u32,4,(84u+r4),5454367u);
{u32 x=r1,y=(r4)&4294967295u,z=(x^y)&4294967295u;cf=of=af=0;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r1=z;}
{u32 t=6896480u,p=r4-4;ST(u32,4,p,5454378u,5454373u);r4=p;pc=t;goto out;}
L533a2a:steps+=2;
{u32 x=r4,y=(100u)&4294967295u,z=(x+y+0u)&4294967295u;cf=(((u64)x+y+0u)>>32)&1;of=((~(x^y)&(x^z))>>31)&1;af=((x^y^z)>>4)&1;zf=z==0;sf=(z>>31)&1;pf=!__builtin_parity(z&255);r4=z;}
{pc=LD(u32,4,r4,5454381u);r4+=4;goto out;}
out_flags:SAVE_FLAGS;out:SAVE_REGS;*X->steps=steps;return pc;
fault:SAVE_FLAGS;SAVE_REGS;*X->steps=steps;return pc;}
